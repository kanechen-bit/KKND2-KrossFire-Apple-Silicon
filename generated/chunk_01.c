#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401140(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401140u: goto L_00401140;
        case 0x0040117cu: goto L_0040117c;
        case 0x00401184u: goto L_00401184;
        case 0x0040118bu: goto L_0040118b;
        case 0x00401194u: goto L_00401194;
        case 0x0040119eu: goto L_0040119e;
        case 0x004011a9u: goto L_004011a9;
        case 0x004011b5u: goto L_004011b5;
        case 0x004011dfu: goto L_004011df;
        case 0x004011e2u: goto L_004011e2;
        case 0x004011ecu: goto L_004011ec;
        case 0x004011efu: goto L_004011ef;
        case 0x0040120eu: goto L_0040120e;
        case 0x0040121bu: goto L_0040121b;
        case 0x0040121eu: goto L_0040121e;
        case 0x00401232u: goto L_00401232;
        case 0x0040123bu: goto L_0040123b;
        case 0x004012feu: goto L_004012fe;
        case 0x0040130bu: goto L_0040130b;
        case 0x00401320u: goto L_00401320;
        default: cpu->eip = entry_eip; return;
    }
L_00401140: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dba00u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4dba04u)))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4dbc24u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_rep_stosb(cpu);
        cpu->ecx = (uint32_t)(0x4dba08u);
        cpu->edi = (uint32_t)(0x551b20u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0040117c: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x551b20u));
        if (CC_E(cpu)) {
            goto L_00401194;
        }
L_00401184: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00401194;
        }
L_0040118b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0040130b;
        }
L_00401194: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040130b;
        }
L_0040119e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004012fe;
        }
L_004011a9: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0x30fu)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004012fe;
        }
L_004011b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        SET_DL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        SET_DL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0694u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_004011e2;
        }
L_004011df: ;
        cpu->ecx = (uint32_t)((cpu->edx + 0xffffffffu));
L_004011e2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_004011ef;
        }
L_004011ec: ;
        cpu->eax = (uint32_t)((cpu->edx + 0xffffffffu));
L_004011ef: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xfu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4dba04u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xfu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dbc24u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00401209u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040120eu;
        fn_00401330(cpu, 0x00401330u);
        if (__builtin_expect(cpu->eip != 0x0040120eu, 0)) cpu_run_trampoline(cpu, 0x0040120eu);
L_0040120e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040121e;
        }
L_0040121b: ;
        MEM32(cpu, (cpu->eax + 0x60u)) = (uint32_t)(cpu->ebx);
L_0040121e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004012fe;
        }
L_00401232: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x10u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004012fe;
        }
L_0040123b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x5cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x5cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x5cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x5cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x10u));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        MEM32(cpu, (cpu->edx + 0x60u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
L_004012fe: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040119e;
        }
L_0040130b: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x3cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x551e5cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0040117c;
        }
L_00401320: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402350(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402350u: goto L_00402350;
        case 0x00402355u: goto L_00402355;
        case 0x00402359u: goto L_00402359;
        case 0x0040235au: goto L_0040235a;
        default: cpu->eip = entry_eip; return;
    }
L_00402350: ;
        cpu->last_call_va = 0x00402350u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402355u;
        fn_00402330(cpu, 0x00402330u);
        if (__builtin_expect(cpu->eip != 0x00402355u, 0)) cpu_run_trampoline(cpu, 0x00402355u);
L_00402355: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040235a;
        }
L_00402359: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040235a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00403270(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00403270u: goto L_00403270;
        case 0x0040327au: goto L_0040327a;
        case 0x00403289u: goto L_00403289;
        case 0x0040328eu: goto L_0040328e;
        case 0x00403293u: goto L_00403293;
        case 0x0040329au: goto L_0040329a;
        case 0x004032a6u: goto L_004032a6;
        case 0x004032b2u: goto L_004032b2;
        case 0x004032b7u: goto L_004032b7;
        case 0x004032c0u: goto L_004032c0;
        case 0x004032c7u: goto L_004032c7;
        case 0x004032cau: goto L_004032ca;
        case 0x004032e6u: goto L_004032e6;
        case 0x004032edu: goto L_004032ed;
        default: cpu->eip = entry_eip; return;
    }
L_00403270: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040329a;
        }
L_0040327a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        { uint32_t _a = (cpu->esi + 0x52u); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x52u))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040329a;
        }
L_00403289: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040329a;
        }
L_0040328e: ;
        cpu->last_call_va = 0x0040328eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403293u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00403293u, 0)) cpu_run_trampoline(cpu, 0x00403293u);
L_00403293: ;
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(0x0u);
L_0040329a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004032a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004032a6u;
        fn_0046e990(cpu, 0x0046e990u);
        if (__builtin_expect(cpu->eip != 0x004032a6u, 0)) cpu_run_trampoline(cpu, 0x004032a6u);
L_004032a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff58u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff58u));
        if (CC_E(cpu)) {
            goto L_004032e6;
        }
L_004032b2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004032ca;
        }
L_004032b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff58u));
        if (CC_NE(cpu)) {
            goto L_004032b2;
        }
L_004032c0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004032c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004032c7u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004032c7u, 0)) cpu_run_trampoline(cpu, 0x004032c7u);
L_004032c7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004032ca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dff68u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4dff68u)) = (uint32_t)(cpu->eax);
L_004032e6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004032e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004032edu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004032edu, 0)) cpu_run_trampoline(cpu, 0x004032edu);
L_004032ed: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404fd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404fd0u: goto L_00404fd0;
        case 0x0040503fu: goto L_0040503f;
        case 0x00405046u: goto L_00405046;
        case 0x00405053u: goto L_00405053;
        case 0x00405072u: goto L_00405072;
        case 0x00405081u: goto L_00405081;
        case 0x00405085u: goto L_00405085;
        case 0x0040508cu: goto L_0040508c;
        case 0x0040509au: goto L_0040509a;
        case 0x0040509eu: goto L_0040509e;
        case 0x004050a5u: goto L_004050a5;
        case 0x004050abu: goto L_004050ab;
        case 0x004050b2u: goto L_004050b2;
        case 0x004050c1u: goto L_004050c1;
        case 0x004050c3u: goto L_004050c3;
        case 0x004050c6u: goto L_004050c6;
        case 0x004050d3u: goto L_004050d3;
        case 0x004050dbu: goto L_004050db;
        case 0x004050f4u: goto L_004050f4;
        case 0x00405100u: goto L_00405100;
        case 0x00405106u: goto L_00405106;
        case 0x00405110u: goto L_00405110;
        default: cpu->eip = entry_eip; return;
    }
L_00404fd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u)));
        cpu->edi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x38u)));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x4au))));
        MEM16(cpu, (cpu->edi + 0x1au)) = (uint16_t)(AX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x4cu))));
        MEM16(cpu, (cpu->edi + 0x1cu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x4eu))));
        MEM16(cpu, (cpu->edi + 0x1eu)) = (uint16_t)(AX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x50u))));
        MEM16(cpu, (cpu->edi + 0x20u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x52u))));
        MEM16(cpu, (cpu->edi + 0x22u)) = (uint16_t)(AX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3cu)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x40u)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x44u)));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x48u))));
        MEM16(cpu, (cpu->edi + 0x18u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x25u));
        if (CC_NE(cpu)) {
            goto L_004050ab;
        }
L_0040503f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x4cu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004050ab;
        }
L_00405046: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0040504eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405053u;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x00405053u, 0)) cpu_run_trampoline(cpu, 0x00405053u);
L_00405053: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x0040506du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405072u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x00405072u, 0)) cpu_run_trampoline(cpu, 0x00405072u);
L_00405072: ;
        MEM16(cpu, (cpu->edi + 0x10u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x14u));
        cpu->last_call_va = 0x0040507cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405081u;
        fn_0045ff40(cpu, 0x0045ff40u);
        if (__builtin_expect(cpu->eip != 0x00405081u, 0)) cpu_run_trampoline(cpu, 0x00405081u);
L_00405081: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040508c;
        }
L_00405085: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040508c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)((cpu->edi + 0x80u));
        cpu->last_call_va = 0x00405095u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040509au;
        fn_00436ef0(cpu, 0x00436ef0u);
        if (__builtin_expect(cpu->eip != 0x0040509au, 0)) cpu_run_trampoline(cpu, 0x0040509au);
L_0040509a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004050a5;
        }
L_0040509e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004050a5: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xa0u)));
L_004050ab: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x52u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00405100;
        }
L_004050b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff58u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff58u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00405100;
        }
L_004050c1: ;
        goto L_004050c6;
L_004050c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004050c6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004050f4;
        }
L_004050d3: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x004050d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004050dbu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x004050dbu, 0)) cpu_run_trampoline(cpu, 0x004050dbu);
L_004050db: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xeu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (cpu->edi + 0x4u)) = (uint16_t)(CX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x6u)));
L_004050f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff58u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004050c3;
        }
L_00405100: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x50u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00405110;
        }
L_00405106: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(0x7u);
        op_rep_movsd(cpu);
L_00405110: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405dc0(CPU* cpu, uint32_t entry_eip) {
L_00405dc0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x3eu);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eip = 0x00405bf0u; fn_00405d50(cpu, 0x00405bf0u); return;
}

void fn_00406880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406880u: goto L_00406880;
        case 0x0040688fu: goto L_0040688f;
        case 0x00406898u: goto L_00406898;
        case 0x004068a0u: goto L_004068a0;
        case 0x004068a6u: goto L_004068a6;
        case 0x004068adu: goto L_004068ad;
        case 0x004068b3u: goto L_004068b3;
        case 0x004068bau: goto L_004068ba;
        case 0x004068c7u: goto L_004068c7;
        case 0x004068d0u: goto L_004068d0;
        case 0x004068d2u: goto L_004068d2;
        case 0x004068d9u: goto L_004068d9;
        default: cpu->eip = entry_eip; return;
    }
L_00406880: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xeu))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_004068d9;
        }
L_0040688f: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004068a0;
        }
L_00406898: ;
        MEM16(cpu, (cpu->eax + 0xeu)) = (uint16_t)(0x0u);
        goto L_004068b3;
L_004068a0: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xau));
        if (CC_G(cpu)) {
            goto L_004068ad;
        }
L_004068a6: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM16(cpu, (cpu->eax + 0xeu)) = (uint16_t)(CX(cpu));
        goto L_004068b3;
L_004068ad: ;
        MEM16(cpu, (cpu->eax + 0xeu)) = (uint16_t)(0xau);
L_004068b3: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeu)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004068d2;
        }
L_004068ba: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->eax + 0xcu));
        cpu->last_call_va = 0x004068c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004068c7u;
        fn_0043ecb0(cpu, 0x0043ecb0u);
        if (__builtin_expect(cpu->eip != 0x004068c7u, 0)) cpu_run_trampoline(cpu, 0x004068c7u);
L_004068c7: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004068cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004068d0u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x004068d0u, 0)) cpu_run_trampoline(cpu, 0x004068d0u);
L_004068d0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004068d2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004068d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004068d9u;
        fn_004208a0(cpu, 0x004208a0u);
        if (__builtin_expect(cpu->eip != 0x004068d9u, 0)) cpu_run_trampoline(cpu, 0x004068d9u);
L_004068d9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407760(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407760u: goto L_00407760;
        case 0x0040776du: goto L_0040776d;
        case 0x00407774u: goto L_00407774;
        case 0x0040777au: goto L_0040777a;
        default: cpu->eip = entry_eip; return;
    }
L_00407760: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edx = (uint32_t)(0x40000000u);
        if (CC_E(cpu)) {
            goto L_0040777a;
        }
L_0040776d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040777a;
        }
L_00407774: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0040777a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408780u: goto L_00408780;
        case 0x00408791u: goto L_00408791;
        case 0x0040879eu: goto L_0040879e;
        case 0x004087aau: goto L_004087aa;
        case 0x004087b6u: goto L_004087b6;
        case 0x004087c1u: goto L_004087c1;
        default: cpu->eip = entry_eip; return;
    }
L_00408780: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x38u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0xffffffffu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
L_00408791: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00408799u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040879eu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0040879eu, 0)) cpu_run_trampoline(cpu, 0x0040879eu);
L_0040879e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408791;
        }
L_004087aa: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_00408791;
        }
L_004087b6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004087bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004087c1u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x004087c1u, 0)) cpu_run_trampoline(cpu, 0x004087c1u);
L_004087c1: ;
        goto L_00408791;
}

void fn_00409da0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409da0u: goto L_00409da0;
        case 0x00409db8u: goto L_00409db8;
        case 0x00409dc5u: goto L_00409dc5;
        default: cpu->eip = entry_eip; return;
    }
L_00409da0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x52u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00409dc5;
        }
L_00409db8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00409dc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409dc5u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x00409dc5u, 0)) cpu_run_trampoline(cpu, 0x00409dc5u);
L_00409dc5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0040c070(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040c070u: goto L_0040c070;
        case 0x0040c0a2u: goto L_0040c0a2;
        case 0x0040c0b3u: goto L_0040c0b3;
        case 0x0040c0d3u: goto L_0040c0d3;
        case 0x0040c0deu: goto L_0040c0de;
        case 0x0040c0edu: goto L_0040c0ed;
        case 0x0040c0f8u: goto L_0040c0f8;
        case 0x0040c100u: goto L_0040c100;
        case 0x0040c105u: goto L_0040c105;
        case 0x0040c120u: goto L_0040c120;
        case 0x0040c132u: goto L_0040c132;
        case 0x0040c15au: goto L_0040c15a;
        case 0x0040c169u: goto L_0040c169;
        case 0x0040c17bu: goto L_0040c17b;
        case 0x0040c18eu: goto L_0040c18e;
        case 0x0040c199u: goto L_0040c199;
        case 0x0040c1a4u: goto L_0040c1a4;
        case 0x0040c1b2u: goto L_0040c1b2;
        case 0x0040c1bbu: goto L_0040c1bb;
        case 0x0040c1c4u: goto L_0040c1c4;
        case 0x0040c1c6u: goto L_0040c1c6;
        case 0x0040c1cbu: goto L_0040c1cb;
        case 0x0040c1d7u: goto L_0040c1d7;
        case 0x0040c1e8u: goto L_0040c1e8;
        case 0x0040c1efu: goto L_0040c1ef;
        case 0x0040c1f4u: goto L_0040c1f4;
        case 0x0040c20eu: goto L_0040c20e;
        case 0x0040c214u: goto L_0040c214;
        case 0x0040c248u: goto L_0040c248;
        case 0x0040c266u: goto L_0040c266;
        case 0x0040c269u: goto L_0040c269;
        case 0x0040c271u: goto L_0040c271;
        case 0x0040c27au: goto L_0040c27a;
        case 0x0040c28cu: goto L_0040c28c;
        case 0x0040c2a7u: goto L_0040c2a7;
        case 0x0040c2afu: goto L_0040c2af;
        case 0x0040c2bdu: goto L_0040c2bd;
        case 0x0040c2ccu: goto L_0040c2cc;
        case 0x0040c2dau: goto L_0040c2da;
        case 0x0040c2e4u: goto L_0040c2e4;
        case 0x0040c2f4u: goto L_0040c2f4;
        case 0x0040c2fdu: goto L_0040c2fd;
        case 0x0040c304u: goto L_0040c304;
        case 0x0040c317u: goto L_0040c317;
        case 0x0040c324u: goto L_0040c324;
        case 0x0040c32eu: goto L_0040c32e;
        case 0x0040c34au: goto L_0040c34a;
        case 0x0040c357u: goto L_0040c357;
        case 0x0040c361u: goto L_0040c361;
        case 0x0040c364u: goto L_0040c364;
        case 0x0040c380u: goto L_0040c380;
        case 0x0040c38du: goto L_0040c38d;
        case 0x0040c394u: goto L_0040c394;
        case 0x0040c39fu: goto L_0040c39f;
        case 0x0040c3b2u: goto L_0040c3b2;
        case 0x0040c3bfu: goto L_0040c3bf;
        case 0x0040c3c6u: goto L_0040c3c6;
        case 0x0040c3d1u: goto L_0040c3d1;
        case 0x0040c3d4u: goto L_0040c3d4;
        case 0x0040c3f9u: goto L_0040c3f9;
        case 0x0040c40au: goto L_0040c40a;
        case 0x0040c417u: goto L_0040c417;
        case 0x0040c41au: goto L_0040c41a;
        case 0x0040c43bu: goto L_0040c43b;
        case 0x0040c446u: goto L_0040c446;
        default: cpu->eip = entry_eip; return;
    }
L_0040c070: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x18u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff74u));
        cpu->ebx = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040c09du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c0a2u;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x0040c0a2u, 0)) cpu_run_trampoline(cpu, 0x0040c0a2u);
L_0040c0a2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x33cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x0040c0aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c0b3u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0040c0b3u, 0)) cpu_run_trampoline(cpu, 0x0040c0b3u);
L_0040c0b3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x33cu)));
        MEM32(cpu, (cpu->eax + 0x324u)) = (uint32_t)(0x7u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x33cu)));
        MEM32(cpu, (cpu->ecx + 0x328u)) = (uint32_t)(0x0u);
L_0040c0d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0040c0ed;
        }
L_0040c0de: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_0040c0f8;
L_0040c0ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0040c0f8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040c43b;
        }
L_0040c100: ;
        cpu->last_call_va = 0x0040c100u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c105u;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x0040c105u, 0)) cpu_run_trampoline(cpu, 0x0040c105u);
L_0040c105: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x764u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040c269;
        }
L_0040c120: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff74u));
        cpu->eax = (uint32_t)((cpu->ebx + 0x76cu));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0040c132: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x324u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x320u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u))));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040c248;
        }
L_0040c15a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x3c0u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040c248;
        }
L_0040c169: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x33cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040c2af;
        }
L_0040c17b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 8u) + 0x32cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040c199;
        }
L_0040c18e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040c2af;
        }
L_0040c199: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040c19fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c1a4u;
        fn_0040b9e0(cpu, 0x0040b9e0u);
        if (__builtin_expect(cpu->eip != 0x0040c1a4u, 0)) cpu_run_trampoline(cpu, 0x0040c1a4u);
L_0040c1a4: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040c1e8;
        }
L_0040c1b2: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff78u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
L_0040c1bb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0040c1e8;
        }
L_0040c1c4: ;
        if (CC_NE(cpu)) {
            goto L_0040c1d7;
        }
L_0040c1c6: ;
        cpu->last_call_va = 0x0040c1c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c1cbu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0040c1cbu, 0)) cpu_run_trampoline(cpu, 0x0040c1cbu);
L_0040c1cb: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3ffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x200u));
        if (CC_G(cpu)) {
            goto L_0040c1e8;
        }
L_0040c1d7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0040c1bb;
        }
L_0040c1e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0040c214;
        }
L_0040c1ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
L_0040c1f4: ;
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffff4u));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0040c1f4;
        }
L_0040c20e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
L_0040c214: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + cpu->eax + 0xffffff74u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + cpu->eax + 0xffffff78u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + cpu->eax + 0xffffff7cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_0040c248: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x764u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040c132;
        }
L_0040c266: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0040c269: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040c0d3;
        }
L_0040c271: ;
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff74u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0040c27a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x104u)));
        cpu->last_call_va = 0x0040c287u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c28cu;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0040c28cu, 0)) cpu_run_trampoline(cpu, 0x0040c28cu);
L_0040c28c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x324u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x328u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0040c27a;
        }
L_0040c2a7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        goto L_0040c0d3;
L_0040c2af: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x33cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040c2cc;
        }
L_0040c2bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 8u) + 0x32cu)));
L_0040c2cc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040c2d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c2dau;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0040c2dau, 0)) cpu_run_trampoline(cpu, 0x0040c2dau);
L_0040c2da: ;
        MEM32(cpu, (cpu->edi + 0x328u)) = (uint32_t)(0x0u);
L_0040c2e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x328u)));
        MEM32(cpu, (cpu->ebx + 0x328u)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040c2fd;
        }
L_0040c2f4: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->eax);
        goto L_0040c2e4;
L_0040c2fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0040c2ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c304u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0040c304u, 0)) cpu_run_trampoline(cpu, 0x0040c304u);
L_0040c304: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edi = (uint32_t)((cpu->ecx + 0x334u));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040c446;
        }
L_0040c317: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3b4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040c39f;
        }
L_0040c324: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x328u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040c364;
        }
L_0040c32e: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x31eu))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x31cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x5u);
        cpu->last_call_va = 0x0040c345u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c34au;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0040c34au, 0)) cpu_run_trampoline(cpu, 0x0040c34au);
L_0040c34a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x338u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040c3bf;
        }
L_0040c357: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x328u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040c32e;
        }
L_0040c361: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0040c364: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x3c8u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x3c4u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x5u);
        cpu->last_call_va = 0x0040c37bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c380u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0040c380u, 0)) cpu_run_trampoline(cpu, 0x0040c380u);
L_0040c380: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x338u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0040c3d4;
        }
L_0040c38d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x0040c38fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c394u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0040c394u, 0)) cpu_run_trampoline(cpu, 0x0040c394u);
L_0040c394: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0040c39f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x34u)));
        cpu->edx = (uint32_t)(0x15u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040c3adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c3b2u;
        fn_0042d3e0(cpu, 0x0042d3e0u);
        if (__builtin_expect(cpu->eip != 0x0040c3b2u, 0)) cpu_run_trampoline(cpu, 0x0040c3b2u);
L_0040c3b2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edx + 0x338u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0040c3d1;
        }
L_0040c3bf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x0040c3c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c3c6u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0040c3c6u, 0)) cpu_run_trampoline(cpu, 0x0040c3c6u);
L_0040c3c6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0040c3d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040c3d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        MEM32(cpu, (cpu->ecx + 0x3b0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        MEM32(cpu, (cpu->ecx + 0x338u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x8u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x34u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040c41a;
        }
L_0040c3f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x58u)));
        cpu->edx = (uint32_t)(0x30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0040c405u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c40au;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0040c40au, 0)) cpu_run_trampoline(cpu, 0x0040c40au);
L_0040c40a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040c3f9;
        }
L_0040c417: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040c41a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x324u)) = (uint32_t)(0x7u);
        MEM32(cpu, (cpu->ecx + 0x328u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0040c43b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x0040c441u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c446u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0040c446u, 0)) cpu_run_trampoline(cpu, 0x0040c446u);
L_0040c446: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00410d10(CPU* cpu, uint32_t entry_eip) {
L_00410d10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
        MEM32(cpu, (0x4e1f50u)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00410d20u; fn_00410d20(cpu, 0x00410d20u); return;
}

void fn_00411880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411880u: goto L_00411880;
        case 0x0041188au: goto L_0041188a;
        case 0x00411899u: goto L_00411899;
        case 0x004118a9u: goto L_004118a9;
        case 0x004118c4u: goto L_004118c4;
        case 0x004118e0u: goto L_004118e0;
        case 0x004118f8u: goto L_004118f8;
        default: cpu->eip = entry_eip; return;
    }
L_00411880: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e2728u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004118f8;
        }
L_0041188a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e2738u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (0x4e2738u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_004118e0;
        }
L_00411899: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e272cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e2724u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_004118c4;
        }
L_004118a9: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, MEM32(cpu, (0x4e2720u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e2730u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004118c4: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_div32(cpu, MEM32(cpu, (0x4e2720u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e2730u)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004118e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e2730u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e272cu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4e2728u)) = (uint32_t)(0x0u);
L_004118f8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00418a50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00418a50u: goto L_00418a50;
        case 0x00418a63u: goto L_00418a63;
        case 0x00418a6bu: goto L_00418a6b;
        case 0x00418abau: goto L_00418aba;
        case 0x00418ac7u: goto L_00418ac7;
        case 0x00418ad3u: goto L_00418ad3;
        case 0x00418ad8u: goto L_00418ad8;
        case 0x00418adeu: goto L_00418ade;
        case 0x00418ae4u: goto L_00418ae4;
        case 0x00418af2u: goto L_00418af2;
        case 0x00418b00u: goto L_00418b00;
        case 0x00418b06u: goto L_00418b06;
        case 0x00418b0eu: goto L_00418b0e;
        case 0x00418b13u: goto L_00418b13;
        case 0x00418b1fu: goto L_00418b1f;
        case 0x00418b3fu: goto L_00418b3f;
        case 0x00418b4bu: goto L_00418b4b;
        case 0x00418b51u: goto L_00418b51;
        case 0x00418b61u: goto L_00418b61;
        case 0x00418b65u: goto L_00418b65;
        case 0x00418b78u: goto L_00418b78;
        case 0x00418b86u: goto L_00418b86;
        case 0x00418b8eu: goto L_00418b8e;
        case 0x00418b99u: goto L_00418b99;
        case 0x00418ba5u: goto L_00418ba5;
        case 0x00418bb0u: goto L_00418bb0;
        case 0x00418bb9u: goto L_00418bb9;
        default: cpu->eip = entry_eip; return;
    }
L_00418a50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00418a5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418a63u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00418a63u, 0)) cpu_run_trampoline(cpu, 0x00418a63u);
L_00418a63: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00418bb9;
        }
L_00418a6b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1eu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)((cpu->ecx + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        cpu->last_call_va = 0x00418ab5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418abau;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x00418abau, 0)) cpu_run_trampoline(cpu, 0x00418abau);
L_00418aba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00418ac2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418ac7u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00418ac7u, 0)) cpu_run_trampoline(cpu, 0x00418ac7u);
L_00418ac7: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d4u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00418ad8;
        }
L_00418ad3: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        goto L_00418ade;
L_00418ad8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
L_00418ade: ;
        MEM32(cpu, (cpu->ebx + 0x324u)) = (uint32_t)(cpu->eax);
L_00418ae4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        if (CC_E(cpu)) {
            goto L_00418b00;
        }
L_00418af2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_00418b06;
L_00418b00: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x8u)), (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_00418b06: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00418ba5;
        }
L_00418b0e: ;
        cpu->last_call_va = 0x00418b0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418b13u;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x00418b13u, 0)) cpu_run_trampoline(cpu, 0x00418b13u);
L_00418b13: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x324u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00418ae4;
        }
L_00418b1f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(0x78u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x390u)) = (uint32_t)(0x1eu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(0x78u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->esi + 0x374u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00418b8e;
        }
L_00418b3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x764u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00418ae4;
        }
L_00418b4b: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x768u));
L_00418b51: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x104u)));
        cpu->last_call_va = 0x00418b5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418b61u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00418b61u, 0)) cpu_run_trampoline(cpu, 0x00418b61u);
L_00418b61: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00418b78;
        }
L_00418b65: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x324u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x324u)) = (uint32_t)(cpu->ecx);
L_00418b78: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x764u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00418b51;
        }
L_00418b86: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_00418ae4;
L_00418b8e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        cpu->last_call_va = 0x00418b94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418b99u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x00418b99u, 0)) cpu_run_trampoline(cpu, 0x00418b99u);
L_00418b99: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00418ba5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        cpu->last_call_va = 0x00418babu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418bb0u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x00418bb0u, 0)) cpu_run_trampoline(cpu, 0x00418bb0u);
L_00418bb0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00418bb9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1eu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041a6e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041a6e0u: goto L_0041a6e0;
        case 0x0041a731u: goto L_0041a731;
        case 0x0041a764u: goto L_0041a764;
        case 0x0041a768u: goto L_0041a768;
        case 0x0041a771u: goto L_0041a771;
        case 0x0041a786u: goto L_0041a786;
        case 0x0041a789u: goto L_0041a789;
        case 0x0041a798u: goto L_0041a798;
        case 0x0041a7a2u: goto L_0041a7a2;
        case 0x0041a7a4u: goto L_0041a7a4;
        case 0x0041a7bau: goto L_0041a7ba;
        case 0x0041a7c4u: goto L_0041a7c4;
        case 0x0041a7cbu: goto L_0041a7cb;
        case 0x0041a7d5u: goto L_0041a7d5;
        case 0x0041a7e4u: goto L_0041a7e4;
        case 0x0041a7ecu: goto L_0041a7ec;
        case 0x0041a7f2u: goto L_0041a7f2;
        case 0x0041a7f9u: goto L_0041a7f9;
        case 0x0041a7ffu: goto L_0041a7ff;
        case 0x0041a80cu: goto L_0041a80c;
        case 0x0041a82fu: goto L_0041a82f;
        case 0x0041a834u: goto L_0041a834;
        case 0x0041a83du: goto L_0041a83d;
        case 0x0041a852u: goto L_0041a852;
        case 0x0041a861u: goto L_0041a861;
        case 0x0041a86bu: goto L_0041a86b;
        case 0x0041a86du: goto L_0041a86d;
        case 0x0041a883u: goto L_0041a883;
        case 0x0041a88du: goto L_0041a88d;
        case 0x0041a894u: goto L_0041a894;
        case 0x0041a89eu: goto L_0041a89e;
        case 0x0041a8adu: goto L_0041a8ad;
        case 0x0041a8b5u: goto L_0041a8b5;
        case 0x0041a8bbu: goto L_0041a8bb;
        case 0x0041a8c2u: goto L_0041a8c2;
        case 0x0041a8c8u: goto L_0041a8c8;
        case 0x0041a8d5u: goto L_0041a8d5;
        case 0x0041a90eu: goto L_0041a90e;
        case 0x0041a913u: goto L_0041a913;
        case 0x0041a91cu: goto L_0041a91c;
        case 0x0041a931u: goto L_0041a931;
        case 0x0041a934u: goto L_0041a934;
        case 0x0041a943u: goto L_0041a943;
        case 0x0041a953u: goto L_0041a953;
        case 0x0041a955u: goto L_0041a955;
        case 0x0041a96bu: goto L_0041a96b;
        case 0x0041a975u: goto L_0041a975;
        case 0x0041a97cu: goto L_0041a97c;
        case 0x0041a993u: goto L_0041a993;
        case 0x0041a9a2u: goto L_0041a9a2;
        case 0x0041a9acu: goto L_0041a9ac;
        case 0x0041a9c7u: goto L_0041a9c7;
        case 0x0041a9ccu: goto L_0041a9cc;
        case 0x0041a9d9u: goto L_0041a9d9;
        case 0x0041aa10u: goto L_0041aa10;
        case 0x0041aa15u: goto L_0041aa15;
        case 0x0041aa1eu: goto L_0041aa1e;
        case 0x0041aa33u: goto L_0041aa33;
        case 0x0041aa36u: goto L_0041aa36;
        case 0x0041aa45u: goto L_0041aa45;
        case 0x0041aa4fu: goto L_0041aa4f;
        case 0x0041aa55u: goto L_0041aa55;
        case 0x0041aa59u: goto L_0041aa59;
        case 0x0041aa67u: goto L_0041aa67;
        case 0x0041aa76u: goto L_0041aa76;
        case 0x0041aa80u: goto L_0041aa80;
        case 0x0041aa97u: goto L_0041aa97;
        case 0x0041aa9cu: goto L_0041aa9c;
        case 0x0041aaa3u: goto L_0041aaa3;
        case 0x0041aab9u: goto L_0041aab9;
        default: cpu->eip = entry_eip; return;
    }
L_0041a6e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x10u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041aa9c;
        }
L_0041a731: ;
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        MEM32(cpu, (cpu->edx + cpu->eax + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0xffffffffu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebx + cpu->eax + 0xffffffd4u));
L_0041a764: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0041a798;
        }
L_0041a768: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041a789;
        }
L_0041a771: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041a7a4;
        }
L_0041a786: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_0041a789: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x100u)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0041a7c4;
        }
L_0041a798: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041a764;
        }
L_0041a7a2: ;
        goto L_0041a7c4;
L_0041a7a4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfbffffffu)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x0041a7b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a7bau;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041a7bau, 0)) cpu_run_trampoline(cpu, 0x0041a7bau);
L_0041a7ba: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0041a7c4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041a80c;
        }
L_0041a7cb: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a80c;
        }
L_0041a7d5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x49u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041a7dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a7e4u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041a7e4u, 0)) cpu_run_trampoline(cpu, 0x0041a7e4u);
L_0041a7e4: ;
        cpu->eax = (uint32_t)((cpu->edi + 0x1u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0041a7ff;
        }
L_0041a7ec: ;
        cpu->esi = (uint32_t)((cpu->ebx + 0xffffffd4u));
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffffu));
L_0041a7f2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041a7f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a7f9u;
        fn_0042c890(cpu, 0x0042c890u);
        if (__builtin_expect(cpu->eip != 0x0041a7f9u, 0)) cpu_run_trampoline(cpu, 0x0041a7f9u);
L_0041a7f9: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0041a7f2;
        }
L_0041a7ff: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0041a80c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
L_0041a82f: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_GE(cpu)) {
            goto L_0041a861;
        }
L_0041a834: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041a852;
        }
L_0041a83d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041a86d;
        }
L_0041a852: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x100u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0041a88d;
        }
L_0041a861: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041a82f;
        }
L_0041a86b: ;
        goto L_0041a88d;
L_0041a86d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfdffffffu)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x0041a87eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a883u;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041a883u, 0)) cpu_run_trampoline(cpu, 0x0041a883u);
L_0041a883: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0041a88d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041a8d5;
        }
L_0041a894: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a8d5;
        }
L_0041a89e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x49u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041a8a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a8adu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041a8adu, 0)) cpu_run_trampoline(cpu, 0x0041a8adu);
L_0041a8ad: ;
        cpu->eax = (uint32_t)((cpu->ebx + 0x1u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0041a8c8;
        }
L_0041a8b5: ;
        cpu->esi = (uint32_t)((cpu->edi + 0x2cu));
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffffu));
L_0041a8bb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041a8bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a8c2u;
        fn_0042c890(cpu, 0x0042c890u);
        if (__builtin_expect(cpu->eip != 0x0041a8c2u, 0)) cpu_run_trampoline(cpu, 0x0041a8c2u);
L_0041a8c2: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0041a8bb;
        }
L_0041a8c8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0041a8d5: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe8u))));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
L_0041a90e: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_LE(cpu)) {
            goto L_0041a943;
        }
L_0041a913: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041a934;
        }
L_0041a91c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041a955;
        }
L_0041a931: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0041a934: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x100u)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0041a975;
        }
L_0041a943: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0041a90e;
        }
L_0041a953: ;
        goto L_0041a975;
L_0041a955: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xefffffffu)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x0041a966u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a96bu;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041a96bu, 0)) cpu_run_trampoline(cpu, 0x0041a96bu);
L_0041a96b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0041a975: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041a9d9;
        }
L_0041a97c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a9d9;
        }
L_0041a993: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x49u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041a99du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a9a2u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041a9a2u, 0)) cpu_run_trampoline(cpu, 0x0041a9a2u);
L_0041a9a2: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0041a9cc;
        }
L_0041a9ac: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0041a9c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a9c7u;
        fn_0042c890(cpu, 0x0042c890u);
        if (__builtin_expect(cpu->eip != 0x0041a9c7u, 0)) cpu_run_trampoline(cpu, 0x0041a9c7u);
L_0041a9c7: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0041a9ac;
        }
L_0041a9cc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0041a9d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + cpu->edx));
        cpu->edi = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((cpu->esi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
L_0041aa10: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_GE(cpu)) {
            goto L_0041aa45;
        }
L_0041aa15: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041aa36;
        }
L_0041aa1e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041aaa3;
        }
L_0041aa33: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_0041aa36: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x100u)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0041aa4f;
        }
L_0041aa45: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041aa10;
        }
L_0041aa4f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0041aa55: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041aa9c;
        }
L_0041aa59: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041aa9c;
        }
L_0041aa67: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x49u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041aa71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041aa76u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041aa76u, 0)) cpu_run_trampoline(cpu, 0x0041aa76u);
L_0041aa76: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0041aa9c;
        }
L_0041aa80: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x0041aa92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041aa97u;
        fn_0042c890(cpu, 0x0042c890u);
        if (__builtin_expect(cpu->eip != 0x0041aa97u, 0)) cpu_run_trampoline(cpu, 0x0041aa97u);
L_0041aa97: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0041aa80;
        }
L_0041aa9c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041aaa3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xf7ffffffu)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x0041aab4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041aab9u;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041aab9u, 0)) cpu_run_trampoline(cpu, 0x0041aab9u);
L_0041aab9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        goto L_0041aa55;
}

void fn_0041c7a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c7a0u: goto L_0041c7a0;
        case 0x0041c7c5u: goto L_0041c7c5;
        case 0x0041c7ccu: goto L_0041c7cc;
        case 0x0041c7deu: goto L_0041c7de;
        case 0x0041c7e6u: goto L_0041c7e6;
        case 0x0041c7efu: goto L_0041c7ef;
        default: cpu->eip = entry_eip; return;
    }
L_0041c7a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x1ffu)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b0578u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c7e6;
        }
L_0041c7c5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041c7e6;
        }
L_0041c7cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1738u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041c7d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c7deu;
        fn_00491aa0(cpu, 0x00491aa0u);
        if (__builtin_expect(cpu->eip != 0x0041c7deu, 0)) cpu_run_trampoline(cpu, 0x0041c7deu);
L_0041c7de: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041c7e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c7eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c7efu;
        fn_0041c640(cpu, 0x0041c640u);
        if (__builtin_expect(cpu->eip != 0x0041c7efu, 0)) cpu_run_trampoline(cpu, 0x0041c7efu);
L_0041c7ef: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041e570(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041e570u: goto L_0041e570;
        case 0x0041e5dfu: goto L_0041e5df;
        case 0x0041e5f1u: goto L_0041e5f1;
        case 0x0041e5f3u: goto L_0041e5f3;
        case 0x0041e5f6u: goto L_0041e5f6;
        case 0x0041e61du: goto L_0041e61d;
        case 0x0041e629u: goto L_0041e629;
        case 0x0041e632u: goto L_0041e632;
        case 0x0041e63bu: goto L_0041e63b;
        case 0x0041e64eu: goto L_0041e64e;
        case 0x0041e656u: goto L_0041e656;
        case 0x0041e65fu: goto L_0041e65f;
        case 0x0041e674u: goto L_0041e674;
        case 0x0041e680u: goto L_0041e680;
        case 0x0041e68cu: goto L_0041e68c;
        case 0x0041e694u: goto L_0041e694;
        case 0x0041e69du: goto L_0041e69d;
        case 0x0041e6afu: goto L_0041e6af;
        case 0x0041e6b5u: goto L_0041e6b5;
        case 0x0041e6bcu: goto L_0041e6bc;
        case 0x0041e6c4u: goto L_0041e6c4;
        case 0x0041e6cdu: goto L_0041e6cd;
        case 0x0041e6dfu: goto L_0041e6df;
        case 0x0041e6e5u: goto L_0041e6e5;
        case 0x0041e6f4u: goto L_0041e6f4;
        case 0x0041e6fcu: goto L_0041e6fc;
        case 0x0041e705u: goto L_0041e705;
        case 0x0041e716u: goto L_0041e716;
        case 0x0041e71du: goto L_0041e71d;
        case 0x0041e720u: goto L_0041e720;
        case 0x0041e736u: goto L_0041e736;
        case 0x0041e739u: goto L_0041e739;
        case 0x0041e76bu: goto L_0041e76b;
        case 0x0041e79fu: goto L_0041e79f;
        case 0x0041e7bfu: goto L_0041e7bf;
        case 0x0041e7dfu: goto L_0041e7df;
        default: cpu->eip = entry_eip; return;
    }
L_0041e570: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)))));
        op_cmp16(cpu, DI(cpu), (uint16_t)(CX(cpu)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_0041e76b;
        }
L_0041e5df: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(SI(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_0041e739;
        }
L_0041e5f1: ;
        goto L_0041e5f6;
L_0041e5f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0041e5f6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->esi));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + cpu->edi))));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM16(cpu, (cpu->ebx + cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x1cu)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041e720;
        }
L_0041e61d: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2au))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x9u));
        if (CC_E(cpu)) {
            goto L_0041e720;
        }
L_0041e629: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xau));
        if (CC_E(cpu)) {
            goto L_0041e720;
        }
L_0041e632: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041e720;
        }
L_0041e63b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + (cpu->ecx * 2u))), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041e680;
        }
L_0041e64e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->last_call_va = 0x0041e651u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e656u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041e656u, 0)) cpu_run_trampoline(cpu, 0x0041e656u);
L_0041e656: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041e7df;
        }
L_0041e65f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM16(cpu, (cpu->ebx + cpu->edi)) = (uint16_t)(0x1u);
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx))));
        if (CC_NE(cpu)) {
            goto L_0041e71d;
        }
L_0041e674: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        goto L_0041e71d;
L_0041e680: ;
        cpu->ecx = (uint32_t)(0x1u);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + cpu->edi + 0xfffffffeu)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041e6b5;
        }
L_0041e68c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->last_call_va = 0x0041e68fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e694u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041e694u, 0)) cpu_run_trampoline(cpu, 0x0041e694u);
L_0041e694: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041e79f;
        }
L_0041e69d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        MEM16(cpu, (cpu->ebx + cpu->edi)) = (uint16_t)(0x1u);
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))));
        if (CC_NE(cpu)) {
            goto L_0041e71d;
        }
L_0041e6af: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
        goto L_0041e71d;
L_0041e6b5: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + (cpu->esi * 2u) + 0x2u)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041e6e5;
        }
L_0041e6bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->last_call_va = 0x0041e6bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e6c4u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041e6c4u, 0)) cpu_run_trampoline(cpu, 0x0041e6c4u);
L_0041e6c4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041e7bf;
        }
L_0041e6cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        MEM16(cpu, (cpu->ebx + cpu->edi)) = (uint16_t)(0x1u);
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))));
        if (CC_NE(cpu)) {
            goto L_0041e71d;
        }
L_0041e6df: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        goto L_0041e71d;
L_0041e6e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + (cpu->ecx * 2u))), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041e720;
        }
L_0041e6f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->last_call_va = 0x0041e6f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e6fcu;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041e6fcu, 0)) cpu_run_trampoline(cpu, 0x0041e6fcu);
L_0041e6fc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041e7df;
        }
L_0041e705: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM16(cpu, (cpu->ebx + cpu->edi)) = (uint16_t)(0x1u);
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx))));
        if (CC_NE(cpu)) {
            goto L_0041e71d;
        }
L_0041e716: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_0041e71d: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0041e720: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_cmp16(cpu, AX(cpu), (uint16_t)(SI(cpu)));
        if (CC_LE(cpu)) {
            goto L_0041e5f3;
        }
L_0041e736: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0041e739: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ecx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        op_cmp16(cpu, DI(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))));
        if (CC_LE(cpu)) {
            goto L_0041e5df;
        }
L_0041e76b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe4u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe0u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe8u))));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffdcu))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0041e79f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0041e7bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0041e7df: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
}

void fn_0041fd20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041fd20u: goto L_0041fd20;
        case 0x0041fd36u: goto L_0041fd36;
        case 0x0041fd44u: goto L_0041fd44;
        case 0x0041fd55u: goto L_0041fd55;
        case 0x0041fd86u: goto L_0041fd86;
        case 0x0041fd91u: goto L_0041fd91;
        case 0x0041fd9bu: goto L_0041fd9b;
        case 0x0041fda4u: goto L_0041fda4;
        case 0x0041fdfbu: goto L_0041fdfb;
        case 0x0041fe3bu: goto L_0041fe3b;
        case 0x0041fe3fu: goto L_0041fe3f;
        case 0x0041fe41u: goto L_0041fe41;
        case 0x0041fe59u: goto L_0041fe59;
        case 0x0041fe5du: goto L_0041fe5d;
        case 0x0041fe5fu: goto L_0041fe5f;
        case 0x0041fe66u: goto L_0041fe66;
        default: cpu->eip = entry_eip; return;
    }
L_0041fd20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0041fd44;
        }
L_0041fd36: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_0041fd55;
L_0041fd44: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041fd50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fd55u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0041fd55u, 0)) cpu_run_trampoline(cpu, 0x0041fd55u);
L_0041fd55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2e0u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x2e2u)) = (uint16_t)(CX(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(BX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041fd9b;
        }
L_0041fd86: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041fd9b;
        }
L_0041fd91: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041fd9b: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041fd9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fda4u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x0041fda4u, 0)) cpu_run_trampoline(cpu, 0x0041fda4u);
L_0041fda4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e2u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2beu)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (cpu->esi + 0x2bau)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2c0u)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (cpu->esi + 0x2bcu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e0u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0041fdf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fdfbu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0041fdfbu, 0)) cpu_run_trampoline(cpu, 0x0041fdfbu);
L_0041fdfb: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7u))));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        SET_AL(cpu, (uint8_t)(op_sub8(cpu, AL(cpu), (uint8_t)(0x2u))));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e2u))));
        SET_CL(cpu, (uint8_t)(op_add8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x7u))));
        MEM8(cpu, (cpu->esi + 0x2f6u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x2f5u)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0041fe3f;
        }
L_0041fe3b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0041fe41;
L_0041fe3f: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
L_0041fe41: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e0u))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0041fe5d;
        }
L_0041fe59: ;
        cpu->edx = (uint32_t)(cpu->edi);
        goto L_0041fe5f;
L_0041fe5d: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_0041fe5f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041fe61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fe66u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x0041fe66u, 0)) cpu_run_trampoline(cpu, 0x0041fe66u);
L_0041fe66: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM16(cpu, (cpu->esi + 0x2c6u)) = (uint16_t)(AX(cpu));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2ccu)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM16(cpu, (cpu->esi + 0x2c8u)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2ceu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x80u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xff7fffffu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x600000u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        MEM16(cpu, (cpu->esi + 0x2d0u)) = (uint16_t)(BX(cpu));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x41fee0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->esi + 0x2d2u)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004209b0(CPU* cpu, uint32_t entry_eip) {
L_004209b0: ;
        { uint32_t _a = (cpu->ecx + 0x12u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffdu)); MEM16(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eip = 0x00420780u; fn_00420780(cpu, 0x00420780u); return;
}

void fn_00421180(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421180u: goto L_00421180;
        case 0x00421189u: goto L_00421189;
        case 0x00421196u: goto L_00421196;
        case 0x0042119eu: goto L_0042119e;
        case 0x004211a2u: goto L_004211a2;
        case 0x004211a7u: goto L_004211a7;
        case 0x004211abu: goto L_004211ab;
        case 0x004211b0u: goto L_004211b0;
        case 0x004211b4u: goto L_004211b4;
        case 0x004211b6u: goto L_004211b6;
        case 0x004211bbu: goto L_004211bb;
        case 0x004211cau: goto L_004211ca;
        case 0x004211ceu: goto L_004211ce;
        case 0x004211dcu: goto L_004211dc;
        case 0x004211deu: goto L_004211de;
        case 0x004211e3u: goto L_004211e3;
        case 0x004211edu: goto L_004211ed;
        case 0x004211fbu: goto L_004211fb;
        default: cpu->eip = entry_eip; return;
    }
L_00421180: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        { uint32_t _a = (cpu->esi + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffeu)); MEM16(cpu, _a) = _v; }
L_00421189: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00421191u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421196u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00421196u, 0)) cpu_run_trampoline(cpu, 0x00421196u);
L_00421196: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->last_call_va = 0x00421199u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042119eu;
        fn_0043d300(cpu, 0x0043d300u);
        if (__builtin_expect(cpu->eip != 0x0042119eu, 0)) cpu_run_trampoline(cpu, 0x0042119eu);
L_0042119e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00421189;
        }
L_004211a2: ;
        cpu->last_call_va = 0x004211a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004211a7u;
        fn_0043d530(cpu, 0x0043d530u);
        if (__builtin_expect(cpu->eip != 0x004211a7u, 0)) cpu_run_trampoline(cpu, 0x004211a7u);
L_004211a7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004211b6;
        }
L_004211ab: ;
        cpu->last_call_va = 0x004211abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004211b0u;
        fn_0043d320(cpu, 0x0043d320u);
        if (__builtin_expect(cpu->eip != 0x004211b0u, 0)) cpu_run_trampoline(cpu, 0x004211b0u);
L_004211b0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004211de;
        }
L_004211b4: ;
        goto L_00421189;
L_004211b6: ;
        cpu->last_call_va = 0x004211b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004211bbu;
        fn_0043d2f0(cpu, 0x0043d2f0u);
        if (__builtin_expect(cpu->eip != 0x004211bbu, 0)) cpu_run_trampoline(cpu, 0x004211bbu);
L_004211bb: ;
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004211c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004211cau;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x004211cau, 0)) cpu_run_trampoline(cpu, 0x004211cau);
L_004211ca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004211ed;
        }
L_004211ce: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x10u)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004211d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004211dcu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004211dcu, 0)) cpu_run_trampoline(cpu, 0x004211dcu);
L_004211dc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004211de: ;
        cpu->last_call_va = 0x004211deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004211e3u;
        fn_0043d2f0(cpu, 0x0043d2f0u);
        if (__builtin_expect(cpu->eip != 0x004211e3u, 0)) cpu_run_trampoline(cpu, 0x004211e3u);
L_004211e3: ;
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(0x1u);
L_004211ed: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x8u)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004211f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004211fbu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004211fbu, 0)) cpu_run_trampoline(cpu, 0x004211fbu);
L_004211fb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422900u: goto L_00422900;
        case 0x0042291eu: goto L_0042291e;
        case 0x00422923u: goto L_00422923;
        case 0x0042292eu: goto L_0042292e;
        case 0x00422937u: goto L_00422937;
        case 0x00422940u: goto L_00422940;
        case 0x00422950u: goto L_00422950;
        case 0x00422953u: goto L_00422953;
        case 0x00422963u: goto L_00422963;
        case 0x0042297bu: goto L_0042297b;
        case 0x00422989u: goto L_00422989;
        case 0x00422990u: goto L_00422990;
        case 0x00422997u: goto L_00422997;
        case 0x004229a2u: goto L_004229a2;
        case 0x004229abu: goto L_004229ab;
        case 0x004229b4u: goto L_004229b4;
        case 0x004229c4u: goto L_004229c4;
        case 0x004229c6u: goto L_004229c6;
        case 0x004229cfu: goto L_004229cf;
        case 0x004229d8u: goto L_004229d8;
        case 0x004229ebu: goto L_004229eb;
        case 0x004229f4u: goto L_004229f4;
        case 0x00422a04u: goto L_00422a04;
        case 0x00422a07u: goto L_00422a07;
        case 0x00422a17u: goto L_00422a17;
        case 0x00422a2bu: goto L_00422a2b;
        case 0x00422a36u: goto L_00422a36;
        default: cpu->eip = entry_eip; return;
    }
L_00422900: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0xa5u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x84u)));
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00422919u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042291eu;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x0042291eu, 0)) cpu_run_trampoline(cpu, 0x0042291eu);
L_0042291e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00422989;
        }
L_00422923: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00422953;
        }
L_0042292e: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x3cu)), (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_00422953;
        }
L_00422937: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042293bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422940u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x00422940u, 0)) cpu_run_trampoline(cpu, 0x00422940u);
L_00422940: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042294bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422950u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00422950u, 0)) cpu_run_trampoline(cpu, 0x00422950u);
L_00422950: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00422953: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0042295eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422963u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00422963u, 0)) cpu_run_trampoline(cpu, 0x00422963u);
L_00422963: ;
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00422a36;
        }
L_0042297b: ;
        MEM32(cpu, (0x4e1ec4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1ec8u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00422989: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042298bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422990u;
        fn_00408500(cpu, 0x00408500u);
        if (__builtin_expect(cpu->eip != 0x00422990u, 0)) cpu_run_trampoline(cpu, 0x00422990u);
L_00422990: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004229c6;
        }
L_00422997: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004229eb;
        }
L_004229a2: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x3cu)), (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_004229b4;
        }
L_004229ab: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004229afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004229b4u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x004229b4u, 0)) cpu_run_trampoline(cpu, 0x004229b4u);
L_004229b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004229bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004229c4u;
        fn_00407850(cpu, 0x00407850u);
        if (__builtin_expect(cpu->eip != 0x004229c4u, 0)) cpu_run_trampoline(cpu, 0x004229c4u);
L_004229c4: ;
        goto L_004229eb;
L_004229c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x8u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004229eb;
        }
L_004229cf: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x3cu)), (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_00422a07;
        }
L_004229d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004229e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004229ebu;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x004229ebu, 0)) cpu_run_trampoline(cpu, 0x004229ebu);
L_004229eb: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x3cu)), (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_00422a07;
        }
L_004229f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004229ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422a04u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00422a04u, 0)) cpu_run_trampoline(cpu, 0x00422a04u);
L_00422a04: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00422a07: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00422a12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422a17u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00422a17u, 0)) cpu_run_trampoline(cpu, 0x00422a17u);
L_00422a17: ;
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00422a36;
        }
L_00422a2b: ;
        MEM32(cpu, (0x4e1ec4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1ec8u)) = (uint32_t)(cpu->esi);
L_00422a36: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424710u: goto L_00424710;
        case 0x00424724u: goto L_00424724;
        case 0x00424731u: goto L_00424731;
        default: cpu->eip = entry_eip; return;
    }
L_00424710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1eu);
        cpu->edx = (uint32_t)(0x4b636cu);
        cpu->ecx = (uint32_t)(0x4b6360u);
        cpu->last_call_va = 0x0042471fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424724u;
        fn_0041d1e0(cpu, 0x0041d1e0u);
        if (__builtin_expect(cpu->eip != 0x00424724u, 0)) cpu_run_trampoline(cpu, 0x00424724u);
L_00424724: ;
        cpu->edx = (uint32_t)(0x4b4a68u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042472cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424731u;
        fn_00424740(cpu, 0x00424740u);
        if (__builtin_expect(cpu->eip != 0x00424731u, 0)) cpu_run_trampoline(cpu, 0x00424731u);
L_00424731: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004256f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004256f0u: goto L_004256f0;
        case 0x00425701u: goto L_00425701;
        case 0x00425706u: goto L_00425706;
        case 0x0042570au: goto L_0042570a;
        case 0x0042570fu: goto L_0042570f;
        case 0x00425714u: goto L_00425714;
        case 0x0042571bu: goto L_0042571b;
        case 0x0042571fu: goto L_0042571f;
        case 0x00425722u: goto L_00425722;
        case 0x00425725u: goto L_00425725;
        default: cpu->eip = entry_eip; return;
    }
L_004256f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d50u)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_00425725;
        }
L_00425701: ;
        cpu->last_call_va = 0x00425701u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425706u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00425706u, 0)) cpu_run_trampoline(cpu, 0x00425706u);
L_00425706: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425725;
        }
L_0042570a: ;
        cpu->esi = (uint32_t)(0x29u);
L_0042570f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00425722;
        }
L_00425714: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00425716u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042571bu;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x0042571bu, 0)) cpu_run_trampoline(cpu, 0x0042571bu);
L_0042571b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042570f;
        }
L_0042571f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00425722: ;
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edi);
L_00425725: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428180(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428180u: goto L_00428180;
        case 0x0042819fu: goto L_0042819f;
        case 0x004281aau: goto L_004281aa;
        case 0x004281b2u: goto L_004281b2;
        case 0x004281cbu: goto L_004281cb;
        case 0x004281d0u: goto L_004281d0;
        default: cpu->eip = entry_eip; return;
    }
L_00428180: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0xcu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4e5a84u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042819au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042819fu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0042819fu, 0)) cpu_run_trampoline(cpu, 0x0042819fu);
L_0042819f: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x40000000u);
        if (CC_E(cpu)) {
            goto L_004281d0;
        }
L_004281aa: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->last_call_va = 0x004281adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004281b2u;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x004281b2u, 0)) cpu_run_trampoline(cpu, 0x004281b2u);
L_004281b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004281c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004281cbu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004281cbu, 0)) cpu_run_trampoline(cpu, 0x004281cbu);
L_004281cb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_004281aa;
L_004281d0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042a2e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042a2e0u: goto L_0042a2e0;
        case 0x0042a2eau: goto L_0042a2ea;
        case 0x0042a2eeu: goto L_0042a2ee;
        case 0x0042a2f8u: goto L_0042a2f8;
        case 0x0042a2ffu: goto L_0042a2ff;
        case 0x0042a309u: goto L_0042a309;
        case 0x0042a30eu: goto L_0042a30e;
        case 0x0042a313u: goto L_0042a313;
        case 0x0042a318u: goto L_0042a318;
        case 0x0042a321u: goto L_0042a321;
        case 0x0042a329u: goto L_0042a329;
        case 0x0042a333u: goto L_0042a333;
        case 0x0042a33fu: goto L_0042a33f;
        case 0x0042a343u: goto L_0042a343;
        case 0x0042a34bu: goto L_0042a34b;
        case 0x0042a357u: goto L_0042a357;
        case 0x0042a361u: goto L_0042a361;
        case 0x0042a366u: goto L_0042a366;
        case 0x0042a36au: goto L_0042a36a;
        case 0x0042a36fu: goto L_0042a36f;
        case 0x0042a376u: goto L_0042a376;
        case 0x0042a37bu: goto L_0042a37b;
        default: cpu->eip = entry_eip; return;
    }
L_0042a2e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042a2e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a2eau;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0042a2eau, 0)) cpu_run_trampoline(cpu, 0x0042a2eau);
L_0042a2ea: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042a2ff;
        }
L_0042a2ee: ;
        cpu->ecx = (uint32_t)(0x4b61b0u);
        cpu->last_call_va = 0x0042a2f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a2f8u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x0042a2f8u, 0)) cpu_run_trampoline(cpu, 0x0042a2f8u);
L_0042a2f8: ;
        cpu->ecx = (uint32_t)(0x4b3820u);
        goto L_0042a30e;
L_0042a2ff: ;
        cpu->ecx = (uint32_t)(0x4b6068u);
        cpu->last_call_va = 0x0042a304u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a309u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x0042a309u, 0)) cpu_run_trampoline(cpu, 0x0042a309u);
L_0042a309: ;
        cpu->ecx = (uint32_t)(0x4b37c0u);
L_0042a30e: ;
        cpu->last_call_va = 0x0042a30eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a313u;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x0042a313u, 0)) cpu_run_trampoline(cpu, 0x0042a313u);
L_0042a313: ;
        cpu->last_call_va = 0x0042a313u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a318u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x0042a318u, 0)) cpu_run_trampoline(cpu, 0x0042a318u);
L_0042a318: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042a31cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a321u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x0042a321u, 0)) cpu_run_trampoline(cpu, 0x0042a321u);
L_0042a321: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->last_call_va = 0x0042a324u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a329u;
        fn_00408470(cpu, 0x00408470u);
        if (__builtin_expect(cpu->eip != 0x0042a329u, 0)) cpu_run_trampoline(cpu, 0x0042a329u);
L_0042a329: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x428760u));
        if (CC_NE(cpu)) {
            goto L_0042a343;
        }
L_0042a333: ;
        cpu->edx = (uint32_t)(0x1cu);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042a33au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a33fu;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x0042a33fu, 0)) cpu_run_trampoline(cpu, 0x0042a33fu);
L_0042a33f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_0042a366;
L_0042a343: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x428750u));
        if (CC_NE(cpu)) {
            goto L_0042a366;
        }
L_0042a34b: ;
        cpu->edx = (uint32_t)(0x1du);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042a352u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a357u;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x0042a357u, 0)) cpu_run_trampoline(cpu, 0x0042a357u);
L_0042a357: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x422ce0u));
        if (CC_NE(cpu)) {
            goto L_0042a366;
        }
L_0042a361: ;
        cpu->esi = (uint32_t)(0x42a390u);
L_0042a366: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042a321;
        }
L_0042a36a: ;
        cpu->last_call_va = 0x0042a36au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a36fu;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x0042a36fu, 0)) cpu_run_trampoline(cpu, 0x0042a36fu);
L_0042a36f: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042a371u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a376u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x0042a376u, 0)) cpu_run_trampoline(cpu, 0x0042a376u);
L_0042a376: ;
        cpu->last_call_va = 0x0042a376u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a37bu;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x0042a37bu, 0)) cpu_run_trampoline(cpu, 0x0042a37bu);
L_0042a37b: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c3f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c3f0u: goto L_0042c3f0;
        case 0x0042c414u: goto L_0042c414;
        case 0x0042c45fu: goto L_0042c45f;
        case 0x0042c46au: goto L_0042c46a;
        case 0x0042c474u: goto L_0042c474;
        case 0x0042c47cu: goto L_0042c47c;
        case 0x0042c480u: goto L_0042c480;
        case 0x0042c495u: goto L_0042c495;
        case 0x0042c4a0u: goto L_0042c4a0;
        case 0x0042c4a6u: goto L_0042c4a6;
        case 0x0042c4c3u: goto L_0042c4c3;
        case 0x0042c508u: goto L_0042c508;
        case 0x0042c516u: goto L_0042c516;
        case 0x0042c525u: goto L_0042c525;
        case 0x0042c52fu: goto L_0042c52f;
        case 0x0042c539u: goto L_0042c539;
        case 0x0042c53fu: goto L_0042c53f;
        case 0x0042c546u: goto L_0042c546;
        case 0x0042c557u: goto L_0042c557;
        case 0x0042c560u: goto L_0042c560;
        case 0x0042c56cu: goto L_0042c56c;
        case 0x0042c56fu: goto L_0042c56f;
        case 0x0042c590u: goto L_0042c590;
        case 0x0042c5b3u: goto L_0042c5b3;
        case 0x0042c5f1u: goto L_0042c5f1;
        case 0x0042c5fcu: goto L_0042c5fc;
        case 0x0042c609u: goto L_0042c609;
        case 0x0042c611u: goto L_0042c611;
        case 0x0042c61bu: goto L_0042c61b;
        case 0x0042c630u: goto L_0042c630;
        case 0x0042c633u: goto L_0042c633;
        case 0x0042c657u: goto L_0042c657;
        default: cpu->eip = entry_eip; return;
    }
L_0042c3f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccb00u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042c657;
        }
L_0042c414: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x80000000u);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)))));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0042c4c3;
        }
L_0042c45f: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0042c4a0;
        }
L_0042c46a: ;
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ebx * 4u) + 0x1cu));
L_0042c474: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042c480;
        }
L_0042c47c: ;
        { uint32_t _a = (cpu->ecx + 0x1u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x20u)); MEM8(cpu, _a) = _v; }
L_0042c480: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)))));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0042c474;
        }
L_0042c495: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        goto L_0042c4a6;
L_0042c4a0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0042c4a6: ;
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)))));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xcu)), (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0042c45f;
        }
L_0042c4c3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0042c5b3;
        }
L_0042c508: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0042c590;
        }
L_0042c516: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0042c525: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042c56f;
        }
L_0042c52f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4u);
L_0042c539: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042c560;
        }
L_0042c53f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042c560;
        }
L_0042c546: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x50u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042c552u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042c557u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042c557u, 0)) cpu_run_trampoline(cpu, 0x0042c557u);
L_0042c557: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
L_0042c560: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042c539;
        }
L_0042c56c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0042c56f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0042c525;
        }
L_0042c590: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 4u)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)))));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0042c508;
        }
L_0042c5b3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x80000000u);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0042c657;
        }
L_0042c5f1: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0042c633;
        }
L_0042c5fc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 4u) + 0x1cu));
L_0042c609: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042c61b;
        }
L_0042c611: ;
        { uint32_t _a = (cpu->ecx + 0x1u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xdfu)); MEM8(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0042c61b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)))));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0042c609;
        }
L_0042c630: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0042c633: ;
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0042c5f1;
        }
L_0042c657: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0042d6a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d6a0u: goto L_0042d6a0;
        case 0x0042d6aeu: goto L_0042d6ae;
        case 0x0042d6b5u: goto L_0042d6b5;
        case 0x0042d6bbu: goto L_0042d6bb;
        default: cpu->eip = entry_eip; return;
    }
L_0042d6a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->esi = (uint32_t)((cpu->edi + 0x10u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042d6bb;
        }
L_0042d6ae: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042d6b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d6b5u;
        fn_0042d5c0(cpu, 0x0042d5c0u);
        if (__builtin_expect(cpu->eip != 0x0042d6b5u, 0)) cpu_run_trampoline(cpu, 0x0042d6b5u);
L_0042d6b5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042d6ae;
        }
L_0042d6bb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e730u: goto L_0042e730;
        case 0x0042e74du: goto L_0042e74d;
        case 0x0042e752u: goto L_0042e752;
        case 0x0042e759u: goto L_0042e759;
        case 0x0042e75eu: goto L_0042e75e;
        case 0x0042e762u: goto L_0042e762;
        case 0x0042e781u: goto L_0042e781;
        case 0x0042e786u: goto L_0042e786;
        case 0x0042e7a1u: goto L_0042e7a1;
        default: cpu->eip = entry_eip; return;
    }
L_0042e730: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xe0u))));
        MEM32(cpu, (0x4f0c10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xe0u))));
        MEM32(cpu, (0x4f0c14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e7a1;
        }
L_0042e74d: ;
        cpu->last_call_va = 0x0042e74du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e752u;
        fn_00450450(cpu, 0x00450450u);
        if (__builtin_expect(cpu->eip != 0x0042e752u, 0)) cpu_run_trampoline(cpu, 0x0042e752u);
L_0042e752: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_0042e75e;
        }
L_0042e759: ;
        cpu->eax = (uint32_t)(0x186a0u);
L_0042e75e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e786;
        }
L_0042e762: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x14f8b589u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        if (CC_NE(cpu)) {
            goto L_0042e786;
        }
L_0042e781: ;
        cpu->eax = (uint32_t)(0x1u);
L_0042e786: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f0b68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
L_0042e7a1: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042fc80(CPU* cpu, uint32_t entry_eip) {
L_0042fc80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004319e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004319e0u: goto L_004319e0;
        case 0x004319e4u: goto L_004319e4;
        case 0x004319ecu: goto L_004319ec;
        case 0x004319f2u: goto L_004319f2;
        case 0x004319f8u: goto L_004319f8;
        case 0x004319feu: goto L_004319fe;
        case 0x00431a0au: goto L_00431a0a;
        case 0x00431a0du: goto L_00431a0d;
        case 0x00431a13u: goto L_00431a13;
        default: cpu->eip = entry_eip; return;
    }
L_004319e0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00431a13;
        }
L_004319e4: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00431a13;
        }
L_004319ec: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004319fe;
        }
L_004319f2: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9u));
        if (CC_E(cpu)) {
            goto L_004319fe;
        }
L_004319f8: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_00431a0d;
        }
L_004319fe: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004319ec;
        }
L_00431a0a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00431a0d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00431a13: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433510(CPU* cpu, uint32_t entry_eip) {
L_00433510: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f126cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434120(CPU* cpu, uint32_t entry_eip) {
L_00434120: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f1258u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, ((cpu->eax * 4u) + 0x4f1258u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436990u: goto L_00436990;
        case 0x004369a1u: goto L_004369a1;
        case 0x004369a4u: goto L_004369a4;
        case 0x004369e9u: goto L_004369e9;
        case 0x00436a2eu: goto L_00436a2e;
        case 0x00436a38u: goto L_00436a38;
        case 0x00436a39u: goto L_00436a39;
        case 0x00436a3eu: goto L_00436a3e;
        default: cpu->eip = entry_eip; return;
    }
L_00436990: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64e8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00436a39;
        }
L_004369a1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004369a4: ;
        SET_AL(cpu, (uint8_t)(BL(cpu)));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(0x3u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(AL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebx + 0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64ecu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)((cpu->edx + cpu->ecx + 0x2u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f64e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x004369e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004369e9u;
        fn_004024d0(cpu, 0x004024d0u);
        if (__builtin_expect(cpu->eip != 0x004369e9u, 0)) cpu_run_trampoline(cpu, 0x004369e9u);
L_004369e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(0xdu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64ecu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->eax + 0x2u));
        cpu->edx = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f64e8u)));
        cpu->last_call_va = 0x00436a29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436a2eu;
        fn_004024d0(cpu, 0x004024d0u);
        if (__builtin_expect(cpu->eip != 0x00436a2eu, 0)) cpu_run_trampoline(cpu, 0x00436a2eu);
L_00436a2e: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x6u));
        if (CC_L(cpu)) {
            goto L_004369a4;
        }
L_00436a38: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_00436a39: ;
        cpu->last_call_va = 0x00436a39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436a3eu;
        fn_004302c0(cpu, 0x004302c0u);
        if (__builtin_expect(cpu->eip != 0x00436a3eu, 0)) cpu_run_trampoline(cpu, 0x00436a3eu);
L_00436a3e: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00437ee0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00437ee0u: goto L_00437ee0;
        case 0x00437ef3u: goto L_00437ef3;
        case 0x00437f0du: goto L_00437f0d;
        case 0x00437f22u: goto L_00437f22;
        case 0x00437f31u: goto L_00437f31;
        case 0x00437f3cu: goto L_00437f3c;
        case 0x00437f52u: goto L_00437f52;
        case 0x00437f62u: goto L_00437f62;
        case 0x00437f6bu: goto L_00437f6b;
        case 0x00437f91u: goto L_00437f91;
        case 0x00437f99u: goto L_00437f99;
        case 0x00437f9fu: goto L_00437f9f;
        case 0x00437facu: goto L_00437fac;
        case 0x00437fb3u: goto L_00437fb3;
        default: cpu->eip = entry_eip; return;
    }
L_00437ee0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00437eeeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437ef3u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00437ef3u, 0)) cpu_run_trampoline(cpu, 0x00437ef3u);
L_00437ef3: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x1a5e0u);
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8ca0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437f08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437f0du;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00437f0du, 0)) cpu_run_trampoline(cpu, 0x00437f0du);
L_00437f0d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00437f3c;
        }
L_00437f22: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00437f3c;
        }
L_00437f31: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00437f3c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1b4u));
          cpu->last_call_va = 0x00437f4cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437f52u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00437f52u, 0)) cpu_run_trampoline(cpu, 0x00437f52u); }
L_00437f52: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (0x4b6da0u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab21cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00437f60u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437f62u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00437f62u, 0)) cpu_run_trampoline(cpu, 0x00437f62u); }
L_00437f62: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffff80u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00437f69u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437f6bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00437f6bu, 0)) cpu_run_trampoline(cpu, 0x00437f6bu); }
L_00437f6b: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x1u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_AH(cpu, (uint8_t)(AL(cpu)));
        MEM8(cpu, (0x4f685cu)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00437f9f;
        }
L_00437f91: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00437f9f;
        }
L_00437f99: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00437f9f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x00437fa7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437facu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00437facu, 0)) cpu_run_trampoline(cpu, 0x00437facu);
L_00437fac: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437faeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437fb3u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00437fb3u, 0)) cpu_run_trampoline(cpu, 0x00437fb3u);
L_00437fb3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ac90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ac90u: goto L_0043ac90;
        case 0x0043acb1u: goto L_0043acb1;
        case 0x0043acbdu: goto L_0043acbd;
        case 0x0043acc2u: goto L_0043acc2;
        case 0x0043ace6u: goto L_0043ace6;
        case 0x0043ad08u: goto L_0043ad08;
        case 0x0043ad0eu: goto L_0043ad0e;
        case 0x0043ad17u: goto L_0043ad17;
        case 0x0043ad46u: goto L_0043ad46;
        case 0x0043ad4cu: goto L_0043ad4c;
        case 0x0043ad60u: goto L_0043ad60;
        default: cpu->eip = entry_eip; return;
    }
L_0043ac90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(DX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        if (CC_E(cpu)) {
            goto L_0043ace6;
        }
L_0043acb1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043acc2;
        }
L_0043acbd: ;
        cpu->eax = (uint32_t)(0x1u);
L_0043acc2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->last_call_va = 0x0043ace1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ace6u;
        fn_0043abc0(cpu, 0x0043abc0u);
        if (__builtin_expect(cpu->eip != 0x0043ace6u, 0)) cpu_run_trampoline(cpu, 0x0043ace6u);
L_0043ace6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x0043ad03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ad08u;
        fn_0043ab80(cpu, 0x0043ab80u);
        if (__builtin_expect(cpu->eip != 0x0043ad08u, 0)) cpu_run_trampoline(cpu, 0x0043ad08u);
L_0043ad08: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043ad17;
        }
L_0043ad0e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0043ad17: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edi * 4u) + 0x20u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6870u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043ad4c;
        }
L_0043ad46: ;
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->ecx);
L_0043ad4c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043ad5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ad60u;
        fn_0043aae0(cpu, 0x0043aae0u);
        if (__builtin_expect(cpu->eip != 0x0043ad60u, 0)) cpu_run_trampoline(cpu, 0x0043ad60u);
L_0043ad60: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0043bde0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043bde0u: goto L_0043bde0;
        case 0x0043bdf9u: goto L_0043bdf9;
        case 0x0043bdffu: goto L_0043bdff;
        case 0x0043be03u: goto L_0043be03;
        case 0x0043be0fu: goto L_0043be0f;
        case 0x0043be1au: goto L_0043be1a;
        case 0x0043be26u: goto L_0043be26;
        case 0x0043be29u: goto L_0043be29;
        case 0x0043be2du: goto L_0043be2d;
        case 0x0043be3bu: goto L_0043be3b;
        case 0x0043be3eu: goto L_0043be3e;
        case 0x0043be42u: goto L_0043be42;
        case 0x0043be47u: goto L_0043be47;
        default: cpu->eip = entry_eip; return;
    }
L_0043bde0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043bdf4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bdf9u;
        fn_0043bd90(cpu, 0x0043bd90u);
        if (__builtin_expect(cpu->eip != 0x0043bdf9u, 0)) cpu_run_trampoline(cpu, 0x0043bdf9u);
L_0043bdf9: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043be47;
        }
L_0043bdff: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043be47;
        }
L_0043be03: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043be29;
        }
L_0043be0f: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0043be29;
        }
L_0043be1a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x0043be23u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043be26u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043be26u, 0)) cpu_run_trampoline(cpu, 0x0043be26u); }
L_0043be26: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0043be29: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043be3b;
        }
L_0043be2d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edi);
        goto L_0043be3e;
L_0043be3b: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edi);
L_0043be3e: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043be47;
        }
L_0043be42: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x1cu));
          cpu->last_call_va = 0x0043be44u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043be47u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043be47u, 0)) cpu_run_trampoline(cpu, 0x0043be47u); }
L_0043be47: ;
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0043ce10(CPU* cpu, uint32_t entry_eip) {
L_0043ce10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f699cu)));
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_0043df90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043df90u: goto L_0043df90;
        case 0x0043dfa1u: goto L_0043dfa1;
        case 0x0043dfa8u: goto L_0043dfa8;
        case 0x0043dfafu: goto L_0043dfaf;
        case 0x0043dfb5u: goto L_0043dfb5;
        case 0x0043dfbcu: goto L_0043dfbc;
        case 0x0043dfc5u: goto L_0043dfc5;
        case 0x0043dfcbu: goto L_0043dfcb;
        case 0x0043dfd2u: goto L_0043dfd2;
        case 0x0043dfd4u: goto L_0043dfd4;
        case 0x0043dfe6u: goto L_0043dfe6;
        case 0x0043dfeau: goto L_0043dfea;
        case 0x0043dfeeu: goto L_0043dfee;
        case 0x0043dff5u: goto L_0043dff5;
        case 0x0043dffeu: goto L_0043dffe;
        case 0x0043e002u: goto L_0043e002;
        case 0x0043e009u: goto L_0043e009;
        case 0x0043e026u: goto L_0043e026;
        default: cpu->eip = entry_eip; return;
    }
L_0043df90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043dfd2;
        }
L_0043dfa1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043dfbc;
        }
L_0043dfa8: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043dfaau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043dfafu;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x0043dfafu, 0)) cpu_run_trampoline(cpu, 0x0043dfafu);
L_0043dfaf: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043dfd4;
        }
L_0043dfb5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0043dfbc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043dfc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043dfc5u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0043dfc5u, 0)) cpu_run_trampoline(cpu, 0x0043dfc5u);
L_0043dfc5: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043dfd4;
        }
L_0043dfcb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0043dfd2: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0043dfd4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043dfe1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043dfe6u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0043dfe6u, 0)) cpu_run_trampoline(cpu, 0x0043dfe6u);
L_0043dfe6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043dffe;
        }
L_0043dfea: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043dff5;
        }
L_0043dfee: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043dff0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043dff5u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0043dff5u, 0)) cpu_run_trampoline(cpu, 0x0043dff5u);
L_0043dff5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0043dffe: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043e026;
        }
L_0043e002: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043e026;
        }
L_0043e009: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)))));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)))));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
L_0043e026: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0043f600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f600u: goto L_0043f600;
        case 0x0043f60cu: goto L_0043f60c;
        case 0x0043f625u: goto L_0043f625;
        case 0x0043f62bu: goto L_0043f62b;
        case 0x0043f631u: goto L_0043f631;
        case 0x0043f66du: goto L_0043f66d;
        default: cpu->eip = entry_eip; return;
    }
L_0043f600: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b78u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043f66d;
        }
L_0043f60c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b70u)));
        MEM32(cpu, (0x4f6b1cu)) = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4f6b78u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0043f631;
        }
L_0043f625: ;
        { uint32_t _t = MEM32(cpu, (0x4ab230u));
          cpu->last_call_va = 0x0043f625u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f62bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f62bu, 0)) cpu_run_trampoline(cpu, 0x0043f62bu); }
L_0043f62b: ;
        MEM32(cpu, (0x4f6b70u)) = (uint32_t)(cpu->esi);
L_0043f631: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b48u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b4cu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4f6b4cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b50u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6b48u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b60u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b64u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b54u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b40u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b6cu)) = (uint32_t)(cpu->esi);
L_0043f66d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441310(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441310u: goto L_00441310;
        case 0x0044133au: goto L_0044133a;
        case 0x00441361u: goto L_00441361;
        case 0x00441375u: goto L_00441375;
        case 0x00441383u: goto L_00441383;
        case 0x00441391u: goto L_00441391;
        case 0x0044139au: goto L_0044139a;
        case 0x004413a5u: goto L_004413a5;
        case 0x004413adu: goto L_004413ad;
        case 0x004413bbu: goto L_004413bb;
        case 0x004413c7u: goto L_004413c7;
        case 0x004413d3u: goto L_004413d3;
        case 0x004413dfu: goto L_004413df;
        case 0x004413e6u: goto L_004413e6;
        case 0x004413eeu: goto L_004413ee;
        case 0x004413f2u: goto L_004413f2;
        case 0x004413f8u: goto L_004413f8;
        case 0x004413fcu: goto L_004413fc;
        case 0x00441408u: goto L_00441408;
        case 0x0044140fu: goto L_0044140f;
        case 0x00441419u: goto L_00441419;
        case 0x0044141eu: goto L_0044141e;
        case 0x00441428u: goto L_00441428;
        case 0x0044142du: goto L_0044142d;
        case 0x0044142fu: goto L_0044142f;
        case 0x00441433u: goto L_00441433;
        case 0x0044143fu: goto L_0044143f;
        case 0x0044144eu: goto L_0044144e;
        case 0x00441457u: goto L_00441457;
        case 0x00441465u: goto L_00441465;
        case 0x0044146eu: goto L_0044146e;
        case 0x0044147du: goto L_0044147d;
        case 0x00441486u: goto L_00441486;
        case 0x00441492u: goto L_00441492;
        case 0x004414a1u: goto L_004414a1;
        case 0x004414adu: goto L_004414ad;
        case 0x004414bdu: goto L_004414bd;
        case 0x004414c0u: goto L_004414c0;
        case 0x004414ccu: goto L_004414cc;
        case 0x004414d8u: goto L_004414d8;
        case 0x004414f8u: goto L_004414f8;
        case 0x00441506u: goto L_00441506;
        case 0x0044150du: goto L_0044150d;
        case 0x00441516u: goto L_00441516;
        case 0x0044151du: goto L_0044151d;
        case 0x00441527u: goto L_00441527;
        case 0x00441535u: goto L_00441535;
        case 0x00441545u: goto L_00441545;
        case 0x00441548u: goto L_00441548;
        case 0x00441551u: goto L_00441551;
        default: cpu->eip = entry_eip; return;
    }
L_00441310: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _a = (cpu->ebx + 0x90u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfd1du)); MEM16(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(0x500u);
        MEM32(cpu, (cpu->ebx + 0x64u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x40u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x60u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00441335u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044133au;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x0044133au, 0)) cpu_run_trampoline(cpu, 0x0044133au);
L_0044133a: ;
        MEM32(cpu, (cpu->ebx + 0x44u)) = (uint32_t)(0xffffffffu);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->ecx = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4f7018u);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        op_rep_stosd(cpu);
        if (CC_E(cpu)) {
            goto L_00441506;
        }
L_00441361: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x226u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        if (CC_NE(cpu)) {
            goto L_004414f8;
        }
L_00441375: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004414f8;
        }
L_00441383: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004414f8;
        }
L_00441391: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_E(cpu)) {
            goto L_004414f8;
        }
L_0044139a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x004413a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004413a5u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004413a5u, 0)) cpu_run_trampoline(cpu, 0x004413a5u);
L_004413a5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004414d8;
        }
L_004413ad: ;
        cpu->edi = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004413b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004413bbu;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x004413bbu, 0)) cpu_run_trampoline(cpu, 0x004413bbu);
L_004413bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x98u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004413d3;
        }
L_004413c7: ;
        cpu->edx = (uint32_t)(0x40u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004413ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004413d3u;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x004413d3u, 0)) cpu_run_trampoline(cpu, 0x004413d3u);
L_004413d3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_004413f2;
        }
L_004413df: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004413ee;
        }
L_004413e6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x34u)));
        goto L_004413f8;
L_004413ee: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_004413f8;
L_004413f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
L_004413f8: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00441408;
        }
L_004413fc: ;
        cpu->edx = (uint32_t)(0x80u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00441403u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441408u;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x00441408u, 0)) cpu_run_trampoline(cpu, 0x00441408u);
L_00441408: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044141e;
        }
L_0044140f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044142d;
        }
L_00441419: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0044142f;
L_0044141e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044142d;
        }
L_00441428: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0044142f;
L_0044142d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0044142f: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0044143f;
        }
L_00441433: ;
        cpu->edx = (uint32_t)(0x800u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044143au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044143fu;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x0044143fu, 0)) cpu_run_trampoline(cpu, 0x0044143fu);
L_0044143f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(0x20000u));
        if (CC_NE(cpu)) {
            goto L_00441457;
        }
L_0044144e: ;
        { uint32_t _a = (cpu->ebx + 0x90u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfeffu)); MEM16(cpu, _a) = _v; }
L_00441457: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0044146e;
        }
L_00441465: ;
        { uint32_t _a = (cpu->ebx + 0x90u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfbffu)); MEM16(cpu, _a) = _v; }
L_0044146e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_GE(cpu)) {
            goto L_00441492;
        }
L_0044147d: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x98u)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00441492;
        }
L_00441486: ;
        cpu->edx = (uint32_t)(0x20u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044148du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441492u;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x00441492u, 0)) cpu_run_trampoline(cpu, 0x00441492u);
L_00441492: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(0x2000000u));
        if (CC_E(cpu)) {
            goto L_004414ad;
        }
L_004414a1: ;
        cpu->edx = (uint32_t)(0x200u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004414a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004414adu;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x004414adu, 0)) cpu_run_trampoline(cpu, 0x004414adu);
L_004414ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xacu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004414c0;
        }
L_004414bd: ;
        MEM32(cpu, (cpu->ebx + 0x64u)) = (uint32_t)(cpu->eax);
L_004414c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xe4u)), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_004414d8;
        }
L_004414cc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3fu)));
        MEM32(cpu, (cpu->ebx + 0x44u)) = (uint32_t)(cpu->edx);
L_004414d8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x40u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebx + 0x40u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        MEM32(cpu, (cpu->ebx + 0x38u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xa0u)));
        { uint32_t _a = ((cpu->eax * 4u) + 0x4f7018u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_004414f8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00441361;
        }
L_00441506: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00441516;
        }
L_0044150d: ;
        { uint32_t _a = (cpu->ebx + 0x90u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfeffu)); MEM16(cpu, _a) = _v; }
L_00441516: ;
        cpu->esi = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0044151d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4f701cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00441548;
        }
L_00441527: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x4f7018u))));
        if (CC_GE(cpu)) {
            goto L_00441545;
        }
L_00441535: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4b8fccu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4b8fc8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00441548;
        }
L_00441545: ;
        MEM32(cpu, (cpu->ebx + 0x60u)) = (uint32_t)(cpu->esi);
L_00441548: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x24u));
        if (CC_L(cpu)) {
            goto L_0044151d;
        }
L_00441551: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445240u: goto L_00445240;
        case 0x00445247u: goto L_00445247;
        case 0x00445258u: goto L_00445258;
        case 0x0044525cu: goto L_0044525c;
        case 0x0044526eu: goto L_0044526e;
        case 0x00445272u: goto L_00445272;
        case 0x00445278u: goto L_00445278;
        case 0x0044527eu: goto L_0044527e;
        case 0x00445297u: goto L_00445297;
        case 0x004452b0u: goto L_004452b0;
        case 0x004452b4u: goto L_004452b4;
        case 0x004452cdu: goto L_004452cd;
        case 0x004452e6u: goto L_004452e6;
        case 0x004452eau: goto L_004452ea;
        case 0x004452f0u: goto L_004452f0;
        case 0x00445309u: goto L_00445309;
        case 0x0044531bu: goto L_0044531b;
        case 0x0044531fu: goto L_0044531f;
        case 0x00445338u: goto L_00445338;
        default: cpu->eip = entry_eip; return;
    }
L_00445240: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00445258;
        }
L_00445247: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        SET_AL(cpu, (uint8_t)((CC_G(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x80u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00445258: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0044526e;
        }
L_0044525c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x80u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x40u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044526e: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004452e6;
        }
L_00445272: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004452b0;
        }
L_00445278: ;
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00445297;
        }
L_0044527e: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4b8ff0u))));
        cpu->eax = (uint32_t)(0xffu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00445297: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4b8ff0u))));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xc0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004452b0: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_004452cd;
        }
L_004452b4: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4b8ff0u))));
        cpu->eax = (uint32_t)(0xc0u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004452cd: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4b8ff0u))));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x80u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004452e6: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0044531b;
        }
L_004452ea: ;
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00445309;
        }
L_004452f0: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4b8ff0u))));
        cpu->eax = (uint32_t)(0x40u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00445309: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        SET_AX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax + 0x4b8ff0u)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044531b: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00445338;
        }
L_0044531f: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4b8ff0u))));
        cpu->eax = (uint32_t)(0x80u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00445338: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4b8ff0u))));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x40u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446460(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446460u: goto L_00446460;
        case 0x00446476u: goto L_00446476;
        default: cpu->eip = entry_eip; return;
    }
L_00446460: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xd8u)));
        cpu->last_call_va = 0x00446471u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446476u;
        fn_0044b8a0(cpu, 0x0044b8a0u);
        if (__builtin_expect(cpu->eip != 0x00446476u, 0)) cpu_run_trampoline(cpu, 0x00446476u);
L_00446476: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004485b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004485b0u: goto L_004485b0;
        case 0x004485cau: goto L_004485ca;
        case 0x004485d4u: goto L_004485d4;
        case 0x004485f6u: goto L_004485f6;
        case 0x00448609u: goto L_00448609;
        case 0x00448610u: goto L_00448610;
        case 0x0044861bu: goto L_0044861b;
        case 0x00448622u: goto L_00448622;
        case 0x00448629u: goto L_00448629;
        case 0x00448637u: goto L_00448637;
        case 0x0044863fu: goto L_0044863f;
        case 0x00448644u: goto L_00448644;
        default: cpu->eip = entry_eip; return;
    }
L_004485b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f7930u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x004485c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004485cau;
        fn_0040a210(cpu, 0x0040a210u);
        if (__builtin_expect(cpu->eip != 0x004485cau, 0)) cpu_run_trampoline(cpu, 0x004485cau);
L_004485ca: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f7930u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004485f6;
        }
L_004485d4: ;
        cpu->ecx = (uint32_t)(0x4b0u);
        cpu->esi = (uint32_t)(0x4f7935u);
        cpu->edi = (uint32_t)(0x4f1280u);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7934u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004485f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004485f6u;
        fn_004256f0(cpu, 0x004256f0u);
        if (__builtin_expect(cpu->eip != 0x004485f6u, 0)) cpu_run_trampoline(cpu, 0x004485f6u);
L_004485f6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4f7934u)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x4f7934u));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00448610;
        }
L_00448609: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044860bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448610u;
        fn_00448510(cpu, 0x00448510u);
        if (__builtin_expect(cpu->eip != 0x00448610u, 0)) cpu_run_trampoline(cpu, 0x00448610u);
L_00448610: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00448622;
        }
L_0044861b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044861du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448622u;
        fn_00448460(cpu, 0x00448460u);
        if (__builtin_expect(cpu->eip != 0x00448622u, 0)) cpu_run_trampoline(cpu, 0x00448622u);
L_00448622: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(0x1u);
L_00448629: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00448632u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448637u;
        fn_00446b10(cpu, 0x00446b10u);
        if (__builtin_expect(cpu->eip != 0x00448637u, 0)) cpu_run_trampoline(cpu, 0x00448637u);
L_00448637: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_00448629;
        }
L_0044863f: ;
        cpu->last_call_va = 0x0044863fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448644u;
        fn_00425d40(cpu, 0x00425d40u);
        if (__builtin_expect(cpu->eip != 0x00448644u, 0)) cpu_run_trampoline(cpu, 0x00448644u);
L_00448644: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449b70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449b70u: goto L_00449b70;
        case 0x00449b82u: goto L_00449b82;
        case 0x00449b91u: goto L_00449b91;
        case 0x00449b9cu: goto L_00449b9c;
        case 0x00449ba6u: goto L_00449ba6;
        case 0x00449bbau: goto L_00449bba;
        case 0x00449bc2u: goto L_00449bc2;
        case 0x00449bc8u: goto L_00449bc8;
        default: cpu->eip = entry_eip; return;
    }
L_00449b70: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449b9c;
        }
L_00449b82: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00449b9c;
        }
L_00449b91: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00449b9c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x00449ba1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449ba6u;
        fn_00449bd0(cpu, 0x00449bd0u);
        if (__builtin_expect(cpu->eip != 0x00449ba6u, 0)) cpu_run_trampoline(cpu, 0x00449ba6u);
L_00449ba6: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449bc8;
        }
L_00449bba: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00449bc8;
        }
L_00449bc2: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00449bc8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b420(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b420u: goto L_0044b420;
        case 0x0044b444u: goto L_0044b444;
        case 0x0044b453u: goto L_0044b453;
        default: cpu->eip = entry_eip; return;
    }
L_0044b420: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9c88u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b43fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b444u;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044b444u, 0)) cpu_run_trampoline(cpu, 0x0044b444u);
L_0044b444: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044b44eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b453u;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044b453u, 0)) cpu_run_trampoline(cpu, 0x0044b453u);
L_0044b453: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044bcd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bcd0u: goto L_0044bcd0;
        case 0x0044bcfbu: goto L_0044bcfb;
        case 0x0044bd09u: goto L_0044bd09;
        default: cpu->eip = entry_eip; return;
    }
L_0044bcd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9d68u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044bcf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bcfbu;
        fn_0044bd20(cpu, 0x0044bd20u);
        if (__builtin_expect(cpu->eip != 0x0044bcfbu, 0)) cpu_run_trampoline(cpu, 0x0044bcfbu);
L_0044bcfb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044bd04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bd09u;
        fn_0044fa00(cpu, 0x0044fa00u);
        if (__builtin_expect(cpu->eip != 0x0044bd09u, 0)) cpu_run_trampoline(cpu, 0x0044bd09u);
L_0044bd09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044ca80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ca80u: goto L_0044ca80;
        case 0x0044ca95u: goto L_0044ca95;
        case 0x0044caa2u: goto L_0044caa2;
        case 0x0044cab1u: goto L_0044cab1;
        case 0x0044cabau: goto L_0044caba;
        case 0x0044cac0u: goto L_0044cac0;
        case 0x0044cacau: goto L_0044caca;
        case 0x0044cacdu: goto L_0044cacd;
        case 0x0044cad3u: goto L_0044cad3;
        case 0x0044cadbu: goto L_0044cadb;
        case 0x0044cae4u: goto L_0044cae4;
        case 0x0044caedu: goto L_0044caed;
        case 0x0044caf3u: goto L_0044caf3;
        case 0x0044caf8u: goto L_0044caf8;
        case 0x0044cb01u: goto L_0044cb01;
        case 0x0044cb07u: goto L_0044cb07;
        case 0x0044cb0au: goto L_0044cb0a;
        case 0x0044cb11u: goto L_0044cb11;
        case 0x0044cb18u: goto L_0044cb18;
        case 0x0044cb22u: goto L_0044cb22;
        case 0x0044cb25u: goto L_0044cb25;
        case 0x0044cb2bu: goto L_0044cb2b;
        default: cpu->eip = entry_eip; return;
    }
L_0044ca80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab1b0u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x238u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044cac0;
        }
L_0044ca95: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x90u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab08cu));
          cpu->last_call_va = 0x0044ca9cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044caa2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044caa2u, 0)) cpu_run_trampoline(cpu, 0x0044caa2u); }
L_0044caa2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x238u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab090u));
          cpu->last_call_va = 0x0044caabu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cab1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cab1u, 0)) cpu_run_trampoline(cpu, 0x0044cab1u); }
L_0044cab1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x238u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0044cab8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cabau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cabau, 0)) cpu_run_trampoline(cpu, 0x0044cabau); }
L_0044caba: ;
        MEM32(cpu, (cpu->esi + 0x238u)) = (uint32_t)(cpu->ebx);
L_0044cac0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x90u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044cad3;
        }
L_0044caca: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0044cacbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cacdu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cacdu, 0)) cpu_run_trampoline(cpu, 0x0044cacdu); }
L_0044cacd: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->ebx);
L_0044cad3: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x240u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044caf3;
        }
L_0044cadb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cadfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cae4u;
        fn_0044d820(cpu, 0x0044d820u);
        if (__builtin_expect(cpu->eip != 0x0044cae4u, 0)) cpu_run_trampoline(cpu, 0x0044cae4u);
L_0044cae4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x240u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0044caebu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044caedu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044caedu, 0)) cpu_run_trampoline(cpu, 0x0044caedu); }
L_0044caed: ;
        MEM32(cpu, (cpu->esi + 0x240u)) = (uint32_t)(cpu->ebx);
L_0044caf3: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x38u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044cb0a;
        }
L_0044caf8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cafcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cb01u;
        fn_0044ec20(cpu, 0x0044ec20u);
        if (__builtin_expect(cpu->eip != 0x0044cb01u, 0)) cpu_run_trampoline(cpu, 0x0044cb01u);
L_0044cb01: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0044cb05u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cb07u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cb07u, 0)) cpu_run_trampoline(cpu, 0x0044cb07u); }
L_0044cb07: ;
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->ebx);
L_0044cb0a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cb0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cb11u;
        fn_0044a840(cpu, 0x0044a840u);
        if (__builtin_expect(cpu->eip != 0x0044cb11u, 0)) cpu_run_trampoline(cpu, 0x0044cb11u);
L_0044cb11: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cb13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cb18u;
        fn_0044a870(cpu, 0x0044a870u);
        if (__builtin_expect(cpu->eip != 0x0044cb18u, 0)) cpu_run_trampoline(cpu, 0x0044cb18u);
L_0044cb18: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044cb2b;
        }
L_0044cb22: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0044cb23u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cb25u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cb25u, 0)) cpu_run_trampoline(cpu, 0x0044cb25u); }
L_0044cb25: ;
        MEM32(cpu, (cpu->esi + 0x8cu)) = (uint32_t)(cpu->ebx);
L_0044cb2b: ;
        MEM8(cpu, (cpu->esi + 0x74u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x75u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x76u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x88u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x77u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x78u)) = (uint8_t)(BL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044d9a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d9a0u: goto L_0044d9a0;
        case 0x0044d9bbu: goto L_0044d9bb;
        case 0x0044d9bfu: goto L_0044d9bf;
        case 0x0044d9c7u: goto L_0044d9c7;
        case 0x0044d9cbu: goto L_0044d9cb;
        case 0x0044d9e1u: goto L_0044d9e1;
        case 0x0044d9e5u: goto L_0044d9e5;
        case 0x0044d9e8u: goto L_0044d9e8;
        case 0x0044d9f0u: goto L_0044d9f0;
        case 0x0044d9f4u: goto L_0044d9f4;
        default: cpu->eip = entry_eip; return;
    }
L_0044d9a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0xd8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d9b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d9bbu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044d9bbu, 0)) cpu_run_trampoline(cpu, 0x0044d9bbu);
L_0044d9bb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044d9f4;
        }
L_0044d9bf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d9c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d9c7u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044d9c7u, 0)) cpu_run_trampoline(cpu, 0x0044d9c7u);
L_0044d9c7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044d9e8;
        }
L_0044d9cb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d9dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d9e1u;
        fn_0044eea0(cpu, 0x0044eea0u);
        if (__builtin_expect(cpu->eip != 0x0044d9e1u, 0)) cpu_run_trampoline(cpu, 0x0044d9e1u);
L_0044d9e1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0044d9e8;
        }
L_0044d9e5: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0044d9e8: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->last_call_va = 0x0044d9ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d9f0u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044d9f0u, 0)) cpu_run_trampoline(cpu, 0x0044d9f0u);
L_0044d9f0: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044d9bf;
        }
L_0044d9f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0044e300(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e300u: goto L_0044e300;
        case 0x0044e30bu: goto L_0044e30b;
        case 0x0044e312u: goto L_0044e312;
        case 0x0044e31du: goto L_0044e31d;
        default: cpu->eip = entry_eip; return;
    }
L_0044e300: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0044e306u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e30bu;
        fn_0044d820(cpu, 0x0044d820u);
        if (__builtin_expect(cpu->eip != 0x0044e30bu, 0)) cpu_run_trampoline(cpu, 0x0044e30bu);
L_0044e30b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e30du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e312u;
        fn_0044e370(cpu, 0x0044e370u);
        if (__builtin_expect(cpu->eip != 0x0044e312u, 0)) cpu_run_trampoline(cpu, 0x0044e312u);
L_0044e312: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x0044e318u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e31du;
        fn_0044d820(cpu, 0x0044d820u);
        if (__builtin_expect(cpu->eip != 0x0044e31du, 0)) cpu_run_trampoline(cpu, 0x0044e31du);
L_0044e31d: ;
        SET_AL(cpu, (uint8_t)(BL(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044f3a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f3a0u: goto L_0044f3a0;
        case 0x0044f3afu: goto L_0044f3af;
        case 0x0044f3bau: goto L_0044f3ba;
        default: cpu->eip = entry_eip; return;
    }
L_0044f3a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        { uint32_t _a = (cpu->esi + 0xcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0xfffffffcu)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x0044f3aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f3afu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044f3afu, 0)) cpu_run_trampoline(cpu, 0x0044f3afu);
L_0044f3af: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044f3b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f3bau;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044f3bau, 0)) cpu_run_trampoline(cpu, 0x0044f3bau);
L_0044f3ba: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044fde0(CPU* cpu, uint32_t entry_eip) {
L_0044fde0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM16(cpu, (cpu->ecx + (cpu->eax * 2u))) = (uint16_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004507f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004507f0u: goto L_004507f0;
        case 0x004507f9u: goto L_004507f9;
        case 0x00450802u: goto L_00450802;
        case 0x00450811u: goto L_00450811;
        case 0x00450818u: goto L_00450818;
        case 0x00450822u: goto L_00450822;
        default: cpu->eip = entry_eip; return;
    }
L_004507f0: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0c98u)), (uint32_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_00450822;
        }
L_004507f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424c4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00450818;
        }
L_00450802: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5420b8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab030u));
          cpu->last_call_va = 0x0045080bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450811u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00450811u, 0)) cpu_run_trampoline(cpu, 0x00450811u); }
L_00450811: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab034u));
          cpu->last_call_va = 0x00450812u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450818u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00450818u, 0)) cpu_run_trampoline(cpu, 0x00450818u); }
L_00450818: ;
        MEM32(cpu, (0x5424c0u)) = (uint32_t)(0x0u);
L_00450822: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452c00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452c00u: goto L_00452c00;
        case 0x00452c10u: goto L_00452c10;
        case 0x00452c1cu: goto L_00452c1c;
        case 0x00452c23u: goto L_00452c23;
        default: cpu->eip = entry_eip; return;
    }
L_00452c00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00452c23;
        }
L_00452c10: ;
        cpu->edx = (uint32_t)(0x452c30u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452c17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452c1cu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00452c1cu, 0)) cpu_run_trampoline(cpu, 0x00452c1cu);
L_00452c1c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452c1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452c23u;
        fn_00452e20(cpu, 0x00452e20u);
        if (__builtin_expect(cpu->eip != 0x00452c23u, 0)) cpu_run_trampoline(cpu, 0x00452c23u);
L_00452c23: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00455150(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00455150u: goto L_00455150;
        case 0x00455192u: goto L_00455192;
        case 0x004551c1u: goto L_004551c1;
        case 0x004551e1u: goto L_004551e1;
        case 0x004551f0u: goto L_004551f0;
        case 0x004551feu: goto L_004551fe;
        case 0x00455202u: goto L_00455202;
        case 0x00455204u: goto L_00455204;
        case 0x0045520du: goto L_0045520d;
        case 0x00455223u: goto L_00455223;
        case 0x00455227u: goto L_00455227;
        case 0x00455229u: goto L_00455229;
        case 0x0045522eu: goto L_0045522e;
        case 0x00455241u: goto L_00455241;
        case 0x00455249u: goto L_00455249;
        case 0x00455256u: goto L_00455256;
        case 0x00455267u: goto L_00455267;
        case 0x0045526eu: goto L_0045526e;
        case 0x00455276u: goto L_00455276;
        case 0x00455283u: goto L_00455283;
        case 0x00455294u: goto L_00455294;
        case 0x0045529bu: goto L_0045529b;
        case 0x004552aeu: goto L_004552ae;
        case 0x004552b2u: goto L_004552b2;
        case 0x004552b4u: goto L_004552b4;
        case 0x004552b9u: goto L_004552b9;
        case 0x004552ccu: goto L_004552cc;
        case 0x004552d4u: goto L_004552d4;
        case 0x004552e1u: goto L_004552e1;
        case 0x004552f2u: goto L_004552f2;
        case 0x004552f9u: goto L_004552f9;
        case 0x00455301u: goto L_00455301;
        case 0x0045530eu: goto L_0045530e;
        case 0x0045531fu: goto L_0045531f;
        case 0x00455326u: goto L_00455326;
        case 0x00455332u: goto L_00455332;
        case 0x0045533fu: goto L_0045533f;
        case 0x00455357u: goto L_00455357;
        case 0x00455363u: goto L_00455363;
        case 0x00455370u: goto L_00455370;
        case 0x00455381u: goto L_00455381;
        case 0x00455388u: goto L_00455388;
        case 0x00455394u: goto L_00455394;
        case 0x004553a1u: goto L_004553a1;
        case 0x004553b2u: goto L_004553b2;
        default: cpu->eip = entry_eip; return;
    }
L_00455150: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x10u)));
        cpu->last_call_va = 0x0045518du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455192u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00455192u, 0)) cpu_run_trampoline(cpu, 0x00455192u);
L_00455192: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x20au));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        SET_DH(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xe0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004551bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004551c1u;
        fn_0047e080(cpu, 0x0047e080u);
        if (__builtin_expect(cpu->eip != 0x004551c1u, 0)) cpu_run_trampoline(cpu, 0x004551c1u);
L_004551c1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00455388;
        }
L_004551e1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00455388;
        }
L_004551f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00455202;
        }
L_004551fe: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        goto L_00455204;
L_00455202: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_00455204: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x8u));
        if (CC_LE(cpu)) {
            goto L_00455357;
        }
L_0045520d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00455227;
        }
L_00455223: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        goto L_00455229;
L_00455227: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_00455229: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_G(cpu)) {
            goto L_0045529b;
        }
L_0045522e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x9cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        if (CC_NE(cpu)) {
            goto L_0045526e;
        }
L_00455241: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00455256;
        }
L_00455249: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00455256: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x20u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00455262u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455267u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00455267u, 0)) cpu_run_trampoline(cpu, 0x00455267u);
L_00455267: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045526e: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00455283;
        }
L_00455276: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00455283: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045528fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455294u;
        fn_0047c7b0(cpu, 0x0047c7b0u);
        if (__builtin_expect(cpu->eip != 0x00455294u, 0)) cpu_run_trampoline(cpu, 0x00455294u);
L_00455294: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045529b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_004552b2;
        }
L_004552ae: ;
        cpu->edx = (uint32_t)(cpu->edi);
        goto L_004552b4;
L_004552b2: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_004552b4: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_G(cpu)) {
            goto L_00455326;
        }
L_004552b9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x9cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        if (CC_NE(cpu)) {
            goto L_004552f9;
        }
L_004552cc: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004552e1;
        }
L_004552d4: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004552e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004552edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004552f2u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004552f2u, 0)) cpu_run_trampoline(cpu, 0x004552f2u);
L_004552f2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004552f9: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0045530e;
        }
L_00455301: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045530e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045531au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045531fu;
        fn_0047c7b0(cpu, 0x0047c7b0u);
        if (__builtin_expect(cpu->eip != 0x0045531fu, 0)) cpu_run_trampoline(cpu, 0x0045531fu);
L_0045531f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00455326: ;
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0045533f;
        }
L_00455332: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045533f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->eip = 0x00455345u; fn_00455345(cpu, 0x00455345u); return;
L_00455357: ;
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00455370;
        }
L_00455363: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00455370: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045537cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455381u;
        fn_0047c7b0(cpu, 0x0047c7b0u);
        if (__builtin_expect(cpu->eip != 0x00455381u, 0)) cpu_run_trampoline(cpu, 0x00455381u);
L_00455381: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00455388: ;
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004553a1;
        }
L_00455394: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004553a1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004553adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004553b2u;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x004553b2u, 0)) cpu_run_trampoline(cpu, 0x004553b2u);
L_004553b2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004571d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004571d0u: goto L_004571d0;
        case 0x004571e6u: goto L_004571e6;
        case 0x004571f2u: goto L_004571f2;
        case 0x004571fau: goto L_004571fa;
        case 0x00457201u: goto L_00457201;
        case 0x00457204u: goto L_00457204;
        case 0x00457219u: goto L_00457219;
        case 0x00457224u: goto L_00457224;
        case 0x00457245u: goto L_00457245;
        case 0x0045724cu: goto L_0045724c;
        case 0x00457258u: goto L_00457258;
        case 0x00457260u: goto L_00457260;
        case 0x0045726bu: goto L_0045726b;
        case 0x00457274u: goto L_00457274;
        case 0x0045727fu: goto L_0045727f;
        case 0x0045728bu: goto L_0045728b;
        case 0x004572b5u: goto L_004572b5;
        case 0x004572bdu: goto L_004572bd;
        case 0x004572ccu: goto L_004572cc;
        case 0x004572d8u: goto L_004572d8;
        case 0x004572e9u: goto L_004572e9;
        case 0x00457312u: goto L_00457312;
        case 0x0045732eu: goto L_0045732e;
        case 0x00457337u: goto L_00457337;
        case 0x0045733bu: goto L_0045733b;
        case 0x00457344u: goto L_00457344;
        case 0x0045735du: goto L_0045735d;
        case 0x00457379u: goto L_00457379;
        default: cpu->eip = entry_eip; return;
    }
L_004571d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00457219;
        }
L_004571e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->esi = (uint32_t)((cpu->edx + cpu->ecx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00457201;
        }
L_004571f2: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00457379;
        }
L_004571fa: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        goto L_00457204;
L_00457201: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
L_00457204: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_00457245;
L_00457219: ;
        cpu->eax = (uint32_t)((cpu->edx + cpu->ecx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00457379;
        }
L_00457224: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edi = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00457245: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00457274;
        }
L_0045724c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0045726b;
        }
L_00457258: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00457379;
        }
L_00457260: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        goto L_0045728b;
L_0045726b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        goto L_0045728b;
L_00457274: ;
        cpu->edi = (uint32_t)((cpu->esi + cpu->ecx));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00457379;
        }
L_0045727f: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0045728b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)))));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00457337;
        }
L_004572b5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00457379;
        }
L_004572bd: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
L_004572cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM8(cpu, (cpu->ebp + 0x24u)) = (uint8_t)(AL(cpu));
        if (CC_E(cpu)) {
            goto L_004572e9;
        }
L_004572d8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->edx * 2u)))));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x20u));
          cpu->last_call_va = 0x004572e6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004572e9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004572e9u, 0)) cpu_run_trampoline(cpu, 0x004572e9u); }
L_004572e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->last_call_va = 0x0045730du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00457312u;
        fn_004570a0(cpu, 0x004570a0u);
        if (__builtin_expect(cpu->eip != 0x00457312u, 0)) cpu_run_trampoline(cpu, 0x00457312u);
L_00457312: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004572cc;
        }
L_0045732e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
L_00457337: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00457379;
        }
L_0045733b: ;
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ecx);
L_00457344: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->last_call_va = 0x00457358u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045735du;
        fn_004570a0(cpu, 0x004570a0u);
        if (__builtin_expect(cpu->eip != 0x0045735du, 0)) cpu_run_trampoline(cpu, 0x0045735du);
L_0045735d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00457344;
        }
L_00457379: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
}

void fn_00458ba0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458ba0u: goto L_00458ba0;
        case 0x00458bb4u: goto L_00458bb4;
        case 0x00458bbbu: goto L_00458bbb;
        case 0x00458bddu: goto L_00458bdd;
        case 0x00458be4u: goto L_00458be4;
        case 0x00458c0eu: goto L_00458c0e;
        case 0x00458c12u: goto L_00458c12;
        case 0x00458c32u: goto L_00458c32;
        case 0x00458c36u: goto L_00458c36;
        case 0x00458c3du: goto L_00458c3d;
        case 0x00458c67u: goto L_00458c67;
        case 0x00458c6bu: goto L_00458c6b;
        case 0x00458c8eu: goto L_00458c8e;
        default: cpu->eip = entry_eip; return;
    }
L_00458ba0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00458c67;
        }
L_00458bb4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00458c36;
        }
L_00458bbb: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00458c0e;
        }
L_00458bdd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00458be4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00458be4;
        }
L_00458c0e: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00458c32;
        }
L_00458c12: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_00458c32: ;
        { uint32_t _a = (cpu->edx); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_00458c67;
L_00458c36: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00458c3d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00458c3d;
        }
L_00458c67: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00458c8e;
        }
L_00458c6b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_00458c8e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045c0c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045c0c0u: goto L_0045c0c0;
        case 0x0045c0d6u: goto L_0045c0d6;
        case 0x0045c0e3u: goto L_0045c0e3;
        case 0x0045c0ebu: goto L_0045c0eb;
        case 0x0045c0f7u: goto L_0045c0f7;
        case 0x0045c106u: goto L_0045c106;
        case 0x0045c111u: goto L_0045c111;
        case 0x0045c120u: goto L_0045c120;
        case 0x0045c131u: goto L_0045c131;
        case 0x0045c13eu: goto L_0045c13e;
        case 0x0045c149u: goto L_0045c149;
        case 0x0045c163u: goto L_0045c163;
        case 0x0045c184u: goto L_0045c184;
        case 0x0045c1a4u: goto L_0045c1a4;
        case 0x0045c1abu: goto L_0045c1ab;
        case 0x0045c29au: goto L_0045c29a;
        case 0x0045c2acu: goto L_0045c2ac;
        case 0x0045c2b6u: goto L_0045c2b6;
        case 0x0045c2d6u: goto L_0045c2d6;
        case 0x0045c2ddu: goto L_0045c2dd;
        case 0x0045c3c9u: goto L_0045c3c9;
        case 0x0045c3dbu: goto L_0045c3db;
        case 0x0045c3e5u: goto L_0045c3e5;
        case 0x0045c3f0u: goto L_0045c3f0;
        case 0x0045c3fdu: goto L_0045c3fd;
        case 0x0045c41fu: goto L_0045c41f;
        case 0x0045c42cu: goto L_0045c42c;
        case 0x0045c448u: goto L_0045c448;
        case 0x0045c44fu: goto L_0045c44f;
        case 0x0045c486u: goto L_0045c486;
        case 0x0045c489u: goto L_0045c489;
        case 0x0045c48du: goto L_0045c48d;
        case 0x0045c4a1u: goto L_0045c4a1;
        case 0x0045c4b4u: goto L_0045c4b4;
        case 0x0045c4bdu: goto L_0045c4bd;
        case 0x0045c4c6u: goto L_0045c4c6;
        case 0x0045c4ceu: goto L_0045c4ce;
        case 0x0045c4d0u: goto L_0045c4d0;
        case 0x0045c507u: goto L_0045c507;
        case 0x0045c50du: goto L_0045c50d;
        case 0x0045c514u: goto L_0045c514;
        case 0x0045c528u: goto L_0045c528;
        case 0x0045c537u: goto L_0045c537;
        default: cpu->eip = entry_eip; return;
    }
L_0045c0c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0045c106;
        }
L_0045c0d6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->esi = (uint32_t)((cpu->eax + 0x20u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0045c0f7;
        }
L_0045c0e3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0045c537;
        }
L_0045c0eb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        goto L_0045c120;
L_0045c0f7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edi = (uint32_t)(0x20u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        goto L_0045c120;
L_0045c106: ;
        cpu->edi = (uint32_t)((cpu->eax + 0x20u));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0045c537;
        }
L_0045c111: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0045c120: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045c3e5;
        }
L_0045c131: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x20u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0045c163;
        }
L_0045c13e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0045c537;
        }
L_0045c149: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_0045c3fd;
L_0045c163: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045c2b6;
        }
L_0045c184: ;
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + cpu->ebx + 0xffffffc0u));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        MEM32(cpu, (0x5428f8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x5424d8u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
L_0045c1a4: ;
        cpu->ebp = (uint32_t)(0x40u);
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->edi)));
L_0045c1ab: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(DX(cpu));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x2u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x6u))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x6u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x8u))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0xau)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x7u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xau))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0xeu)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x9u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x12u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xbu))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xeu))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x16u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x10u))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x1au)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfu))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x1eu)) = (uint16_t)(DX(cpu));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x20u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0045c1ab;
        }
L_0045c29a: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x5428f8u)))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x5424d8u))));
        if (CC_NE(cpu)) {
            goto L_0045c1a4;
        }
L_0045c2ac: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045c2b6: ;
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        cpu->eax = (uint32_t)((cpu->ebx + cpu->ebx + 0xffffffc0u));
        MEM32(cpu, (0x5424d0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x5424ecu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
L_0045c2d6: ;
        cpu->ebp = (uint32_t)(0x40u);
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->edi)));
L_0045c2dd: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x7u))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x6u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x9u))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x8u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xbu))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xau))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfu))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xeu))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x20u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0045c2dd;
        }
L_0045c3c9: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x5424ecu)))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x5424d0u))));
        if (CC_NE(cpu)) {
            goto L_0045c2d6;
        }
L_0045c3db: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045c3e5: ;
        cpu->esi = (uint32_t)((cpu->edx + 0x20u));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0045c537;
        }
L_0045c3f0: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_0045c3fd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x20u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0045c4bd;
        }
L_0045c41f: ;
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
L_0045c42c: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, ((cpu->ebx * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax + 0xfffffffeu)) = (uint16_t)(SI(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045c489;
        }
L_0045c448: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
L_0045c44f: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->eax + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0045c44f;
        }
L_0045c486: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0045c489: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045c4a1;
        }
L_0045c48d: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, ((cpu->ebx * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax + 0xfffffffeu)) = (uint16_t)(SI(cpu));
L_0045c4a1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045c42c;
        }
L_0045c4b4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045c4bd: ;
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
L_0045c4c6: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_0045c50d;
        }
L_0045c4ce: ;
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
L_0045c4d0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1u))));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->eax + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0045c4d0;
        }
L_0045c507: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045c50d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045c528;
        }
L_0045c514: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, ((cpu->ebx * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax + 0xfffffffeu)) = (uint16_t)(DI(cpu));
L_0045c528: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045c4c6;
        }
L_0045c537: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0045e5a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045e5a0u: goto L_0045e5a0;
        case 0x0045e5d9u: goto L_0045e5d9;
        case 0x0045e5dfu: goto L_0045e5df;
        case 0x0045e5e8u: goto L_0045e5e8;
        case 0x0045e607u: goto L_0045e607;
        case 0x0045e610u: goto L_0045e610;
        case 0x0045e617u: goto L_0045e617;
        case 0x0045e622u: goto L_0045e622;
        case 0x0045e665u: goto L_0045e665;
        case 0x0045e6b1u: goto L_0045e6b1;
        case 0x0045e6beu: goto L_0045e6be;
        case 0x0045e6cbu: goto L_0045e6cb;
        case 0x0045e6cfu: goto L_0045e6cf;
        case 0x0045e6d9u: goto L_0045e6d9;
        case 0x0045e6e1u: goto L_0045e6e1;
        case 0x0045e6e7u: goto L_0045e6e7;
        case 0x0045e6eau: goto L_0045e6ea;
        case 0x0045e6f1u: goto L_0045e6f1;
        case 0x0045e6f6u: goto L_0045e6f6;
        case 0x0045e700u: goto L_0045e700;
        case 0x0045e708u: goto L_0045e708;
        case 0x0045e70eu: goto L_0045e70e;
        case 0x0045e711u: goto L_0045e711;
        case 0x0045e718u: goto L_0045e718;
        case 0x0045e71du: goto L_0045e71d;
        case 0x0045e727u: goto L_0045e727;
        case 0x0045e732u: goto L_0045e732;
        case 0x0045e73bu: goto L_0045e73b;
        case 0x0045e74du: goto L_0045e74d;
        case 0x0045e752u: goto L_0045e752;
        case 0x0045e75fu: goto L_0045e75f;
        case 0x0045e76au: goto L_0045e76a;
        case 0x0045e773u: goto L_0045e773;
        case 0x0045e77au: goto L_0045e77a;
        case 0x0045e784u: goto L_0045e784;
        case 0x0045e78fu: goto L_0045e78f;
        case 0x0045e798u: goto L_0045e798;
        case 0x0045e7a1u: goto L_0045e7a1;
        case 0x0045e7a5u: goto L_0045e7a5;
        case 0x0045e7b6u: goto L_0045e7b6;
        case 0x0045e7bau: goto L_0045e7ba;
        case 0x0045e7c7u: goto L_0045e7c7;
        default: cpu->eip = entry_eip; return;
    }
L_0045e5a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (0x54cba0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        MEM32(cpu, (0x54cba4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0045e5d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e5d9u;
        fn_0045dc10(cpu, 0x0045dc10u);
        if (__builtin_expect(cpu->eip != 0x0045e5d9u, 0)) cpu_run_trampoline(cpu, 0x0045e5d9u);
L_0045e5d9: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045e5e8;
        }
L_0045e5df: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045e5e8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb90u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x0045e602u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e607u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0045e607u, 0)) cpu_run_trampoline(cpu, 0x0045e607u);
L_0045e607: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045e622;
        }
L_0045e610: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045e612u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e617u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0045e617u, 0)) cpu_run_trampoline(cpu, 0x0045e617u);
L_0045e617: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045e622: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x5u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x100u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        MEM8(cpu, (cpu->esi + 0xeu)) = (uint8_t)(DL(cpu));
        MEM32(cpu, (cpu->esi + 0x4cu)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->esi + 0x50u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->esi + 0xcu)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x10u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->esi + 0x48u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
L_0045e665: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4b2cd0u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fau))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045e665;
        }
L_0045e6b1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)((cpu->esi + 0x1cu));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0045e6b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e6beu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0045e6beu, 0)) cpu_run_trampoline(cpu, 0x0045e6beu);
L_0045e6be: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM8(cpu, (cpu->esi + 0x2cu)) = (uint8_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_0045e6cf;
        }
L_0045e6cb: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0045e6ea;
L_0045e6cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e6e1;
        }
L_0045e6d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0045e6e7;
L_0045e6e1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0045e6e7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0045e6ea: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045e6f6;
        }
L_0045e6f1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        goto L_0045e711;
L_0045e6f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e708;
        }
L_0045e700: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0045e70e;
L_0045e708: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0045e70e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0045e711: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045e71d;
        }
L_0045e718: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        goto L_0045e73b;
L_0045e71d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e732;
        }
L_0045e727: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        goto L_0045e73b;
L_0045e732: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
L_0045e73b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        MEM32(cpu, (cpu->edx + 0x3cu)) = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045e752;
        }
L_0045e74d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        goto L_0045e773;
L_0045e752: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e76a;
        }
L_0045e75f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0045e773;
L_0045e76a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0045e773: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045e798;
        }
L_0045e77a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045e78f;
        }
L_0045e784: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_0045e798;
L_0045e78f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0045e798: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045e79cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e7a1u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0045e7a1u, 0)) cpu_run_trampoline(cpu, 0x0045e7a1u);
L_0045e7a1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045e7c7;
        }
L_0045e7a5: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->last_call_va = 0x0045e7b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e7b6u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0045e7b6u, 0)) cpu_run_trampoline(cpu, 0x0045e7b6u);
L_0045e7b6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045e7c7;
        }
L_0045e7ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_0045e7c7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045f4b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f4b0u: goto L_0045f4b0;
        case 0x0045f4c1u: goto L_0045f4c1;
        case 0x0045f4cau: goto L_0045f4ca;
        case 0x0045f4cfu: goto L_0045f4cf;
        case 0x0045f4d6u: goto L_0045f4d6;
        default: cpu->eip = entry_eip; return;
    }
L_0045f4b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x4cu)), (uint16_t)(0x0u));
        cpu->esi = (uint32_t)((cpu->eax + 0x4cu));
        if (CC_E(cpu)) {
            goto L_0045f4cf;
        }
L_0045f4c1: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045f4c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f4cau;
        fn_0043ecb0(cpu, 0x0043ecb0u);
        if (__builtin_expect(cpu->eip != 0x0045f4cau, 0)) cpu_run_trampoline(cpu, 0x0045f4cau);
L_0045f4ca: ;
        MEM16(cpu, (cpu->esi)) = (uint16_t)(0x0u);
L_0045f4cf: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0045f4d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f4d6u;
        fn_00404190(cpu, 0x00404190u);
        if (__builtin_expect(cpu->eip != 0x0045f4d6u, 0)) cpu_run_trampoline(cpu, 0x0045f4d6u);
L_0045f4d6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460240u: goto L_00460240;
        case 0x00460245u: goto L_00460245;
        case 0x00460251u: goto L_00460251;
        case 0x00460257u: goto L_00460257;
        case 0x00460260u: goto L_00460260;
        case 0x00460262u: goto L_00460262;
        default: cpu->eip = entry_eip; return;
    }
L_00460240: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00460260;
        }
L_00460245: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cba8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54cba8u));
        if (CC_E(cpu)) {
            goto L_00460260;
        }
L_00460251: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x8u)), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00460262;
        }
L_00460257: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54cba8u));
        if (CC_NE(cpu)) {
            goto L_00460251;
        }
L_00460260: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00460262: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462e20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462e20u: goto L_00462e20;
        case 0x00462e41u: goto L_00462e41;
        case 0x00462e45u: goto L_00462e45;
        case 0x00462e60u: goto L_00462e60;
        case 0x00462e64u: goto L_00462e64;
        case 0x00462e68u: goto L_00462e68;
        case 0x00462e70u: goto L_00462e70;
        case 0x00462e84u: goto L_00462e84;
        case 0x00462e94u: goto L_00462e94;
        case 0x00462e9au: goto L_00462e9a;
        case 0x00462eabu: goto L_00462eab;
        case 0x00462ebfu: goto L_00462ebf;
        case 0x00462ec1u: goto L_00462ec1;
        default: cpu->eip = entry_eip; return;
    }
L_00462e20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00462ec1;
        }
L_00462e41: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00462e45: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x1cu))));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->edi));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x200u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00462e68;
        }
L_00462e60: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00462eab;
        }
L_00462e64: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00462eab;
        }
L_00462e68: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00462e6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462e70u;
        fn_00460060(cpu, 0x00460060u);
        if (__builtin_expect(cpu->eip != 0x00462e70u, 0)) cpu_run_trampoline(cpu, 0x00462e70u);
L_00462e70: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x6cu)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        op_test8(cpu, CL(cpu), (uint8_t)(0x40u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00462eab;
        }
L_00462e84: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xeu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->last_call_va = 0x00462e8fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462e94u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x00462e94u, 0)) cpu_run_trampoline(cpu, 0x00462e94u);
L_00462e94: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x1cu)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00462eab;
        }
L_00462e9a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xeu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->last_call_va = 0x00462ea6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462eabu;
        fn_00419840(cpu, 0x00419840u);
        if (__builtin_expect(cpu->eip != 0x00462eabu, 0)) cpu_run_trampoline(cpu, 0x00462eabu);
L_00462eab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00462e45;
        }
L_00462ebf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00462ec1: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463b60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463b60u: goto L_00463b60;
        case 0x00463b69u: goto L_00463b69;
        case 0x00463b73u: goto L_00463b73;
        case 0x00463b7cu: goto L_00463b7c;
        case 0x00463b83u: goto L_00463b83;
        default: cpu->eip = entry_eip; return;
    }
L_00463b60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec8cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463b83;
        }
L_00463b69: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec90u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00463b83;
        }
L_00463b73: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463b83;
        }
L_00463b7c: ;
        cpu->ecx = (uint32_t)(0x54ec80u);
        cpu_jmp_indirect(cpu, cpu->eax); return;
L_00463b83: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465350(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465350u: goto L_00465350;
        case 0x00465355u: goto L_00465355;
        case 0x0046535eu: goto L_0046535e;
        case 0x00465372u: goto L_00465372;
        case 0x0046537du: goto L_0046537d;
        case 0x00465390u: goto L_00465390;
        case 0x00465396u: goto L_00465396;
        case 0x004653a0u: goto L_004653a0;
        default: cpu->eip = entry_eip; return;
    }
L_00465350: ;
        cpu->last_call_va = 0x00465350u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465355u;
        fn_00464fe0(cpu, 0x00464fe0u);
        if (__builtin_expect(cpu->eip != 0x00465355u, 0)) cpu_run_trampoline(cpu, 0x00465355u);
L_00465355: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004653a0;
        }
L_0046535e: ;
        cpu->ecx = (uint32_t)(0x54ee08u);
        MEM32(cpu, (0x54ee48u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0046536du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465372u;
        fn_00465410(cpu, 0x00465410u);
        if (__builtin_expect(cpu->eip != 0x00465372u, 0)) cpu_run_trampoline(cpu, 0x00465372u);
L_00465372: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ee2cu)));
        cpu->last_call_va = 0x00465378u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046537du;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0046537du, 0)) cpu_run_trampoline(cpu, 0x0046537du);
L_0046537d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca4u)));
        MEM32(cpu, (0x54ee2cu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004653a0;
        }
L_00465390: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x00465393u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465396u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465396u, 0)) cpu_run_trampoline(cpu, 0x00465396u); }
L_00465396: ;
        MEM32(cpu, (0x54eca4u)) = (uint32_t)(0x0u);
L_004653a0: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00466290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466290u: goto L_00466290;
        case 0x00466298u: goto L_00466298;
        case 0x004662a5u: goto L_004662a5;
        case 0x004662b4u: goto L_004662b4;
        case 0x004662bbu: goto L_004662bb;
        case 0x004662c2u: goto L_004662c2;
        case 0x004662c9u: goto L_004662c9;
        case 0x004662d0u: goto L_004662d0;
        case 0x004662d7u: goto L_004662d7;
        case 0x004662deu: goto L_004662de;
        case 0x004662e5u: goto L_004662e5;
        case 0x004662ecu: goto L_004662ec;
        case 0x004662f3u: goto L_004662f3;
        case 0x004662fau: goto L_004662fa;
        case 0x00466303u: goto L_00466303;
        default: cpu->eip = entry_eip; return;
    }
L_00466290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00466293u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466298u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00466298u, 0)) cpu_run_trampoline(cpu, 0x00466298u);
L_00466298: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1eu));
        if (CC_A(cpu)) {
            goto L_004662fa;
        }
L_004662a5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x466348u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x46630cu))) {
            case 0x004662b4u: goto L_004662b4;
            case 0x004662bbu: goto L_004662bb;
            case 0x004662c2u: goto L_004662c2;
            case 0x004662c9u: goto L_004662c9;
            case 0x004662d0u: goto L_004662d0;
            case 0x004662d7u: goto L_004662d7;
            case 0x004662deu: goto L_004662de;
            case 0x004662e5u: goto L_004662e5;
            case 0x004662ecu: goto L_004662ec;
            case 0x004662f3u: goto L_004662f3;
            case 0x004662fau: goto L_004662fa;
            case 0x00466303u: goto L_00466303;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x46630cu))); return;
        }
L_004662b4: ;
        cpu->eax = (uint32_t)(0x4669b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004662bb: ;
        cpu->eax = (uint32_t)(0x4861f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004662c2: ;
        cpu->eax = (uint32_t)(0x485a50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004662c9: ;
        cpu->eax = (uint32_t)(0x4867f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004662d0: ;
        cpu->eax = (uint32_t)(0x4841b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004662d7: ;
        cpu->eax = (uint32_t)(0x466440u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004662de: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004662e5: ;
        cpu->eax = (uint32_t)(0x4847c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004662ec: ;
        cpu->eax = (uint32_t)(0x481a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004662f3: ;
        cpu->eax = (uint32_t)(0x485720u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004662fa: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
L_00466303: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00468cd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00468cd0u: goto L_00468cd0;
        case 0x00468ce8u: goto L_00468ce8;
        case 0x00468cf4u: goto L_00468cf4;
        case 0x00468cfeu: goto L_00468cfe;
        case 0x00468d0cu: goto L_00468d0c;
        case 0x00468d0eu: goto L_00468d0e;
        case 0x00468d13u: goto L_00468d13;
        case 0x00468d1du: goto L_00468d1d;
        case 0x00468d22u: goto L_00468d22;
        case 0x00468d37u: goto L_00468d37;
        case 0x00468d45u: goto L_00468d45;
        case 0x00468d47u: goto L_00468d47;
        case 0x00468d4cu: goto L_00468d4c;
        case 0x00468d56u: goto L_00468d56;
        case 0x00468d5bu: goto L_00468d5b;
        case 0x00468d74u: goto L_00468d74;
        case 0x00468d8fu: goto L_00468d8f;
        case 0x00468d9cu: goto L_00468d9c;
        case 0x00468da5u: goto L_00468da5;
        case 0x00468dafu: goto L_00468daf;
        case 0x00468dbeu: goto L_00468dbe;
        case 0x00468dc3u: goto L_00468dc3;
        case 0x00468dcfu: goto L_00468dcf;
        case 0x00468de6u: goto L_00468de6;
        case 0x00468e01u: goto L_00468e01;
        case 0x00468e05u: goto L_00468e05;
        case 0x00468e0au: goto L_00468e0a;
        case 0x00468e0cu: goto L_00468e0c;
        case 0x00468e17u: goto L_00468e17;
        case 0x00468e1bu: goto L_00468e1b;
        case 0x00468e33u: goto L_00468e33;
        case 0x00468e36u: goto L_00468e36;
        default: cpu->eip = entry_eip; return;
    }
L_00468cd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00468ce3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468ce8u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00468ce8u, 0)) cpu_run_trampoline(cpu, 0x00468ce8u);
L_00468ce8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00468d8f;
        }
L_00468cf4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00468d0e;
        }
L_00468cfe: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00468d07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468d0cu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00468d0cu, 0)) cpu_run_trampoline(cpu, 0x00468d0cu);
L_00468d0c: ;
        goto L_00468d22;
L_00468d0e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00468d1d;
        }
L_00468d13: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00468d22;
        }
L_00468d1d: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00468d22: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00468d47;
        }
L_00468d37: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00468d40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468d45u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00468d45u, 0)) cpu_run_trampoline(cpu, 0x00468d45u);
L_00468d45: ;
        goto L_00468d5b;
L_00468d47: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00468d56;
        }
L_00468d4c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00468d5b;
        }
L_00468d56: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00468d5b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00468d6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468d74u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x00468d74u, 0)) cpu_run_trampoline(cpu, 0x00468d74u);
L_00468d74: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        MEM16(cpu, (cpu->esi + 0x224u)) = (uint16_t)(BX(cpu));
        MEM16(cpu, (cpu->esi + 0x222u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x1dcu)) = (uint32_t)(cpu->edi);
L_00468d8f: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00468e36;
        }
L_00468d9c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00468e36;
        }
L_00468da5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00468daau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468dafu;
        fn_0042bae0(cpu, 0x0042bae0u);
        if (__builtin_expect(cpu->eip != 0x00468dafu, 0)) cpu_run_trampoline(cpu, 0x00468dafu);
L_00468daf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00468e05;
        }
L_00468dbe: ;
        cpu->last_call_va = 0x00468dbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468dc3u;
        fn_00468e40(cpu, 0x00468e40u);
        if (__builtin_expect(cpu->eip != 0x00468dc3u, 0)) cpu_run_trampoline(cpu, 0x00468dc3u);
L_00468dc3: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x2cu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00468dcau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468dcfu;
        fn_00468e40(cpu, 0x00468e40u);
        if (__builtin_expect(cpu->eip != 0x00468dcfu, 0)) cpu_run_trampoline(cpu, 0x00468dcfu);
L_00468dcf: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00468de1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468de6u;
        fn_00468e40(cpu, 0x00468e40u);
        if (__builtin_expect(cpu->eip != 0x00468de6u, 0)) cpu_run_trampoline(cpu, 0x00468de6u);
L_00468de6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00468dfcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468e01u;
        fn_00468e40(cpu, 0x00468e40u);
        if (__builtin_expect(cpu->eip != 0x00468e01u, 0)) cpu_run_trampoline(cpu, 0x00468e01u);
L_00468e01: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        goto L_00468e0c;
L_00468e05: ;
        cpu->last_call_va = 0x00468e05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468e0au;
        fn_00468e40(cpu, 0x00468e40u);
        if (__builtin_expect(cpu->eip != 0x00468e0au, 0)) cpu_run_trampoline(cpu, 0x00468e0au);
L_00468e0a: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_00468e0c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00468e12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468e17u;
        fn_0042bae0(cpu, 0x0042bae0u);
        if (__builtin_expect(cpu->eip != 0x00468e17u, 0)) cpu_run_trampoline(cpu, 0x00468e17u);
L_00468e17: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00468e33;
        }
L_00468e1b: ;
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x475u);
        cpu->eax = (uint32_t)(0x4u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00468e33: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_00468e36: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0046c480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046c480u: goto L_0046c480;
        case 0x0046c496u: goto L_0046c496;
        case 0x0046c49eu: goto L_0046c49e;
        case 0x0046c4afu: goto L_0046c4af;
        case 0x0046c4dbu: goto L_0046c4db;
        case 0x0046c4e2u: goto L_0046c4e2;
        case 0x0046c4e8u: goto L_0046c4e8;
        case 0x0046c50au: goto L_0046c50a;
        case 0x0046c515u: goto L_0046c515;
        case 0x0046c51au: goto L_0046c51a;
        case 0x0046c522u: goto L_0046c522;
        case 0x0046c52du: goto L_0046c52d;
        case 0x0046c530u: goto L_0046c530;
        case 0x0046c539u: goto L_0046c539;
        case 0x0046c547u: goto L_0046c547;
        case 0x0046c54bu: goto L_0046c54b;
        case 0x0046c567u: goto L_0046c567;
        case 0x0046c56eu: goto L_0046c56e;
        case 0x0046c574u: goto L_0046c574;
        case 0x0046c588u: goto L_0046c588;
        case 0x0046c599u: goto L_0046c599;
        case 0x0046c59du: goto L_0046c59d;
        case 0x0046c5aau: goto L_0046c5aa;
        case 0x0046c5dbu: goto L_0046c5db;
        case 0x0046c5e2u: goto L_0046c5e2;
        case 0x0046c5e7u: goto L_0046c5e7;
        case 0x0046c5efu: goto L_0046c5ef;
        case 0x0046c5fau: goto L_0046c5fa;
        case 0x0046c5fdu: goto L_0046c5fd;
        case 0x0046c606u: goto L_0046c606;
        case 0x0046c614u: goto L_0046c614;
        case 0x0046c618u: goto L_0046c618;
        case 0x0046c624u: goto L_0046c624;
        default: cpu->eip = entry_eip; return;
    }
L_0046c480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4e22f8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x550d28u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046c491u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c496u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0046c496u, 0)) cpu_run_trampoline(cpu, 0x0046c496u);
L_0046c496: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046c59d;
        }
L_0046c49e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046c54b;
        }
L_0046c4af: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xf4u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7f00u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x551b20u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0046c4e2;
        }
L_0046c4db: ;
        cpu->eax = (uint32_t)(0x4c91b4u);
        goto L_0046c4e8;
L_0046c4e2: ;
        cpu->eax = (uint32_t)((cpu->eax + 0x551b64u));
L_0046c4e8: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3fu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4af388u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c91a4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x550d30u);
        cpu->last_call_va = 0x0046c505u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c50au;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0046c50au, 0)) cpu_run_trampoline(cpu, 0x0046c50au);
L_0046c50a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046c606;
        }
L_0046c515: ;
        cpu->edi = (uint32_t)(0x4c8e90u);
L_0046c51a: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0x8000u));
        if (CC_E(cpu)) {
            goto L_0046c530;
        }
L_0046c522: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x550d30u);
        cpu->last_call_va = 0x0046c528u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c52du;
        fn_00491250(cpu, 0x00491250u);
        if (__builtin_expect(cpu->eip != 0x0046c52du, 0)) cpu_run_trampoline(cpu, 0x0046c52du);
L_0046c52d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0046c530: ;
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0046c51a;
        }
L_0046c539: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x550d30u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046c542u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c547u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0046c547u, 0)) cpu_run_trampoline(cpu, 0x0046c547u);
L_0046c547: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046c54b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x551b20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046c56e;
        }
L_0046c567: ;
        cpu->eax = (uint32_t)(0x4c91b4u);
        goto L_0046c574;
L_0046c56e: ;
        cpu->eax = (uint32_t)((cpu->eax + 0x551b64u));
L_0046c574: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c91a4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x550d30u);
        cpu->last_call_va = 0x0046c583u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c588u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0046c588u, 0)) cpu_run_trampoline(cpu, 0x0046c588u);
L_0046c588: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(0x550d30u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0046c594u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c599u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0046c599u, 0)) cpu_run_trampoline(cpu, 0x0046c599u);
L_0046c599: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046c59d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046c618;
        }
L_0046c5aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xf4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7f00u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4af388u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x550d30u);
        cpu->last_call_va = 0x0046c5d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c5dbu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0046c5dbu, 0)) cpu_run_trampoline(cpu, 0x0046c5dbu);
L_0046c5db: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046c606;
        }
L_0046c5e2: ;
        cpu->edi = (uint32_t)(0x4c8e90u);
L_0046c5e7: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0x8000u));
        if (CC_E(cpu)) {
            goto L_0046c5fd;
        }
L_0046c5ef: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x550d30u);
        cpu->last_call_va = 0x0046c5f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c5fau;
        fn_00491250(cpu, 0x00491250u);
        if (__builtin_expect(cpu->eip != 0x0046c5fau, 0)) cpu_run_trampoline(cpu, 0x0046c5fau);
L_0046c5fa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0046c5fd: ;
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0046c5e7;
        }
L_0046c606: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x550d30u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046c60fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c614u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0046c614u, 0)) cpu_run_trampoline(cpu, 0x0046c614u);
L_0046c614: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046c618: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046c61fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c624u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0046c624u, 0)) cpu_run_trampoline(cpu, 0x0046c624u);
L_0046c624: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046de30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046de30u: goto L_0046de30;
        case 0x0046de66u: goto L_0046de66;
        case 0x0046de73u: goto L_0046de73;
        case 0x0046de86u: goto L_0046de86;
        case 0x0046de8du: goto L_0046de8d;
        case 0x0046de9fu: goto L_0046de9f;
        case 0x0046dea1u: goto L_0046dea1;
        case 0x0046debbu: goto L_0046debb;
        case 0x0046deceu: goto L_0046dece;
        case 0x0046ded4u: goto L_0046ded4;
        case 0x0046dee1u: goto L_0046dee1;
        case 0x0046deefu: goto L_0046deef;
        case 0x0046def8u: goto L_0046def8;
        case 0x0046df14u: goto L_0046df14;
        case 0x0046df1du: goto L_0046df1d;
        case 0x0046df24u: goto L_0046df24;
        case 0x0046df2fu: goto L_0046df2f;
        case 0x0046df37u: goto L_0046df37;
        case 0x0046df42u: goto L_0046df42;
        case 0x0046df48u: goto L_0046df48;
        case 0x0046df4fu: goto L_0046df4f;
        case 0x0046df5fu: goto L_0046df5f;
        case 0x0046df6bu: goto L_0046df6b;
        default: cpu->eip = entry_eip; return;
    }
L_0046de30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x1au))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x12u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0046df5f;
        }
L_0046de66: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046df5f;
        }
L_0046de73: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        cpu->ebx = (uint32_t)(0x190u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0046df5f;
        }
L_0046de86: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046deef;
        }
L_0046de8d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xfu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0046dea1;
        }
L_0046de9f: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_0046dea1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a8u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x1a8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x0046deb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046debbu;
        fn_00450210(cpu, 0x00450210u);
        if (__builtin_expect(cpu->eip != 0x0046debbu, 0)) cpu_run_trampoline(cpu, 0x0046debbu);
L_0046debb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0046ded4;
        }
L_0046dece: ;
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(cpu->ebx);
L_0046ded4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046dedcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dee1u;
        fn_0042e650(cpu, 0x0042e650u);
        if (__builtin_expect(cpu->eip != 0x0046dee1u, 0)) cpu_run_trampoline(cpu, 0x0046dee1u);
L_0046dee1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->last_call_va = 0x0046deeau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046deefu;
        fn_0042e3e0(cpu, 0x0042e3e0u);
        if (__builtin_expect(cpu->eip != 0x0046deefu, 0)) cpu_run_trampoline(cpu, 0x0046deefu);
L_0046deef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046df6b;
        }
L_0046def8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x1f4u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x2eau)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0046df0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046df14u;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0046df14u, 0)) cpu_run_trampoline(cpu, 0x0046df14u);
L_0046df14: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046df18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046df1du;
        fn_0045ead0(cpu, 0x0045ead0u);
        if (__builtin_expect(cpu->eip != 0x0046df1du, 0)) cpu_run_trampoline(cpu, 0x0046df1du);
L_0046df1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046df42;
        }
L_0046df24: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x0046df2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046df2fu;
        fn_004504d0(cpu, 0x004504d0u);
        if (__builtin_expect(cpu->eip != 0x0046df2fu, 0)) cpu_run_trampoline(cpu, 0x0046df2fu);
L_0046df2f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->last_call_va = 0x0046df32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046df37u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0046df37u, 0)) cpu_run_trampoline(cpu, 0x0046df37u);
L_0046df37: ;
        { uint32_t _a = (cpu->edi + 0x1du); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfdu)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(0x0u);
L_0046df42: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046df5f;
        }
L_0046df48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046df5f;
        }
L_0046df4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4du);
        cpu->last_call_va = 0x0046df5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046df5fu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046df5fu, 0)) cpu_run_trampoline(cpu, 0x0046df5fu);
L_0046df5f: ;
        cpu->edx = (uint32_t)(0x46df70u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046df66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046df6bu;
        fn_00488cb0(cpu, 0x00488cb0u);
        if (__builtin_expect(cpu->eip != 0x0046df6bu, 0)) cpu_run_trampoline(cpu, 0x0046df6bu);
L_0046df6b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ede0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ede0u: goto L_0046ede0;
        case 0x0046edf0u: goto L_0046edf0;
        case 0x0046edf4u: goto L_0046edf4;
        case 0x0046ee02u: goto L_0046ee02;
        case 0x0046ee0bu: goto L_0046ee0b;
        case 0x0046ee1cu: goto L_0046ee1c;
        case 0x0046ee34u: goto L_0046ee34;
        default: cpu->eip = entry_eip; return;
    }
L_0046ede0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x0046edebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046edf0u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0046edf0u, 0)) cpu_run_trampoline(cpu, 0x0046edf0u);
L_0046edf0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ee02;
        }
L_0046edf4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4bbfc8u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0046edfdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ee02u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0046ee02u, 0)) cpu_run_trampoline(cpu, 0x0046ee02u);
L_0046ee02: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0046ee06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ee0bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0046ee0bu, 0)) cpu_run_trampoline(cpu, 0x0046ee0bu);
L_0046ee0b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(0x9cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046ee17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ee1cu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0046ee1cu, 0)) cpu_run_trampoline(cpu, 0x0046ee1cu);
L_0046ee1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->last_call_va = 0x0046ee2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ee34u;
        fn_0043edb0(cpu, 0x0043edb0u);
        if (__builtin_expect(cpu->eip != 0x0046ee34u, 0)) cpu_run_trampoline(cpu, 0x0046ee34u);
L_0046ee34: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0046ffb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ffb0u: goto L_0046ffb0;
        case 0x0046ffb8u: goto L_0046ffb8;
        case 0x0046ffbeu: goto L_0046ffbe;
        case 0x0046ffc8u: goto L_0046ffc8;
        case 0x0046ffdbu: goto L_0046ffdb;
        case 0x0046ffecu: goto L_0046ffec;
        case 0x0046fff7u: goto L_0046fff7;
        default: cpu->eip = entry_eip; return;
    }
L_0046ffb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(0x5514d0u);
L_0046ffb8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046ffdb;
        }
L_0046ffbe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0046ffc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ffc8u;
        fn_00402490(cpu, 0x00402490u);
        if (__builtin_expect(cpu->eip != 0x0046ffc8u, 0)) cpu_run_trampoline(cpu, 0x0046ffc8u);
L_0046ffc8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514fcu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x5514fcu)) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->esi = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0046ffbe;
        }
L_0046ffdb: ;
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x0u);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x5514e0u));
        if (CC_L(cpu)) {
            goto L_0046ffb8;
        }
L_0046ffec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5514f8u)));
        cpu->last_call_va = 0x0046fff2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fff7u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0046fff7u, 0)) cpu_run_trampoline(cpu, 0x0046fff7u);
L_0046fff7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471210(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471210u: goto L_00471210;
        case 0x0047122au: goto L_0047122a;
        case 0x0047123bu: goto L_0047123b;
        case 0x0047125fu: goto L_0047125f;
        case 0x00471263u: goto L_00471263;
        case 0x0047126du: goto L_0047126d;
        case 0x00471279u: goto L_00471279;
        case 0x00471288u: goto L_00471288;
        case 0x00471291u: goto L_00471291;
        case 0x004712beu: goto L_004712be;
        case 0x004712c5u: goto L_004712c5;
        case 0x004712ccu: goto L_004712cc;
        case 0x004712d0u: goto L_004712d0;
        case 0x004712d8u: goto L_004712d8;
        case 0x004712e8u: goto L_004712e8;
        case 0x004712f3u: goto L_004712f3;
        case 0x004712fcu: goto L_004712fc;
        case 0x00471300u: goto L_00471300;
        case 0x00471308u: goto L_00471308;
        case 0x00471318u: goto L_00471318;
        case 0x00471323u: goto L_00471323;
        case 0x0047132cu: goto L_0047132c;
        case 0x00471340u: goto L_00471340;
        case 0x00471364u: goto L_00471364;
        case 0x00471372u: goto L_00471372;
        case 0x0047137fu: goto L_0047137f;
        case 0x00471389u: goto L_00471389;
        case 0x0047138eu: goto L_0047138e;
        case 0x00471398u: goto L_00471398;
        case 0x0047139du: goto L_0047139d;
        case 0x0047139fu: goto L_0047139f;
        case 0x004713b1u: goto L_004713b1;
        case 0x004713b5u: goto L_004713b5;
        case 0x004713bcu: goto L_004713bc;
        case 0x004713c3u: goto L_004713c3;
        case 0x004713e8u: goto L_004713e8;
        case 0x004713fdu: goto L_004713fd;
        default: cpu->eip = entry_eip; return;
    }
L_00471210: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004712cc;
        }
L_0047122a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047125f;
        }
L_0047123b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_004712cc;
        }
L_0047125f: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00471288;
        }
L_00471263: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471288;
        }
L_0047126d: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00471288;
        }
L_00471279: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004712cc;
        }
L_00471288: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004713b5;
        }
L_00471291: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004712cc;
        }
L_004712be: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004712c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004712c5u;
        fn_004704d0(cpu, 0x004704d0u);
        if (__builtin_expect(cpu->eip != 0x004712c5u, 0)) cpu_run_trampoline(cpu, 0x004712c5u);
L_004712c5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004712cc: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004712d8;
        }
L_004712d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_004712fc;
L_004712d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004712f3;
        }
L_004712e8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_004712fc;
L_004712f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004712fc: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00471308;
        }
L_00471300: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_0047132c;
L_00471308: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00471323;
        }
L_00471318: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_0047132c;
L_00471323: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0047132c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x0047133bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00471340u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00471340u, 0)) cpu_run_trampoline(cpu, 0x00471340u);
L_00471340: ;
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
        cpu->last_call_va = 0x0047135fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00471364u;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x00471364u, 0)) cpu_run_trampoline(cpu, 0x00471364u);
L_00471364: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0xcu)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004713fd;
        }
L_00471372: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0047138e;
        }
L_0047137f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047139d;
        }
L_00471389: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047139f;
L_0047138e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047139d;
        }
L_00471398: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047139f;
L_0047139d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047139f: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->esi + 0x164u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004713acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004713b1u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004713b1u, 0)) cpu_run_trampoline(cpu, 0x004713b1u);
L_004713b1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004713c3;
        }
L_004713b5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004713b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004713bcu;
        fn_004704d0(cpu, 0x004704d0u);
        if (__builtin_expect(cpu->eip != 0x004713bcu, 0)) cpu_run_trampoline(cpu, 0x004713bcu);
L_004713bc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004713c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x470f70u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->last_call_va = 0x004713e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004713e8u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x004713e8u, 0)) cpu_run_trampoline(cpu, 0x004713e8u);
L_004713e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x68u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004713f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004713fdu;
        fn_00470f70(cpu, 0x00470f70u);
        if (__builtin_expect(cpu->eip != 0x004713fdu, 0)) cpu_run_trampoline(cpu, 0x004713fdu);
L_004713fd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472380(CPU* cpu, uint32_t entry_eip) {
L_00472380: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xd8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x400000u);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473080u: goto L_00473080;
        case 0x00473099u: goto L_00473099;
        case 0x004730dcu: goto L_004730dc;
        case 0x004730e6u: goto L_004730e6;
        case 0x004730ebu: goto L_004730eb;
        case 0x004730f5u: goto L_004730f5;
        case 0x004730fau: goto L_004730fa;
        case 0x004730fcu: goto L_004730fc;
        case 0x00473110u: goto L_00473110;
        case 0x00473114u: goto L_00473114;
        case 0x0047311bu: goto L_0047311b;
        case 0x00473122u: goto L_00473122;
        case 0x0047312cu: goto L_0047312c;
        case 0x00473130u: goto L_00473130;
        case 0x00473139u: goto L_00473139;
        case 0x00473146u: goto L_00473146;
        default: cpu->eip = entry_eip; return;
    }
L_00473080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00473146;
        }
L_00473099: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2ce0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_004730eb;
        }
L_004730dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004730fa;
        }
L_004730e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004730fc;
L_004730eb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004730fa;
        }
L_004730f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004730fc;
L_004730fa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004730fc: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047310bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473110u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00473110u, 0)) cpu_run_trampoline(cpu, 0x00473110u);
L_00473110: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00473122;
        }
L_00473114: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473116u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047311bu;
        fn_00472f00(cpu, 0x00472f00u);
        if (__builtin_expect(cpu->eip != 0x0047311bu, 0)) cpu_run_trampoline(cpu, 0x0047311bu);
L_0047311b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00473122: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473127u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047312cu;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x0047312cu, 0)) cpu_run_trampoline(cpu, 0x0047312cu);
L_0047312c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00473139;
        }
L_00473130: ;
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
L_00473139: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473141u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473146u;
        fn_0045dd00(cpu, 0x0045dd00u);
        if (__builtin_expect(cpu->eip != 0x00473146u, 0)) cpu_run_trampoline(cpu, 0x00473146u);
L_00473146: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475190(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475190u: goto L_00475190;
        case 0x004751bau: goto L_004751ba;
        case 0x004751c1u: goto L_004751c1;
        case 0x004751d4u: goto L_004751d4;
        case 0x004751deu: goto L_004751de;
        default: cpu->eip = entry_eip; return;
    }
L_00475190: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(0xfu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004751c1;
        }
L_004751ba: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004751bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004751c1u;
        fn_004737c0(cpu, 0x004737c0u);
        if (__builtin_expect(cpu->eip != 0x004751c1u, 0)) cpu_run_trampoline(cpu, 0x004751c1u);
L_004751c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004751de;
        }
L_004751d4: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4751e0u);
L_004751de: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047b680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047b680u: goto L_0047b680;
        case 0x0047b68cu: goto L_0047b68c;
        case 0x0047b69du: goto L_0047b69d;
        case 0x0047b6a3u: goto L_0047b6a3;
        case 0x0047b6bau: goto L_0047b6ba;
        case 0x0047b6c5u: goto L_0047b6c5;
        case 0x0047b6cau: goto L_0047b6ca;
        case 0x0047b6d5u: goto L_0047b6d5;
        case 0x0047b6e6u: goto L_0047b6e6;
        case 0x0047b6f7u: goto L_0047b6f7;
        default: cpu->eip = entry_eip; return;
    }
L_0047b680: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047b6a3;
        }
L_0047b68c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        cpu->last_call_va = 0x0047b698u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b69du;
        fn_00463af0(cpu, 0x00463af0u);
        if (__builtin_expect(cpu->eip != 0x0047b69du, 0)) cpu_run_trampoline(cpu, 0x0047b69du);
L_0047b69d: ;
        MEM32(cpu, (0x4f6830u)) = (uint32_t)(cpu->esi);
L_0047b6a3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->last_call_va = 0x0047b6b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b6bau;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0047b6bau, 0)) cpu_run_trampoline(cpu, 0x0047b6bau);
L_0047b6ba: ;
        MEM32(cpu, (0x552da4u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047b6c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b6c5u;
        fn_0047c360(cpu, 0x0047c360u);
        if (__builtin_expect(cpu->eip != 0x0047b6c5u, 0)) cpu_run_trampoline(cpu, 0x0047b6c5u);
L_0047b6c5: ;
        cpu->last_call_va = 0x0047b6c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b6cau;
        fn_0047b700(cpu, 0x0047b700u);
        if (__builtin_expect(cpu->eip != 0x0047b6cau, 0)) cpu_run_trampoline(cpu, 0x0047b6cau);
L_0047b6ca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->last_call_va = 0x0047b6d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b6d5u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047b6d5u, 0)) cpu_run_trampoline(cpu, 0x0047b6d5u);
L_0047b6d5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552da8u)));
        MEM32(cpu, (0x552d98u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047b6e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b6e6u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047b6e6u, 0)) cpu_run_trampoline(cpu, 0x0047b6e6u);
L_0047b6e6: ;
        MEM32(cpu, (0x552da8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x552dacu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047b6f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b6f7u;
        fn_0047b720(cpu, 0x0047b720u);
        if (__builtin_expect(cpu->eip != 0x0047b6f7u, 0)) cpu_run_trampoline(cpu, 0x0047b6f7u);
L_0047b6f7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047da30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047da30u: goto L_0047da30;
        case 0x0047da74u: goto L_0047da74;
        case 0x0047da7au: goto L_0047da7a;
        case 0x0047da83u: goto L_0047da83;
        case 0x0047dab1u: goto L_0047dab1;
        case 0x0047dab7u: goto L_0047dab7;
        case 0x0047dabeu: goto L_0047dabe;
        case 0x0047dac9u: goto L_0047dac9;
        case 0x0047dad4u: goto L_0047dad4;
        case 0x0047dadfu: goto L_0047dadf;
        case 0x0047dae3u: goto L_0047dae3;
        case 0x0047daefu: goto L_0047daef;
        case 0x0047dafcu: goto L_0047dafc;
        case 0x0047db2eu: goto L_0047db2e;
        case 0x0047db33u: goto L_0047db33;
        case 0x0047db4du: goto L_0047db4d;
        case 0x0047db50u: goto L_0047db50;
        case 0x0047db5fu: goto L_0047db5f;
        default: cpu->eip = entry_eip; return;
    }
L_0047da30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x118u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x5535d0u));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4cca20u)));
        cpu->ecx = (uint32_t)((cpu->ecx + 0x554be8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0047da6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047da74u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0047da74u, 0)) cpu_run_trampoline(cpu, 0x0047da74u);
L_0047da74: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0047da83;
        }
L_0047da7a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0047da83: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->last_call_va = 0x0047daacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dab1u;
        fn_0047d4d0(cpu, 0x0047d4d0u);
        if (__builtin_expect(cpu->eip != 0x0047dab1u, 0)) cpu_run_trampoline(cpu, 0x0047dab1u);
L_0047dab1: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0047dac9;
        }
L_0047dab7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047dab9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dabeu;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0047dabeu, 0)) cpu_run_trampoline(cpu, 0x0047dabeu);
L_0047dabe: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0047dac9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x10cu));
          cpu->last_call_va = 0x0047daceu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dad4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047dad4u, 0)) cpu_run_trampoline(cpu, 0x0047dad4u); }
L_0047dad4: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x0047dadau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dadfu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0047dadfu, 0)) cpu_run_trampoline(cpu, 0x0047dadfu);
L_0047dadf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047db5f;
        }
L_0047dae3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x80u));
          cpu->last_call_va = 0x0047dae9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047daefu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047daefu, 0)) cpu_run_trampoline(cpu, 0x0047daefu); }
L_0047daef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047db33;
        }
L_0047dafc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4af388u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffee8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c62d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4d7560u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0047db29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047db2eu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0047db2eu, 0)) cpu_run_trampoline(cpu, 0x0047db2eu);
L_0047db2e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        goto L_0047db50;
L_0047db33: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffee8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c62d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af8d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0047db48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047db4du;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0047db4du, 0)) cpu_run_trampoline(cpu, 0x0047db4du);
L_0047db4d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_0047db50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffee8u));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0047db5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047db5fu;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0047db5fu, 0)) cpu_run_trampoline(cpu, 0x0047db5fu);
L_0047db5f: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0047eec0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047eec0u: goto L_0047eec0;
        case 0x0047eecbu: goto L_0047eecb;
        case 0x0047eee9u: goto L_0047eee9;
        default: cpu->eip = entry_eip; return;
    }
L_0047eec0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047eec6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047eecbu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047eecbu, 0)) cpu_run_trampoline(cpu, 0x0047eecbu);
L_0047eecb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0x80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047eee4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047eee9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047eee9u, 0)) cpu_run_trampoline(cpu, 0x0047eee9u);
L_0047eee9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00480020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00480020u: goto L_00480020;
        case 0x0048003du: goto L_0048003d;
        case 0x00480042u: goto L_00480042;
        case 0x0048004cu: goto L_0048004c;
        case 0x00480051u: goto L_00480051;
        case 0x00480088u: goto L_00480088;
        default: cpu->eip = entry_eip; return;
    }
L_00480020: ;
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048003d;
        }
        cpu->eip = 0x0048002du; fn_0048002d(cpu, 0x0048002du); return;
L_0048003d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048004c;
        }
L_00480042: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00480051;
        }
L_0048004c: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00480051: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x21au)) = (uint16_t)(BX(cpu));
        MEM16(cpu, (cpu->esi + 0x21cu)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00480083u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480088u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00480088u, 0)) cpu_run_trampoline(cpu, 0x00480088u);
L_00480088: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xccu)));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xdcu))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(DX(cpu));
        cpu->eip = 0x004800dcu; fn_0047ff40(cpu, 0x004800dcu); return;
}

void fn_00481ea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481ea0u: goto L_00481ea0;
        case 0x00481eadu: goto L_00481ead;
        case 0x00481eb5u: goto L_00481eb5;
        case 0x00481ebau: goto L_00481eba;
        case 0x00481ec3u: goto L_00481ec3;
        case 0x00481ecbu: goto L_00481ecb;
        case 0x00481ed0u: goto L_00481ed0;
        case 0x00481edau: goto L_00481eda;
        case 0x00481ee2u: goto L_00481ee2;
        case 0x00481eebu: goto L_00481eeb;
        case 0x00481efcu: goto L_00481efc;
        case 0x00481f03u: goto L_00481f03;
        case 0x00481f0au: goto L_00481f0a;
        case 0x00481f0fu: goto L_00481f0f;
        case 0x00481f38u: goto L_00481f38;
        case 0x00481f3fu: goto L_00481f3f;
        case 0x00481f46u: goto L_00481f46;
        case 0x00481f4du: goto L_00481f4d;
        case 0x00481f54u: goto L_00481f54;
        case 0x00481f5bu: goto L_00481f5b;
        case 0x00481f62u: goto L_00481f62;
        case 0x00481f6eu: goto L_00481f6e;
        case 0x00481f7eu: goto L_00481f7e;
        case 0x00481f81u: goto L_00481f81;
        default: cpu->eip = entry_eip; return;
    }
L_00481ea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x12c00u);
        cpu->last_call_va = 0x00481ea8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481eadu;
        fn_00481f90(cpu, 0x00481f90u);
        if (__builtin_expect(cpu->eip != 0x00481eadu, 0)) cpu_run_trampoline(cpu, 0x00481eadu);
L_00481ead: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00481f81;
        }
L_00481eb5: ;
        cpu->last_call_va = 0x00481eb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481ebau;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00481ebau, 0)) cpu_run_trampoline(cpu, 0x00481ebau);
L_00481eba: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00481ebeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481ec3u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x00481ec3u, 0)) cpu_run_trampoline(cpu, 0x00481ec3u);
L_00481ec3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00481f81;
        }
L_00481ecb: ;
        cpu->last_call_va = 0x00481ecbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481ed0u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00481ed0u, 0)) cpu_run_trampoline(cpu, 0x00481ed0u);
L_00481ed0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x00481ed5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481edau;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x00481edau, 0)) cpu_run_trampoline(cpu, 0x00481edau);
L_00481eda: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00481f6e;
        }
L_00481ee2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x00481ee6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481eebu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00481eebu, 0)) cpu_run_trampoline(cpu, 0x00481eebu);
L_00481eeb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(0xa4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00481ef7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481efcu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x00481efcu, 0)) cpu_run_trampoline(cpu, 0x00481efcu);
L_00481efc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481efeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f03u;
        fn_0047b670(cpu, 0x0047b670u);
        if (__builtin_expect(cpu->eip != 0x00481f03u, 0)) cpu_run_trampoline(cpu, 0x00481f03u);
L_00481f03: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481f05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f0au;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x00481f0au, 0)) cpu_run_trampoline(cpu, 0x00481f0au);
L_00481f0a: ;
        cpu->last_call_va = 0x00481f0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f0fu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00481f0fu, 0)) cpu_run_trampoline(cpu, 0x00481f0fu);
L_00481f0f: ;
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b38u));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b38u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481f33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f38u;
        fn_0042e5e0(cpu, 0x0042e5e0u);
        if (__builtin_expect(cpu->eip != 0x00481f38u, 0)) cpu_run_trampoline(cpu, 0x00481f38u);
L_00481f38: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481f3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f3fu;
        fn_0042e500(cpu, 0x0042e500u);
        if (__builtin_expect(cpu->eip != 0x00481f3fu, 0)) cpu_run_trampoline(cpu, 0x00481f3fu);
L_00481f3f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481f41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f46u;
        fn_004775b0(cpu, 0x004775b0u);
        if (__builtin_expect(cpu->eip != 0x00481f46u, 0)) cpu_run_trampoline(cpu, 0x00481f46u);
L_00481f46: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481f48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f4du;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x00481f4du, 0)) cpu_run_trampoline(cpu, 0x00481f4du);
L_00481f4d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481f4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f54u;
        fn_0046ce10(cpu, 0x0046ce10u);
        if (__builtin_expect(cpu->eip != 0x00481f54u, 0)) cpu_run_trampoline(cpu, 0x00481f54u);
L_00481f54: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481f56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f5bu;
        fn_0042e960(cpu, 0x0042e960u);
        if (__builtin_expect(cpu->eip != 0x00481f5bu, 0)) cpu_run_trampoline(cpu, 0x00481f5bu);
L_00481f5b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481f5du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f62u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00481f62u, 0)) cpu_run_trampoline(cpu, 0x00481f62u);
L_00481f62: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481f6e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00481f79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481f7eu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00481f7eu, 0)) cpu_run_trampoline(cpu, 0x00481f7eu);
L_00481f7e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00481f81: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00484c40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00484c40u: goto L_00484c40;
        case 0x00484c64u: goto L_00484c64;
        case 0x00484c6eu: goto L_00484c6e;
        case 0x00484c73u: goto L_00484c73;
        case 0x00484c7du: goto L_00484c7d;
        case 0x00484c82u: goto L_00484c82;
        case 0x00484c84u: goto L_00484c84;
        case 0x00484c99u: goto L_00484c99;
        case 0x00484cbau: goto L_00484cba;
        case 0x00484cbeu: goto L_00484cbe;
        case 0x00484cc0u: goto L_00484cc0;
        case 0x00484cd8u: goto L_00484cd8;
        case 0x00484cdcu: goto L_00484cdc;
        case 0x00484cdeu: goto L_00484cde;
        case 0x00484ce9u: goto L_00484ce9;
        case 0x00484cf3u: goto L_00484cf3;
        case 0x00484d17u: goto L_00484d17;
        case 0x00484d25u: goto L_00484d25;
        case 0x00484d29u: goto L_00484d29;
        case 0x00484d2eu: goto L_00484d2e;
        case 0x00484d38u: goto L_00484d38;
        case 0x00484d3du: goto L_00484d3d;
        case 0x00484d59u: goto L_00484d59;
        case 0x00484d67u: goto L_00484d67;
        case 0x00484d6bu: goto L_00484d6b;
        case 0x00484d70u: goto L_00484d70;
        case 0x00484d7au: goto L_00484d7a;
        case 0x00484d7fu: goto L_00484d7f;
        case 0x00484da5u: goto L_00484da5;
        case 0x00484db0u: goto L_00484db0;
        case 0x00484dc1u: goto L_00484dc1;
        case 0x00484de5u: goto L_00484de5;
        case 0x00484de9u: goto L_00484de9;
        case 0x00484df3u: goto L_00484df3;
        case 0x00484dffu: goto L_00484dff;
        case 0x00484e0eu: goto L_00484e0e;
        case 0x00484e13u: goto L_00484e13;
        case 0x00484e40u: goto L_00484e40;
        case 0x00484e4du: goto L_00484e4d;
        case 0x00484e59u: goto L_00484e59;
        case 0x00484e68u: goto L_00484e68;
        case 0x00484e6du: goto L_00484e6d;
        case 0x00484e95u: goto L_00484e95;
        case 0x00484e99u: goto L_00484e99;
        case 0x00484ea3u: goto L_00484ea3;
        case 0x00484eafu: goto L_00484eaf;
        case 0x00484ec2u: goto L_00484ec2;
        case 0x00484ec7u: goto L_00484ec7;
        case 0x00484ef8u: goto L_00484ef8;
        case 0x00484f0bu: goto L_00484f0b;
        case 0x00484f19u: goto L_00484f19;
        case 0x00484f1bu: goto L_00484f1b;
        case 0x00484f20u: goto L_00484f20;
        case 0x00484f2au: goto L_00484f2a;
        case 0x00484f2fu: goto L_00484f2f;
        case 0x00484f4bu: goto L_00484f4b;
        case 0x00484f59u: goto L_00484f59;
        case 0x00484f5bu: goto L_00484f5b;
        case 0x00484f60u: goto L_00484f60;
        case 0x00484f6au: goto L_00484f6a;
        case 0x00484f6fu: goto L_00484f6f;
        case 0x00484f9du: goto L_00484f9d;
        case 0x00484fa1u: goto L_00484fa1;
        case 0x00484fa9u: goto L_00484fa9;
        case 0x00484fb9u: goto L_00484fb9;
        case 0x00484fc4u: goto L_00484fc4;
        case 0x00484fcdu: goto L_00484fcd;
        case 0x00484fd7u: goto L_00484fd7;
        case 0x00484fe5u: goto L_00484fe5;
        case 0x00484fe7u: goto L_00484fe7;
        case 0x00484fecu: goto L_00484fec;
        case 0x00484ff6u: goto L_00484ff6;
        case 0x00484ffbu: goto L_00484ffb;
        case 0x00485015u: goto L_00485015;
        case 0x0048501du: goto L_0048501d;
        case 0x0048502du: goto L_0048502d;
        case 0x00485038u: goto L_00485038;
        case 0x00485041u: goto L_00485041;
        case 0x0048504bu: goto L_0048504b;
        case 0x00485059u: goto L_00485059;
        case 0x0048505bu: goto L_0048505b;
        case 0x00485060u: goto L_00485060;
        case 0x0048506au: goto L_0048506a;
        case 0x0048506fu: goto L_0048506f;
        case 0x0048507du: goto L_0048507d;
        case 0x0048507fu: goto L_0048507f;
        case 0x0048508bu: goto L_0048508b;
        case 0x0048509eu: goto L_0048509e;
        case 0x004850acu: goto L_004850ac;
        case 0x004850aeu: goto L_004850ae;
        case 0x004850b3u: goto L_004850b3;
        case 0x004850bdu: goto L_004850bd;
        case 0x004850c2u: goto L_004850c2;
        case 0x004850deu: goto L_004850de;
        case 0x004850ecu: goto L_004850ec;
        case 0x004850eeu: goto L_004850ee;
        case 0x004850f3u: goto L_004850f3;
        case 0x004850fdu: goto L_004850fd;
        case 0x00485102u: goto L_00485102;
        case 0x00485126u: goto L_00485126;
        case 0x0048512eu: goto L_0048512e;
        case 0x00485133u: goto L_00485133;
        case 0x00485152u: goto L_00485152;
        case 0x0048516au: goto L_0048516a;
        case 0x00485175u: goto L_00485175;
        case 0x00485181u: goto L_00485181;
        case 0x00485188u: goto L_00485188;
        case 0x00485195u: goto L_00485195;
        case 0x0048519cu: goto L_0048519c;
        case 0x004851b2u: goto L_004851b2;
        case 0x004851b9u: goto L_004851b9;
        case 0x004851c0u: goto L_004851c0;
        case 0x004851c5u: goto L_004851c5;
        case 0x004851ceu: goto L_004851ce;
        case 0x004851dau: goto L_004851da;
        default: cpu->eip = entry_eip; return;
    }
L_00484c40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00484c73;
        }
L_00484c64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00484c82;
        }
L_00484c6e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00484c84;
L_00484c73: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00484c82;
        }
L_00484c7d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00484c84;
L_00484c82: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00484c84: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484c94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484c99u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00484c99u, 0)) cpu_run_trampoline(cpu, 0x00484c99u);
L_00484c99: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x216u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00484cbe;
        }
L_00484cba: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00484cc0;
L_00484cbe: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
L_00484cc0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x218u))));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00484cdc;
        }
L_00484cd8: ;
        cpu->edx = (uint32_t)(cpu->edi);
        goto L_00484cde;
L_00484cdc: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_00484cde: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xau));
        if (CC_L(cpu)) {
            goto L_00484da5;
        }
L_00484ce9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00484da5;
        }
L_00484cf3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x19u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00484d29;
        }
L_00484d17: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484d20u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484d25u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00484d25u, 0)) cpu_run_trampoline(cpu, 0x00484d25u);
L_00484d25: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_00484d3d;
L_00484d29: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484d38;
        }
L_00484d2e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00484d3d;
        }
L_00484d38: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00484d3d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x216u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00484d6b;
        }
L_00484d59: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484d62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484d67u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00484d67u, 0)) cpu_run_trampoline(cpu, 0x00484d67u);
L_00484d67: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_00484d7f;
L_00484d6b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484d7a;
        }
L_00484d70: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00484d7f;
        }
L_00484d7a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00484d7f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x218u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->ecx);
        goto L_0048507d;
L_00484da5: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484e4d;
        }
L_00484db0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00484de5;
        }
L_00484dc1: ;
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
            goto L_00484e59;
        }
L_00484de5: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00484e0e;
        }
L_00484de9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484e0e;
        }
L_00484df3: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00484e0e;
        }
L_00484dff: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00484e59;
        }
L_00484e0e: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00484e40;
        }
L_00484e13: ;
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
            goto L_00484e59;
        }
L_00484e40: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484e48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484e4du;
        fn_00467670(cpu, 0x00467670u);
        if (__builtin_expect(cpu->eip != 0x00484e4du, 0)) cpu_run_trampoline(cpu, 0x00484e4du);
L_00484e4d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_00484e59: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484f9d;
        }
L_00484e68: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00484e95;
        }
L_00484e6d: ;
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
            goto L_00484f9d;
        }
L_00484e95: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00484ec2;
        }
L_00484e99: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484ec2;
        }
L_00484ea3: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00484ec2;
        }
L_00484eaf: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00484f9d;
        }
L_00484ec2: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00484ef8;
        }
L_00484ec7: ;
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
            goto L_00484f9d;
        }
L_00484ef8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x19u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00484f1b;
        }
L_00484f0b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484f14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484f19u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00484f19u, 0)) cpu_run_trampoline(cpu, 0x00484f19u);
L_00484f19: ;
        goto L_00484f2f;
L_00484f1b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484f2a;
        }
L_00484f20: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00484f2f;
        }
L_00484f2a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00484f2f: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x216u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00484f5b;
        }
L_00484f4b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484f54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484f59u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00484f59u, 0)) cpu_run_trampoline(cpu, 0x00484f59u);
L_00484f59: ;
        goto L_00484f6f;
L_00484f5b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484f6a;
        }
L_00484f60: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00484f6f;
        }
L_00484f6a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00484f6f: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x218u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x144u));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->edi);
        goto L_0048507f;
L_00484f9d: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00484fa9;
        }
L_00484fa1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_00484fcd;
L_00484fa9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00484fc4;
        }
L_00484fb9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_00484fcd;
L_00484fc4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_00484fcd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00484fe7;
        }
L_00484fd7: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484fe0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484fe5u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00484fe5u, 0)) cpu_run_trampoline(cpu, 0x00484fe5u);
L_00484fe5: ;
        goto L_00484ffb;
L_00484fe7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484ff6;
        }
L_00484fec: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00484ffb;
        }
L_00484ff6: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00484ffb: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x144u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048501d;
        }
L_00485015: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00485041;
L_0048501d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00485038;
        }
L_0048502d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00485041;
L_00485038: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00485041: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048505b;
        }
L_0048504b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485054u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485059u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00485059u, 0)) cpu_run_trampoline(cpu, 0x00485059u);
L_00485059: ;
        goto L_0048506f;
L_0048505b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048506a;
        }
L_00485060: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048506f;
        }
L_0048506a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048506f: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
L_0048507d: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0048507f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00485126;
        }
L_0048508b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x19u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004850ae;
        }
L_0048509e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004850a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004850acu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004850acu, 0)) cpu_run_trampoline(cpu, 0x004850acu);
L_004850ac: ;
        goto L_004850c2;
L_004850ae: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004850bd;
        }
L_004850b3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004850c2;
        }
L_004850bd: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004850c2: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x216u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004850ee;
        }
L_004850de: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004850e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004850ecu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004850ecu, 0)) cpu_run_trampoline(cpu, 0x004850ecu);
L_004850ec: ;
        goto L_00485102;
L_004850ee: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004850fd;
        }
L_004850f3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00485102;
        }
L_004850fd: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00485102: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x218u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->edi);
L_00485126: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004851c0;
        }
L_0048512e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x64u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004851b2;
        }
L_00485133: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)))));
        cpu->last_call_va = 0x0048514du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485152u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00485152u, 0)) cpu_run_trampoline(cpu, 0x00485152u);
L_00485152: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xe0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00485188;
        }
L_0048516a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x9cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00485188;
        }
L_00485175: ;
        cpu->edx = (uint32_t)(0x483280u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048517cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485181u;
        fn_00489a30(cpu, 0x00489a30u);
        if (__builtin_expect(cpu->eip != 0x00485181u, 0)) cpu_run_trampoline(cpu, 0x00485181u);
L_00485181: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485188: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x00485190u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485195u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00485195u, 0)) cpu_run_trampoline(cpu, 0x00485195u);
L_00485195: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485197u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048519cu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048519cu, 0)) cpu_run_trampoline(cpu, 0x0048519cu);
L_0048519c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004851b2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004851b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004851b9u;
        fn_00484a40(cpu, 0x00484a40u);
        if (__builtin_expect(cpu->eip != 0x004851b9u, 0)) cpu_run_trampoline(cpu, 0x004851b9u);
L_004851b9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004851c0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004851ce;
        }
L_004851c5: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004851c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004851ceu;
        fn_00468330(cpu, 0x00468330u);
        if (__builtin_expect(cpu->eip != 0x004851ceu, 0)) cpu_run_trampoline(cpu, 0x004851ceu);
L_004851ce: ;
        cpu->edx = (uint32_t)(0x4851f0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004851d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004851dau;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x004851dau, 0)) cpu_run_trampoline(cpu, 0x004851dau);
L_004851da: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487000u: goto L_00487000;
        case 0x00487014u: goto L_00487014;
        case 0x00487025u: goto L_00487025;
        case 0x00487049u: goto L_00487049;
        case 0x0048704du: goto L_0048704d;
        case 0x00487057u: goto L_00487057;
        case 0x00487063u: goto L_00487063;
        case 0x00487072u: goto L_00487072;
        case 0x00487077u: goto L_00487077;
        case 0x004870a4u: goto L_004870a4;
        case 0x004870abu: goto L_004870ab;
        case 0x004870afu: goto L_004870af;
        case 0x004870b3u: goto L_004870b3;
        case 0x004870bbu: goto L_004870bb;
        case 0x004870bdu: goto L_004870bd;
        case 0x004870e1u: goto L_004870e1;
        case 0x004870e3u: goto L_004870e3;
        case 0x004870e7u: goto L_004870e7;
        case 0x004870e9u: goto L_004870e9;
        case 0x004870f0u: goto L_004870f0;
        case 0x004870f7u: goto L_004870f7;
        case 0x004870feu: goto L_004870fe;
        case 0x0048710cu: goto L_0048710c;
        case 0x00487116u: goto L_00487116;
        case 0x00487124u: goto L_00487124;
        case 0x00487126u: goto L_00487126;
        case 0x0048712bu: goto L_0048712b;
        case 0x00487135u: goto L_00487135;
        case 0x0048713au: goto L_0048713a;
        case 0x0048715bu: goto L_0048715b;
        case 0x00487169u: goto L_00487169;
        case 0x0048716bu: goto L_0048716b;
        case 0x00487170u: goto L_00487170;
        case 0x0048717au: goto L_0048717a;
        case 0x0048717fu: goto L_0048717f;
        case 0x004871a2u: goto L_004871a2;
        default: cpu->eip = entry_eip; return;
    }
L_00487000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004870af;
        }
L_00487014: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00487049;
        }
L_00487025: ;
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
            goto L_004870af;
        }
L_00487049: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487072;
        }
L_0048704d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487072;
        }
L_00487057: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00487072;
        }
L_00487063: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004870af;
        }
L_00487072: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004870a4;
        }
L_00487077: ;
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
            goto L_004870af;
        }
L_004870a4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004870a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004870abu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x004870abu, 0)) cpu_run_trampoline(cpu, 0x004870abu);
L_004870ab: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004870af: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004870bb;
        }
L_004870b3: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_004870bd;
L_004870bb: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004870bd: ;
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
            goto L_004870e3;
        }
L_004870e1: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004870e3: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004870e9;
        }
L_004870e7: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_004870e9: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_G(cpu)) {
            goto L_0048710c;
        }
L_004870f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048710c;
        }
L_004870f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048710c;
        }
L_004870fe: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x487290u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048710c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00487126;
        }
L_00487116: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048711fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487124u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00487124u, 0)) cpu_run_trampoline(cpu, 0x00487124u);
L_00487124: ;
        goto L_0048713a;
L_00487126: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00487135;
        }
L_0048712b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048713a;
        }
L_00487135: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048713a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048716b;
        }
L_0048715b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487164u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487169u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00487169u, 0)) cpu_run_trampoline(cpu, 0x00487169u);
L_00487169: ;
        goto L_0048717f;
L_0048716b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048717a;
        }
L_00487170: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048717f;
        }
L_0048717a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048717f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x4871b0u);
        cpu->last_call_va = 0x0048719du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004871a2u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x004871a2u, 0)) cpu_run_trampoline(cpu, 0x004871a2u);
L_004871a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488eb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488eb0u: goto L_00488eb0;
        case 0x00488ebeu: goto L_00488ebe;
        case 0x00488eccu: goto L_00488ecc;
        case 0x00488ed3u: goto L_00488ed3;
        case 0x00488edau: goto L_00488eda;
        case 0x00488ee3u: goto L_00488ee3;
        case 0x00488f16u: goto L_00488f16;
        case 0x00488f1eu: goto L_00488f1e;
        case 0x00488f33u: goto L_00488f33;
        case 0x00488f3bu: goto L_00488f3b;
        case 0x00488f4cu: goto L_00488f4c;
        case 0x00488f5bu: goto L_00488f5b;
        case 0x00488f6bu: goto L_00488f6b;
        case 0x00488f84u: goto L_00488f84;
        case 0x00488fafu: goto L_00488faf;
        default: cpu->eip = entry_eip; return;
    }
L_00488eb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00488ecc;
        }
L_00488ebe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_00488ecc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488eceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488ed3u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00488ed3u, 0)) cpu_run_trampoline(cpu, 0x00488ed3u);
L_00488ed3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488ed5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488edau;
        fn_00480df0(cpu, 0x00480df0u);
        if (__builtin_expect(cpu->eip != 0x00488edau, 0)) cpu_run_trampoline(cpu, 0x00488edau);
L_00488eda: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00488faf;
        }
L_00488ee3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x108u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x10cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00488f11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488f16u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00488f16u, 0)) cpu_run_trampoline(cpu, 0x00488f16u);
L_00488f16: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->last_call_va = 0x00488f19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488f1eu;
        fn_00467380(cpu, 0x00467380u);
        if (__builtin_expect(cpu->eip != 0x00488f1eu, 0)) cpu_run_trampoline(cpu, 0x00488f1eu);
L_00488f1e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00488f3b;
        }
L_00488f33: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00488f4c;
L_00488f3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00488f47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488f4cu;
        fn_0047c6a0(cpu, 0x0047c6a0u);
        if (__builtin_expect(cpu->eip != 0x00488f4cu, 0)) cpu_run_trampoline(cpu, 0x00488f4cu);
L_00488f4c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488f56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488f5bu;
        fn_0042b900(cpu, 0x0042b900u);
        if (__builtin_expect(cpu->eip != 0x00488f5bu, 0)) cpu_run_trampoline(cpu, 0x00488f5bu);
L_00488f5b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2au))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488f66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488f6bu;
        fn_0047c800(cpu, 0x0047c800u);
        if (__builtin_expect(cpu->eip != 0x00488f6bu, 0)) cpu_run_trampoline(cpu, 0x00488f6bu);
L_00488f6b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2au))));
        cpu->last_call_va = 0x00488f7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488f84u;
        fn_0047c880(cpu, 0x0047c880u);
        if (__builtin_expect(cpu->eip != 0x00488f84u, 0)) cpu_run_trampoline(cpu, 0x00488f84u);
L_00488f84: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x1177u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x489050u);
L_00488faf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a9d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a9d0u: goto L_0048a9d0;
        case 0x0048a9d8u: goto L_0048a9d8;
        case 0x0048a9dfu: goto L_0048a9df;
        default: cpu->eip = entry_eip; return;
    }
L_0048a9d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048a9d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a9d8u;
        fn_0046ce70(cpu, 0x0046ce70u);
        if (__builtin_expect(cpu->eip != 0x0048a9d8u, 0)) cpu_run_trampoline(cpu, 0x0048a9d8u);
L_0048a9d8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a9dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a9dfu;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x0048a9dfu, 0)) cpu_run_trampoline(cpu, 0x0048a9dfu);
L_0048a9df: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a9f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048d1b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048d1b0u: goto L_0048d1b0;
        case 0x0048d1bdu: goto L_0048d1bd;
        case 0x0048d1c1u: goto L_0048d1c1;
        case 0x0048d1fbu: goto L_0048d1fb;
        case 0x0048d22fu: goto L_0048d22f;
        case 0x0048d230u: goto L_0048d230;
        default: cpu->eip = entry_eip; return;
    }
L_0048d1b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d230;
        }
L_0048d1bd: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0048d230;
        }
L_0048d1c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0048d1f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d1fbu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048d1fbu, 0)) cpu_run_trampoline(cpu, 0x0048d1fbu);
L_0048d1fb: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0xe4u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x1a75u);
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x1a76u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048d22au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d22fu;
        fn_004857f0(cpu, 0x004857f0u);
        if (__builtin_expect(cpu->eip != 0x0048d22fu, 0)) cpu_run_trampoline(cpu, 0x0048d22fu);
L_0048d22f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0048d230: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e7e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e7e0u: goto L_0048e7e0;
        case 0x0048e7f2u: goto L_0048e7f2;
        case 0x0048e7fau: goto L_0048e7fa;
        case 0x0048e801u: goto L_0048e801;
        default: cpu->eip = entry_eip; return;
    }
L_0048e7e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x78u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e7edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e7f2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048e7f2u, 0)) cpu_run_trampoline(cpu, 0x0048e7f2u);
L_0048e7f2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x0048e7f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e7fau;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048e7fau, 0)) cpu_run_trampoline(cpu, 0x0048e7fau);
L_0048e7fa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e7fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e801u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0048e801u, 0)) cpu_run_trampoline(cpu, 0x0048e801u);
L_0048e801: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048fe90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048fe90u: goto L_0048fe90;
        case 0x0048feafu: goto L_0048feaf;
        case 0x0048febau: goto L_0048feba;
        case 0x0048fec5u: goto L_0048fec5;
        case 0x0048fecdu: goto L_0048fecd;
        case 0x0048fee4u: goto L_0048fee4;
        case 0x0048fef0u: goto L_0048fef0;
        case 0x0048fef6u: goto L_0048fef6;
        case 0x0048fefdu: goto L_0048fefd;
        case 0x0048ff22u: goto L_0048ff22;
        case 0x0048ff2du: goto L_0048ff2d;
        case 0x0048ff39u: goto L_0048ff39;
        case 0x0048ff3fu: goto L_0048ff3f;
        case 0x0048ff49u: goto L_0048ff49;
        case 0x0048ff4fu: goto L_0048ff4f;
        case 0x0048ff56u: goto L_0048ff56;
        case 0x0048ff68u: goto L_0048ff68;
        case 0x0048ff6bu: goto L_0048ff6b;
        case 0x0048ff7au: goto L_0048ff7a;
        case 0x0048ff83u: goto L_0048ff83;
        case 0x0048ff8cu: goto L_0048ff8c;
        case 0x0048ff9au: goto L_0048ff9a;
        default: cpu->eip = entry_eip; return;
    }
L_0048fe90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x40u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048ff7a;
        }
L_0048feaf: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048ff7a;
        }
L_0048feba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048ff7a;
        }
L_0048fec5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048ff6b;
        }
L_0048fecd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048ff22;
        }
L_0048fee4: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ff22;
        }
L_0048fef0: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(MEM16(cpu, (cpu->ebx + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0048ff22;
        }
L_0048fef6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0048ff22;
        }
L_0048fefd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x5537a8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4d78c8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4d78e8u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
L_0048ff22: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0048ff56;
        }
L_0048ff2d: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ff56;
        }
L_0048ff39: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(MEM16(cpu, (cpu->ebx + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0048ff56;
        }
L_0048ff3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048ff56;
        }
L_0048ff49: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0x2au)), (uint8_t)(0x23u));
        if (CC_NE(cpu)) {
            goto L_0048ff56;
        }
L_0048ff4f: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_0048ff56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0xeu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048ff63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ff68u;
        fn_0046c090(cpu, 0x0046c090u);
        if (__builtin_expect(cpu->eip != 0x0048ff68u, 0)) cpu_run_trampoline(cpu, 0x0048ff68u);
L_0048ff68: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0048ff6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0048fec5;
        }
L_0048ff7a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048ff9a;
        }
L_0048ff83: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048ff87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ff8cu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048ff8cu, 0)) cpu_run_trampoline(cpu, 0x0048ff8cu);
L_0048ff8c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        cpu->last_call_va = 0x0048ff95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ff9au;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048ff9au, 0)) cpu_run_trampoline(cpu, 0x0048ff9au);
L_0048ff9a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ebx + 0x3cu)) = (uint32_t)(0x48ffb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004907c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004902b0u: goto L_004902b0;
        case 0x004902cau: goto L_004902ca;
        case 0x004902d2u: goto L_004902d2;
        case 0x004902d7u: goto L_004902d7;
        case 0x004902e4u: goto L_004902e4;
        case 0x004902efu: goto L_004902ef;
        case 0x004902f8u: goto L_004902f8;
        case 0x004902ffu: goto L_004902ff;
        case 0x00490309u: goto L_00490309;
        case 0x00490314u: goto L_00490314;
        case 0x0049031du: goto L_0049031d;
        case 0x00490331u: goto L_00490331;
        case 0x00490335u: goto L_00490335;
        case 0x0049034au: goto L_0049034a;
        case 0x00490350u: goto L_00490350;
        case 0x00490360u: goto L_00490360;
        case 0x00490365u: goto L_00490365;
        case 0x004907c0u: goto L_004907c0;
        default: cpu->eip = entry_eip; return;
    }
L_004902b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00490360;
        }
L_004902ca: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004902d7;
        }
L_004902d2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_004902f8;
L_004902d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004902ef;
        }
L_004902e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_004902f8;
L_004902ef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_004902f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049031d;
        }
L_004902ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00490314;
        }
L_00490309: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0049031d;
L_00490314: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0049031d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049032cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490331u;
        fn_00490700(cpu, 0x00490700u);
        if (__builtin_expect(cpu->eip != 0x00490331u, 0)) cpu_run_trampoline(cpu, 0x00490331u);
L_00490331: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00490350;
        }
L_00490335: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x490370u);
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(AL(cpu));
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x3cu));
          cpu->last_call_va = 0x00490347u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049034au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049034au, 0)) cpu_run_trampoline(cpu, 0x0049034au); }
L_0049034a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00490350: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48ee60u);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(AL(cpu));
L_00490360: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x3cu));
          cpu->last_call_va = 0x00490362u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490365u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490365u, 0)) cpu_run_trampoline(cpu, 0x00490365u); }
L_00490365: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004907c0: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_004902b0;
}

void fn_00491600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491600u: goto L_00491600;
        case 0x00491609u: goto L_00491609;
        case 0x00491615u: goto L_00491615;
        case 0x00491619u: goto L_00491619;
        default: cpu->eip = entry_eip; return;
    }
L_00491600: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00491619;
        }
L_00491609: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00491610u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491615u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00491615u, 0)) cpu_run_trampoline(cpu, 0x00491615u);
L_00491615: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491619: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004926a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004926a0u: goto L_004926a0;
        case 0x004926abu: goto L_004926ab;
        case 0x004926cbu: goto L_004926cb;
        case 0x004926cdu: goto L_004926cd;
        case 0x004926cfu: goto L_004926cf;
        case 0x004926d1u: goto L_004926d1;
        default: cpu->eip = entry_eip; return;
    }
L_004926a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        if ((cpu->ecx == 0)) {
            goto L_004926d1;
        }
L_004926ab: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_repe_cmpsb(cpu);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xffffffffu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(MEM8(cpu, (cpu->edi + 0xffffffffu))));
        if (CC_A(cpu)) {
            goto L_004926cf;
        }
L_004926cb: ;
        if (CC_E(cpu)) {
            goto L_004926d1;
        }
L_004926cd: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
L_004926cf: ;
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
L_004926d1: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00493170(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00493170u: goto L_00493170;
        case 0x004931a6u: goto L_004931a6;
        case 0x004931aau: goto L_004931aa;
        case 0x004931b1u: goto L_004931b1;
        case 0x004931b4u: goto L_004931b4;
        case 0x004931bau: goto L_004931ba;
        case 0x004931c5u: goto L_004931c5;
        case 0x004931c7u: goto L_004931c7;
        case 0x004931d5u: goto L_004931d5;
        case 0x004931dbu: goto L_004931db;
        case 0x004931feu: goto L_004931fe;
        default: cpu->eip = entry_eip; return;
    }
L_00493170: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab698u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x499288u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esp);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0f0u));
          cpu->last_call_va = 0x004931a0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004931a6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004931a6u, 0)) cpu_run_trampoline(cpu, 0x004931a6u); }
L_004931a6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004931b4;
        }
L_004931aa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->last_call_va = 0x004931acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004931b1u;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x004931b1u, 0)) cpu_run_trampoline(cpu, 0x004931b1u);
L_004931b1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004931b4: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0ecu));
          cpu->last_call_va = 0x004931b4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004931bau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004931bau, 0)) cpu_run_trampoline(cpu, 0x004931bau); }
L_004931ba: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d797cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004931c7;
        }
L_004931c5: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004931c5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004931c7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004931c7u, 0)) cpu_run_trampoline(cpu, 0x004931c7u); }
L_004931c7: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x48u));
          cpu->last_call_va = 0x004931d2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004931d5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004931d5u, 0)) cpu_run_trampoline(cpu, 0x004931d5u); }
L_004931d5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004931d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004931dbu;
        fn_00493220(cpu, 0x00493220u);
        if (__builtin_expect(cpu->eip != 0x004931dbu, 0)) cpu_run_trampoline(cpu, 0x004931dbu);
L_004931db: ;
        goto L_004931fe;
L_004931fe: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00494f60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494f60u: goto L_00494f60;
        case 0x00494f6bu: goto L_00494f6b;
        case 0x00494f74u: goto L_00494f74;
        case 0x00494f79u: goto L_00494f79;
        case 0x00494f86u: goto L_00494f86;
        default: cpu->eip = entry_eip; return;
    }
L_00494f60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        if (CC_GE(cpu)) {
            goto L_00494f79;
        }
L_00494f6b: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00494f6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494f74u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00494f74u, 0)) cpu_run_trampoline(cpu, 0x00494f74u);
L_00494f74: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00494f79: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab110u));
          cpu->last_call_va = 0x00494f80u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494f86u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494f86u, 0)) cpu_run_trampoline(cpu, 0x00494f86u); }
L_00494f86: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497080u: goto L_00497080;
        case 0x0049708fu: goto L_0049708f;
        default: cpu->eip = entry_eip; return;
    }
L_00497080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x30000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000u);
        cpu->last_call_va = 0x0049708au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049708fu;
        fn_0049c130(cpu, 0x0049c130u);
        if (__builtin_expect(cpu->eip != 0x0049708fu, 0)) cpu_run_trampoline(cpu, 0x0049708fu);
L_0049708f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498850u: goto L_00498850;
        case 0x00498882u: goto L_00498882;
        case 0x00498887u: goto L_00498887;
        case 0x0049888cu: goto L_0049888c;
        case 0x00498891u: goto L_00498891;
        case 0x00498896u: goto L_00498896;
        case 0x004988a8u: goto L_004988a8;
        case 0x004988b4u: goto L_004988b4;
        case 0x004988f1u: goto L_004988f1;
        default: cpu->eip = entry_eip; return;
    }
L_00498850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7b8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x499288u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esp);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
L_00498882: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u))));
        if (CC_E(cpu)) {
            goto L_004988f1;
        }
L_00498887: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_LE(cpu)) {
            goto L_00498891;
        }
L_0049888c: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u))));
        if (CC_L(cpu)) {
            goto L_00498896;
        }
L_00498891: ;
        cpu->last_call_va = 0x00498891u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498896u;
        fn_00498ef0(cpu, 0x00498ef0u);
        if (__builtin_expect(cpu->eip != 0x00498896u, 0)) cpu_run_trampoline(cpu, 0x00498896u);
L_00498896: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 8u) + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004988b4;
        }
L_004988a8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x103u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004988afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004988b4u;
        fn_00498e10(cpu, 0x00498e10u);
        if (__builtin_expect(cpu->eip != 0x004988b4u, 0)) cpu_run_trampoline(cpu, 0x004988b4u);
L_004988b4: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 8u))));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        goto L_00498882;
L_004988f1: ;
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004993e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004993e0u: goto L_004993e0;
        case 0x004993ecu: goto L_004993ec;
        case 0x004993f4u: goto L_004993f4;
        case 0x004993f9u: goto L_004993f9;
        case 0x00499405u: goto L_00499405;
        case 0x00499418u: goto L_00499418;
        case 0x0049941fu: goto L_0049941f;
        case 0x00499425u: goto L_00499425;
        case 0x00499427u: goto L_00499427;
        case 0x00499429u: goto L_00499429;
        case 0x0049942du: goto L_0049942d;
        case 0x00499433u: goto L_00499433;
        case 0x0049943cu: goto L_0049943c;
        default: cpu->eip = entry_eip; return;
    }
L_004993e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004993e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004993ecu;
        fn_0049aed0(cpu, 0x0049aed0u);
        if (__builtin_expect(cpu->eip != 0x004993ecu, 0)) cpu_run_trampoline(cpu, 0x004993ecu);
L_004993ec: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00499405;
        }
L_004993f4: ;
        cpu->last_call_va = 0x004993f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004993f9u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x004993f9u, 0)) cpu_run_trampoline(cpu, 0x004993f9u);
L_004993f9: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499405: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab03cu));
          cpu->last_call_va = 0x00499412u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499418u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499418u, 0)) cpu_run_trampoline(cpu, 0x00499418u); }
L_00499418: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00499427;
        }
L_0049941f: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x0049941fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499425u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499425u, 0)) cpu_run_trampoline(cpu, 0x00499425u); }
L_00499425: ;
        goto L_00499429;
L_00499427: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00499429: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049943c;
        }
L_0049942d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049942eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499433u;
        fn_00496ef0(cpu, 0x00496ef0u);
        if (__builtin_expect(cpu->eip != 0x00499433u, 0)) cpu_run_trampoline(cpu, 0x00499433u);
L_00499433: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049943c: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x556a60u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u) + 0x4u));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x4u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfdu))));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049aed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049aed0u: goto L_0049aed0;
        case 0x0049aedeu: goto L_0049aede;
        case 0x0049aefcu: goto L_0049aefc;
        case 0x0049aeffu: goto L_0049aeff;
        case 0x0049af04u: goto L_0049af04;
        case 0x0049af0fu: goto L_0049af0f;
        default: cpu->eip = entry_eip; return;
    }
L_0049aed0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556b60u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_0049aeff;
        }
L_0049aede: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 4u) + 0x4u))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049aeff;
        }
L_0049aefc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049aeff: ;
        cpu->last_call_va = 0x0049aeffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049af04u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049af04u, 0)) cpu_run_trampoline(cpu, 0x0049af04u);
L_0049af04: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x0049af0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049af0fu;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x0049af0fu, 0)) cpu_run_trampoline(cpu, 0x0049af0fu);
L_0049af0f: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c720u: goto L_0049c720;
        case 0x0049c73fu: goto L_0049c73f;
        case 0x0049c751u: goto L_0049c751;
        default: cpu->eip = entry_eip; return;
    }
L_0049c720: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x14u));
        cpu->edx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049c73au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c73fu;
        fn_0049e5c0(cpu, 0x0049e5c0u);
        if (__builtin_expect(cpu->eip != 0x0049c73fu, 0)) cpu_run_trampoline(cpu, 0x0049c73fu);
L_0049c73f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->ecx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c74cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c751u;
        fn_0049c6e0(cpu, 0x0049c6e0u);
        if (__builtin_expect(cpu->eip != 0x0049c751u, 0)) cpu_run_trampoline(cpu, 0x0049c751u);
L_0049c751: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049e380(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049e380u: goto L_0049e380;
        case 0x0049e399u: goto L_0049e399;
        case 0x0049e39fu: goto L_0049e39f;
        case 0x0049e3a6u: goto L_0049e3a6;
        case 0x0049e3abu: goto L_0049e3ab;
        case 0x0049e3b5u: goto L_0049e3b5;
        case 0x0049e3bau: goto L_0049e3ba;
        case 0x0049e3bcu: goto L_0049e3bc;
        default: cpu->eip = entry_eip; return;
    }
L_0049e380: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4da03cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0049e3ab;
        }
L_0049e399: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
L_0049e39f: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_0049e3ab;
        }
L_0049e3a6: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x4u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049e39f;
        }
L_0049e3ab: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_0049e3ba;
        }
L_0049e3b5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x4u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0049e3bc;
        }
L_0049e3ba: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0049e3bc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a069b(CPU* cpu, uint32_t entry_eip) {
L_004a069b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eip = 0x004a06a1u; fn_004a0620(cpu, 0x004a06a1u); return;
}

void fn_004a117f(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a117fu: goto L_004a117f;
        case 0x004a1186u: goto L_004a1186;
        case 0x004a11abu: goto L_004a11ab;
        case 0x004a11b8u: goto L_004a11b8;
        case 0x004a11eeu: goto L_004a11ee;
        default: cpu->eip = entry_eip; return;
    }
L_004a117f: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004a11ab;
        }
L_004a1186: ;
        cpu->eip = 0x004a1132u; fn_004a112b(cpu, 0x004a1132u); return;
L_004a11ab: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4db380u)));
        cpu->edi = (uint32_t)(0x4u);
L_004a11b8: ;
        cpu->eax = (uint32_t)((uint32_t)(MEM16(cpu, (cpu->ebx))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(MEM16(cpu, (cpu->ebx + 0x2u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        MEM16(cpu, (cpu->esi + 0x2u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(MEM16(cpu, (cpu->ebx + 0x4u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        MEM16(cpu, (cpu->esi + 0x4u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(MEM16(cpu, (cpu->ebx + 0x6u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        MEM16(cpu, (cpu->esi + 0x6u)) = (uint16_t)(AX(cpu));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a11b8;
        }
L_004a11ee: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1c1d(CPU* cpu, uint32_t entry_eip) {
L_004a1c1d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a269d(CPU* cpu, uint32_t entry_eip) {
L_004a269d: ;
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
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3113(CPU* cpu, uint32_t entry_eip) {
L_004a3113: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3c0b(CPU* cpu, uint32_t entry_eip) {
L_004a3c0b: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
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

void fn_004a4643(CPU* cpu, uint32_t entry_eip) {
L_004a4643: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4fe6(CPU* cpu, uint32_t entry_eip) {
L_004a4fe6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a5f9e(CPU* cpu, uint32_t entry_eip) {
L_004a5f9e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a675e(CPU* cpu, uint32_t entry_eip) {
L_004a675e: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6f06(CPU* cpu, uint32_t entry_eip) {
L_004a6f06: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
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

void fn_004a76bd(CPU* cpu, uint32_t entry_eip) {
L_004a76bd: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7e39(CPU* cpu, uint32_t entry_eip) {
L_004a7e39: ;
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

void fn_004a8484(CPU* cpu, uint32_t entry_eip) {
L_004a8484: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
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

void fn_004a8b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a8b20u: goto L_004a8b20;
        case 0x004a8b2cu: goto L_004a8b2c;
        case 0x004a8b3au: goto L_004a8b3a;
        case 0x004a8b41u: goto L_004a8b41;
        case 0x004a8b43u: goto L_004a8b43;
        case 0x004a8b49u: goto L_004a8b49;
        case 0x004a8b61u: goto L_004a8b61;
        case 0x004a8b67u: goto L_004a8b67;
        case 0x004a8b6du: goto L_004a8b6d;
        case 0x004a8b73u: goto L_004a8b73;
        default: cpu->eip = entry_eip; return;
    }
L_004a8b20: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004a8b73;
        }
L_004a8b2c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4u));
        if (CC_B(cpu)) {
            goto L_004a8b67;
        }
L_004a8b3a: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        if (CC_E(cpu)) {
            goto L_004a8b49;
        }
L_004a8b41: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_004a8b43: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004a8b43;
        }
L_004a8b49: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_004a8b67;
        }
L_004a8b61: ;
        op_rep_stosd(cpu);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004a8b6d;
        }
L_004a8b67: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004a8b67;
        }
L_004a8b6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a8b73: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9c23(CPU* cpu, uint32_t entry_eip) {
L_004a9c23: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9e0b(CPU* cpu, uint32_t entry_eip) {
L_004a9e0b: ;
        cpu->eax = (uint32_t)(0x4acad8u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9fe0(CPU* cpu, uint32_t entry_eip) {
L_004a9fe0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044e8b0u; fn_0044e8b0(cpu, 0x0044e8b0u); return;
}

void fn_004aa178(CPU* cpu, uint32_t entry_eip) {
L_004aa178: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->eip = 0x004a8a50u; fn_004a8a50(cpu, 0x004a8a50u); return;
}

