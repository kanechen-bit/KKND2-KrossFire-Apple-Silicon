#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401330u: goto L_00401330;
        case 0x00401336u: goto L_00401336;
        case 0x0040133bu: goto L_0040133b;
        default: cpu->eip = entry_eip; return;
    }
L_00401330: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040133b;
        }
L_00401336: ;
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
L_0040133b: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402360u: goto L_00402360;
        case 0x00402379u: goto L_00402379;
        case 0x0040237fu: goto L_0040237f;
        case 0x00402388u: goto L_00402388;
        case 0x00402392u: goto L_00402392;
        case 0x00402398u: goto L_00402398;
        case 0x004023a1u: goto L_004023a1;
        case 0x004023b1u: goto L_004023b1;
        case 0x004023bfu: goto L_004023bf;
        case 0x004023cau: goto L_004023ca;
        case 0x004023d4u: goto L_004023d4;
        case 0x004023f6u: goto L_004023f6;
        case 0x00402409u: goto L_00402409;
        case 0x00402424u: goto L_00402424;
        case 0x00402426u: goto L_00402426;
        case 0x0040242au: goto L_0040242a;
        case 0x00402434u: goto L_00402434;
        case 0x00402471u: goto L_00402471;
        case 0x00402476u: goto L_00402476;
        default: cpu->eip = entry_eip; return;
    }
L_00402360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(0x8u);
        cpu->last_call_va = 0x00402374u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402379u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00402379u, 0)) cpu_run_trampoline(cpu, 0x00402379u);
L_00402379: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00402388;
        }
L_0040237f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00402388: ;
        cpu->ecx = (uint32_t)(0x20u);
        cpu->last_call_va = 0x0040238du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402392u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00402392u, 0)) cpu_run_trampoline(cpu, 0x00402392u);
L_00402392: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004023a1;
        }
L_00402398: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_004023a1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004023acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004023b1u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x004023b1u, 0)) cpu_run_trampoline(cpu, 0x004023b1u);
L_004023b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004023ca;
        }
L_004023bf: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_004023ca: ;
        cpu->edx = (uint32_t)(0x402310u);
        cpu->last_call_va = 0x004023cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004023d4u;
        fn_004656a0(cpu, 0x004656a0u);
        if (__builtin_expect(cpu->eip != 0x004023d4u, 0)) cpu_run_trampoline(cpu, 0x004023d4u);
L_004023d4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x18u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00402426;
        }
L_004023f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x20000u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00402434;
        }
L_00402409: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(0x100u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x200000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040241fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402424u;
        fn_00402320(cpu, 0x00402320u);
        if (__builtin_expect(cpu->eip != 0x00402424u, 0)) cpu_run_trampoline(cpu, 0x00402424u);
L_00402424: ;
        goto L_00402434;
L_00402426: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00402434;
        }
L_0040242a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x100000u)); MEM32(cpu, _a) = _v; }
L_00402434: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x430f90u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00402476;
        }
L_00402471: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
L_00402476: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_004032f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004032f0u: goto L_004032f0;
        case 0x00403306u: goto L_00403306;
        case 0x00403314u: goto L_00403314;
        case 0x00403317u: goto L_00403317;
        case 0x0040331fu: goto L_0040331f;
        case 0x0040332cu: goto L_0040332c;
        case 0x0040334eu: goto L_0040334e;
        case 0x00403359u: goto L_00403359;
        case 0x00403360u: goto L_00403360;
        case 0x00403364u: goto L_00403364;
        case 0x00403371u: goto L_00403371;
        case 0x0040337bu: goto L_0040337b;
        case 0x00403383u: goto L_00403383;
        case 0x00403390u: goto L_00403390;
        case 0x00403398u: goto L_00403398;
        case 0x0040339eu: goto L_0040339e;
        case 0x004033a3u: goto L_004033a3;
        case 0x004033a9u: goto L_004033a9;
        case 0x004033afu: goto L_004033af;
        case 0x004033b6u: goto L_004033b6;
        case 0x004033bdu: goto L_004033bd;
        default: cpu->eip = entry_eip; return;
    }
L_004032f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00403314;
        }
L_00403306: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xe0u)));
        goto L_00403317;
L_00403314: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00403317: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004033b6;
        }
L_0040331f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xcu))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_LE(cpu)) {
            goto L_004033b6;
        }
L_0040332c: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM16(cpu, (cpu->ecx + 0xcu)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xeu))));
        { uint32_t _a = (cpu->esi + 0x20cu); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(AX(cpu))); MEM16(cpu, _a) = _v; }
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_L(cpu)) {
            goto L_00403359;
        }
L_0040334e: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(DX(cpu));
L_00403359: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040335bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403360u;
        fn_00403840(cpu, 0x00403840u);
        if (__builtin_expect(cpu->eip != 0x00403360u, 0)) cpu_run_trampoline(cpu, 0x00403360u);
L_00403360: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004033bd;
        }
L_00403364: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0040337b;
        }
L_00403371: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004033bd;
        }
L_0040337b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00403390;
        }
L_00403383: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0040338bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403390u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00403390u, 0)) cpu_run_trampoline(cpu, 0x00403390u);
L_00403390: ;
        cpu->esi = (uint32_t)((cpu->edi + 0xcu));
        cpu->edi = (uint32_t)(0x2u);
L_00403398: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004033a9;
        }
L_0040339e: ;
        cpu->last_call_va = 0x0040339eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004033a3u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004033a3u, 0)) cpu_run_trampoline(cpu, 0x004033a3u);
L_004033a3: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
L_004033a9: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00403398;
        }
L_004033af: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004033b6: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004033b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004033bdu;
        fn_00403270(cpu, 0x00403270u);
        if (__builtin_expect(cpu->eip != 0x004033bdu, 0)) cpu_run_trampoline(cpu, 0x004033bdu);
L_004033bd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405120(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405120u: goto L_00405120;
        case 0x0040512au: goto L_0040512a;
        case 0x00405137u: goto L_00405137;
        case 0x0040513eu: goto L_0040513e;
        case 0x00405155u: goto L_00405155;
        case 0x00405178u: goto L_00405178;
        case 0x00405181u: goto L_00405181;
        case 0x00405188u: goto L_00405188;
        case 0x0040519fu: goto L_0040519f;
        case 0x004051beu: goto L_004051be;
        default: cpu->eip = entry_eip; return;
    }
L_00405120: ;
        cpu->ecx = (uint32_t)(0x320u);
        cpu->last_call_va = 0x00405125u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040512au;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0040512au, 0)) cpu_run_trampoline(cpu, 0x0040512au);
L_0040512a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4dff98u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004051be;
        }
L_00405137: ;
        MEM32(cpu, (0x4dff9cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0040513e: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x28u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff98u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x28u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2f8u));
        if (CC_L(cpu)) {
            goto L_0040513e;
        }
L_00405155: ;
        MEM32(cpu, (cpu->eax + 0x2f8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x4dff70u);
        cpu->ecx = (uint32_t)(0x780u);
        MEM32(cpu, (0x4dff70u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff74u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00405173u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405178u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00405178u, 0)) cpu_run_trampoline(cpu, 0x00405178u);
L_00405178: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4dffacu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004051be;
        }
L_00405181: ;
        MEM32(cpu, (0x4dffb0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00405188: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0xcu));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dffacu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x774u));
        if (CC_L(cpu)) {
            goto L_00405188;
        }
L_0040519f: ;
        MEM32(cpu, (cpu->eax + 0x774u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x4dffa0u);
        MEM32(cpu, (0x4dffa0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dffa4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004051be: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405de0(CPU* cpu, uint32_t entry_eip) {
L_00405de0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x40u);
        cpu->eip = 0x00405d70u; fn_00405d70(cpu, 0x00405d70u); return;
}

void fn_004068e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004068e0u: goto L_004068e0;
        case 0x004068e9u: goto L_004068e9;
        case 0x004068eeu: goto L_004068ee;
        case 0x004068f0u: goto L_004068f0;
        case 0x00406908u: goto L_00406908;
        case 0x00406962u: goto L_00406962;
        case 0x00406969u: goto L_00406969;
        case 0x00406972u: goto L_00406972;
        default: cpu->eip = entry_eip; return;
    }
L_004068e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004068f0;
        }
L_004068e9: ;
        cpu->last_call_va = 0x004068e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004068eeu;
        fn_00406980(cpu, 0x00406980u);
        if (__builtin_expect(cpu->eip != 0x004068eeu, 0)) cpu_run_trampoline(cpu, 0x004068eeu);
L_004068ee: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004068f0: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccb00u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00406972;
        }
L_00406908: ;
        MEM32(cpu, (0x4e0038u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4e003cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (0x4e0040u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4e0044u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (0x4e0048u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e0038u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4cca2cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e004cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x1cu);
        cpu->last_call_va = 0x0040695du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406962u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00406962u, 0)) cpu_run_trampoline(cpu, 0x00406962u);
L_00406962: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406964u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406969u;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x00406969u, 0)) cpu_run_trampoline(cpu, 0x00406969u);
L_00406969: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040696du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406972u;
        fn_00407660(cpu, 0x00407660u);
        if (__builtin_expect(cpu->eip != 0x00406972u, 0)) cpu_run_trampoline(cpu, 0x00406972u);
L_00406972: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004077a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004077a0u: goto L_004077a0;
        case 0x004077b2u: goto L_004077b2;
        case 0x004077b6u: goto L_004077b6;
        case 0x004077b9u: goto L_004077b9;
        case 0x004077bdu: goto L_004077bd;
        case 0x004077c4u: goto L_004077c4;
        case 0x004077ceu: goto L_004077ce;
        case 0x004077dbu: goto L_004077db;
        case 0x004077e2u: goto L_004077e2;
        case 0x004077e7u: goto L_004077e7;
        case 0x004077efu: goto L_004077ef;
        default: cpu->eip = entry_eip; return;
    }
L_004077a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x8000000u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004077b6;
        }
L_004077b2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_004077b9;
L_004077b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_004077b9: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004077e2;
        }
L_004077bd: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004077e2;
        }
L_004077c4: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004077db;
        }
L_004077ce: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)))));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        goto L_004077e2;
L_004077db: ;
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x0u);
L_004077e2: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004077ef;
        }
L_004077e7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48u)));
        cpu->last_call_va = 0x004077eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004077efu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004077efu, 0)) cpu_run_trampoline(cpu, 0x004077efu);
L_004077ef: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004087d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004087d0u: goto L_004087d0;
        case 0x004087e1u: goto L_004087e1;
        default: cpu->eip = entry_eip; return;
    }
L_004087d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->last_call_va = 0x004087dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004087e1u;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x004087e1u, 0)) cpu_run_trampoline(cpu, 0x004087e1u);
L_004087e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409dd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409dd0u: goto L_00409dd0;
        case 0x00409de7u: goto L_00409de7;
        case 0x00409deeu: goto L_00409dee;
        case 0x00409e01u: goto L_00409e01;
        default: cpu->eip = entry_eip; return;
    }
L_00409dd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x15u);
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu)))));
        cpu->last_call_va = 0x00409de2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409de7u;
        fn_0043edb0(cpu, 0x0043edb0u);
        if (__builtin_expect(cpu->eip != 0x00409de7u, 0)) cpu_run_trampoline(cpu, 0x00409de7u);
L_00409de7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00409de9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409deeu;
        fn_00404050(cpu, 0x00404050u);
        if (__builtin_expect(cpu->eip != 0x00409deeu, 0)) cpu_run_trampoline(cpu, 0x00409deeu);
L_00409dee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x168u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00409dfcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409e01u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00409e01u, 0)) cpu_run_trampoline(cpu, 0x00409e01u);
L_00409e01: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040c460(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040c460u: goto L_0040c460;
        case 0x0040c4b6u: goto L_0040c4b6;
        case 0x0040c4c2u: goto L_0040c4c2;
        case 0x0040c4c8u: goto L_0040c4c8;
        case 0x0040c4deu: goto L_0040c4de;
        case 0x0040c50bu: goto L_0040c50b;
        case 0x0040c511u: goto L_0040c511;
        case 0x0040c528u: goto L_0040c528;
        case 0x0040c52cu: goto L_0040c52c;
        case 0x0040c537u: goto L_0040c537;
        case 0x0040c540u: goto L_0040c540;
        case 0x0040c552u: goto L_0040c552;
        case 0x0040c55du: goto L_0040c55d;
        case 0x0040c56cu: goto L_0040c56c;
        case 0x0040c577u: goto L_0040c577;
        case 0x0040c57fu: goto L_0040c57f;
        case 0x0040c584u: goto L_0040c584;
        case 0x0040c597u: goto L_0040c597;
        case 0x0040c59du: goto L_0040c59d;
        case 0x0040c5b2u: goto L_0040c5b2;
        case 0x0040c5c4u: goto L_0040c5c4;
        case 0x0040c5c8u: goto L_0040c5c8;
        case 0x0040c5ccu: goto L_0040c5cc;
        case 0x0040c5dcu: goto L_0040c5dc;
        case 0x0040c5e0u: goto L_0040c5e0;
        case 0x0040c5e3u: goto L_0040c5e3;
        case 0x0040c5ecu: goto L_0040c5ec;
        case 0x0040c5f2u: goto L_0040c5f2;
        case 0x0040c5f8u: goto L_0040c5f8;
        case 0x0040c605u: goto L_0040c605;
        case 0x0040c619u: goto L_0040c619;
        case 0x0040c61eu: goto L_0040c61e;
        case 0x0040c629u: goto L_0040c629;
        case 0x0040c642u: goto L_0040c642;
        case 0x0040c64eu: goto L_0040c64e;
        case 0x0040c664u: goto L_0040c664;
        case 0x0040c680u: goto L_0040c680;
        case 0x0040c684u: goto L_0040c684;
        case 0x0040c69au: goto L_0040c69a;
        case 0x0040c69eu: goto L_0040c69e;
        case 0x0040c6a0u: goto L_0040c6a0;
        case 0x0040c6a8u: goto L_0040c6a8;
        case 0x0040c6d3u: goto L_0040c6d3;
        case 0x0040c6dcu: goto L_0040c6dc;
        case 0x0040c6f0u: goto L_0040c6f0;
        case 0x0040c6fcu: goto L_0040c6fc;
        case 0x0040c719u: goto L_0040c719;
        case 0x0040c74bu: goto L_0040c74b;
        case 0x0040c755u: goto L_0040c755;
        case 0x0040c75fu: goto L_0040c75f;
        case 0x0040c76bu: goto L_0040c76b;
        case 0x0040c77au: goto L_0040c77a;
        case 0x0040c781u: goto L_0040c781;
        case 0x0040c78fu: goto L_0040c78f;
        case 0x0040c798u: goto L_0040c798;
        case 0x0040c7acu: goto L_0040c7ac;
        case 0x0040c7d3u: goto L_0040c7d3;
        case 0x0040c800u: goto L_0040c800;
        case 0x0040c809u: goto L_0040c809;
        case 0x0040c81du: goto L_0040c81d;
        case 0x0040c829u: goto L_0040c829;
        case 0x0040c846u: goto L_0040c846;
        case 0x0040c878u: goto L_0040c878;
        case 0x0040c882u: goto L_0040c882;
        case 0x0040c88cu: goto L_0040c88c;
        case 0x0040c898u: goto L_0040c898;
        case 0x0040c8a7u: goto L_0040c8a7;
        case 0x0040c8aeu: goto L_0040c8ae;
        case 0x0040c8bcu: goto L_0040c8bc;
        case 0x0040c8c5u: goto L_0040c8c5;
        case 0x0040c8d9u: goto L_0040c8d9;
        case 0x0040c8dcu: goto L_0040c8dc;
        case 0x0040c8f9u: goto L_0040c8f9;
        case 0x0040c90au: goto L_0040c90a;
        case 0x0040c91bu: goto L_0040c91b;
        case 0x0040c93du: goto L_0040c93d;
        case 0x0040c945u: goto L_0040c945;
        case 0x0040c954u: goto L_0040c954;
        case 0x0040c958u: goto L_0040c958;
        case 0x0040c969u: goto L_0040c969;
        case 0x0040c96du: goto L_0040c96d;
        case 0x0040c981u: goto L_0040c981;
        case 0x0040c985u: goto L_0040c985;
        case 0x0040c9a1u: goto L_0040c9a1;
        case 0x0040c9b5u: goto L_0040c9b5;
        case 0x0040c9bfu: goto L_0040c9bf;
        case 0x0040c9cbu: goto L_0040c9cb;
        case 0x0040c9ceu: goto L_0040c9ce;
        case 0x0040c9d5u: goto L_0040c9d5;
        default: cpu->eip = entry_eip; return;
    }
L_0040c460: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4908u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4904u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48fcu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4900u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040c4b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c4b6u;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x0040c4b6u, 0)) cpu_run_trampoline(cpu, 0x0040c4b6u);
L_0040c4b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0040c528;
        }
L_0040c4c2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
L_0040c4c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->esi + 0x3a0u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0040c511;
        }
L_0040c4de: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + cpu->esi + 0x31cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x31eu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040c506u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c50bu;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0040c50bu, 0)) cpu_run_trampoline(cpu, 0x0040c50bu);
L_0040c50b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
L_0040c511: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x7c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040c4c8;
        }
L_0040c528: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040c540;
        }
L_0040c52c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        cpu->last_call_va = 0x0040c532u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c537u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0040c537u, 0)) cpu_run_trampoline(cpu, 0x0040c537u);
L_0040c537: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040c540: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0040c552: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0040c56c;
        }
L_0040c55d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_0040c577;
L_0040c56c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0040c577: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040c61e;
        }
L_0040c57f: ;
        cpu->last_call_va = 0x0040c57fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c584u;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x0040c584u, 0)) cpu_run_trampoline(cpu, 0x0040c584u);
L_0040c584: ;
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x764u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040c552;
        }
L_0040c597: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x768u));
L_0040c59d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->ecx * 8u) + 0x370u)), (uint32_t)(0x7fffffffu));
        if (CC_G(cpu)) {
            goto L_0040c5f2;
        }
L_0040c5b2: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x31cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040c5c8;
        }
L_0040c5c4: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        goto L_0040c5cc;
L_0040c5c8: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->eax);
L_0040c5cc: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x31eu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040c5e0;
        }
L_0040c5dc: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0040c5e3;
L_0040c5e0: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
L_0040c5e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040c5f2;
        }
L_0040c5ec: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
L_0040c5f2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x4u)), (uint32_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_0040c605;
        }
L_0040c5f8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        cpu->last_call_va = 0x0040c600u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c605u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0040c605u, 0)) cpu_run_trampoline(cpu, 0x0040c605u);
L_0040c605: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x764u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040c59d;
        }
L_0040c619: ;
        goto L_0040c552;
L_0040c61e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        cpu->last_call_va = 0x0040c624u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c629u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0040c629u, 0)) cpu_run_trampoline(cpu, 0x0040c629u);
L_0040c629: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + (cpu->edx * 8u) + 0x370u)), (uint32_t)(0xau));
        if (CC_G(cpu)) {
            goto L_0040c9d5;
        }
L_0040c642: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0040c649u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c64eu;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0040c64eu, 0)) cpu_run_trampoline(cpu, 0x0040c64eu);
L_0040c64e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x334u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040c9d5;
        }
L_0040c664: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4614u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x31cu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x31cu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0040c684;
        }
L_0040c680: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_0040c684: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x31eu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x31eu))));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0040c69e;
        }
L_0040c69a: ;
        cpu->edx = (uint32_t)(cpu->esi);
        goto L_0040c6a0;
L_0040c69e: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_0040c6a0: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0040c7d3;
        }
L_0040c6a8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(0x4000u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->edx + 0xfffffffeu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0040c7ac;
        }
L_0040c6d3: ;
        cpu->esi = (uint32_t)((cpu->edi + 0x2c90u));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
L_0040c6dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cbcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040c755;
        }
L_0040c6f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0040c74b;
        }
L_0040c6fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x0040c714u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c719u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040c719u, 0)) cpu_run_trampoline(cpu, 0x0040c719u);
L_0040c719: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
L_0040c74b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040c6f0;
        }
L_0040c755: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0040c798;
        }
L_0040c75f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0040c781;
        }
L_0040c76b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x31eu))));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_L(cpu)) {
            goto L_0040c78f;
        }
L_0040c77a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0040c798;
        }
L_0040c781: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0040c798;
        }
L_0040c78f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_0040c798: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x28000u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0040c6dc;
        }
L_0040c7ac: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4000u));
        cpu->eax = (uint32_t)(cpu->esi);
        SET_CL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        goto L_0040c8f9;
L_0040c7d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(0x4000u);
        cpu->eax = (uint32_t)((cpu->ecx + 0xfffffffeu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0040c8dc;
        }
L_0040c800: ;
        cpu->esi = (uint32_t)((cpu->edi + 0x2c90u));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
L_0040c809: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cbcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040c882;
        }
L_0040c81d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0040c878;
        }
L_0040c829: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x0040c841u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c846u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040c846u, 0)) cpu_run_trampoline(cpu, 0x0040c846u);
L_0040c846: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
L_0040c878: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040c81d;
        }
L_0040c882: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0040c8c5;
        }
L_0040c88c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0040c8ae;
        }
L_0040c898: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x31cu))));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_L(cpu)) {
            goto L_0040c8bc;
        }
L_0040c8a7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0040c8c5;
        }
L_0040c8ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0040c8c5;
        }
L_0040c8bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_0040c8c5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x28000u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0040c809;
        }
L_0040c8d9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_0040c8dc: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4000u));
        cpu->ebx = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
L_0040c8f9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->last_call_va = 0x0040c905u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c90au;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0040c90au, 0)) cpu_run_trampoline(cpu, 0x0040c90au);
L_0040c90a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edx + 0x338u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040c9cb;
        }
L_0040c91b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0040c938u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c93du;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0040c93du, 0)) cpu_run_trampoline(cpu, 0x0040c93du);
L_0040c93d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040c9cb;
        }
L_0040c945: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(0xfu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->last_call_va = 0x0040c94fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c954u;
        fn_0042d430(cpu, 0x0042d430u);
        if (__builtin_expect(cpu->eip != 0x0040c954u, 0)) cpu_run_trampoline(cpu, 0x0040c954u);
L_0040c954: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040c9cb;
        }
L_0040c958: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0040c964u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c969u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0040c969u, 0)) cpu_run_trampoline(cpu, 0x0040c969u);
L_0040c969: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040c9ce;
        }
L_0040c96d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0040c97cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c981u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0040c981u, 0)) cpu_run_trampoline(cpu, 0x0040c981u);
L_0040c981: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040c9ce;
        }
L_0040c985: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM32(cpu, (cpu->eax + 0x3b0u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)((cpu->eax + 0x8u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040c9bf;
        }
L_0040c9a1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0040c9b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c9b5u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0040c9b5u, 0)) cpu_run_trampoline(cpu, 0x0040c9b5u);
L_0040c9b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040c9a1;
        }
L_0040c9bf: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040c9cb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0040c9ce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0040c9d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c9d5u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0040c9d5u, 0)) cpu_run_trampoline(cpu, 0x0040c9d5u);
L_0040c9d5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00410d20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410d20u: goto L_00410d20;
        case 0x00410d29u: goto L_00410d29;
        case 0x00410d32u: goto L_00410d32;
        case 0x00410d36u: goto L_00410d36;
        case 0x00410d42u: goto L_00410d42;
        case 0x00410d43u: goto L_00410d43;
        case 0x00410d4du: goto L_00410d4d;
        default: cpu->eip = entry_eip; return;
    }
L_00410d20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f2cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410d4d;
        }
L_00410d29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f50u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410d4d;
        }
L_00410d32: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00410d43;
        }
L_00410d36: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e1f50u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00410d32;
        }
L_00410d42: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00410d43: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (0x4e1f50u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00410d4d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411900u: goto L_00411900;
        case 0x00411910u: goto L_00411910;
        case 0x00411925u: goto L_00411925;
        case 0x00411930u: goto L_00411930;
        case 0x00411937u: goto L_00411937;
        case 0x0041193eu: goto L_0041193e;
        case 0x00411942u: goto L_00411942;
        case 0x00411949u: goto L_00411949;
        default: cpu->eip = entry_eip; return;
    }
L_00411900: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00411925;
        }
L_00411910: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x4e33c8u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00411925: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00411949;
        }
L_00411930: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411949;
        }
L_00411937: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00411939u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041193eu;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x0041193eu, 0)) cpu_run_trampoline(cpu, 0x0041193eu);
L_0041193e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411949;
        }
L_00411942: ;
        cpu->eax = (uint32_t)(0x4e2740u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00411949: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x4e2758u));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00418be0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00418be0u: goto L_00418be0;
        case 0x00418bf9u: goto L_00418bf9;
        case 0x00418c10u: goto L_00418c10;
        case 0x00418c1cu: goto L_00418c1c;
        case 0x00418c2bu: goto L_00418c2b;
        case 0x00418c33u: goto L_00418c33;
        case 0x00418c38u: goto L_00418c38;
        case 0x00418cc2u: goto L_00418cc2;
        case 0x00418cdfu: goto L_00418cdf;
        case 0x00418cfcu: goto L_00418cfc;
        case 0x00418d16u: goto L_00418d16;
        case 0x00418d25u: goto L_00418d25;
        case 0x00418d33u: goto L_00418d33;
        case 0x00418d84u: goto L_00418d84;
        case 0x00418d96u: goto L_00418d96;
        case 0x00418d9du: goto L_00418d9d;
        case 0x00418da3u: goto L_00418da3;
        case 0x00418dafu: goto L_00418daf;
        case 0x00418db6u: goto L_00418db6;
        case 0x00418decu: goto L_00418dec;
        case 0x00418dfcu: goto L_00418dfc;
        case 0x00418e02u: goto L_00418e02;
        case 0x00418e05u: goto L_00418e05;
        case 0x00418e15u: goto L_00418e15;
        case 0x00418e20u: goto L_00418e20;
        case 0x00418e44u: goto L_00418e44;
        case 0x00418e48u: goto L_00418e48;
        case 0x00418eadu: goto L_00418ead;
        case 0x00418ec4u: goto L_00418ec4;
        case 0x00418edbu: goto L_00418edb;
        case 0x00418eeau: goto L_00418eea;
        case 0x00418ef5u: goto L_00418ef5;
        case 0x00418f35u: goto L_00418f35;
        case 0x00418f42u: goto L_00418f42;
        case 0x00418f52u: goto L_00418f52;
        case 0x00418f9du: goto L_00418f9d;
        case 0x00418fa9u: goto L_00418fa9;
        case 0x00418fdau: goto L_00418fda;
        case 0x00418feeu: goto L_00418fee;
        case 0x00418ffeu: goto L_00418ffe;
        case 0x00419005u: goto L_00419005;
        case 0x0041900au: goto L_0041900a;
        case 0x00419011u: goto L_00419011;
        case 0x00419019u: goto L_00419019;
        case 0x00419027u: goto L_00419027;
        case 0x00419033u: goto L_00419033;
        case 0x00419046u: goto L_00419046;
        case 0x0041904bu: goto L_0041904b;
        case 0x00419059u: goto L_00419059;
        case 0x0041906fu: goto L_0041906f;
        case 0x00419074u: goto L_00419074;
        case 0x0041907du: goto L_0041907d;
        case 0x00419087u: goto L_00419087;
        case 0x0041908eu: goto L_0041908e;
        case 0x00419092u: goto L_00419092;
        case 0x004190a7u: goto L_004190a7;
        case 0x004190b1u: goto L_004190b1;
        case 0x004190beu: goto L_004190be;
        case 0x004190fbu: goto L_004190fb;
        case 0x00419104u: goto L_00419104;
        case 0x00419108u: goto L_00419108;
        case 0x00419120u: goto L_00419120;
        case 0x0041912au: goto L_0041912a;
        case 0x0041913du: goto L_0041913d;
        case 0x0041913fu: goto L_0041913f;
        case 0x00419143u: goto L_00419143;
        case 0x00419155u: goto L_00419155;
        case 0x00419168u: goto L_00419168;
        case 0x00419172u: goto L_00419172;
        case 0x00419185u: goto L_00419185;
        case 0x00419187u: goto L_00419187;
        case 0x00419192u: goto L_00419192;
        case 0x004191bcu: goto L_004191bc;
        case 0x004191c8u: goto L_004191c8;
        case 0x004191d2u: goto L_004191d2;
        case 0x004191dbu: goto L_004191db;
        case 0x004191fdu: goto L_004191fd;
        case 0x004191ffu: goto L_004191ff;
        case 0x00419203u: goto L_00419203;
        case 0x00419205u: goto L_00419205;
        case 0x00419211u: goto L_00419211;
        case 0x00419223u: goto L_00419223;
        case 0x0041922cu: goto L_0041922c;
        case 0x0041923fu: goto L_0041923f;
        case 0x0041924au: goto L_0041924a;
        case 0x00419289u: goto L_00419289;
        case 0x00419295u: goto L_00419295;
        case 0x004192a4u: goto L_004192a4;
        case 0x004192aau: goto L_004192aa;
        case 0x004192b4u: goto L_004192b4;
        case 0x004192c1u: goto L_004192c1;
        case 0x004192d8u: goto L_004192d8;
        case 0x004192efu: goto L_004192ef;
        case 0x004192fcu: goto L_004192fc;
        case 0x004192feu: goto L_004192fe;
        case 0x00419308u: goto L_00419308;
        case 0x0041932du: goto L_0041932d;
        case 0x00419356u: goto L_00419356;
        case 0x00419373u: goto L_00419373;
        case 0x0041937fu: goto L_0041937f;
        case 0x004193a2u: goto L_004193a2;
        case 0x004193a6u: goto L_004193a6;
        case 0x004193b2u: goto L_004193b2;
        case 0x004193e8u: goto L_004193e8;
        case 0x004193efu: goto L_004193ef;
        case 0x004193ffu: goto L_004193ff;
        case 0x00419404u: goto L_00419404;
        case 0x00419408u: goto L_00419408;
        case 0x0041940eu: goto L_0041940e;
        case 0x00419425u: goto L_00419425;
        case 0x00419435u: goto L_00419435;
        case 0x0041943fu: goto L_0041943f;
        case 0x00419447u: goto L_00419447;
        case 0x00419454u: goto L_00419454;
        case 0x0041945eu: goto L_0041945e;
        case 0x00419475u: goto L_00419475;
        case 0x0041947fu: goto L_0041947f;
        case 0x0041948bu: goto L_0041948b;
        case 0x00419495u: goto L_00419495;
        case 0x004194b3u: goto L_004194b3;
        case 0x004194b9u: goto L_004194b9;
        case 0x004194c9u: goto L_004194c9;
        case 0x004194d3u: goto L_004194d3;
        case 0x004194e4u: goto L_004194e4;
        case 0x004194edu: goto L_004194ed;
        case 0x004194f7u: goto L_004194f7;
        case 0x0041950eu: goto L_0041950e;
        case 0x0041951eu: goto L_0041951e;
        case 0x00419528u: goto L_00419528;
        case 0x00419537u: goto L_00419537;
        case 0x0041954du: goto L_0041954d;
        default: cpu->eip = entry_eip; return;
    }
L_00418be0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ecu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00418cfc;
        }
L_00418bf9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0xa5cu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xa88u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00418cfc;
        }
L_00418c10: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x34u)), (uint32_t)(0x46e3b0u));
        if (CC_NE(cpu)) {
            goto L_00418c2b;
        }
L_00418c1c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x358u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x1f4u)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00418c38;
        }
L_00418c2b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00418c10;
        }
L_00418c33: ;
        goto L_00418cfc;
L_00418c38: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x8u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x34u)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0x34u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ecu)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x34u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ecu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x358u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x3bu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00418cbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418cc2u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00418cc2u, 0)) cpu_run_trampoline(cpu, 0x00418cc2u);
L_00418cc2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x35cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x3au);
        cpu->last_call_va = 0x00418cdau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418cdfu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00418cdfu, 0)) cpu_run_trampoline(cpu, 0x00418cdfu);
L_00418cdf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x368u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0x368u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x48ecu)) = (uint32_t)(0x0u);
L_00418cfc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x13dcu)));
        cpu->eax = (uint32_t)((cpu->esi + 0x13b0u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00418ec4;
        }
L_00418d16: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u))));
        if (CC_NE(cpu)) {
            goto L_00418ead;
        }
L_00418d25: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00418ead;
        }
L_00418d33: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4904u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4908u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(0x400u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4900u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48fcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541890u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x541890u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00418e15;
        }
L_00418d84: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x200u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00418e05;
        }
L_00418d96: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00418e05;
        }
L_00418d9d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00418daf;
        }
L_00418da3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00418e05;
        }
L_00418daf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00418e05;
        }
L_00418db6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00418dfc;
        }
L_00418dec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00418e02;
L_00418dfc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_00418e02: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00418e05: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x541890u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00418d84;
        }
L_00418e15: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00418ead;
        }
L_00418e20: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00418e3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418e44u;
        fn_0042d450(cpu, 0x0042d450u);
        if (__builtin_expect(cpu->eip != 0x00418e44u, 0)) cpu_run_trampoline(cpu, 0x00418e44u);
L_00418e44: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00418ead;
        }
L_00418e48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x16f8u)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x16ccu));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x16f8u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x16f8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
L_00418ead: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x13b0u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_00418d16;
        }
L_00418ec4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x16ccu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x16f8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00418fee;
        }
L_00418edb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u))));
        if (CC_NE(cpu)) {
            goto L_00418fda;
        }
L_00418eea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x6cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00418f35;
        }
L_00418ef5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        goto L_00418f9d;
L_00418f35: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00418fda;
        }
L_00418f42: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00418fda;
        }
L_00418f52: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
L_00418f9d: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00418fa4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418fa9u;
        fn_0042d450(cpu, 0x0042d450u);
        if (__builtin_expect(cpu->eip != 0x00418fa9u, 0)) cpu_run_trampoline(cpu, 0x00418fa9u);
L_00418fa9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x13dcu)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x13b0u));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x13dcu)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x13dcu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ebx);
L_00418fda: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x16ccu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00418edb;
        }
L_00418fee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x32ecu)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x32ecu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00419074;
        }
L_00418ffe: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00419000u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419005u;
        fn_0040fe10(cpu, 0x0040fe10u);
        if (__builtin_expect(cpu->eip != 0x00419005u, 0)) cpu_run_trampoline(cpu, 0x00419005u);
L_00419005: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_00419074;
        }
L_0041900a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041900cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419011u;
        fn_00418850(cpu, 0x00418850u);
        if (__builtin_expect(cpu->eip != 0x00419011u, 0)) cpu_run_trampoline(cpu, 0x00419011u);
L_00419011: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004194c9;
        }
L_00419019: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004194c9;
        }
L_00419027: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xa0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041904b;
        }
L_00419033: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(0x64u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00419041u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419046u;
        fn_0040fe90(cpu, 0x0040fe90u);
        if (__builtin_expect(cpu->eip != 0x00419046u, 0)) cpu_run_trampoline(cpu, 0x00419046u);
L_00419046: ;
        goto L_004194c9;
L_0041904b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00419054u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419059u;
        fn_0040fe10(cpu, 0x0040fe10u);
        if (__builtin_expect(cpu->eip != 0x00419059u, 0)) cpu_run_trampoline(cpu, 0x00419059u);
L_00419059: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x55u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->last_call_va = 0x0041906au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041906fu;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x0041906fu, 0)) cpu_run_trampoline(cpu, 0x0041906fu);
L_0041906f: ;
        goto L_004194c9;
L_00419074: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x88u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004190a7;
        }
L_0041907d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004190a7;
        }
L_00419087: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00419089u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041908eu;
        fn_00418850(cpu, 0x00418850u);
        if (__builtin_expect(cpu->eip != 0x0041908eu, 0)) cpu_run_trampoline(cpu, 0x0041908eu);
L_0041908e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004190a7;
        }
L_00419092: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x55u);
        cpu->last_call_va = 0x004190a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004190a7u;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x004190a7u, 0)) cpu_run_trampoline(cpu, 0x004190a7u);
L_004190a7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004194c9;
        }
L_004190b1: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x354u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004194b9;
        }
L_004190be: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x358u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x200u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00419168;
        }
L_004190fb: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004190ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419104u;
        fn_00419560(cpu, 0x00419560u);
        if (__builtin_expect(cpu->eip != 0x00419104u, 0)) cpu_run_trampoline(cpu, 0x00419104u);
L_00419104: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00419168;
        }
L_00419108: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x358u)));
        cpu->edx = (uint32_t)(0x17u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041911bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419120u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00419120u, 0)) cpu_run_trampoline(cpu, 0x00419120u);
L_00419120: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x35cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041913d;
        }
L_0041912a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x360u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041913f;
        }
L_0041913d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0041913f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00419155;
        }
L_00419143: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->edx = (uint32_t)(0x17u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00419150u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419155u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00419155u, 0)) cpu_run_trampoline(cpu, 0x00419155u);
L_00419155: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x354u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->edi + 0x354u)) = (uint32_t)(cpu->eax);
        goto L_004194b9;
L_00419168: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x35cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00419185;
        }
L_00419172: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x360u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00419187;
        }
L_00419185: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00419187: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041932d;
        }
L_00419192: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((cpu->esi + 0x233cu));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(0x1fffffffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2368u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0041923f;
        }
L_004191bc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(((cpu->edx * 4u) + 0x2cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_004191c8: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041922c;
        }
L_004191d2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x6cu)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0041922c;
        }
L_004191db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x358u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004191ff;
        }
L_004191fd: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004191ff: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00419205;
        }
L_00419203: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_00419205: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->eax));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00419223;
        }
L_00419211: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        goto L_0041922c;
L_00419223: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0041922c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edx)));
        cpu->edx = (uint32_t)((cpu->esi + 0x233cu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004191c8;
        }
L_0041923f: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004192fe;
        }
L_0041924a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x35cu)) = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        MEM32(cpu, (cpu->edi + 0x360u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->eax + cpu->ebx));
        cpu->eax = (uint32_t)(0x2aaaaaabu);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->edi + 0x36cu)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_00419295;
        }
L_00419289: ;
        MEM32(cpu, (cpu->edi + 0x36cu)) = (uint32_t)(0x2u);
        goto L_004192aa;
L_00419295: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x36cu)));
        cpu->eax = (uint32_t)(0x5u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004192aa;
        }
L_004192a4: ;
        MEM32(cpu, (cpu->edi + 0x36cu)) = (uint32_t)(cpu->eax);
L_004192aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x368u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041932d;
        }
L_004192b4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041932d;
        }
L_004192c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x358u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x3bu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004192d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004192d8u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004192d8u, 0)) cpu_run_trampoline(cpu, 0x004192d8u);
L_004192d8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x35cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x3au);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004192eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004192efu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004192efu, 0)) cpu_run_trampoline(cpu, 0x004192efu);
L_004192ef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004192c1;
        }
L_004192fc: ;
        goto L_0041932d;
L_004192fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041932d;
        }
L_00419308: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x358u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffffecu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x64u)));
        cpu->last_call_va = 0x00419328u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041932du;
        fn_0040fe90(cpu, 0x0040fe90u);
        if (__builtin_expect(cpu->eip != 0x0041932du, 0)) cpu_run_trampoline(cpu, 0x0041932du);
L_0041932d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x358u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->edi + 0x324u));
        cpu->last_call_va = 0x00419351u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419356u;
        fn_00416a10(cpu, 0x00416a10u);
        if (__builtin_expect(cpu->eip != 0x00419356u, 0)) cpu_run_trampoline(cpu, 0x00419356u);
L_00419356: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x358u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x324u)), (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0041940e;
        }
L_00419373: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x364u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004193e8;
        }
L_0041937f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x364u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x364u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041939du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004193a2u;
        fn_0040baa0(cpu, 0x0040baa0u);
        if (__builtin_expect(cpu->eip != 0x004193a2u, 0)) cpu_run_trampoline(cpu, 0x004193a2u);
L_004193a2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004193b2;
        }
L_004193a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x364u)));
        MEM32(cpu, (cpu->eax + 0x324u)) = (uint32_t)(cpu->ebx);
L_004193b2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x364u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3a50u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x3a50u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x364u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x364u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x364u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x364u)) = (uint32_t)(cpu->ebx);
L_004193e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041940e;
        }
L_004193ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x368u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x36cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0041940e;
        }
L_004193ff: ;
        cpu->last_call_va = 0x004193ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419404u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00419404u, 0)) cpu_run_trampoline(cpu, 0x00419404u);
L_00419404: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041940e;
        }
L_00419408: ;
        MEM32(cpu, (cpu->esi + 0x48ecu)) = (uint32_t)(cpu->edi);
L_0041940e: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00419447;
        }
L_00419425: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x358u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1b8u)))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00419447;
        }
L_00419435: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x364u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00419447;
        }
L_0041943f: ;
        MEM32(cpu, (cpu->esi + 0x4850u)) = (uint32_t)(cpu->ecx);
        goto L_00419495;
L_00419447: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->edi + 0x8u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00419495;
        }
L_00419454: ;
        cpu->edx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_0041945e: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0041948b;
        }
L_00419475: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1b8u)))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0041948b;
        }
L_0041947f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x358u)));
        MEM32(cpu, (cpu->esi + 0x4850u)) = (uint32_t)(cpu->eax);
L_0041948b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0041945e;
        }
L_00419495: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x358u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x20cu))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebx + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc8u));
        if (CC_GE(cpu)) {
            goto L_004194b9;
        }
L_004194b3: ;
        MEM32(cpu, (cpu->esi + 0x4854u)) = (uint32_t)(cpu->ecx);
L_004194b9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x32ecu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004190b1;
        }
L_004194c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041954d;
        }
L_004194d3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->esi + 0xa5cu));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xa88u)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041954d;
        }
L_004194e4: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xfcu)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041954d;
        }
L_004194ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4850u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041951e;
        }
L_004194f7: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00419528;
        }
L_0041950e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x3d4u)))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00419528;
        }
L_0041951e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x80u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041954d;
        }
L_00419528: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00419532u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419537u;
        fn_0040fe10(cpu, 0x0040fe10u);
        if (__builtin_expect(cpu->eip != 0x00419537u, 0)) cpu_run_trampoline(cpu, 0x00419537u);
L_00419537: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x50u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xau)));
        cpu->last_call_va = 0x00419548u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041954du;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x0041954du, 0)) cpu_run_trampoline(cpu, 0x0041954du);
L_0041954d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041aad0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041aad0u: goto L_0041aad0;
        case 0x0041aae1u: goto L_0041aae1;
        case 0x0041aaedu: goto L_0041aaed;
        case 0x0041aaf9u: goto L_0041aaf9;
        case 0x0041ab1cu: goto L_0041ab1c;
        case 0x0041ab2au: goto L_0041ab2a;
        case 0x0041ab30u: goto L_0041ab30;
        case 0x0041ab36u: goto L_0041ab36;
        case 0x0041ab4du: goto L_0041ab4d;
        case 0x0041ab4fu: goto L_0041ab4f;
        case 0x0041ab56u: goto L_0041ab56;
        case 0x0041ab5cu: goto L_0041ab5c;
        case 0x0041ab73u: goto L_0041ab73;
        case 0x0041ab79u: goto L_0041ab79;
        case 0x0041ab7cu: goto L_0041ab7c;
        case 0x0041ab8du: goto L_0041ab8d;
        case 0x0041ab8fu: goto L_0041ab8f;
        default: cpu->eip = entry_eip; return;
    }
L_0041aad0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1f8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041aaed;
        }
L_0041aae1: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041aaed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0041ab8f;
        }
L_0041aaf9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_0041ab1c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x20u)), (uint8_t)(0xfu));
        if (CC_E(cpu)) {
            goto L_0041ab7c;
        }
L_0041ab2a: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x1cu)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0041ab4f;
        }
L_0041ab30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ab7c;
        }
L_0041ab36: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x200u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041ab48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ab4du;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041ab4du, 0)) cpu_run_trampoline(cpu, 0x0041ab4du);
L_0041ab4d: ;
        goto L_0041ab7c;
L_0041ab4f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x4u);
L_0041ab56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ab73;
        }
L_0041ab5c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->edx = (uint32_t)((cpu->ebx + 0x200u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041ab6eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ab73u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041ab73u, 0)) cpu_run_trampoline(cpu, 0x0041ab73u);
L_0041ab73: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0041ab56;
        }
L_0041ab79: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0041ab7c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0041ab1c;
        }
L_0041ab8d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0041ab8f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0041c800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c800u: goto L_0041c800;
        case 0x0041c813u: goto L_0041c813;
        case 0x0041c818u: goto L_0041c818;
        case 0x0041c81eu: goto L_0041c81e;
        case 0x0041c824u: goto L_0041c824;
        case 0x0041c835u: goto L_0041c835;
        case 0x0041c847u: goto L_0041c847;
        case 0x0041c855u: goto L_0041c855;
        default: cpu->eip = entry_eip; return;
    }
L_0041c800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b0578u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4cca20u));
        cpu->edi = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0041c835;
        }
L_0041c813: ;
        cpu->last_call_va = 0x0041c813u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c818u;
        fn_00428fe0(cpu, 0x00428fe0u);
        if (__builtin_expect(cpu->eip != 0x0041c818u, 0)) cpu_run_trampoline(cpu, 0x0041c818u);
L_0041c818: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041c855;
        }
L_0041c81e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041c81fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c824u;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x0041c824u, 0)) cpu_run_trampoline(cpu, 0x0041c824u);
L_0041c824: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x18u)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041c835: ;
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0041c842u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c847u;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x0041c847u, 0)) cpu_run_trampoline(cpu, 0x0041c847u);
L_0041c847: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM16(cpu, (cpu->edx + (cpu->ecx * 2u) + 0x18u)) = (uint16_t)(AX(cpu));
L_0041c855: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041e800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041e800u: goto L_0041e800;
        case 0x0041e819u: goto L_0041e819;
        case 0x0041e81du: goto L_0041e81d;
        case 0x0041e824u: goto L_0041e824;
        case 0x0041e830u: goto L_0041e830;
        case 0x0041e834u: goto L_0041e834;
        case 0x0041e83bu: goto L_0041e83b;
        case 0x0041e847u: goto L_0041e847;
        case 0x0041e84bu: goto L_0041e84b;
        case 0x0041e852u: goto L_0041e852;
        case 0x0041e85eu: goto L_0041e85e;
        case 0x0041e862u: goto L_0041e862;
        case 0x0041e869u: goto L_0041e869;
        case 0x0041e875u: goto L_0041e875;
        case 0x0041e879u: goto L_0041e879;
        case 0x0041e880u: goto L_0041e880;
        case 0x0041e88cu: goto L_0041e88c;
        default: cpu->eip = entry_eip; return;
    }
L_0041e800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4e3930u);
        cpu->last_call_va = 0x0041e814u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e819u;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x0041e819u, 0)) cpu_run_trampoline(cpu, 0x0041e819u);
L_0041e819: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041e824;
        }
L_0041e81d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041e824: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4e3940u);
        cpu->last_call_va = 0x0041e82bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e830u;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x0041e830u, 0)) cpu_run_trampoline(cpu, 0x0041e830u);
L_0041e830: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041e83b;
        }
L_0041e834: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041e83b: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4e38e0u);
        cpu->last_call_va = 0x0041e842u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e847u;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x0041e847u, 0)) cpu_run_trampoline(cpu, 0x0041e847u);
L_0041e847: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041e852;
        }
L_0041e84b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041e852: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4e3900u);
        cpu->last_call_va = 0x0041e859u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e85eu;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x0041e85eu, 0)) cpu_run_trampoline(cpu, 0x0041e85eu);
L_0041e85e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041e869;
        }
L_0041e862: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041e869: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x4e3920u);
        cpu->last_call_va = 0x0041e870u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e875u;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x0041e875u, 0)) cpu_run_trampoline(cpu, 0x0041e875u);
L_0041e875: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041e880;
        }
L_0041e879: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041e880: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x4e3910u);
        cpu->last_call_va = 0x0041e887u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e88cu;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x0041e88cu, 0)) cpu_run_trampoline(cpu, 0x0041e88cu);
L_0041e88c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041fee0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041fee0u: goto L_0041fee0;
        case 0x0041ff05u: goto L_0041ff05;
        case 0x0041ff15u: goto L_0041ff15;
        case 0x0041ff48u: goto L_0041ff48;
        case 0x0041ff50u: goto L_0041ff50;
        case 0x0041ff62u: goto L_0041ff62;
        case 0x0041ff66u: goto L_0041ff66;
        case 0x0041ff6au: goto L_0041ff6a;
        case 0x0041ff7cu: goto L_0041ff7c;
        case 0x0041ff80u: goto L_0041ff80;
        case 0x0041ff82u: goto L_0041ff82;
        case 0x0041ff89u: goto L_0041ff89;
        case 0x0041ff9fu: goto L_0041ff9f;
        case 0x0041ffd2u: goto L_0041ffd2;
        case 0x00420006u: goto L_00420006;
        case 0x00420012u: goto L_00420012;
        case 0x0042001eu: goto L_0042001e;
        case 0x0042002eu: goto L_0042002e;
        case 0x00420067u: goto L_00420067;
        case 0x00420071u: goto L_00420071;
        case 0x00420081u: goto L_00420081;
        case 0x004200b4u: goto L_004200b4;
        case 0x004200bcu: goto L_004200bc;
        case 0x004200ceu: goto L_004200ce;
        case 0x004200d2u: goto L_004200d2;
        case 0x004200d6u: goto L_004200d6;
        case 0x004200e8u: goto L_004200e8;
        case 0x004200ecu: goto L_004200ec;
        case 0x004200eeu: goto L_004200ee;
        case 0x004200f5u: goto L_004200f5;
        case 0x0042010bu: goto L_0042010b;
        case 0x0042013eu: goto L_0042013e;
        case 0x00420172u: goto L_00420172;
        case 0x0042017eu: goto L_0042017e;
        case 0x0042018au: goto L_0042018a;
        case 0x0042019au: goto L_0042019a;
        case 0x004201bbu: goto L_004201bb;
        case 0x004201c4u: goto L_004201c4;
        case 0x004201cdu: goto L_004201cd;
        case 0x004201cfu: goto L_004201cf;
        case 0x004201d9u: goto L_004201d9;
        case 0x004201e9u: goto L_004201e9;
        case 0x004201f9u: goto L_004201f9;
        case 0x00420203u: goto L_00420203;
        case 0x0042020fu: goto L_0042020f;
        case 0x0042021fu: goto L_0042021f;
        case 0x00420242u: goto L_00420242;
        case 0x00420249u: goto L_00420249;
        case 0x00420250u: goto L_00420250;
        default: cpu->eip = entry_eip; return;
    }
L_0041fee0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xau)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(0xffff0000u));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_00420250;
        }
L_0041ff05: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x200000u));
        if (CC_E(cpu)) {
            goto L_00420071;
        }
L_0041ff15: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        cpu->edi = (uint32_t)((cpu->esi + 0x2bau));
        cpu->ebx = (uint32_t)((cpu->esi + 0x2bcu));
        cpu->eax = (uint32_t)((cpu->esi + 0x2f5u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041ff43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ff48u;
        fn_0048d410(cpu, 0x0048d410u);
        if (__builtin_expect(cpu->eip != 0x0041ff48u, 0)) cpu_run_trampoline(cpu, 0x0041ff48u);
L_0041ff48: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00420067;
        }
L_0041ff50: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e2u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0041ff66;
        }
L_0041ff62: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_0041ff6a;
L_0041ff66: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_0041ff6a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e0u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0041ff80;
        }
L_0041ff7c: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0041ff82;
L_0041ff80: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_0041ff82: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041ff84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ff89u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x0041ff89u, 0)) cpu_run_trampoline(cpu, 0x0041ff89u);
L_0041ff89: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c6u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(CX(cpu)));
        MEM16(cpu, (cpu->esi + 0x2cau)) = (uint16_t)(AX(cpu));
        if (CC_GE(cpu)) {
            goto L_00420006;
        }
L_0041ff9f: ;
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d0u))));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x80u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c8u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00420006;
        }
L_0041ffd2: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM16(cpu, (cpu->esi + 0x2c6u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        MEM16(cpu, (cpu->esi + 0x2ccu)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->esi + 0x2ceu)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d0u))));
        MEM16(cpu, (cpu->esi + 0x2c8u)) = (uint16_t)(AX(cpu));
        MEM8(cpu, (cpu->esi + 0x308u)) = (uint8_t)(0x1u);
L_00420006: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00420071;
        }
L_00420012: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2beu))));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00420071;
        }
L_0042001e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c0u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2bcu)), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00420071;
        }
L_0042002e: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f6u))));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffffu));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eip = 0x00420041u; fn_00420041(cpu, 0x00420041u); return;
L_00420067: ;
        { uint32_t _a = (cpu->esi + 0x194u); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xffdfffffu)); MEM32(cpu, _a) = _v; }
L_00420071: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x400000u));
        if (CC_E(cpu)) {
            goto L_004201d9;
        }
L_00420081: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2beu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c0u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x2beu));
        cpu->ebx = (uint32_t)((cpu->esi + 0x2c0u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x2f6u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004200afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004200b4u;
        fn_0048d410(cpu, 0x0048d410u);
        if (__builtin_expect(cpu->eip != 0x004200b4u, 0)) cpu_run_trampoline(cpu, 0x004200b4u);
L_004200b4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004201cf;
        }
L_004200bc: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e2u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004200d2;
        }
L_004200ce: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_004200d6;
L_004200d2: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_004200d6: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e0u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004200ec;
        }
L_004200e8: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_004200ee;
L_004200ec: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_004200ee: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004200f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004200f5u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x004200f5u, 0)) cpu_run_trampoline(cpu, 0x004200f5u);
L_004200f5: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c6u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(CX(cpu)));
        MEM16(cpu, (cpu->esi + 0x2cau)) = (uint16_t)(AX(cpu));
        if (CC_GE(cpu)) {
            goto L_00420172;
        }
L_0042010b: ;
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d0u))));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x80u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c8u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00420172;
        }
L_0042013e: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM16(cpu, (cpu->esi + 0x2c6u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c0u))));
        MEM16(cpu, (cpu->esi + 0x2ccu)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->esi + 0x2ceu)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d0u))));
        MEM16(cpu, (cpu->esi + 0x2c8u)) = (uint16_t)(AX(cpu));
        MEM8(cpu, (cpu->esi + 0x308u)) = (uint8_t)(0x0u);
L_00420172: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004201d9;
        }
L_0042017e: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edi))));
        if (CC_NE(cpu)) {
            goto L_004201d9;
        }
L_0042018a: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c0u))));
        if (CC_NE(cpu)) {
            goto L_004201d9;
        }
L_0042019a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f5u))));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffffu));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004201b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004201bbu;
        fn_0048d410(cpu, 0x0048d410u);
        if (__builtin_expect(cpu->eip != 0x004201bbu, 0)) cpu_run_trampoline(cpu, 0x004201bbu);
L_004201bb: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_NE(cpu)) {
            goto L_004201d9;
        }
L_004201c4: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_E(cpu)) {
            goto L_00420249;
        }
L_004201cd: ;
        goto L_004201d9;
L_004201cf: ;
        { uint32_t _a = (cpu->esi + 0x194u); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xffbfffffu)); MEM32(cpu, _a) = _v; }
L_004201d9: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x2beu))));
        if (CC_NE(cpu)) {
            goto L_004201f9;
        }
L_004201e9: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c0u))));
        if (CC_E(cpu)) {
            goto L_00420203;
        }
L_004201f9: ;
        { uint32_t _a = (cpu->esi + 0x194u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x800000u)); MEM32(cpu, _a) = _v; }
L_00420203: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x600000u));
        if (CC_E(cpu)) {
            goto L_00420249;
        }
L_0042020f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d0u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d2u))));
        if (CC_E(cpu)) {
            goto L_00420249;
        }
L_0042021f: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM16(cpu, (cpu->esi + 0x2d0u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0041ff05;
        }
L_00420242: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00420249: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042024bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420250u;
        fn_00420260(cpu, 0x00420260u);
        if (__builtin_expect(cpu->eip != 0x00420250u, 0)) cpu_run_trampoline(cpu, 0x00420250u);
L_00420250: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004209c0(CPU* cpu, uint32_t entry_eip) {
L_004209c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e498cu)));
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e498cu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421200(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421200u: goto L_00421200;
        case 0x0042122eu: goto L_0042122e;
        case 0x00421232u: goto L_00421232;
        case 0x00421237u: goto L_00421237;
        case 0x0042123fu: goto L_0042123f;
        case 0x00421244u: goto L_00421244;
        case 0x00421246u: goto L_00421246;
        case 0x0042124bu: goto L_0042124b;
        case 0x00421250u: goto L_00421250;
        case 0x0042125du: goto L_0042125d;
        case 0x00421261u: goto L_00421261;
        case 0x00421265u: goto L_00421265;
        case 0x00421272u: goto L_00421272;
        case 0x00421277u: goto L_00421277;
        case 0x0042127cu: goto L_0042127c;
        case 0x00421281u: goto L_00421281;
        case 0x00421286u: goto L_00421286;
        case 0x0042128bu: goto L_0042128b;
        case 0x0042128fu: goto L_0042128f;
        case 0x00421299u: goto L_00421299;
        case 0x004212a4u: goto L_004212a4;
        case 0x004212a7u: goto L_004212a7;
        case 0x004212b7u: goto L_004212b7;
        case 0x004212c5u: goto L_004212c5;
        case 0x004212cfu: goto L_004212cf;
        case 0x004212d6u: goto L_004212d6;
        case 0x004212dau: goto L_004212da;
        case 0x004212dfu: goto L_004212df;
        case 0x004212e3u: goto L_004212e3;
        case 0x004212ecu: goto L_004212ec;
        case 0x004212f8u: goto L_004212f8;
        case 0x00421302u: goto L_00421302;
        case 0x00421307u: goto L_00421307;
        case 0x00421311u: goto L_00421311;
        case 0x0042131bu: goto L_0042131b;
        case 0x0042131du: goto L_0042131d;
        case 0x00421320u: goto L_00421320;
        case 0x00421325u: goto L_00421325;
        case 0x0042132cu: goto L_0042132c;
        case 0x00421333u: goto L_00421333;
        case 0x00421339u: goto L_00421339;
        case 0x00421343u: goto L_00421343;
        case 0x0042134au: goto L_0042134a;
        case 0x00421353u: goto L_00421353;
        case 0x00421360u: goto L_00421360;
        case 0x00421374u: goto L_00421374;
        case 0x0042137fu: goto L_0042137f;
        case 0x00421384u: goto L_00421384;
        case 0x00421389u: goto L_00421389;
        case 0x00421391u: goto L_00421391;
        case 0x00421398u: goto L_00421398;
        case 0x0042139du: goto L_0042139d;
        case 0x004213a7u: goto L_004213a7;
        case 0x004213adu: goto L_004213ad;
        case 0x004213b4u: goto L_004213b4;
        case 0x004213c0u: goto L_004213c0;
        case 0x004213c4u: goto L_004213c4;
        case 0x004213cbu: goto L_004213cb;
        case 0x004213d0u: goto L_004213d0;
        case 0x004213d7u: goto L_004213d7;
        case 0x004213e1u: goto L_004213e1;
        case 0x004213f0u: goto L_004213f0;
        case 0x004213f8u: goto L_004213f8;
        case 0x00421400u: goto L_00421400;
        case 0x0042140eu: goto L_0042140e;
        case 0x00421415u: goto L_00421415;
        case 0x0042141au: goto L_0042141a;
        case 0x00421422u: goto L_00421422;
        case 0x0042142cu: goto L_0042142c;
        case 0x00421433u: goto L_00421433;
        case 0x00421436u: goto L_00421436;
        case 0x0042143au: goto L_0042143a;
        case 0x0042143fu: goto L_0042143f;
        case 0x00421446u: goto L_00421446;
        case 0x0042144bu: goto L_0042144b;
        case 0x00421452u: goto L_00421452;
        case 0x00421456u: goto L_00421456;
        case 0x0042145eu: goto L_0042145e;
        case 0x00421471u: goto L_00421471;
        case 0x00421477u: goto L_00421477;
        case 0x00421480u: goto L_00421480;
        case 0x00421485u: goto L_00421485;
        case 0x0042148du: goto L_0042148d;
        case 0x0042149cu: goto L_0042149c;
        case 0x004214abu: goto L_004214ab;
        case 0x004214b5u: goto L_004214b5;
        case 0x004214bau: goto L_004214ba;
        case 0x004214c2u: goto L_004214c2;
        case 0x004214ccu: goto L_004214cc;
        case 0x004214d1u: goto L_004214d1;
        case 0x004214d9u: goto L_004214d9;
        case 0x004214e7u: goto L_004214e7;
        case 0x004214ecu: goto L_004214ec;
        case 0x004214f1u: goto L_004214f1;
        case 0x004214f9u: goto L_004214f9;
        case 0x00421503u: goto L_00421503;
        case 0x0042150au: goto L_0042150a;
        case 0x0042150fu: goto L_0042150f;
        case 0x00421514u: goto L_00421514;
        case 0x0042151cu: goto L_0042151c;
        case 0x00421521u: goto L_00421521;
        case 0x00421525u: goto L_00421525;
        case 0x00421531u: goto L_00421531;
        case 0x00421536u: goto L_00421536;
        case 0x0042153fu: goto L_0042153f;
        case 0x00421544u: goto L_00421544;
        case 0x00421546u: goto L_00421546;
        case 0x00421552u: goto L_00421552;
        case 0x0042155au: goto L_0042155a;
        case 0x00421561u: goto L_00421561;
        case 0x00421570u: goto L_00421570;
        case 0x00421575u: goto L_00421575;
        case 0x0042157au: goto L_0042157a;
        case 0x00421582u: goto L_00421582;
        case 0x0042158cu: goto L_0042158c;
        case 0x00421591u: goto L_00421591;
        case 0x00421596u: goto L_00421596;
        case 0x0042159bu: goto L_0042159b;
        case 0x004215a3u: goto L_004215a3;
        case 0x004215adu: goto L_004215ad;
        case 0x004215b2u: goto L_004215b2;
        case 0x004215b7u: goto L_004215b7;
        case 0x004215bcu: goto L_004215bc;
        case 0x004215c4u: goto L_004215c4;
        case 0x004215c9u: goto L_004215c9;
        case 0x004215d1u: goto L_004215d1;
        case 0x004215d8u: goto L_004215d8;
        case 0x004215ddu: goto L_004215dd;
        case 0x004215e2u: goto L_004215e2;
        case 0x004215eau: goto L_004215ea;
        case 0x004215f1u: goto L_004215f1;
        case 0x004215f6u: goto L_004215f6;
        case 0x004215fbu: goto L_004215fb;
        case 0x00421603u: goto L_00421603;
        case 0x0042160du: goto L_0042160d;
        case 0x00421614u: goto L_00421614;
        case 0x00421619u: goto L_00421619;
        case 0x00421620u: goto L_00421620;
        case 0x00421627u: goto L_00421627;
        case 0x00421632u: goto L_00421632;
        case 0x00421637u: goto L_00421637;
        case 0x0042163fu: goto L_0042163f;
        case 0x00421649u: goto L_00421649;
        case 0x00421650u: goto L_00421650;
        case 0x00421655u: goto L_00421655;
        case 0x0042165au: goto L_0042165a;
        case 0x00421662u: goto L_00421662;
        case 0x0042166cu: goto L_0042166c;
        case 0x00421673u: goto L_00421673;
        case 0x00421678u: goto L_00421678;
        case 0x0042167du: goto L_0042167d;
        case 0x00421685u: goto L_00421685;
        case 0x0042168fu: goto L_0042168f;
        case 0x00421696u: goto L_00421696;
        case 0x0042169bu: goto L_0042169b;
        case 0x004216a0u: goto L_004216a0;
        case 0x004216a5u: goto L_004216a5;
        case 0x004216aau: goto L_004216aa;
        case 0x004216b2u: goto L_004216b2;
        case 0x004216b9u: goto L_004216b9;
        default: cpu->eip = entry_eip; return;
    }
L_00421200: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0xfffcu);
        MEM32(cpu, (0x4e4c2cu)) = (uint32_t)(cpu->ecx);
        { uint32_t _a = (cpu->ecx + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(SI(cpu))); MEM16(cpu, _a) = _v; }
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00421229u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042122eu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0042122eu, 0)) cpu_run_trampoline(cpu, 0x0042122eu);
L_0042122e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00421237;
        }
L_00421232: ;
        cpu->last_call_va = 0x00421232u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421237u;
        fn_0042f5b0(cpu, 0x0042f5b0u);
        if (__builtin_expect(cpu->eip != 0x00421237u, 0)) cpu_run_trampoline(cpu, 0x00421237u);
L_00421237: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f64e0u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00421246;
        }
L_0042123f: ;
        cpu->last_call_va = 0x0042123fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421244u;
        fn_00420ff0(cpu, 0x00420ff0u);
        if (__builtin_expect(cpu->eip != 0x00421244u, 0)) cpu_run_trampoline(cpu, 0x00421244u);
L_00421244: ;
        goto L_00421265;
L_00421246: ;
        cpu->last_call_va = 0x00421246u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042124bu;
        fn_00420f70(cpu, 0x00420f70u);
        if (__builtin_expect(cpu->eip != 0x0042124bu, 0)) cpu_run_trampoline(cpu, 0x0042124bu);
L_0042124b: ;
        cpu->last_call_va = 0x0042124bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421250u;
        fn_00444dd0(cpu, 0x00444dd0u);
        if (__builtin_expect(cpu->eip != 0x00421250u, 0)) cpu_run_trampoline(cpu, 0x00421250u);
L_00421250: ;
        cpu->edx = (uint32_t)(0x440290u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00421258u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042125du;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0042125du, 0)) cpu_run_trampoline(cpu, 0x0042125du);
L_0042125d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00421265;
        }
L_00421261: ;
        { uint32_t _a = (cpu->eax + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(SI(cpu))); MEM16(cpu, _a) = _v; }
L_00421265: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x421180u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042126du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421272u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x00421272u, 0)) cpu_run_trampoline(cpu, 0x00421272u);
L_00421272: ;
        cpu->last_call_va = 0x00421272u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421277u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x00421277u, 0)) cpu_run_trampoline(cpu, 0x00421277u);
L_00421277: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_004212a4;
        }
L_0042127c: ;
        cpu->last_call_va = 0x0042127cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421281u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x00421281u, 0)) cpu_run_trampoline(cpu, 0x00421281u);
L_00421281: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004212a4;
        }
L_00421286: ;
        cpu->last_call_va = 0x00421286u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042128bu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0042128bu, 0)) cpu_run_trampoline(cpu, 0x0042128bu);
L_0042128b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a4;
        }
L_0042128f: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00421294u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421299u;
        fn_004209d0(cpu, 0x004209d0u);
        if (__builtin_expect(cpu->eip != 0x00421299u, 0)) cpu_run_trampoline(cpu, 0x00421299u);
L_00421299: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x2u);
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_004212a4: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_004212a7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000003u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004212b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004212b7u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004212b7u, 0)) cpu_run_trampoline(cpu, 0x004212b7u);
L_004212b7: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e4a90u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_004212c5: ;
        op_cmp16(cpu, MEM16(cpu, (0x4e49a0u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00421302;
        }
L_004212cf: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004212d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004212d6u;
        fn_00420d00(cpu, 0x00420d00u);
        if (__builtin_expect(cpu->eip != 0x004212d6u, 0)) cpu_run_trampoline(cpu, 0x004212d6u);
L_004212d6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004212f8;
        }
L_004212da: ;
        cpu->last_call_va = 0x004212dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004212dfu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x004212dfu, 0)) cpu_run_trampoline(cpu, 0x004212dfu);
L_004212df: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212ec;
        }
L_004212e3: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        goto L_00421302;
L_004212ec: ;
        MEM32(cpu, (0x4b2410u)) = (uint32_t)(0x2u);
        goto L_00421302;
L_004212f8: ;
        MEM32(cpu, (0x4b2410u)) = (uint32_t)(0x1u);
L_00421302: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0042131d;
        }
L_00421307: ;
        cpu->ecx = (uint32_t)(0xfu);
        cpu->last_call_va = 0x0042130cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421311u;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x00421311u, 0)) cpu_run_trampoline(cpu, 0x00421311u);
L_00421311: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00421316u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042131bu;
        fn_00421110(cpu, 0x00421110u);
        if (__builtin_expect(cpu->eip != 0x0042131bu, 0)) cpu_run_trampoline(cpu, 0x0042131bu);
L_0042131b: ;
        goto L_00421320;
L_0042131d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00421320: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042132c;
        }
L_00421325: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00421327u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042132cu;
        fn_00421110(cpu, 0x00421110u);
        if (__builtin_expect(cpu->eip != 0x0042132cu, 0)) cpu_run_trampoline(cpu, 0x0042132cu);
L_0042132c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0042134a;
        }
L_00421333: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0042134a;
        }
L_00421339: ;
        cpu->ecx = (uint32_t)(0xeu);
        cpu->last_call_va = 0x0042133eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421343u;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x00421343u, 0)) cpu_run_trampoline(cpu, 0x00421343u);
L_00421343: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00421345u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042134au;
        fn_004210b0(cpu, 0x004210b0u);
        if (__builtin_expect(cpu->eip != 0x0042134au, 0)) cpu_run_trampoline(cpu, 0x0042134au);
L_0042134a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042139d;
        }
L_00421353: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004212a7;
        }
L_00421360: ;
        cpu->ecx = (uint32_t)(0xbu);
        MEM32(cpu, (0x4f6b1cu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0042136fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421374u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00421374u, 0)) cpu_run_trampoline(cpu, 0x00421374u);
L_00421374: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x12u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00421384;
        }
L_0042137f: ;
        cpu->last_call_va = 0x0042137fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421384u;
        fn_00423400(cpu, 0x00423400u);
        if (__builtin_expect(cpu->eip != 0x00421384u, 0)) cpu_run_trampoline(cpu, 0x00421384u);
L_00421384: ;
        cpu->last_call_va = 0x00421384u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421389u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x00421389u, 0)) cpu_run_trampoline(cpu, 0x00421389u);
L_00421389: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_00421391: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00421393u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421398u;
        fn_004210b0(cpu, 0x004210b0u);
        if (__builtin_expect(cpu->eip != 0x00421398u, 0)) cpu_run_trampoline(cpu, 0x00421398u);
L_00421398: ;
        goto L_004212a7;
L_0042139d: ;
        cpu->ecx = (uint32_t)(0xeu);
        cpu->last_call_va = 0x004213a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004213a7u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x004213a7u, 0)) cpu_run_trampoline(cpu, 0x004213a7u);
L_004213a7: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004213d0;
        }
L_004213ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004213d7;
        }
L_004213b4: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004213bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004213c0u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x004213c0u, 0)) cpu_run_trampoline(cpu, 0x004213c0u);
L_004213c0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004213d7;
        }
L_004213c4: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004213c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004213cbu;
        fn_004210b0(cpu, 0x004210b0u);
        if (__builtin_expect(cpu->eip != 0x004213cbu, 0)) cpu_run_trampoline(cpu, 0x004213cbu);
L_004213cb: ;
        goto L_004212a7;
L_004213d0: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
L_004213d7: ;
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x004213dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004213e1u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x004213e1u, 0)) cpu_run_trampoline(cpu, 0x004213e1u);
L_004213e1: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x12u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_004212a7;
        }
L_004213f0: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_004212a7;
        }
L_004213f8: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffdcu));
        cpu->last_call_va = 0x004213fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421400u;
        fn_00431920(cpu, 0x00431920u);
        if (__builtin_expect(cpu->eip != 0x00421400u, 0)) cpu_run_trampoline(cpu, 0x00421400u);
L_00421400: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004216a5;
        }
L_0042140e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100000u));
        if (CC_NE(cpu)) {
            goto L_00421433;
        }
L_00421415: ;
        cpu->last_call_va = 0x00421415u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042141au;
        fn_00420b60(cpu, 0x00420b60u);
        if (__builtin_expect(cpu->eip != 0x0042141au, 0)) cpu_run_trampoline(cpu, 0x0042141au);
L_0042141a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042169b;
        }
L_00421422: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xffffffdcu)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0042169b;
        }
L_0042142c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042142eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421433u;
        fn_0047b930(cpu, 0x0047b930u);
        if (__builtin_expect(cpu->eip != 0x00421433u, 0)) cpu_run_trampoline(cpu, 0x00421433u);
L_00421433: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00421436: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042144b;
        }
L_0042143a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff4u)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00421446;
        }
L_0042143f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        goto L_00421452;
L_00421446: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        goto L_00421452;
L_0042144b: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
L_00421452: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042145e;
        }
L_00421456: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffdcu));
        cpu->last_call_va = 0x00421459u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042145eu;
        fn_0043b780(cpu, 0x0043b780u);
        if (__builtin_expect(cpu->eip != 0x0042145eu, 0)) cpu_run_trampoline(cpu, 0x0042145eu);
L_0042145e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7800020u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x800000u));
        if (CC_A(cpu)) {
            goto L_00421619;
        }
L_00421471: ;
        if (CC_E(cpu)) {
            goto L_004215f6;
        }
L_00421477: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_00421480: ;
        cpu->last_call_va = 0x00421480u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421485u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x00421485u, 0)) cpu_run_trampoline(cpu, 0x00421485u);
L_00421485: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_0042148d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff1u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x23u));
        if (CC_A(cpu)) {
            goto L_004212a7;
        }
L_0042149c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4216e4u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4216c4u))) {
            case 0x004212a7u: goto L_004212a7;
            case 0x004214abu: goto L_004214ab;
            case 0x004214ecu: goto L_004214ec;
            case 0x0042150fu: goto L_0042150f;
            case 0x00421575u: goto L_00421575;
            case 0x00421596u: goto L_00421596;
            case 0x004215b7u: goto L_004215b7;
            case 0x004215ddu: goto L_004215dd;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4216c4u))); return;
        }
L_004214ab: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xffffffe0u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004212a7;
        }
L_004214b5: ;
        cpu->last_call_va = 0x004214b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004214bau;
        fn_00420b60(cpu, 0x00420b60u);
        if (__builtin_expect(cpu->eip != 0x004214bau, 0)) cpu_run_trampoline(cpu, 0x004214bau);
L_004214ba: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_004214c2: ;
        cpu->ecx = (uint32_t)(0x1000u);
        cpu->last_call_va = 0x004214c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004214ccu;
        fn_00420b40(cpu, 0x00420b40u);
        if (__builtin_expect(cpu->eip != 0x004214ccu, 0)) cpu_run_trampoline(cpu, 0x004214ccu);
L_004214cc: ;
        cpu->last_call_va = 0x004214ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004214d1u;
        fn_00420b60(cpu, 0x00420b60u);
        if (__builtin_expect(cpu->eip != 0x004214d1u, 0)) cpu_run_trampoline(cpu, 0x004214d1u);
L_004214d1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004212a7;
        }
L_004214d9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4bc188u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004214e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004214e7u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x004214e7u, 0)) cpu_run_trampoline(cpu, 0x004214e7u);
L_004214e7: ;
        goto L_004212a7;
L_004214ec: ;
        cpu->last_call_va = 0x004214ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004214f1u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x004214f1u, 0)) cpu_run_trampoline(cpu, 0x004214f1u);
L_004214f1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_004214f9: ;
        cpu->ecx = (uint32_t)(0x8u);
        cpu->last_call_va = 0x004214feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421503u;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x00421503u, 0)) cpu_run_trampoline(cpu, 0x00421503u);
L_00421503: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00421505u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042150au;
        fn_004210b0(cpu, 0x004210b0u);
        if (__builtin_expect(cpu->eip != 0x0042150au, 0)) cpu_run_trampoline(cpu, 0x0042150au);
L_0042150a: ;
        goto L_004212a7;
L_0042150f: ;
        cpu->last_call_va = 0x0042150fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421514u;
        fn_00420b60(cpu, 0x00420b60u);
        if (__builtin_expect(cpu->eip != 0x00421514u, 0)) cpu_run_trampoline(cpu, 0x00421514u);
L_00421514: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004212a7;
        }
L_0042151c: ;
        cpu->last_call_va = 0x0042151cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421521u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00421521u, 0)) cpu_run_trampoline(cpu, 0x00421521u);
L_00421521: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042155a;
        }
L_00421525: ;
        cpu->ebx = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(0x551b7cu);
        cpu->edi = (uint32_t)(cpu->ebx);
L_00421531: ;
        cpu->last_call_va = 0x00421531u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421536u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00421536u, 0)) cpu_run_trampoline(cpu, 0x00421536u);
L_00421536: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00421546;
        }
L_0042153f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00421546;
        }
L_00421544: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00421546: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00421531;
        }
L_00421552: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004212a7;
        }
L_0042155a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0042155cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421561u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00421561u, 0)) cpu_run_trampoline(cpu, 0x00421561u);
L_00421561: ;
        SET_CX(cpu, (uint16_t)(op_xor16(cpu, CX(cpu), (uint16_t)(CX(cpu)))));
        cpu->edx = (uint32_t)(0x1388u);
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x0042156bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421570u;
        fn_0043edb0(cpu, 0x0043edb0u);
        if (__builtin_expect(cpu->eip != 0x00421570u, 0)) cpu_run_trampoline(cpu, 0x00421570u);
L_00421570: ;
        goto L_004212a7;
L_00421575: ;
        cpu->last_call_va = 0x00421575u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042157au;
        fn_00420b60(cpu, 0x00420b60u);
        if (__builtin_expect(cpu->eip != 0x0042157au, 0)) cpu_run_trampoline(cpu, 0x0042157au);
L_0042157a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004212a7;
        }
L_00421582: ;
        cpu->ecx = (uint32_t)(0x20u);
        cpu->last_call_va = 0x00421587u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042158cu;
        fn_00420b40(cpu, 0x00420b40u);
        if (__builtin_expect(cpu->eip != 0x0042158cu, 0)) cpu_run_trampoline(cpu, 0x0042158cu);
L_0042158c: ;
        cpu->last_call_va = 0x0042158cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421591u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00421591u, 0)) cpu_run_trampoline(cpu, 0x00421591u);
L_00421591: ;
        goto L_004212a7;
L_00421596: ;
        cpu->last_call_va = 0x00421596u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042159bu;
        fn_00420b60(cpu, 0x00420b60u);
        if (__builtin_expect(cpu->eip != 0x0042159bu, 0)) cpu_run_trampoline(cpu, 0x0042159bu);
L_0042159b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004212a7;
        }
L_004215a3: ;
        cpu->ecx = (uint32_t)(0x20u);
        cpu->last_call_va = 0x004215a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004215adu;
        fn_00420b50(cpu, 0x00420b50u);
        if (__builtin_expect(cpu->eip != 0x004215adu, 0)) cpu_run_trampoline(cpu, 0x004215adu);
L_004215ad: ;
        cpu->last_call_va = 0x004215adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004215b2u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x004215b2u, 0)) cpu_run_trampoline(cpu, 0x004215b2u);
L_004215b2: ;
        goto L_004212a7;
L_004215b7: ;
        cpu->last_call_va = 0x004215b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004215bcu;
        fn_00420b60(cpu, 0x00420b60u);
        if (__builtin_expect(cpu->eip != 0x004215bcu, 0)) cpu_run_trampoline(cpu, 0x004215bcu);
L_004215bc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004212a7;
        }
L_004215c4: ;
        cpu->last_call_va = 0x004215c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004215c9u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x004215c9u, 0)) cpu_run_trampoline(cpu, 0x004215c9u);
L_004215c9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_004215d1: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004215d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004215d8u;
        fn_0043d7a0(cpu, 0x0043d7a0u);
        if (__builtin_expect(cpu->eip != 0x004215d8u, 0)) cpu_run_trampoline(cpu, 0x004215d8u);
L_004215d8: ;
        goto L_004212a7;
L_004215dd: ;
        cpu->last_call_va = 0x004215ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004215e2u;
        fn_00420b60(cpu, 0x00420b60u);
        if (__builtin_expect(cpu->eip != 0x004215e2u, 0)) cpu_run_trampoline(cpu, 0x004215e2u);
L_004215e2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004212a7;
        }
L_004215ea: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004215ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004215f1u;
        fn_0047b930(cpu, 0x0047b930u);
        if (__builtin_expect(cpu->eip != 0x004215f1u, 0)) cpu_run_trampoline(cpu, 0x004215f1u);
L_004215f1: ;
        goto L_004212a7;
L_004215f6: ;
        cpu->last_call_va = 0x004215f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004215fbu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x004215fbu, 0)) cpu_run_trampoline(cpu, 0x004215fbu);
L_004215fb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_00421603: ;
        cpu->ecx = (uint32_t)(0xcu);
        cpu->last_call_va = 0x00421608u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042160du;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x0042160du, 0)) cpu_run_trampoline(cpu, 0x0042160du);
L_0042160d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042160fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421614u;
        fn_004210b0(cpu, 0x004210b0u);
        if (__builtin_expect(cpu->eip != 0x00421614u, 0)) cpu_run_trampoline(cpu, 0x00421614u);
L_00421614: ;
        goto L_004212a7;
L_00421619: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1000000u));
        if (CC_E(cpu)) {
            goto L_00421678;
        }
L_00421620: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2000000u));
        if (CC_E(cpu)) {
            goto L_00421655;
        }
L_00421627: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4000000u));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_00421632: ;
        cpu->last_call_va = 0x00421632u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421637u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00421637u, 0)) cpu_run_trampoline(cpu, 0x00421637u);
L_00421637: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_0042163f: ;
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00421644u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421649u;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x00421649u, 0)) cpu_run_trampoline(cpu, 0x00421649u);
L_00421649: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042164bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421650u;
        fn_004210b0(cpu, 0x004210b0u);
        if (__builtin_expect(cpu->eip != 0x00421650u, 0)) cpu_run_trampoline(cpu, 0x00421650u);
L_00421650: ;
        goto L_004212a7;
L_00421655: ;
        cpu->last_call_va = 0x00421655u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042165au;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0042165au, 0)) cpu_run_trampoline(cpu, 0x0042165au);
L_0042165a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_00421662: ;
        cpu->ecx = (uint32_t)(0xau);
        cpu->last_call_va = 0x00421667u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042166cu;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x0042166cu, 0)) cpu_run_trampoline(cpu, 0x0042166cu);
L_0042166c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042166eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421673u;
        fn_004210b0(cpu, 0x004210b0u);
        if (__builtin_expect(cpu->eip != 0x00421673u, 0)) cpu_run_trampoline(cpu, 0x00421673u);
L_00421673: ;
        goto L_004212a7;
L_00421678: ;
        cpu->last_call_va = 0x00421678u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042167du;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0042167du, 0)) cpu_run_trampoline(cpu, 0x0042167du);
L_0042167d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004212a7;
        }
L_00421685: ;
        cpu->ecx = (uint32_t)(0xdu);
        cpu->last_call_va = 0x0042168au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042168fu;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x0042168fu, 0)) cpu_run_trampoline(cpu, 0x0042168fu);
L_0042168f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00421691u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421696u;
        fn_004210b0(cpu, 0x004210b0u);
        if (__builtin_expect(cpu->eip != 0x00421696u, 0)) cpu_run_trampoline(cpu, 0x00421696u);
L_00421696: ;
        goto L_004212a7;
L_0042169b: ;
        cpu->last_call_va = 0x0042169bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004216a0u;
        fn_0047b980(cpu, 0x0047b980u);
        if (__builtin_expect(cpu->eip != 0x004216a0u, 0)) cpu_run_trampoline(cpu, 0x004216a0u);
L_004216a0: ;
        goto L_00421433;
L_004216a5: ;
        cpu->last_call_va = 0x004216a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004216aau;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x004216aau, 0)) cpu_run_trampoline(cpu, 0x004216aau);
L_004216aa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00421433;
        }
L_004216b2: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004216b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004216b9u;
        fn_004210b0(cpu, 0x004210b0u);
        if (__builtin_expect(cpu->eip != 0x004216b9u, 0)) cpu_run_trampoline(cpu, 0x004216b9u);
L_004216b9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        goto L_00421436;
}

void fn_00422a40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422a40u: goto L_00422a40;
        case 0x00422a51u: goto L_00422a51;
        case 0x00422a5bu: goto L_00422a5b;
        case 0x00422a6cu: goto L_00422a6c;
        case 0x00422a75u: goto L_00422a75;
        case 0x00422a82u: goto L_00422a82;
        case 0x00422a92u: goto L_00422a92;
        case 0x00422a9cu: goto L_00422a9c;
        case 0x00422aa7u: goto L_00422aa7;
        default: cpu->eip = entry_eip; return;
    }
L_00422a40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x84u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00422a4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422a51u;
        fn_00408500(cpu, 0x00408500u);
        if (__builtin_expect(cpu->eip != 0x00422a51u, 0)) cpu_run_trampoline(cpu, 0x00422a51u);
L_00422a51: ;
        cpu->ecx = (uint32_t)(0xa5u);
        cpu->last_call_va = 0x00422a56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422a5bu;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x00422a5bu, 0)) cpu_run_trampoline(cpu, 0x00422a5bu);
L_00422a5b: ;
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00422a82;
        }
L_00422a6c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x8u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00422a82;
        }
L_00422a75: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u))));
        cpu->last_call_va = 0x00422a7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422a82u;
        fn_00407850(cpu, 0x00407850u);
        if (__builtin_expect(cpu->eip != 0x00422a82u, 0)) cpu_run_trampoline(cpu, 0x00422a82u);
L_00422a82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00422a8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422a92u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00422a92u, 0)) cpu_run_trampoline(cpu, 0x00422a92u);
L_00422a92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00422aa7;
        }
L_00422a9c: ;
        MEM32(cpu, (0x4e1ec4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1ec8u)) = (uint32_t)(cpu->esi);
L_00422aa7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424740u: goto L_00424740;
        case 0x00424758u: goto L_00424758;
        case 0x0042475cu: goto L_0042475c;
        case 0x00424764u: goto L_00424764;
        case 0x0042476du: goto L_0042476d;
        case 0x00424774u: goto L_00424774;
        case 0x00424779u: goto L_00424779;
        case 0x00424798u: goto L_00424798;
        case 0x004247a1u: goto L_004247a1;
        case 0x004247a8u: goto L_004247a8;
        case 0x004247e8u: goto L_004247e8;
        case 0x004247efu: goto L_004247ef;
        case 0x004247f4u: goto L_004247f4;
        case 0x004247feu: goto L_004247fe;
        case 0x00424808u: goto L_00424808;
        case 0x0042480du: goto L_0042480d;
        case 0x00424817u: goto L_00424817;
        case 0x0042481eu: goto L_0042481e;
        case 0x00424822u: goto L_00424822;
        case 0x00424827u: goto L_00424827;
        case 0x00424837u: goto L_00424837;
        case 0x0042483bu: goto L_0042483b;
        case 0x0042483eu: goto L_0042483e;
        case 0x00424848u: goto L_00424848;
        case 0x0042484du: goto L_0042484d;
        case 0x00424852u: goto L_00424852;
        case 0x00424856u: goto L_00424856;
        case 0x0042485du: goto L_0042485d;
        case 0x00424864u: goto L_00424864;
        case 0x0042486eu: goto L_0042486e;
        case 0x00424875u: goto L_00424875;
        case 0x0042487du: goto L_0042487d;
        case 0x00424883u: goto L_00424883;
        case 0x00424898u: goto L_00424898;
        case 0x004248a7u: goto L_004248a7;
        case 0x004248a9u: goto L_004248a9;
        case 0x004248b0u: goto L_004248b0;
        case 0x004248b8u: goto L_004248b8;
        case 0x004248c4u: goto L_004248c4;
        case 0x004248cbu: goto L_004248cb;
        case 0x004248d2u: goto L_004248d2;
        case 0x004248dau: goto L_004248da;
        case 0x004248e0u: goto L_004248e0;
        case 0x004248e7u: goto L_004248e7;
        case 0x004248edu: goto L_004248ed;
        case 0x004248f5u: goto L_004248f5;
        case 0x004248fau: goto L_004248fa;
        case 0x0042490du: goto L_0042490d;
        case 0x00424911u: goto L_00424911;
        case 0x00424921u: goto L_00424921;
        case 0x00424923u: goto L_00424923;
        case 0x00424933u: goto L_00424933;
        case 0x0042493au: goto L_0042493a;
        case 0x00424940u: goto L_00424940;
        case 0x00424953u: goto L_00424953;
        case 0x00424960u: goto L_00424960;
        case 0x0042496au: goto L_0042496a;
        case 0x0042497bu: goto L_0042497b;
        case 0x00424989u: goto L_00424989;
        case 0x00424996u: goto L_00424996;
        case 0x00424999u: goto L_00424999;
        case 0x004249a6u: goto L_004249a6;
        case 0x004249a9u: goto L_004249a9;
        case 0x004249acu: goto L_004249ac;
        case 0x004249b9u: goto L_004249b9;
        case 0x004249bbu: goto L_004249bb;
        case 0x004249c8u: goto L_004249c8;
        case 0x004249ccu: goto L_004249cc;
        case 0x004249e2u: goto L_004249e2;
        case 0x004249e6u: goto L_004249e6;
        case 0x004249eeu: goto L_004249ee;
        case 0x00424a00u: goto L_00424a00;
        case 0x00424a07u: goto L_00424a07;
        case 0x00424a0eu: goto L_00424a0e;
        case 0x00424a1au: goto L_00424a1a;
        case 0x00424a1fu: goto L_00424a1f;
        case 0x00424a2au: goto L_00424a2a;
        case 0x00424a32u: goto L_00424a32;
        case 0x00424a37u: goto L_00424a37;
        case 0x00424a44u: goto L_00424a44;
        case 0x00424a48u: goto L_00424a48;
        case 0x00424a5au: goto L_00424a5a;
        case 0x00424a61u: goto L_00424a61;
        case 0x00424a66u: goto L_00424a66;
        case 0x00424a69u: goto L_00424a69;
        case 0x00424a70u: goto L_00424a70;
        case 0x00424a75u: goto L_00424a75;
        case 0x00424a7au: goto L_00424a7a;
        case 0x00424a82u: goto L_00424a82;
        case 0x00424a89u: goto L_00424a89;
        case 0x00424a8eu: goto L_00424a8e;
        case 0x00424a93u: goto L_00424a93;
        case 0x00424a9eu: goto L_00424a9e;
        case 0x00424aa6u: goto L_00424aa6;
        case 0x00424ab3u: goto L_00424ab3;
        case 0x00424ac2u: goto L_00424ac2;
        case 0x00424acau: goto L_00424aca;
        case 0x00424ad6u: goto L_00424ad6;
        case 0x00424ae0u: goto L_00424ae0;
        case 0x00424ae8u: goto L_00424ae8;
        case 0x00424af4u: goto L_00424af4;
        case 0x00424afbu: goto L_00424afb;
        case 0x00424b03u: goto L_00424b03;
        default: cpu->eip = entry_eip; return;
    }
L_00424740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->last_call_va = 0x00424753u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424758u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x00424758u, 0)) cpu_run_trampoline(cpu, 0x00424758u);
L_00424758: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424779;
        }
L_0042475c: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4b4160u));
        if (CC_NE(cpu)) {
            goto L_0042476d;
        }
L_00424764: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x4c1788u);
        goto L_00424774;
L_0042476d: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x4c1760u);
L_00424774: ;
        cpu->last_call_va = 0x00424774u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424779u;
        fn_004246b0(cpu, 0x004246b0u);
        if (__builtin_expect(cpu->eip != 0x00424779u, 0)) cpu_run_trampoline(cpu, 0x00424779u);
L_00424779: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428270u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00424793u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424798u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00424798u, 0)) cpu_run_trampoline(cpu, 0x00424798u);
L_00424798: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_004247e8;
        }
L_004247a1: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004247a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004247a8u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x004247a8u, 0)) cpu_run_trampoline(cpu, 0x004247a8u);
L_004247a8: ;
        MEM32(cpu, (cpu->ebx + 0x84u)) = (uint32_t)(0x5u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b330cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffd80u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3310u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebx + 0x1cu)) = (uint32_t)(cpu->ecx);
L_004247e8: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004247eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004247efu;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x004247efu, 0)) cpu_run_trampoline(cpu, 0x004247efu);
L_004247ef: ;
        cpu->last_call_va = 0x004247efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004247f4u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x004247f4u, 0)) cpu_run_trampoline(cpu, 0x004247f4u);
L_004247f4: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004247f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004247feu;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004247feu, 0)) cpu_run_trampoline(cpu, 0x004247feu);
L_004247fe: ;
        cpu->ecx = (uint32_t)(0x4b4c50u);
        cpu->last_call_va = 0x00424803u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424808u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00424808u, 0)) cpu_run_trampoline(cpu, 0x00424808u);
L_00424808: ;
        cpu->last_call_va = 0x00424808u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042480du;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x0042480du, 0)) cpu_run_trampoline(cpu, 0x0042480du);
L_0042480d: ;
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00424812u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424817u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00424817u, 0)) cpu_run_trampoline(cpu, 0x00424817u);
L_00424817: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00424819u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042481eu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x0042481eu, 0)) cpu_run_trampoline(cpu, 0x0042481eu);
L_0042481e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042483e;
        }
L_00424822: ;
        cpu->edi = (uint32_t)(0x40000000u);
L_00424827: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00424832u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424837u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00424837u, 0)) cpu_run_trampoline(cpu, 0x00424837u);
L_00424837: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424827;
        }
L_0042483b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0042483e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00424843u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424848u;
        fn_00424b10(cpu, 0x00424b10u);
        if (__builtin_expect(cpu->eip != 0x00424848u, 0)) cpu_run_trampoline(cpu, 0x00424848u);
L_00424848: ;
        cpu->last_call_va = 0x00424848u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042484du;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x0042484du, 0)) cpu_run_trampoline(cpu, 0x0042484du);
L_0042484d: ;
        cpu->last_call_va = 0x0042484du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424852u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x00424852u, 0)) cpu_run_trampoline(cpu, 0x00424852u);
L_00424852: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042486e;
        }
L_00424856: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00424858u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042485du;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x0042485du, 0)) cpu_run_trampoline(cpu, 0x0042485du);
L_0042485d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042485fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424864u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x00424864u, 0)) cpu_run_trampoline(cpu, 0x00424864u);
L_00424864: ;
        cpu->ecx = (uint32_t)(0x4b3850u);
        cpu->last_call_va = 0x00424869u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042486eu;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x0042486eu, 0)) cpu_run_trampoline(cpu, 0x0042486eu);
L_0042486e: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00424870u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424875u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00424875u, 0)) cpu_run_trampoline(cpu, 0x00424875u);
L_00424875: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x00424878u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042487du;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x0042487du, 0)) cpu_run_trampoline(cpu, 0x0042487du);
L_0042487d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004248e0;
        }
L_00424883: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)((cpu->edi + cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_004248a7;
        }
L_00424898: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(((cpu->eax * 8u) + 0x54f328u));
        goto L_004248a9;
L_004248a7: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_004248a9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004248abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004248b0u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x004248b0u, 0)) cpu_run_trampoline(cpu, 0x004248b0u);
L_004248b0: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4e5a70u))));
        if (CC_NE(cpu)) {
            goto L_004248c4;
        }
L_004248b8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000000u);
        cpu->edx = (uint32_t)(0x4b3964u);
        goto L_004248cb;
L_004248c4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4b3958u);
L_004248cb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004248cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004248d2u;
        fn_00407bb0(cpu, 0x00407bb0u);
        if (__builtin_expect(cpu->eip != 0x004248d2u, 0)) cpu_run_trampoline(cpu, 0x004248d2u);
L_004248d2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->last_call_va = 0x004248d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004248dau;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x004248dau, 0)) cpu_run_trampoline(cpu, 0x004248dau);
L_004248da: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00424883;
        }
L_004248e0: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004248e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004248e7u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004248e7u, 0)) cpu_run_trampoline(cpu, 0x004248e7u);
L_004248e7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00424940;
        }
L_004248ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x16u));
        if (CC_E(cpu)) {
            goto L_004248fa;
        }
L_004248f5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x18u));
        if (CC_NE(cpu)) {
            goto L_00424933;
        }
L_004248fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00424908u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042490du;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x0042490du, 0)) cpu_run_trampoline(cpu, 0x0042490du);
L_0042490d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424923;
        }
L_00424911: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042491cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424921u;
        fn_004080f0(cpu, 0x004080f0u);
        if (__builtin_expect(cpu->eip != 0x00424921u, 0)) cpu_run_trampoline(cpu, 0x00424921u);
L_00424921: ;
        goto L_00424933;
L_00424923: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042492eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424933u;
        fn_00408180(cpu, 0x00408180u);
        if (__builtin_expect(cpu->eip != 0x00424933u, 0)) cpu_run_trampoline(cpu, 0x00424933u);
L_00424933: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00424935u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042493au;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x0042493au, 0)) cpu_run_trampoline(cpu, 0x0042493au);
L_0042493a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004248ed;
        }
L_00424940: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0042494eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424953u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00424953u, 0)) cpu_run_trampoline(cpu, 0x00424953u);
L_00424953: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042495bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424960u;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x00424960u, 0)) cpu_run_trampoline(cpu, 0x00424960u);
L_00424960: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042486e;
        }
L_0042496a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->last_call_va = 0x00424976u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042497bu;
        fn_00424b40(cpu, 0x00424b40u);
        if (__builtin_expect(cpu->eip != 0x0042497bu, 0)) cpu_run_trampoline(cpu, 0x0042497bu);
L_0042497b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00424a9e;
        }
L_00424989: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(0x18u);
        cpu->last_call_va = 0x00424991u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424996u;
        fn_00428230(cpu, 0x00428230u);
        if (__builtin_expect(cpu->eip != 0x00424996u, 0)) cpu_run_trampoline(cpu, 0x00424996u);
L_00424996: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00424999: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x16u)));
        if (CC_E(cpu)) {
            goto L_004249cc;
        }
L_004249a6: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_004249bb;
        }
L_004249a9: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424a1a;
        }
L_004249ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(0x18u);
        cpu->last_call_va = 0x004249b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004249b9u;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x004249b9u, 0)) cpu_run_trampoline(cpu, 0x004249b9u);
L_004249b9: ;
        goto L_00424a1a;
L_004249bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x004249c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004249c8u;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x004249c8u, 0)) cpu_run_trampoline(cpu, 0x004249c8u);
L_004249c8: ;
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_00424a1a;
L_004249cc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->edx));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004249ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004249e2u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x004249e2u, 0)) cpu_run_trampoline(cpu, 0x004249e2u);
L_004249e2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424a1a;
        }
L_004249e6: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4b4160u));
        if (CC_NE(cpu)) {
            goto L_00424a07;
        }
L_004249ee: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 8u) + 0x54f328u));
        cpu->last_call_va = 0x004249fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a00u;
        fn_00433be0(cpu, 0x00433be0u);
        if (__builtin_expect(cpu->eip != 0x00424a00u, 0)) cpu_run_trampoline(cpu, 0x00424a00u);
L_00424a00: ;
        cpu->esi = (uint32_t)(0x424f90u);
        goto L_00424a1a;
L_00424a07: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00424a09u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a0eu;
        fn_00436e00(cpu, 0x00436e00u);
        if (__builtin_expect(cpu->eip != 0x00424a0eu, 0)) cpu_run_trampoline(cpu, 0x00424a0eu);
L_00424a0e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->esi = (uint32_t)(op_sbb32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x424fa0u)));
L_00424a1a: ;
        cpu->last_call_va = 0x00424a1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a1fu;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00424a1fu, 0)) cpu_run_trampoline(cpu, 0x00424a1fu);
L_00424a1f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042486e;
        }
L_00424a2a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x423d90u));
        if (CC_NE(cpu)) {
            goto L_00424a69;
        }
L_00424a32: ;
        goto L_0042486e;
L_00424a37: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x00424a3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a44u;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x00424a44u, 0)) cpu_run_trampoline(cpu, 0x00424a44u);
L_00424a44: ;
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_00424a66;
L_00424a48: ;
        cpu->edi = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->ecx = (uint32_t)(((cpu->ecx * 8u) + 0x54f328u));
        cpu->last_call_va = 0x00424a55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a5au;
        fn_00433be0(cpu, 0x00433be0u);
        if (__builtin_expect(cpu->eip != 0x00424a5au, 0)) cpu_run_trampoline(cpu, 0x00424a5au);
L_00424a5a: ;
        cpu->esi = (uint32_t)(0x424f90u);
        goto L_00424a66;
L_00424a61: ;
        cpu->esi = (uint32_t)(0x424fa0u);
L_00424a66: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00424a69: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00424a75;
        }
L_00424a70: ;
        cpu->last_call_va = 0x00424a70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a75u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x00424a75u, 0)) cpu_run_trampoline(cpu, 0x00424a75u);
L_00424a75: ;
        cpu->last_call_va = 0x00424a75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a7au;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x00424a7au, 0)) cpu_run_trampoline(cpu, 0x00424a7au);
L_00424a7a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x00424a7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a82u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00424a82u, 0)) cpu_run_trampoline(cpu, 0x00424a82u);
L_00424a82: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00424a84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a89u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00424a89u, 0)) cpu_run_trampoline(cpu, 0x00424a89u);
L_00424a89: ;
        cpu->last_call_va = 0x00424a89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a8eu;
        fn_004246f0(cpu, 0x004246f0u);
        if (__builtin_expect(cpu->eip != 0x00424a8eu, 0)) cpu_run_trampoline(cpu, 0x00424a8eu);
L_00424a8e: ;
        cpu->last_call_va = 0x00424a8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424a93u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00424a93u, 0)) cpu_run_trampoline(cpu, 0x00424a93u);
L_00424a93: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00424a9e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424996;
        }
L_00424aa6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424996;
        }
L_00424ab3: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4b4b40u));
        if (CC_E(cpu)) {
            goto L_00424a37;
        }
L_00424ac2: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4b4160u));
        if (CC_E(cpu)) {
            goto L_00424ad6;
        }
L_00424aca: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4b4a68u));
        if (CC_NE(cpu)) {
            goto L_00424999;
        }
L_00424ad6: ;
        cpu->edi = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00424adbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424ae0u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x00424ae0u, 0)) cpu_run_trampoline(cpu, 0x00424ae0u);
L_00424ae0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424999;
        }
L_00424ae8: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4b4160u));
        if (CC_E(cpu)) {
            goto L_00424a48;
        }
L_00424af4: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00424af6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424afbu;
        fn_00436e00(cpu, 0x00436e00u);
        if (__builtin_expect(cpu->eip != 0x00424afbu, 0)) cpu_run_trampoline(cpu, 0x00424afbu);
L_00424afb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424a61;
        }
L_00424b03: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        goto L_00424a1f;
}

void fn_00425730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425730u: goto L_00425730;
        case 0x0042573fu: goto L_0042573f;
        case 0x00425743u: goto L_00425743;
        case 0x00425748u: goto L_00425748;
        case 0x0042574du: goto L_0042574d;
        case 0x00425754u: goto L_00425754;
        case 0x00425758u: goto L_00425758;
        case 0x0042575bu: goto L_0042575b;
        case 0x0042575eu: goto L_0042575e;
        default: cpu->eip = entry_eip; return;
    }
L_00425730: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d50u)));
        cpu->last_call_va = 0x0042573au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042573fu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x0042573fu, 0)) cpu_run_trampoline(cpu, 0x0042573fu);
L_0042573f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042575e;
        }
L_00425743: ;
        cpu->esi = (uint32_t)(0x29u);
L_00425748: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042575b;
        }
L_0042574d: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042574fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425754u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00425754u, 0)) cpu_run_trampoline(cpu, 0x00425754u);
L_00425754: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00425748;
        }
L_00425758: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042575b: ;
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->edi);
L_0042575e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004281e0(CPU* cpu, uint32_t entry_eip) {
L_004281e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0684u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042a390(CPU* cpu, uint32_t entry_eip) {
L_0042a390: ;
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c660u: goto L_0042c660;
        case 0x0042c669u: goto L_0042c669;
        case 0x0042c66eu: goto L_0042c66e;
        case 0x0042c67au: goto L_0042c67a;
        case 0x0042c687u: goto L_0042c687;
        case 0x0042c6a4u: goto L_0042c6a4;
        case 0x0042c6b1u: goto L_0042c6b1;
        case 0x0042c6b7u: goto L_0042c6b7;
        case 0x0042c6bbu: goto L_0042c6bb;
        case 0x0042c6c5u: goto L_0042c6c5;
        default: cpu->eip = entry_eip; return;
    }
L_0042c660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0042c6c5;
        }
L_0042c669: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0042c6c5;
        }
L_0042c66e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((cpu->eax + 0xfffffffeu));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0042c6c5;
        }
L_0042c67a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0042c6c5;
        }
L_0042c687: ;
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0042c6c5;
        }
L_0042c6a4: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x100u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042c6c5;
        }
L_0042c6b1: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x20u)), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_0042c6c5;
        }
L_0042c6b7: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042c6c5;
        }
L_0042c6bb: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042c6c5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042d6c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d6c0u: goto L_0042d6c0;
        case 0x0042d6dau: goto L_0042d6da;
        case 0x0042d6e1u: goto L_0042d6e1;
        default: cpu->eip = entry_eip; return;
    }
L_0042d6c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x2cu);
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0xeu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042d6d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d6dau;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x0042d6dau, 0)) cpu_run_trampoline(cpu, 0x0042d6dau);
L_0042d6da: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042d6dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d6e1u;
        fn_0042d6a0(cpu, 0x0042d6a0u);
        if (__builtin_expect(cpu->eip != 0x0042d6e1u, 0)) cpu_run_trampoline(cpu, 0x0042d6e1u);
L_0042d6e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x8u)) = (uint16_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f0718u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x4f0718u));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06d0u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4f0940u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, ((cpu->edi * 4u) + 0x4f0940u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4f06d0u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e7b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e7b0u: goto L_0042e7b0;
        case 0x0042e7d1u: goto L_0042e7d1;
        case 0x0042e81fu: goto L_0042e81f;
        case 0x0042e825u: goto L_0042e825;
        case 0x0042e827u: goto L_0042e827;
        case 0x0042e851u: goto L_0042e851;
        default: cpu->eip = entry_eip; return;
    }
L_0042e7b0: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xe0u))));
        MEM32(cpu, (0x4f0c10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xe0u))));
        MEM32(cpu, (0x4f0c14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e851;
        }
L_0042e7d1: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x551b24u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4d4460u)));
        cpu->last_call_va = 0x0042e81au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e81fu;
        fn_00419b20(cpu, 0x00419b20u);
        if (__builtin_expect(cpu->eip != 0x0042e81fu, 0)) cpu_run_trampoline(cpu, 0x0042e81fu);
L_0042e81f: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0042e827;
        }
L_0042e825: ;
        cpu->ecx = (uint32_t)(cpu->esi);
L_0042e827: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f0b68u)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
L_0042e851: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042fcd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042fcd0u: goto L_0042fcd0;
        case 0x0042fceeu: goto L_0042fcee;
        case 0x0042fcf6u: goto L_0042fcf6;
        case 0x0042fd00u: goto L_0042fd00;
        case 0x0042fd02u: goto L_0042fd02;
        case 0x0042fd08u: goto L_0042fd08;
        case 0x0042fd0du: goto L_0042fd0d;
        case 0x0042fd17u: goto L_0042fd17;
        case 0x0042fd1au: goto L_0042fd1a;
        case 0x0042fd1eu: goto L_0042fd1e;
        case 0x0042fd23u: goto L_0042fd23;
        case 0x0042fd2cu: goto L_0042fd2c;
        case 0x0042fd2fu: goto L_0042fd2f;
        case 0x0042fd33u: goto L_0042fd33;
        case 0x0042fd3du: goto L_0042fd3d;
        case 0x0042fd46u: goto L_0042fd46;
        case 0x0042fd49u: goto L_0042fd49;
        default: cpu->eip = entry_eip; return;
    }
L_0042fcd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)((cpu->edx + 0x40u));
        cpu->edi = (uint32_t)((cpu->eax + 0x40u));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_0042fcf6;
        }
L_0042fcee: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x0u);
        goto L_0042fd02;
L_0042fcf6: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0042fd02;
        }
L_0042fd00: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
L_0042fd02: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0042fd0d;
        }
L_0042fd08: ;
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->ebx);
        goto L_0042fd1a;
L_0042fd0d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0042fd1a;
        }
L_0042fd17: ;
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
L_0042fd1a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0042fd23;
        }
L_0042fd1e: ;
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->ebx);
        goto L_0042fd2f;
L_0042fd23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0042fd2f;
        }
L_0042fd2c: ;
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
L_0042fd2f: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0042fd3d;
        }
L_0042fd33: ;
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042fd3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0042fd49;
        }
L_0042fd46: ;
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
L_0042fd49: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00431a20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00431a20u: goto L_00431a20;
        case 0x00431a35u: goto L_00431a35;
        case 0x00431a3au: goto L_00431a3a;
        case 0x00431a3fu: goto L_00431a3f;
        case 0x00431a46u: goto L_00431a46;
        case 0x00431a57u: goto L_00431a57;
        case 0x00431a5fu: goto L_00431a5f;
        case 0x00431a6au: goto L_00431a6a;
        case 0x00431a71u: goto L_00431a71;
        case 0x00431a7du: goto L_00431a7d;
        case 0x00431a85u: goto L_00431a85;
        case 0x00431a91u: goto L_00431a91;
        case 0x00431a96u: goto L_00431a96;
        case 0x00431aa1u: goto L_00431aa1;
        case 0x00431aadu: goto L_00431aad;
        case 0x00431ab4u: goto L_00431ab4;
        case 0x00431ac0u: goto L_00431ac0;
        case 0x00431acau: goto L_00431aca;
        case 0x00431ad5u: goto L_00431ad5;
        case 0x00431adcu: goto L_00431adc;
        case 0x00431ae8u: goto L_00431ae8;
        case 0x00431af2u: goto L_00431af2;
        case 0x00431afeu: goto L_00431afe;
        case 0x00431b02u: goto L_00431b02;
        case 0x00431b0eu: goto L_00431b0e;
        case 0x00431b10u: goto L_00431b10;
        case 0x00431b14u: goto L_00431b14;
        case 0x00431b1fu: goto L_00431b1f;
        case 0x00431b23u: goto L_00431b23;
        case 0x00431b2eu: goto L_00431b2e;
        case 0x00431b32u: goto L_00431b32;
        case 0x00431b37u: goto L_00431b37;
        case 0x00431b3bu: goto L_00431b3b;
        case 0x00431b44u: goto L_00431b44;
        default: cpu->eip = entry_eip; return;
    }
L_00431a20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(op_xor8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        cpu->last_call_va = 0x00431a30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431a35u;
        fn_00431b90(cpu, 0x00431b90u);
        if (__builtin_expect(cpu->eip != 0x00431a35u, 0)) cpu_run_trampoline(cpu, 0x00431a35u);
L_00431a35: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00431a3f;
        }
L_00431a3a: ;
        cpu->esi = (uint32_t)(0x1u);
L_00431a3f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->last_call_va = 0x00431a41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431a46u;
        fn_00431c00(cpu, 0x00431c00u);
        if (__builtin_expect(cpu->eip != 0x00431a46u, 0)) cpu_run_trampoline(cpu, 0x00431a46u);
L_00431a46: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0e68u)));
        SET_DI(cpu, (uint16_t)(AX(cpu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x1u)));
        cpu->last_call_va = 0x00431a52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431a57u;
        fn_00431b60(cpu, 0x00431b60u);
        if (__builtin_expect(cpu->eip != 0x00431a57u, 0)) cpu_run_trampoline(cpu, 0x00431a57u);
L_00431a57: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431af2;
        }
L_00431a5f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0e68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00431a65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431a6au;
        fn_00491630(cpu, 0x00491630u);
        if (__builtin_expect(cpu->eip != 0x00431a6au, 0)) cpu_run_trampoline(cpu, 0x00431a6au);
L_00431a6a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431a96;
        }
L_00431a71: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0e68u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x4b6708u);
L_00431a7d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431b10;
        }
L_00431a85: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4b6788u));
        if (CC_L(cpu)) {
            goto L_00431a7d;
        }
L_00431a91: ;
        goto L_00431b37;
L_00431a96: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_00431aca;
        }
L_00431aa1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0e68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00431aa8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431aadu;
        fn_00491600(cpu, 0x00491600u);
        if (__builtin_expect(cpu->eip != 0x00431aadu, 0)) cpu_run_trampoline(cpu, 0x00431aadu);
L_00431aad: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431b32;
        }
L_00431ab4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0e68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00431abbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431ac0u;
        fn_004928b0(cpu, 0x004928b0u);
        if (__builtin_expect(cpu->eip != 0x00431ac0u, 0)) cpu_run_trampoline(cpu, 0x00431ac0u);
L_00431ac0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x4f0e68u)) = (uint32_t)(cpu->eax);
        goto L_00431b37;
L_00431aca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0e68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00431ad0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431ad5u;
        fn_004915d0(cpu, 0x004915d0u);
        if (__builtin_expect(cpu->eip != 0x00431ad5u, 0)) cpu_run_trampoline(cpu, 0x00431ad5u);
L_00431ad5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431b32;
        }
L_00431adc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0e68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00431ae3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431ae8u;
        fn_00492720(cpu, 0x00492720u);
        if (__builtin_expect(cpu->eip != 0x00431ae8u, 0)) cpu_run_trampoline(cpu, 0x00431ae8u);
L_00431ae8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x4f0e68u)) = (uint32_t)(cpu->eax);
        goto L_00431b37;
L_00431af2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0e68u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x4b6708u);
L_00431afe: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431b10;
        }
L_00431b02: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4b6788u));
        if (CC_L(cpu)) {
            goto L_00431afe;
        }
L_00431b0e: ;
        goto L_00431b37;
L_00431b10: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        if (CC_E(cpu)) {
            goto L_00431b23;
        }
L_00431b14: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, ((cpu->edx * 8u) + 0x4b670du))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00431b37;
        }
L_00431b1f: ;
        SET_BL(cpu, (uint8_t)(DL(cpu)));
        goto L_00431b37;
L_00431b23: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, ((cpu->edx * 8u) + 0x4b670cu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00431b37;
        }
L_00431b2e: ;
        SET_BL(cpu, (uint8_t)(DL(cpu)));
        goto L_00431b37;
L_00431b32: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0e68u)));
L_00431b37: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00431b44;
        }
L_00431b3b: ;
        SET_AL(cpu, (uint8_t)(BL(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00431b44: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        SET_DL(cpu, (uint8_t)(op_sbb8(cpu, DL(cpu), (uint8_t)(DL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433520(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433520u: goto L_00433520;
        case 0x0043352au: goto L_0043352a;
        case 0x0043353eu: goto L_0043353e;
        case 0x0043354au: goto L_0043354a;
        case 0x00433554u: goto L_00433554;
        case 0x0043355fu: goto L_0043355f;
        case 0x0043357cu: goto L_0043357c;
        case 0x00433588u: goto L_00433588;
        case 0x00433592u: goto L_00433592;
        case 0x004335bcu: goto L_004335bc;
        case 0x004335c8u: goto L_004335c8;
        default: cpu->eip = entry_eip; return;
    }
L_00433520: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00433554;
        }
L_0043352a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d90u);
        cpu->last_call_va = 0x00433539u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043353eu;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0043353eu, 0)) cpu_run_trampoline(cpu, 0x0043353eu);
L_0043353e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7188u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00433545u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043354au;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043354au, 0)) cpu_run_trampoline(cpu, 0x0043354au);
L_0043354a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00433554: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00433592;
        }
L_0043355f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f2638u)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b6d68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d90u);
        cpu->last_call_va = 0x00433577u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043357cu;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0043357cu, 0)) cpu_run_trampoline(cpu, 0x0043357cu);
L_0043357c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b716cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00433583u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433588u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00433588u, 0)) cpu_run_trampoline(cpu, 0x00433588u);
L_00433588: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00433592: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f1270u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f2638u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b6d68u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d90u);
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004335b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004335bcu;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x004335bcu, 0)) cpu_run_trampoline(cpu, 0x004335bcu);
L_004335bc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b714cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004335c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004335c8u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004335c8u, 0)) cpu_run_trampoline(cpu, 0x004335c8u);
L_004335c8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00434140(CPU* cpu, uint32_t entry_eip) {
L_00434140: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f1258u)));
        cpu->esi = (uint32_t)((uint32_t)(~(cpu->esi)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, ((cpu->eax * 4u) + 0x4f1258u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436a50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436a50u: goto L_00436a50;
        case 0x00436a55u: goto L_00436a55;
        case 0x00436a5fu: goto L_00436a5f;
        case 0x00436a64u: goto L_00436a64;
        case 0x00436a6eu: goto L_00436a6e;
        default: cpu->eip = entry_eip; return;
    }
L_00436a50: ;
        cpu->last_call_va = 0x00436a50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436a55u;
        fn_004302c0(cpu, 0x004302c0u);
        if (__builtin_expect(cpu->eip != 0x00436a55u, 0)) cpu_run_trampoline(cpu, 0x00436a55u);
L_00436a55: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f64e8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00436a6e;
        }
L_00436a5f: ;
        cpu->last_call_va = 0x00436a5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436a64u;
        fn_00402490(cpu, 0x00402490u);
        if (__builtin_expect(cpu->eip != 0x00436a64u, 0)) cpu_run_trampoline(cpu, 0x00436a64u);
L_00436a64: ;
        MEM32(cpu, (0x4f64e8u)) = (uint32_t)(0x0u);
L_00436a6e: ;
        cpu->eip = 0x0042f5a0u; fn_0042f5a0(cpu, 0x0042f5a0u); return;
}

void fn_00437fc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00437fc0u: goto L_00437fc0;
        case 0x00437fd1u: goto L_00437fd1;
        case 0x00437febu: goto L_00437feb;
        case 0x00438000u: goto L_00438000;
        case 0x0043800fu: goto L_0043800f;
        case 0x0043801au: goto L_0043801a;
        case 0x00438025u: goto L_00438025;
        case 0x00438035u: goto L_00438035;
        case 0x0043803au: goto L_0043803a;
        case 0x00438054u: goto L_00438054;
        case 0x00438059u: goto L_00438059;
        case 0x00438065u: goto L_00438065;
        case 0x0043806au: goto L_0043806a;
        case 0x00438087u: goto L_00438087;
        case 0x0043808du: goto L_0043808d;
        case 0x004380aau: goto L_004380aa;
        case 0x004380bcu: goto L_004380bc;
        case 0x004380c4u: goto L_004380c4;
        case 0x004380cau: goto L_004380ca;
        case 0x004380d7u: goto L_004380d7;
        case 0x004380deu: goto L_004380de;
        default: cpu->eip = entry_eip; return;
    }
L_00437fc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x104u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00437fccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437fd1u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00437fd1u, 0)) cpu_run_trampoline(cpu, 0x00437fd1u);
L_00437fd1: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x1a5e0u);
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8ca0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437fe6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437febu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00437febu, 0)) cpu_run_trampoline(cpu, 0x00437febu);
L_00437feb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0043801a;
        }
L_00438000: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043801a;
        }
L_0043800f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0043801a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438025;
L_00438025: ;
        cpu->edx = (uint32_t)(0x4b6da0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->last_call_va = 0x00438030u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438035u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00438035u, 0)) cpu_run_trampoline(cpu, 0x00438035u);
L_00438035: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_0043803a;
L_0043803a: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff74u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab080u));
          cpu->last_call_va = 0x0043804eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438054u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438054u, 0)) cpu_run_trampoline(cpu, 0x00438054u); }
L_00438054: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00438059;
L_00438059: ;
        MEM8(cpu, (cpu->ebp + 0xffffff77u)) = (uint8_t)(0x0u);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00438065;
L_00438065: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_0043806a;
L_0043806a: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff74u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab084u));
          cpu->last_call_va = 0x00438081u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438087u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438087u, 0)) cpu_run_trampoline(cpu, 0x00438087u); }
L_00438087: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043808d;
L_0043808d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edx + 0xau));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)))));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4b7c38u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_004380aa;
L_004380aa: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004380ca;
        }
L_004380bc: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004380ca;
        }
L_004380c4: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_004380ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x004380d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004380d7u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004380d7u, 0)) cpu_run_trampoline(cpu, 0x004380d7u);
L_004380d7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004380d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004380deu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004380deu, 0)) cpu_run_trampoline(cpu, 0x004380deu);
L_004380de: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ad70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ad70u: goto L_0043ad70;
        case 0x0043ad80u: goto L_0043ad80;
        case 0x0043ad89u: goto L_0043ad89;
        case 0x0043ada3u: goto L_0043ada3;
        case 0x0043adacu: goto L_0043adac;
        case 0x0043adbau: goto L_0043adba;
        case 0x0043adbfu: goto L_0043adbf;
        case 0x0043add1u: goto L_0043add1;
        case 0x0043add4u: goto L_0043add4;
        case 0x0043adfbu: goto L_0043adfb;
        case 0x0043ae04u: goto L_0043ae04;
        case 0x0043ae0bu: goto L_0043ae0b;
        case 0x0043ae16u: goto L_0043ae16;
        case 0x0043ae1fu: goto L_0043ae1f;
        case 0x0043ae28u: goto L_0043ae28;
        case 0x0043ae44u: goto L_0043ae44;
        case 0x0043ae58u: goto L_0043ae58;
        case 0x0043ae6du: goto L_0043ae6d;
        case 0x0043ae85u: goto L_0043ae85;
        default: cpu->eip = entry_eip; return;
    }
L_0043ad70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        if (CC_A(cpu)) {
            goto L_0043ad89;
        }
L_0043ad80: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043ad89: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(((cpu->edi * 8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x0043ad9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ada3u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0043ada3u, 0)) cpu_run_trampoline(cpu, 0x0043ada3u);
L_0043ada3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f6894u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043ae1f;
        }
L_0043adac: ;
        cpu->esi = (uint32_t)((cpu->edi + 0xffffffffu));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4f6898u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0043add4;
        }
L_0043adba: ;
        cpu->edx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_0043adbf: ;
        cpu->ebx = (uint32_t)((cpu->eax + cpu->ecx + 0x1cu));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6894u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1cu)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0043adbf;
        }
L_0043add1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0043add4: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(0x4b8290u);
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u))) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x4f6878u);
        MEM32(cpu, (0x4f6878u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f687cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043adf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043adfbu;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0043adfbu, 0)) cpu_run_trampoline(cpu, 0x0043adfbu);
L_0043adfb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f6870u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043ae0b;
        }
L_0043ae04: ;
        MEM32(cpu, (0x4f68acu)) = (uint32_t)(cpu->eax);
        goto L_0043ae6d;
L_0043ae0b: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x0043ae11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ae16u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0043ae16u, 0)) cpu_run_trampoline(cpu, 0x0043ae16u);
L_0043ae16: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f68a8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043ae28;
        }
L_0043ae1f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043ae28: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4f68acu)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f6868u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x4f6868u);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0043ae58;
        }
L_0043ae44: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x24u));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0043ae44;
        }
L_0043ae58: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x4f6868u);
        cpu->eax = (uint32_t)(0x4f68a0u);
        MEM32(cpu, (0x4f68a4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f68a0u)) = (uint32_t)(cpu->eax);
L_0043ae6d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x43af40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x43afa0u);
        cpu->ecx = (uint32_t)(0x12u);
        cpu->last_call_va = 0x0043ae80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ae85u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x0043ae85u, 0)) cpu_run_trampoline(cpu, 0x0043ae85u);
L_0043ae85: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043be60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043be60u: goto L_0043be60;
        case 0x0043be68u: goto L_0043be68;
        case 0x0043be6bu: goto L_0043be6b;
        case 0x0043be72u: goto L_0043be72;
        case 0x0043be79u: goto L_0043be79;
        case 0x0043be7au: goto L_0043be7a;
        default: cpu->eip = entry_eip; return;
    }
L_0043be60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043be7a;
        }
L_0043be68: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
L_0043be6b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043be6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043be72u;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x0043be72u, 0)) cpu_run_trampoline(cpu, 0x0043be72u);
L_0043be72: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043be6b;
        }
L_0043be79: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0043be7a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ceb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ce20u: goto L_0043ce20;
        case 0x0043ce26u: goto L_0043ce26;
        case 0x0043ce34u: goto L_0043ce34;
        case 0x0043ce38u: goto L_0043ce38;
        case 0x0043ce3fu: goto L_0043ce3f;
        case 0x0043ce5bu: goto L_0043ce5b;
        case 0x0043ce61u: goto L_0043ce61;
        case 0x0043ce6fu: goto L_0043ce6f;
        case 0x0043cea5u: goto L_0043cea5;
        case 0x0043ceb0u: goto L_0043ceb0;
        case 0x0043ceb9u: goto L_0043ceb9;
        case 0x0043cec3u: goto L_0043cec3;
        case 0x0043cecfu: goto L_0043cecf;
        case 0x0043d7d0u: goto L_0043d7d0;
        case 0x0043d7ddu: goto L_0043d7dd;
        case 0x0043d7e9u: goto L_0043d7e9;
        default: cpu->eip = entry_eip; return;
    }
L_0043ce20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043ce21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ce26u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043ce26u, 0)) cpu_run_trampoline(cpu, 0x0043ce26u);
L_0043ce26: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4cc9c0u))));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x0043ce2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ce34u;
        fn_0047eac0(cpu, 0x0047eac0u);
        if (__builtin_expect(cpu->eip != 0x0043ce34u, 0)) cpu_run_trampoline(cpu, 0x0043ce34u);
L_0043ce34: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043cea5;
        }
L_0043ce38: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043ce3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ce3fu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043ce3fu, 0)) cpu_run_trampoline(cpu, 0x0043ce3fu);
L_0043ce3f: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4cc9c0u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(0x2f00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44c00u);
        cpu->last_call_va = 0x0043ce56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ce5bu;
        fn_0047dc30(cpu, 0x0047dc30u);
        if (__builtin_expect(cpu->eip != 0x0043ce5bu, 0)) cpu_run_trampoline(cpu, 0x0043ce5bu);
L_0043ce5b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043cea5;
        }
L_0043ce61: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4c6750u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043ce6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ce6fu;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0043ce6fu, 0)) cpu_run_trampoline(cpu, 0x0043ce6fu);
L_0043ce6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4525d0u);
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(0x84000u);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(0x8a000u);
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x48b7a0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esi + 0x198u)) = (uint32_t)(cpu->eax);
L_0043cea5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043ceb0: ;
        { uint32_t _a = (0x4f69b0u); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0043cecf;
        }
L_0043ceb9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f69b4u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043cecf;
        }
L_0043cec3: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4b8e44u))) {
            case 0x0043ce20u: goto L_0043ce20;
            case 0x0043d7a0u: cpu->eip = 0x0043d7a0u; fn_0043d7a0(cpu, 0x0043d7a0u); return;
            case 0x0043d7d0u: goto L_0043d7d0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4b8e44u))); return;
        }
L_0043cecf: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043d7d0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM16(cpu, (0x4b8e40u)) = (uint16_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_0043d7e9;
        }
L_0043d7dd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4f69c0u)) = (uint32_t)(cpu->ecx);
L_0043d7e9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e080u: goto L_0043e080;
        case 0x0043e089u: goto L_0043e089;
        case 0x0043e090u: goto L_0043e090;
        case 0x0043e096u: goto L_0043e096;
        case 0x0043e0a4u: goto L_0043e0a4;
        case 0x0043e0abu: goto L_0043e0ab;
        case 0x0043e0b2u: goto L_0043e0b2;
        case 0x0043e0b7u: goto L_0043e0b7;
        case 0x0043e0bau: goto L_0043e0ba;
        case 0x0043e0c4u: goto L_0043e0c4;
        case 0x0043e0c9u: goto L_0043e0c9;
        case 0x0043e0e8u: goto L_0043e0e8;
        default: cpu->eip = entry_eip; return;
    }
L_0043e080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043e0e8;
        }
L_0043e089: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043e096;
        }
L_0043e090: ;
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x74u)) = (uint32_t)(cpu->edx);
L_0043e096: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->esi + 0x89u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x4u)); MEM8(cpu, _a) = _v; }
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043e0ab;
        }
L_0043e0a4: ;
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000000u)); MEM32(cpu, _a) = _v; }
L_0043e0ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x7cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043e0ba;
        }
L_0043e0b2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x30u)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043e0ba;
        }
L_0043e0b7: ;
        MEM32(cpu, (cpu->eax + 0x30u)) = (uint32_t)(cpu->edx);
L_0043e0ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x80u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043e0c9;
        }
L_0043e0c4: ;
        cpu->last_call_va = 0x0043e0c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e0c9u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0043e0c9u, 0)) cpu_run_trampoline(cpu, 0x0043e0c9u);
L_0043e0c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
L_0043e0e8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f670(CPU* cpu, uint32_t entry_eip) {
L_0043f670: ;
        MEM32(cpu, (0x4f6b1cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f6b78u)) = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441560u: goto L_00441560;
        case 0x00441571u: goto L_00441571;
        case 0x0044158bu: goto L_0044158b;
        case 0x00441594u: goto L_00441594;
        case 0x0044159eu: goto L_0044159e;
        case 0x004415a8u: goto L_004415a8;
        case 0x004415b3u: goto L_004415b3;
        case 0x004415b5u: goto L_004415b5;
        case 0x004415beu: goto L_004415be;
        case 0x004415c6u: goto L_004415c6;
        case 0x004415cfu: goto L_004415cf;
        case 0x004415d9u: goto L_004415d9;
        case 0x004415e3u: goto L_004415e3;
        case 0x004415eeu: goto L_004415ee;
        case 0x004415f6u: goto L_004415f6;
        case 0x00441606u: goto L_00441606;
        case 0x00441610u: goto L_00441610;
        default: cpu->eip = entry_eip; return;
    }
L_00441560: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x90u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00441610;
        }
L_00441571: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_004415be;
        }
L_0044158b: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x226u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004415b5;
        }
L_00441594: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004415b5;
        }
L_0044159e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004415b5;
        }
L_004415a8: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x30cu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_004415b5;
        }
L_004415b3: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
L_004415b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0044158b;
        }
L_004415be: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00441610;
        }
L_004415c6: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x226u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441606;
        }
L_004415cf: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441606;
        }
L_004415d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00441606;
        }
L_004415e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x94u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00441606;
        }
L_004415ee: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x84u));
          cpu->last_call_va = 0x004415f0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004415f6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004415f6u, 0)) cpu_run_trampoline(cpu, 0x004415f6u); }
L_004415f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->eax + 0x94u)))));
L_00441606: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_004415c6;
        }
L_00441610: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445350(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445350u: goto L_00445350;
        case 0x00445369u: goto L_00445369;
        case 0x00445380u: goto L_00445380;
        case 0x00445383u: goto L_00445383;
        case 0x00445390u: goto L_00445390;
        case 0x00445398u: goto L_00445398;
        default: cpu->eip = entry_eip; return;
    }
L_00445350: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_B(cpu)) {
            goto L_00445398;
        }
L_00445369: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_bsr32(cpu, cpu->ecx, cpu->eax));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)((cpu->ecx));
L_00445380: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_S(cpu)) {
            goto L_00445398;
        }
L_00445383: ;
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->eax * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_A(cpu)) {
            goto L_00445380;
        }
L_00445390: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->edi);
        goto L_00445380;
L_00445398: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446500(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446500u: goto L_00446500;
        case 0x00446514u: goto L_00446514;
        case 0x0044651bu: goto L_0044651b;
        case 0x00446522u: goto L_00446522;
        case 0x0044652au: goto L_0044652a;
        case 0x00446533u: goto L_00446533;
        case 0x00446541u: goto L_00446541;
        case 0x0044654au: goto L_0044654a;
        case 0x0044654fu: goto L_0044654f;
        case 0x00446556u: goto L_00446556;
        case 0x0044655fu: goto L_0044655f;
        case 0x00446568u: goto L_00446568;
        case 0x00446570u: goto L_00446570;
        default: cpu->eip = entry_eip; return;
    }
L_00446500: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446570;
        }
L_00446514: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00446516u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044651bu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044651bu, 0)) cpu_run_trampoline(cpu, 0x0044651bu);
L_0044651b: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446570;
        }
L_00446522: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00446525u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044652au;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044652au, 0)) cpu_run_trampoline(cpu, 0x0044652au);
L_0044652a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x18u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044654f;
        }
L_00446533: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044654f;
        }
L_00446541: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00446545u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044654au;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044654au, 0)) cpu_run_trampoline(cpu, 0x0044654au);
L_0044654a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x5u));
        if (CC_E(cpu)) {
            goto L_0044655f;
        }
L_0044654f: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00446522;
        }
L_00446556: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044655f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00446563u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446568u;
        fn_0044f060(cpu, 0x0044f060u);
        if (__builtin_expect(cpu->eip != 0x00446568u, 0)) cpu_run_trampoline(cpu, 0x00446568u);
L_00446568: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044656bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446570u;
        fn_0044c140(cpu, 0x0044c140u);
        if (__builtin_expect(cpu->eip != 0x00446570u, 0)) cpu_run_trampoline(cpu, 0x00446570u);
L_00446570: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00448650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00448650u: goto L_00448650;
        case 0x0044865du: goto L_0044865d;
        case 0x00448673u: goto L_00448673;
        case 0x00448685u: goto L_00448685;
        case 0x00448694u: goto L_00448694;
        case 0x0044869eu: goto L_0044869e;
        case 0x004486aeu: goto L_004486ae;
        case 0x004486ceu: goto L_004486ce;
        case 0x004486eau: goto L_004486ea;
        default: cpu->eip = entry_eip; return;
    }
L_00448650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4f7934u);
        cpu->last_call_va = 0x00448658u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044865du;
        fn_004486f0(cpu, 0x004486f0u);
        if (__builtin_expect(cpu->eip != 0x0044865du, 0)) cpu_run_trampoline(cpu, 0x0044865du);
L_0044865d: ;
        cpu->esi = (uint32_t)((cpu->eax + 0x4f7934u));
        MEM32(cpu, (0x4f7930u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->eax + 0x4u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x4u));
        cpu->last_call_va = 0x0044866eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448673u;
        fn_00446a10(cpu, 0x00446a10u);
        if (__builtin_expect(cpu->eip != 0x00448673u, 0)) cpu_run_trampoline(cpu, 0x00448673u);
L_00448673: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0x4u));
        cpu->edi = (uint32_t)((cpu->edi + cpu->eax + 0x4u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x4u));
        cpu->last_call_va = 0x00448680u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448685u;
        fn_00446a80(cpu, 0x00446a80u);
        if (__builtin_expect(cpu->eip != 0x00448685u, 0)) cpu_run_trampoline(cpu, 0x00448685u);
L_00448685: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)((cpu->edi + cpu->eax + 0x4u));
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0x4u));
        cpu->edi = (uint32_t)(0x1u);
L_00448694: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x4u));
        cpu->last_call_va = 0x00448699u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044869eu;
        fn_00446ad0(cpu, 0x00446ad0u);
        if (__builtin_expect(cpu->eip != 0x0044869eu, 0)) cpu_run_trampoline(cpu, 0x0044869eu);
L_0044869e: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x9u));
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0x4u));
        cpu->ebx = (uint32_t)((cpu->ebx + cpu->eax + 0x4u));
        if (CC_L(cpu)) {
            goto L_00448694;
        }
L_004486ae: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53f050u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53f054u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x4f7930u);
        MEM32(cpu, (0x53f050u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004486c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004486ceu;
        fn_0040a1b0(cpu, 0x0040a1b0u);
        if (__builtin_expect(cpu->eip != 0x004486ceu, 0)) cpu_run_trampoline(cpu, 0x004486ceu);
L_004486ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x53f050u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53f050u);
        cpu->ecx = (uint32_t)(0x33u);
        cpu->last_call_va = 0x004486e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004486eau;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x004486eau, 0)) cpu_run_trampoline(cpu, 0x004486eau);
L_004486ea: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449bd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449bd0u: goto L_00449bd0;
        case 0x00449bdcu: goto L_00449bdc;
        case 0x00449be5u: goto L_00449be5;
        case 0x00449bf0u: goto L_00449bf0;
        case 0x00449bf9u: goto L_00449bf9;
        case 0x00449c06u: goto L_00449c06;
        case 0x00449c0bu: goto L_00449c0b;
        case 0x00449c1au: goto L_00449c1a;
        default: cpu->eip = entry_eip; return;
    }
L_00449bd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00449bf9;
        }
L_00449bdc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f792cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00449c0b;
        }
L_00449be5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00449bebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449bf0u;
        fn_00449250(cpu, 0x00449250u);
        if (__builtin_expect(cpu->eip != 0x00449bf0u, 0)) cpu_run_trampoline(cpu, 0x00449bf0u);
L_00449bf0: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x27u);
        goto L_00449c06;
L_00449bf9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x25u);
L_00449c06: ;
        cpu->last_call_va = 0x00449c06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449c0bu;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00449c0bu, 0)) cpu_run_trampoline(cpu, 0x00449c0bu);
L_00449c0b: ;
        MEM32(cpu, (0x541068u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00449c15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449c1au;
        fn_004497d0(cpu, 0x004497d0u);
        if (__builtin_expect(cpu->eip != 0x00449c1au, 0)) cpu_run_trampoline(cpu, 0x00449c1au);
L_00449c1a: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b470(CPU* cpu, uint32_t entry_eip) {
L_0044b470: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x2580u);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(0x4u);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044bd20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bd20u: goto L_0044bd20;
        case 0x0044bd2du: goto L_0044bd2d;
        case 0x0044bd36u: goto L_0044bd36;
        case 0x0044bd37u: goto L_0044bd37;
        case 0x0044bd3fu: goto L_0044bd3f;
        case 0x0044bd45u: goto L_0044bd45;
        case 0x0044bd4cu: goto L_0044bd4c;
        case 0x0044bd52u: goto L_0044bd52;
        case 0x0044bd55u: goto L_0044bd55;
        case 0x0044bd5du: goto L_0044bd5d;
        case 0x0044bd5eu: goto L_0044bd5e;
        case 0x0044bd65u: goto L_0044bd65;
        default: cpu->eip = entry_eip; return;
    }
L_0044bd20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044bd28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bd2du;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044bd2du, 0)) cpu_run_trampoline(cpu, 0x0044bd2du);
L_0044bd2d: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044bd5e;
        }
L_0044bd36: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0044bd37: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044bd3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bd3fu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044bd3fu, 0)) cpu_run_trampoline(cpu, 0x0044bd3fu);
L_0044bd3f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044bd55;
        }
L_0044bd45: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044bd47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bd4cu;
        fn_0044bd80(cpu, 0x0044bd80u);
        if (__builtin_expect(cpu->eip != 0x0044bd4cu, 0)) cpu_run_trampoline(cpu, 0x0044bd4cu);
L_0044bd4c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044bd4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bd52u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044bd52u, 0)) cpu_run_trampoline(cpu, 0x0044bd52u);
L_0044bd52: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044bd55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044bd37;
        }
L_0044bd5d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044bd5e: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044bd60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bd65u;
        fn_0044fb50(cpu, 0x0044fb50u);
        if (__builtin_expect(cpu->eip != 0x0044bd65u, 0)) cpu_run_trampoline(cpu, 0x0044bd65u);
L_0044bd65: ;
        MEM32(cpu, (cpu->ebx + 0x14u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044cb50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044cb50u: goto L_0044cb50;
        case 0x0044cb60u: goto L_0044cb60;
        case 0x0044cb6fu: goto L_0044cb6f;
        case 0x0044cb77u: goto L_0044cb77;
        case 0x0044cb81u: goto L_0044cb81;
        case 0x0044cb8au: goto L_0044cb8a;
        case 0x0044cb8du: goto L_0044cb8d;
        case 0x0044cb94u: goto L_0044cb94;
        default: cpu->eip = entry_eip; return;
    }
L_0044cb50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044cb8d;
        }
L_0044cb60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        SET_CL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044cb81;
        }
L_0044cb6f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x4cu));
          cpu->last_call_va = 0x0044cb74u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cb77u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cb77u, 0)) cpu_run_trampoline(cpu, 0x0044cb77u); }
L_0044cb77: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0xffffffffu);
        MEM8(cpu, (cpu->esi + 0x75u)) = (uint8_t)(BL(cpu));
L_0044cb81: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x10u));
          cpu->last_call_va = 0x0044cb87u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cb8au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cb8au, 0)) cpu_run_trampoline(cpu, 0x0044cb8au); }
L_0044cb8a: ;
        MEM8(cpu, (cpu->esi + 0x74u)) = (uint8_t)(BL(cpu));
L_0044cb8d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cb8fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cb94u;
        fn_0044d090(cpu, 0x0044d090u);
        if (__builtin_expect(cpu->eip != 0x0044cb94u, 0)) cpu_run_trampoline(cpu, 0x0044cb94u);
L_0044cb94: ;
        MEM8(cpu, (cpu->esi + 0x8au)) = (uint8_t)(BL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044da00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044da00u: goto L_0044da00;
        case 0x0044da0eu: goto L_0044da0e;
        case 0x0044da19u: goto L_0044da19;
        case 0x0044da2au: goto L_0044da2a;
        case 0x0044da36u: goto L_0044da36;
        case 0x0044da3au: goto L_0044da3a;
        case 0x0044da43u: goto L_0044da43;
        case 0x0044da4bu: goto L_0044da4b;
        case 0x0044da56u: goto L_0044da56;
        case 0x0044da65u: goto L_0044da65;
        case 0x0044da69u: goto L_0044da69;
        case 0x0044da71u: goto L_0044da71;
        case 0x0044da77u: goto L_0044da77;
        case 0x0044da7eu: goto L_0044da7e;
        case 0x0044da82u: goto L_0044da82;
        case 0x0044da8du: goto L_0044da8d;
        case 0x0044da95u: goto L_0044da95;
        case 0x0044da99u: goto L_0044da99;
        case 0x0044da9cu: goto L_0044da9c;
        default: cpu->eip = entry_eip; return;
    }
L_0044da00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x14u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044da19;
        }
L_0044da0e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044da19: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0044da56;
        }
L_0044da2a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xd8u)));
        cpu->last_call_va = 0x0044da31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044da36u;
        fn_0044b780(cpu, 0x0044b780u);
        if (__builtin_expect(cpu->eip != 0x0044da36u, 0)) cpu_run_trampoline(cpu, 0x0044da36u);
L_0044da36: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044da43;
        }
L_0044da3a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044da43: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044da46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044da4bu;
        fn_0044b5b0(cpu, 0x0044b5b0u);
        if (__builtin_expect(cpu->eip != 0x0044da4bu, 0)) cpu_run_trampoline(cpu, 0x0044da4bu);
L_0044da4b: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044da56: ;
        cpu->ebx = (uint32_t)((cpu->ecx + 0xd8u));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044da60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044da65u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044da65u, 0)) cpu_run_trampoline(cpu, 0x0044da65u);
L_0044da65: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044da9c;
        }
L_0044da69: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044da6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044da71u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044da71u, 0)) cpu_run_trampoline(cpu, 0x0044da71u);
L_0044da71: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044da8d;
        }
L_0044da77: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044da79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044da7eu;
        fn_0044b610(cpu, 0x0044b610u);
        if (__builtin_expect(cpu->eip != 0x0044da7eu, 0)) cpu_run_trampoline(cpu, 0x0044da7eu);
L_0044da7e: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044da8d;
        }
L_0044da82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044da88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044da8du;
        fn_0044b5b0(cpu, 0x0044b5b0u);
        if (__builtin_expect(cpu->eip != 0x0044da8du, 0)) cpu_run_trampoline(cpu, 0x0044da8du);
L_0044da8d: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->last_call_va = 0x0044da90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044da95u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044da95u, 0)) cpu_run_trampoline(cpu, 0x0044da95u);
L_0044da95: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044da69;
        }
L_0044da99: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044da9c: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044e330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e330u: goto L_0044e330;
        case 0x0044e33du: goto L_0044e33d;
        case 0x0044e347u: goto L_0044e347;
        case 0x0044e34eu: goto L_0044e34e;
        case 0x0044e353u: goto L_0044e353;
        case 0x0044e357u: goto L_0044e357;
        case 0x0044e35eu: goto L_0044e35e;
        case 0x0044e365u: goto L_0044e365;
        case 0x0044e369u: goto L_0044e369;
        default: cpu->eip = entry_eip; return;
    }
L_0044e330: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x89u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e369;
        }
L_0044e33d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x8au))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e369;
        }
L_0044e347: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044e369;
        }
L_0044e34e: ;
        cpu->last_call_va = 0x0044e34eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e353u;
        fn_0044eee0(cpu, 0x0044eee0u);
        if (__builtin_expect(cpu->eip != 0x0044e353u, 0)) cpu_run_trampoline(cpu, 0x0044e353u);
L_0044e353: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044e369;
        }
L_0044e357: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e359u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e35eu;
        fn_0044e370(cpu, 0x0044e370u);
        if (__builtin_expect(cpu->eip != 0x0044e35eu, 0)) cpu_run_trampoline(cpu, 0x0044e35eu);
L_0044e35e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e360u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e365u;
        fn_0044eee0(cpu, 0x0044eee0u);
        if (__builtin_expect(cpu->eip != 0x0044e365u, 0)) cpu_run_trampoline(cpu, 0x0044e365u);
L_0044e365: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044e357;
        }
L_0044e369: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044f3d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f3d0u: goto L_0044f3d0;
        case 0x0044f3ebu: goto L_0044f3eb;
        default: cpu->eip = entry_eip; return;
    }
L_0044f3d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0044f3e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f3ebu;
        fn_0044fd90(cpu, 0x0044fd90u);
        if (__builtin_expect(cpu->eip != 0x0044f3ebu, 0)) cpu_run_trampoline(cpu, 0x0044f3ebu);
L_0044f3eb: ;
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044fe00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fe00u: goto L_0044fe00;
        case 0x0044fe0bu: goto L_0044fe0b;
        case 0x0044fe12u: goto L_0044fe12;
        case 0x0044fe16u: goto L_0044fe16;
        case 0x0044fe21u: goto L_0044fe21;
        case 0x0044fe26u: goto L_0044fe26;
        case 0x0044fe2du: goto L_0044fe2d;
        case 0x0044fe34u: goto L_0044fe34;
        case 0x0044fe38u: goto L_0044fe38;
        case 0x0044fe3cu: goto L_0044fe3c;
        case 0x0044fe4cu: goto L_0044fe4c;
        case 0x0044fe50u: goto L_0044fe50;
        case 0x0044fe54u: goto L_0044fe54;
        case 0x0044fe5cu: goto L_0044fe5c;
        case 0x0044fe5eu: goto L_0044fe5e;
        case 0x0044fe63u: goto L_0044fe63;
        case 0x0044fe6bu: goto L_0044fe6b;
        case 0x0044fe72u: goto L_0044fe72;
        case 0x0044fe76u: goto L_0044fe76;
        default: cpu->eip = entry_eip; return;
    }
L_0044fe00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044fe6b;
        }
L_0044fe0b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044fe6b;
        }
L_0044fe12: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_0044fe6b;
        }
L_0044fe16: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x7ffffffdu));
        if (CC_BE(cpu)) {
            goto L_0044fe26;
        }
L_0044fe21: ;
        cpu->last_call_va = 0x0044fe21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fe26u;
        fn_004a0280(cpu, 0x004a0280u);
        if (__builtin_expect(cpu->eip != 0x0044fe26u, 0)) cpu_run_trampoline(cpu, 0x0044fe26u);
L_0044fe26: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044fe4c;
        }
L_0044fe2d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044fe4c;
        }
L_0044fe34: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_0044fe4c;
        }
L_0044fe38: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0044fe63;
        }
L_0044fe3c: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edi);
        goto L_0044fe6b;
L_0044fe4c: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0044fe5e;
        }
L_0044fe50: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044fe6b;
        }
L_0044fe54: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044fe57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fe5cu;
        fn_0044fde0(cpu, 0x0044fde0u);
        if (__builtin_expect(cpu->eip != 0x0044fe5cu, 0)) cpu_run_trampoline(cpu, 0x0044fe5cu);
L_0044fe5c: ;
        goto L_0044fe6b;
L_0044fe5e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0044fe6b;
        }
L_0044fe63: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044fe66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fe6bu;
        fn_004500e0(cpu, 0x004500e0u);
        if (__builtin_expect(cpu->eip != 0x0044fe6bu, 0)) cpu_run_trampoline(cpu, 0x0044fe6bu);
L_0044fe6b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044fe76;
        }
L_0044fe72: ;
        MEM8(cpu, (cpu->esi + 0xffffffffu)) = (uint8_t)(0xffu);
L_0044fe76: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450830(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450830u: goto L_00450830;
        case 0x00450840u: goto L_00450840;
        case 0x00450848u: goto L_00450848;
        case 0x00450852u: goto L_00450852;
        case 0x0045085au: goto L_0045085a;
        case 0x00450864u: goto L_00450864;
        case 0x0045087cu: goto L_0045087c;
        case 0x00450890u: goto L_00450890;
        case 0x004508a4u: goto L_004508a4;
        case 0x004508b2u: goto L_004508b2;
        case 0x004508b8u: goto L_004508b8;
        case 0x004508cau: goto L_004508ca;
        case 0x004508d1u: goto L_004508d1;
        case 0x004508dbu: goto L_004508db;
        case 0x004508e9u: goto L_004508e9;
        case 0x004508f3u: goto L_004508f3;
        case 0x00450901u: goto L_00450901;
        case 0x00450903u: goto L_00450903;
        case 0x00450908u: goto L_00450908;
        case 0x00450912u: goto L_00450912;
        case 0x00450917u: goto L_00450917;
        case 0x00450933u: goto L_00450933;
        case 0x00450941u: goto L_00450941;
        case 0x00450943u: goto L_00450943;
        case 0x00450948u: goto L_00450948;
        case 0x00450952u: goto L_00450952;
        case 0x00450957u: goto L_00450957;
        case 0x00450972u: goto L_00450972;
        case 0x0045097cu: goto L_0045097c;
        case 0x0045099cu: goto L_0045099c;
        case 0x004509aau: goto L_004509aa;
        case 0x004509b6u: goto L_004509b6;
        case 0x004509c5u: goto L_004509c5;
        case 0x004509d4u: goto L_004509d4;
        case 0x004509e7u: goto L_004509e7;
        case 0x004509eau: goto L_004509ea;
        case 0x004509fbu: goto L_004509fb;
        case 0x00450a02u: goto L_00450a02;
        case 0x00450a05u: goto L_00450a05;
        case 0x00450a0fu: goto L_00450a0f;
        case 0x00450a1du: goto L_00450a1d;
        case 0x00450a27u: goto L_00450a27;
        case 0x00450a35u: goto L_00450a35;
        case 0x00450a37u: goto L_00450a37;
        case 0x00450a3cu: goto L_00450a3c;
        case 0x00450a46u: goto L_00450a46;
        case 0x00450a4bu: goto L_00450a4b;
        case 0x00450a67u: goto L_00450a67;
        case 0x00450a75u: goto L_00450a75;
        case 0x00450a77u: goto L_00450a77;
        case 0x00450a7cu: goto L_00450a7c;
        case 0x00450a86u: goto L_00450a86;
        case 0x00450a8bu: goto L_00450a8b;
        case 0x00450aa4u: goto L_00450aa4;
        case 0x00450aaeu: goto L_00450aae;
        case 0x00450ab4u: goto L_00450ab4;
        default: cpu->eip = entry_eip; return;
    }
L_00450830: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00450848;
        }
L_00450840: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(AL(cpu));
L_00450848: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045085a;
        }
L_00450852: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
L_0045085a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045087c;
        }
L_00450864: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x36u);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfbu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_0045087c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045088bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450890u;
        fn_00435670(cpu, 0x00435670u);
        if (__builtin_expect(cpu->eip != 0x00450890u, 0)) cpu_run_trampoline(cpu, 0x00450890u);
L_00450890: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM8(cpu, (cpu->esi + 0x2f7u)) = (uint8_t)(AL(cpu));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x20000u));
        if (CC_E(cpu)) {
            goto L_004508b2;
        }
L_004508a4: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffdffffu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000u)));
        goto L_004508b8;
L_004508b2: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffbffffu)));
L_004508b8: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        if (CC_A(cpu)) {
            goto L_00450ab4;
        }
L_004508ca: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x450ab8u))) {
            case 0x004508d1u: goto L_004508d1;
            case 0x00450972u: goto L_00450972;
            case 0x004509aau: goto L_004509aa;
            case 0x00450a05u: goto L_00450a05;
            case 0x00450aaeu: goto L_00450aae;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x450ab8u))); return;
        }
L_004508d1: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2c2u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004508e9;
        }
L_004508db: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2c4u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00450aae;
        }
L_004508e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450903;
        }
L_004508f3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004508fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450901u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00450901u, 0)) cpu_run_trampoline(cpu, 0x00450901u);
L_00450901: ;
        goto L_00450917;
L_00450903: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450912;
        }
L_00450908: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450917;
        }
L_00450912: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00450917: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c2u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450943;
        }
L_00450933: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045093cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450941u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00450941u, 0)) cpu_run_trampoline(cpu, 0x00450941u);
L_00450941: ;
        goto L_00450957;
L_00450943: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450952;
        }
L_00450948: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450957;
        }
L_00450952: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00450957: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c4u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00450972: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_S(cpu)) {
            goto L_0045099c;
        }
L_0045097c: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x292u))));
        MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x26au)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x2a6u))));
        MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x27eu)) = (uint16_t)(CX(cpu));
L_0045099c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x180000u)));
        goto L_004509b6;
L_004509aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffe7ffffu)));
L_004509b6: ;
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004509c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004509c5u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x004509c5u, 0)) cpu_run_trampoline(cpu, 0x004509c5u);
L_004509c5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004509ea;
        }
L_004509d4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004509e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004509e7u;
        fn_00450af0(cpu, 0x00450af0u);
        if (__builtin_expect(cpu->eip != 0x004509e7u, 0)) cpu_run_trampoline(cpu, 0x004509e7u);
L_004509e7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004509ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004509f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004509fbu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004509fbu, 0)) cpu_run_trampoline(cpu, 0x004509fbu);
L_004509fb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004509fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450a02u;
        fn_00450af0(cpu, 0x00450af0u);
        if (__builtin_expect(cpu->eip != 0x00450a02u, 0)) cpu_run_trampoline(cpu, 0x00450a02u);
L_00450a02: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00450a05: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2c2u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00450a1d;
        }
L_00450a0f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2c4u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00450aa4;
        }
L_00450a1d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450a37;
        }
L_00450a27: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450a30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450a35u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00450a35u, 0)) cpu_run_trampoline(cpu, 0x00450a35u);
L_00450a35: ;
        goto L_00450a4b;
L_00450a37: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450a46;
        }
L_00450a3c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450a4b;
        }
L_00450a46: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00450a4b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c2u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450a77;
        }
L_00450a67: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450a70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450a75u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00450a75u, 0)) cpu_run_trampoline(cpu, 0x00450a75u);
L_00450a75: ;
        goto L_00450a8b;
L_00450a77: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450a86;
        }
L_00450a7c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450a8b;
        }
L_00450a86: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00450a8b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c4u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->esi + 0x2f7u)) = (uint8_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
L_00450aa4: ;
        { uint32_t _a = (cpu->esi + 0x194u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x20000u)); MEM32(cpu, _a) = _v; }
L_00450aae: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edi);
L_00450ab4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452c30(CPU* cpu, uint32_t entry_eip) {
L_00452c30: ;
        MEM32(cpu, (cpu->ecx + 0x1b0u)) = (uint32_t)(0x258u);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x452c50u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00455345(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00455345u: goto L_00455345;
        case 0x00455350u: goto L_00455350;
        default: cpu->eip = entry_eip; return;
    }
L_00455345: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045534bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455350u;
        fn_0047c7b0(cpu, 0x0047c7b0u);
        if (__builtin_expect(cpu->eip != 0x00455350u, 0)) cpu_run_trampoline(cpu, 0x00455350u);
L_00455350: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457390u: goto L_00457390;
        case 0x004573b8u: goto L_004573b8;
        default: cpu->eip = entry_eip; return;
    }
L_00457390: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x456ba0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x456b70u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004573b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004573b8u;
        fn_004571d0(cpu, 0x004571d0u);
        if (__builtin_expect(cpu->eip != 0x004573b8u, 0)) cpu_run_trampoline(cpu, 0x004573b8u);
L_004573b8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00458ca0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458ca0u: goto L_00458ca0;
        case 0x00458cb4u: goto L_00458cb4;
        case 0x00458cbbu: goto L_00458cbb;
        case 0x00458ce2u: goto L_00458ce2;
        case 0x00458ce9u: goto L_00458ce9;
        case 0x00458d13u: goto L_00458d13;
        case 0x00458d17u: goto L_00458d17;
        case 0x00458d39u: goto L_00458d39;
        case 0x00458d40u: goto L_00458d40;
        case 0x00458d6au: goto L_00458d6a;
        case 0x00458d6eu: goto L_00458d6e;
        case 0x00458d8cu: goto L_00458d8c;
        default: cpu->eip = entry_eip; return;
    }
L_00458ca0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00458d6a;
        }
L_00458cb4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00458d39;
        }
L_00458cbb: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00458d13;
        }
L_00458ce2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00458ce9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00458ce9;
        }
L_00458d13: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00458d8c;
        }
L_00458d17: ;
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
        goto L_00458d6a;
L_00458d39: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00458d40: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00458d40;
        }
L_00458d6a: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00458d8c;
        }
L_00458d6e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_00458d8c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045c540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045c540u: goto L_0045c540;
        case 0x0045c555u: goto L_0045c555;
        case 0x0045c562u: goto L_0045c562;
        case 0x0045c56au: goto L_0045c56a;
        case 0x0045c576u: goto L_0045c576;
        case 0x0045c585u: goto L_0045c585;
        case 0x0045c590u: goto L_0045c590;
        case 0x0045c59fu: goto L_0045c59f;
        case 0x0045c5b3u: goto L_0045c5b3;
        case 0x0045c5bdu: goto L_0045c5bd;
        case 0x0045c5c5u: goto L_0045c5c5;
        case 0x0045c5ebu: goto L_0045c5eb;
        case 0x0045c625u: goto L_0045c625;
        case 0x0045c630u: goto L_0045c630;
        case 0x0045c637u: goto L_0045c637;
        case 0x0045c63du: goto L_0045c63d;
        case 0x0045c647u: goto L_0045c647;
        case 0x0045c655u: goto L_0045c655;
        case 0x0045c660u: goto L_0045c660;
        case 0x0045c670u: goto L_0045c670;
        case 0x0045c676u: goto L_0045c676;
        case 0x0045c67au: goto L_0045c67a;
        case 0x0045c684u: goto L_0045c684;
        case 0x0045c68fu: goto L_0045c68f;
        case 0x0045c69au: goto L_0045c69a;
        case 0x0045c6abu: goto L_0045c6ab;
        case 0x0045c6b1u: goto L_0045c6b1;
        case 0x0045c6b5u: goto L_0045c6b5;
        case 0x0045c6c0u: goto L_0045c6c0;
        case 0x0045c6cbu: goto L_0045c6cb;
        case 0x0045c6d6u: goto L_0045c6d6;
        case 0x0045c6e7u: goto L_0045c6e7;
        case 0x0045c6edu: goto L_0045c6ed;
        case 0x0045c6f1u: goto L_0045c6f1;
        case 0x0045c6fcu: goto L_0045c6fc;
        case 0x0045c707u: goto L_0045c707;
        case 0x0045c712u: goto L_0045c712;
        case 0x0045c723u: goto L_0045c723;
        case 0x0045c729u: goto L_0045c729;
        case 0x0045c72du: goto L_0045c72d;
        case 0x0045c738u: goto L_0045c738;
        case 0x0045c743u: goto L_0045c743;
        case 0x0045c74eu: goto L_0045c74e;
        case 0x0045c75fu: goto L_0045c75f;
        case 0x0045c765u: goto L_0045c765;
        case 0x0045c769u: goto L_0045c769;
        case 0x0045c774u: goto L_0045c774;
        case 0x0045c77fu: goto L_0045c77f;
        case 0x0045c78au: goto L_0045c78a;
        case 0x0045c79bu: goto L_0045c79b;
        case 0x0045c7a1u: goto L_0045c7a1;
        case 0x0045c7a5u: goto L_0045c7a5;
        case 0x0045c7b0u: goto L_0045c7b0;
        case 0x0045c7bbu: goto L_0045c7bb;
        case 0x0045c7c6u: goto L_0045c7c6;
        case 0x0045c7d7u: goto L_0045c7d7;
        case 0x0045c7ddu: goto L_0045c7dd;
        case 0x0045c7e1u: goto L_0045c7e1;
        case 0x0045c7ecu: goto L_0045c7ec;
        case 0x0045c7f4u: goto L_0045c7f4;
        case 0x0045c7ffu: goto L_0045c7ff;
        case 0x0045c80du: goto L_0045c80d;
        case 0x0045c81fu: goto L_0045c81f;
        case 0x0045c829u: goto L_0045c829;
        case 0x0045c834u: goto L_0045c834;
        case 0x0045c83bu: goto L_0045c83b;
        case 0x0045c845u: goto L_0045c845;
        case 0x0045c850u: goto L_0045c850;
        case 0x0045c860u: goto L_0045c860;
        case 0x0045c866u: goto L_0045c866;
        case 0x0045c86au: goto L_0045c86a;
        case 0x0045c874u: goto L_0045c874;
        case 0x0045c87fu: goto L_0045c87f;
        case 0x0045c88au: goto L_0045c88a;
        case 0x0045c89bu: goto L_0045c89b;
        case 0x0045c8a1u: goto L_0045c8a1;
        case 0x0045c8a5u: goto L_0045c8a5;
        case 0x0045c8b0u: goto L_0045c8b0;
        case 0x0045c8bbu: goto L_0045c8bb;
        case 0x0045c8c6u: goto L_0045c8c6;
        case 0x0045c8d7u: goto L_0045c8d7;
        case 0x0045c8ddu: goto L_0045c8dd;
        case 0x0045c8e1u: goto L_0045c8e1;
        case 0x0045c8ecu: goto L_0045c8ec;
        case 0x0045c8f7u: goto L_0045c8f7;
        case 0x0045c902u: goto L_0045c902;
        case 0x0045c913u: goto L_0045c913;
        case 0x0045c919u: goto L_0045c919;
        case 0x0045c91du: goto L_0045c91d;
        case 0x0045c928u: goto L_0045c928;
        case 0x0045c933u: goto L_0045c933;
        case 0x0045c93eu: goto L_0045c93e;
        case 0x0045c94fu: goto L_0045c94f;
        case 0x0045c955u: goto L_0045c955;
        case 0x0045c959u: goto L_0045c959;
        case 0x0045c964u: goto L_0045c964;
        case 0x0045c96fu: goto L_0045c96f;
        case 0x0045c97au: goto L_0045c97a;
        case 0x0045c98bu: goto L_0045c98b;
        case 0x0045c991u: goto L_0045c991;
        case 0x0045c995u: goto L_0045c995;
        case 0x0045c9a0u: goto L_0045c9a0;
        case 0x0045c9abu: goto L_0045c9ab;
        case 0x0045c9b6u: goto L_0045c9b6;
        case 0x0045c9c7u: goto L_0045c9c7;
        case 0x0045c9cdu: goto L_0045c9cd;
        case 0x0045c9d1u: goto L_0045c9d1;
        case 0x0045c9dcu: goto L_0045c9dc;
        case 0x0045c9e7u: goto L_0045c9e7;
        case 0x0045c9f2u: goto L_0045c9f2;
        case 0x0045ca03u: goto L_0045ca03;
        case 0x0045ca09u: goto L_0045ca09;
        case 0x0045ca0du: goto L_0045ca0d;
        case 0x0045ca18u: goto L_0045ca18;
        case 0x0045ca26u: goto L_0045ca26;
        case 0x0045ca38u: goto L_0045ca38;
        case 0x0045ca42u: goto L_0045ca42;
        case 0x0045ca4au: goto L_0045ca4a;
        case 0x0045ca5cu: goto L_0045ca5c;
        case 0x0045ca75u: goto L_0045ca75;
        case 0x0045ca7eu: goto L_0045ca7e;
        case 0x0045ca94u: goto L_0045ca94;
        case 0x0045ca9cu: goto L_0045ca9c;
        case 0x0045caa5u: goto L_0045caa5;
        case 0x0045cab6u: goto L_0045cab6;
        case 0x0045cabau: goto L_0045caba;
        case 0x0045cabfu: goto L_0045cabf;
        case 0x0045cacdu: goto L_0045cacd;
        case 0x0045cad2u: goto L_0045cad2;
        case 0x0045caf3u: goto L_0045caf3;
        case 0x0045cb06u: goto L_0045cb06;
        case 0x0045cb0bu: goto L_0045cb0b;
        case 0x0045cb1du: goto L_0045cb1d;
        case 0x0045cb26u: goto L_0045cb26;
        case 0x0045cb29u: goto L_0045cb29;
        case 0x0045cb32u: goto L_0045cb32;
        case 0x0045cb43u: goto L_0045cb43;
        case 0x0045cb55u: goto L_0045cb55;
        case 0x0045cb5eu: goto L_0045cb5e;
        case 0x0045cb66u: goto L_0045cb66;
        case 0x0045cb6au: goto L_0045cb6a;
        case 0x0045cb6du: goto L_0045cb6d;
        case 0x0045cb71u: goto L_0045cb71;
        case 0x0045cb79u: goto L_0045cb79;
        case 0x0045cb87u: goto L_0045cb87;
        case 0x0045cb8cu: goto L_0045cb8c;
        case 0x0045cbadu: goto L_0045cbad;
        case 0x0045cbc0u: goto L_0045cbc0;
        case 0x0045cbc5u: goto L_0045cbc5;
        case 0x0045cbd7u: goto L_0045cbd7;
        case 0x0045cbe0u: goto L_0045cbe0;
        case 0x0045cbf2u: goto L_0045cbf2;
        case 0x0045cbfbu: goto L_0045cbfb;
        case 0x0045cc04u: goto L_0045cc04;
        case 0x0045cc17u: goto L_0045cc17;
        case 0x0045cc1cu: goto L_0045cc1c;
        case 0x0045cc1fu: goto L_0045cc1f;
        case 0x0045cc24u: goto L_0045cc24;
        case 0x0045cc28u: goto L_0045cc28;
        case 0x0045cc36u: goto L_0045cc36;
        case 0x0045cc3bu: goto L_0045cc3b;
        case 0x0045cc5cu: goto L_0045cc5c;
        case 0x0045cc6fu: goto L_0045cc6f;
        case 0x0045cc74u: goto L_0045cc74;
        case 0x0045cc86u: goto L_0045cc86;
        case 0x0045cc8fu: goto L_0045cc8f;
        case 0x0045cc98u: goto L_0045cc98;
        case 0x0045cca9u: goto L_0045cca9;
        case 0x0045ccbeu: goto L_0045ccbe;
        case 0x0045ccc7u: goto L_0045ccc7;
        case 0x0045cccfu: goto L_0045cccf;
        case 0x0045ccd3u: goto L_0045ccd3;
        case 0x0045ccd6u: goto L_0045ccd6;
        case 0x0045ccdau: goto L_0045ccda;
        case 0x0045cce2u: goto L_0045cce2;
        case 0x0045ccf0u: goto L_0045ccf0;
        case 0x0045ccf5u: goto L_0045ccf5;
        case 0x0045cd16u: goto L_0045cd16;
        case 0x0045cd29u: goto L_0045cd29;
        case 0x0045cd2eu: goto L_0045cd2e;
        case 0x0045cd40u: goto L_0045cd40;
        case 0x0045cd49u: goto L_0045cd49;
        case 0x0045cd5bu: goto L_0045cd5b;
        default: cpu->eip = entry_eip; return;
    }
L_0045c540: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0045c585;
        }
L_0045c555: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->edx = (uint32_t)((cpu->eax + 0x20u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0045c576;
        }
L_0045c562: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0045cd5b;
        }
L_0045c56a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_0045c59f;
L_0045c576: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edi = (uint32_t)(0x20u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_0045c59f;
L_0045c585: ;
        cpu->edi = (uint32_t)((cpu->eax + 0x20u));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0045cd5b;
        }
L_0045c590: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0045c59f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x20u));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0045ca42;
        }
L_0045c5b3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0045c5eb;
        }
L_0045c5bd: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0045cd5b;
        }
L_0045c5c5: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x20u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        goto L_0045ca5c;
L_0045c5eb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->ecx + 0xffffffc0u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        MEM32(cpu, (0x5424f0u)) = (uint32_t)(cpu->ecx);
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (0x5424d4u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0045c829;
        }
L_0045c625: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
L_0045c630: ;
        cpu->ebp = (uint32_t)(0x40u);
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->edi)));
L_0045c637: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c647;
        }
L_0045c63d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(DX(cpu));
L_0045c647: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c676;
        }
L_0045c655: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c670;
        }
L_0045c660: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        goto L_0045c684;
L_0045c670: ;
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(DX(cpu));
        goto L_0045c684;
L_0045c676: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c684;
        }
L_0045c67a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(DX(cpu));
L_0045c684: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c6b1;
        }
L_0045c68f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c6ab;
        }
L_0045c69a: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        goto L_0045c6c0;
L_0045c6ab: ;
        MEM16(cpu, (cpu->edi + 0x6u)) = (uint16_t)(DX(cpu));
        goto L_0045c6c0;
L_0045c6b1: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c6c0;
        }
L_0045c6b5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x4u)) = (uint16_t)(DX(cpu));
L_0045c6c0: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c6ed;
        }
L_0045c6cb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c6e7;
        }
L_0045c6d6: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        goto L_0045c6fc;
L_0045c6e7: ;
        MEM16(cpu, (cpu->edi + 0xau)) = (uint16_t)(DX(cpu));
        goto L_0045c6fc;
L_0045c6ed: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c6fc;
        }
L_0045c6f1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x8u)) = (uint16_t)(DX(cpu));
L_0045c6fc: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x7u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x6u))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c729;
        }
L_0045c707: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c723;
        }
L_0045c712: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->edx);
        goto L_0045c738;
L_0045c723: ;
        MEM16(cpu, (cpu->edi + 0xeu)) = (uint16_t)(DX(cpu));
        goto L_0045c738;
L_0045c729: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c738;
        }
L_0045c72d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0xcu)) = (uint16_t)(DX(cpu));
L_0045c738: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x9u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x8u))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c765;
        }
L_0045c743: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c75f;
        }
L_0045c74e: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        goto L_0045c774;
L_0045c75f: ;
        MEM16(cpu, (cpu->edi + 0x12u)) = (uint16_t)(DX(cpu));
        goto L_0045c774;
L_0045c765: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c774;
        }
L_0045c769: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x10u)) = (uint16_t)(DX(cpu));
L_0045c774: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xbu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xau))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c7a1;
        }
L_0045c77f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c79b;
        }
L_0045c78a: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->edx);
        goto L_0045c7b0;
L_0045c79b: ;
        MEM16(cpu, (cpu->edi + 0x16u)) = (uint16_t)(DX(cpu));
        goto L_0045c7b0;
L_0045c7a1: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c7b0;
        }
L_0045c7a5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x14u)) = (uint16_t)(DX(cpu));
L_0045c7b0: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c7dd;
        }
L_0045c7bb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c7d7;
        }
L_0045c7c6: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->edx);
        goto L_0045c7ec;
L_0045c7d7: ;
        MEM16(cpu, (cpu->edi + 0x1au)) = (uint16_t)(DX(cpu));
        goto L_0045c7ec;
L_0045c7dd: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c7ec;
        }
L_0045c7e1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x18u)) = (uint16_t)(DX(cpu));
L_0045c7ec: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xeu))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c7ff;
        }
L_0045c7f4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x1cu)) = (uint16_t)(DX(cpu));
L_0045c7ff: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x1eu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0045c637;
        }
L_0045c80d: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x5424f0u)))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x5424d4u))));
        if (CC_NE(cpu)) {
            goto L_0045c630;
        }
L_0045c81f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045c829: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
L_0045c834: ;
        cpu->ebp = (uint32_t)(0x40u);
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->edi)));
L_0045c83b: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c866;
        }
L_0045c845: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c860;
        }
L_0045c850: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        goto L_0045c874;
L_0045c860: ;
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(DX(cpu));
        goto L_0045c874;
L_0045c866: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c874;
        }
L_0045c86a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(DX(cpu));
L_0045c874: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c8a1;
        }
L_0045c87f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c89b;
        }
L_0045c88a: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        goto L_0045c8b0;
L_0045c89b: ;
        MEM16(cpu, (cpu->edi + 0x6u)) = (uint16_t)(DX(cpu));
        goto L_0045c8b0;
L_0045c8a1: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c8b0;
        }
L_0045c8a5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x4u)) = (uint16_t)(DX(cpu));
L_0045c8b0: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c8dd;
        }
L_0045c8bb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c8d7;
        }
L_0045c8c6: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        goto L_0045c8ec;
L_0045c8d7: ;
        MEM16(cpu, (cpu->edi + 0xau)) = (uint16_t)(DX(cpu));
        goto L_0045c8ec;
L_0045c8dd: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c8ec;
        }
L_0045c8e1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x8u)) = (uint16_t)(DX(cpu));
L_0045c8ec: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x7u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x6u))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c919;
        }
L_0045c8f7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c913;
        }
L_0045c902: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->edx);
        goto L_0045c928;
L_0045c913: ;
        MEM16(cpu, (cpu->edi + 0xeu)) = (uint16_t)(DX(cpu));
        goto L_0045c928;
L_0045c919: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c928;
        }
L_0045c91d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0xcu)) = (uint16_t)(DX(cpu));
L_0045c928: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x9u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x8u))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c955;
        }
L_0045c933: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c94f;
        }
L_0045c93e: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        goto L_0045c964;
L_0045c94f: ;
        MEM16(cpu, (cpu->edi + 0x12u)) = (uint16_t)(DX(cpu));
        goto L_0045c964;
L_0045c955: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c964;
        }
L_0045c959: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x10u)) = (uint16_t)(DX(cpu));
L_0045c964: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xbu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xau))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c991;
        }
L_0045c96f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c98b;
        }
L_0045c97a: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->edx);
        goto L_0045c9a0;
L_0045c98b: ;
        MEM16(cpu, (cpu->edi + 0x16u)) = (uint16_t)(DX(cpu));
        goto L_0045c9a0;
L_0045c991: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c9a0;
        }
L_0045c995: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x14u)) = (uint16_t)(DX(cpu));
L_0045c9a0: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c9cd;
        }
L_0045c9ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c9c7;
        }
L_0045c9b6: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->edx);
        goto L_0045c9dc;
L_0045c9c7: ;
        MEM16(cpu, (cpu->edi + 0x1au)) = (uint16_t)(DX(cpu));
        goto L_0045c9dc;
L_0045c9cd: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045c9dc;
        }
L_0045c9d1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x18u)) = (uint16_t)(DX(cpu));
L_0045c9dc: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xeu))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045ca09;
        }
L_0045c9e7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x5424f8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045ca03;
        }
L_0045c9f2: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->edx);
        goto L_0045ca18;
L_0045ca03: ;
        MEM16(cpu, (cpu->edi + 0x1eu)) = (uint16_t)(DX(cpu));
        goto L_0045ca18;
L_0045ca09: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0045ca18;
        }
L_0045ca0d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5424f8u)));
        MEM16(cpu, (cpu->edi + 0x1cu)) = (uint16_t)(DX(cpu));
L_0045ca18: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x20u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0045c83b;
        }
L_0045ca26: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x5424f0u)))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x5424d4u))));
        if (CC_NE(cpu)) {
            goto L_0045c834;
        }
L_0045ca38: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045ca42: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0045cd5b;
        }
L_0045ca4a: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_0045ca5c: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045cbfb;
        }
L_0045ca75: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045cb5e;
        }
L_0045ca7e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0045cd5b;
        }
L_0045ca94: ;
        cpu->esi = (uint32_t)((cpu->edx + 0xffffffffu));
        cpu->ebx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
L_0045ca9c: ;
        SET_DX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cab6;
        }
L_0045caa5: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
L_0045cab6: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0045cb29;
        }
L_0045caba: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x1u));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
L_0045cabf: ;
        SET_SI(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        SET_DX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx + 0x1u)))));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cb06;
        }
L_0045cacd: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045caf3;
        }
L_0045cad2: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x5424f8u)))));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        goto L_0045cb1d;
L_0045caf3: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
        goto L_0045cb1d;
L_0045cb06: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cb1d;
        }
L_0045cb0b: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(DX(cpu));
L_0045cb1d: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045cabf;
        }
L_0045cb26: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0045cb29: ;
        SET_DX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cb43;
        }
L_0045cb32: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
L_0045cb43: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        if (CC_NE(cpu)) {
            goto L_0045ca9c;
        }
L_0045cb55: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045cb5e: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045cd5b;
        }
L_0045cb66: ;
        cpu->ebx = (uint32_t)(cpu->edi);
        goto L_0045cb6d;
L_0045cb6a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0045cb6d: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0045cbe0;
        }
L_0045cb71: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)((cpu->edx + 0x1u));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
L_0045cb79: ;
        SET_SI(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        SET_DX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx + 0x1u)))));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cbc0;
        }
L_0045cb87: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cbad;
        }
L_0045cb8c: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x5424f8u)))));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        goto L_0045cbd7;
L_0045cbad: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
        goto L_0045cbd7;
L_0045cbc0: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cbd7;
        }
L_0045cbc5: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(DX(cpu));
L_0045cbd7: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045cb79;
        }
L_0045cbe0: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        if (CC_NE(cpu)) {
            goto L_0045cb6a;
        }
L_0045cbf2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045cbfb: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045ccc7;
        }
L_0045cc04: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0045cd5b;
        }
L_0045cc17: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        goto L_0045cc1f;
L_0045cc1c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0045cc1f: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045cc8f;
        }
L_0045cc24: ;
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
L_0045cc28: ;
        SET_SI(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        SET_DX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx + 0x1u)))));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cc6f;
        }
L_0045cc36: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cc5c;
        }
L_0045cc3b: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x5424f8u)))));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        goto L_0045cc86;
L_0045cc5c: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
        goto L_0045cc86;
L_0045cc6f: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cc86;
        }
L_0045cc74: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(DX(cpu));
L_0045cc86: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045cc28;
        }
L_0045cc8f: ;
        SET_DX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cca9;
        }
L_0045cc98: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
L_0045cca9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0045cc1c;
        }
L_0045ccbe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045ccc7: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045cd5b;
        }
L_0045cccf: ;
        cpu->ebx = (uint32_t)(cpu->edi);
        goto L_0045ccd6;
L_0045ccd3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0045ccd6: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0045cd49;
        }
L_0045ccda: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)((cpu->edx + 0x1u));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
L_0045cce2: ;
        SET_SI(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        SET_DX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx + 0x1u)))));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cd29;
        }
L_0045ccf0: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cd16;
        }
L_0045ccf5: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5424f8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x5424f8u)))));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        goto L_0045cd40;
L_0045cd16: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
        goto L_0045cd40;
L_0045cd29: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cd40;
        }
L_0045cd2e: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x5424f8u))));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(DX(cpu));
L_0045cd40: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045cce2;
        }
L_0045cd49: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        if (CC_NE(cpu)) {
            goto L_0045ccd3;
        }
L_0045cd5b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0045e7e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045e7e0u: goto L_0045e7e0;
        case 0x0045e7e9u: goto L_0045e7e9;
        case 0x0045e7f3u: goto L_0045e7f3;
        case 0x0045e7fcu: goto L_0045e7fc;
        case 0x0045e803u: goto L_0045e803;
        case 0x0045e81au: goto L_0045e81a;
        case 0x0045e843u: goto L_0045e843;
        case 0x0045e846u: goto L_0045e846;
        default: cpu->eip = entry_eip; return;
    }
L_0045e7e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cbdcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045e846;
        }
L_0045e7e9: ;
        cpu->ecx = (uint32_t)(0x1130u);
        cpu->last_call_va = 0x0045e7eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e7f3u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0045e7f3u, 0)) cpu_run_trampoline(cpu, 0x0045e7f3u);
L_0045e7f3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x54cbd4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045e843;
        }
L_0045e7fc: ;
        MEM32(cpu, (0x54cbd8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0045e803: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x2cu));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cbd4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1104u));
        if (CC_L(cpu)) {
            goto L_0045e803;
        }
L_0045e81a: ;
        MEM32(cpu, (cpu->eax + 0x1104u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x54cba8u);
        MEM32(cpu, (0x54cba8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54cbacu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54cbdcu)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045e843: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045e846: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f4e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f4e0u: goto L_0045f4e0;
        case 0x0045f4edu: goto L_0045f4ed;
        case 0x0045f504u: goto L_0045f504;
        case 0x0045f510u: goto L_0045f510;
        case 0x0045f517u: goto L_0045f517;
        case 0x0045f521u: goto L_0045f521;
        case 0x0045f527u: goto L_0045f527;
        case 0x0045f53eu: goto L_0045f53e;
        case 0x0045f548u: goto L_0045f548;
        case 0x0045f54au: goto L_0045f54a;
        case 0x0045f551u: goto L_0045f551;
        case 0x0045f55bu: goto L_0045f55b;
        case 0x0045f561u: goto L_0045f561;
        case 0x0045f576u: goto L_0045f576;
        case 0x0045f57eu: goto L_0045f57e;
        case 0x0045f580u: goto L_0045f580;
        case 0x0045f585u: goto L_0045f585;
        case 0x0045f58du: goto L_0045f58d;
        case 0x0045f593u: goto L_0045f593;
        case 0x0045f5a2u: goto L_0045f5a2;
        case 0x0045f5aeu: goto L_0045f5ae;
        case 0x0045f5beu: goto L_0045f5be;
        case 0x0045f5c4u: goto L_0045f5c4;
        case 0x0045f5d4u: goto L_0045f5d4;
        case 0x0045f5dau: goto L_0045f5da;
        case 0x0045f638u: goto L_0045f638;
        case 0x0045f640u: goto L_0045f640;
        case 0x0045f647u: goto L_0045f647;
        case 0x0045f64cu: goto L_0045f64c;
        case 0x0045f64fu: goto L_0045f64f;
        case 0x0045f654u: goto L_0045f654;
        case 0x0045f659u: goto L_0045f659;
        case 0x0045f65eu: goto L_0045f65e;
        case 0x0045f662u: goto L_0045f662;
        case 0x0045f66du: goto L_0045f66d;
        case 0x0045f695u: goto L_0045f695;
        case 0x0045f69cu: goto L_0045f69c;
        case 0x0045f6a1u: goto L_0045f6a1;
        case 0x0045f6a4u: goto L_0045f6a4;
        case 0x0045f6a9u: goto L_0045f6a9;
        case 0x0045f6aeu: goto L_0045f6ae;
        case 0x0045f6b3u: goto L_0045f6b3;
        case 0x0045f6b7u: goto L_0045f6b7;
        case 0x0045f6c2u: goto L_0045f6c2;
        case 0x0045f6dbu: goto L_0045f6db;
        default: cpu->eip = entry_eip; return;
    }
L_0045f4e0: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0c84u)), (uint32_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0045f6db;
        }
L_0045f4ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7fffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x54ebe8u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0045f510;
        }
L_0045f504: ;
        MEM32(cpu, (0x54ebe8u)) = (uint32_t)(0x1u);
        goto L_0045f527;
L_0045f510: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_0045f527;
        }
L_0045f517: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4000u));
        if (CC_L(cpu)) {
            goto L_0045f517;
        }
L_0045f521: ;
        MEM32(cpu, (0x54ebe8u)) = (uint32_t)(cpu->ecx);
L_0045f527: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c8cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x54ebecu)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3ffu));
        if (CC_LE(cpu)) {
            goto L_0045f54a;
        }
L_0045f53e: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3ffu));
        if (CC_G(cpu)) {
            goto L_0045f53e;
        }
L_0045f548: ;
        goto L_0045f55b;
L_0045f54a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x200u));
        if (CC_GE(cpu)) {
            goto L_0045f561;
        }
L_0045f551: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x200u));
        if (CC_L(cpu)) {
            goto L_0045f551;
        }
L_0045f55b: ;
        MEM32(cpu, (0x54ebecu)) = (uint32_t)(cpu->ecx);
L_0045f561: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c90u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x54ebf0u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1fu));
        if (CC_LE(cpu)) {
            goto L_0045f580;
        }
L_0045f576: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1fu));
        if (CC_G(cpu)) {
            goto L_0045f576;
        }
L_0045f57e: ;
        goto L_0045f58d;
L_0045f580: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x10u));
        if (CC_GE(cpu)) {
            goto L_0045f593;
        }
L_0045f585: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x10u));
        if (CC_L(cpu)) {
            goto L_0045f585;
        }
L_0045f58d: ;
        MEM32(cpu, (0x54ebf0u)) = (uint32_t)(cpu->ecx);
L_0045f593: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c88u)));
        cpu->eax = (uint32_t)(0x1u);
        op_test8(cpu, AL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045f5ae;
        }
L_0045f5a2: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c88u)));
        if (CC_E(cpu)) {
            goto L_0045f5a2;
        }
L_0045f5ae: ;
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x1u);
        op_test8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        SET_SI(cpu, (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045f5c4;
        }
L_0045f5be: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045f5be;
        }
L_0045f5c4: ;
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x1u);
        SET_SI(cpu, (uint16_t)(op_or16(cpu, SI(cpu), (uint16_t)(BX(cpu)))));
        op_test8(cpu, AL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045f5da;
        }
L_0045f5d4: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045f5d4;
        }
L_0045f5da: ;
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x54cbe8u);
        SET_SI(cpu, (uint16_t)(op_or16(cpu, SI(cpu), (uint16_t)(DX(cpu)))));
        MEM16(cpu, (0x4bb974u)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb974u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(0x1u);
        MEM32(cpu, (0x4bb978u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffeu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffefffeu)));
        MEM16(cpu, (0x4bb97cu)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (0x4bb980u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x800u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
        op_cmp32(cpu, MEM32(cpu, (0x54ebe8u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0045f695;
        }
L_0045f638: ;
        op_cmp32(cpu, MEM32(cpu, (0x54ebecu)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0045f695;
        }
L_0045f640: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0x54cbe8u);
L_0045f647: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045f64f;
        }
L_0045f64c: ;
        { uint32_t _a = (cpu->eax); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1fu)); MEM8(cpu, _a) = _v; }
L_0045f64f: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0045f659;
        }
L_0045f654: ;
        { uint32_t _a = (cpu->eax); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(0x7e0u)); MEM16(cpu, _a) = _v; }
L_0045f659: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0045f662;
        }
L_0045f65e: ;
        { uint32_t _a = (cpu->eax + 0x1u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0xf8u)); MEM8(cpu, _a) = _v; }
L_0045f662: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54ebe8u));
        if (CC_L(cpu)) {
            goto L_0045f647;
        }
L_0045f66d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x10000u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4bb980u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (0x54ebf4u)) = (uint16_t)(0x5u);
        MEM32(cpu, (0x4bb970u)) = (uint32_t)(0x3fu);
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045f695: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0x54cbe8u);
L_0045f69c: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045f6a4;
        }
L_0045f6a1: ;
        { uint32_t _a = (cpu->eax); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1fu)); MEM8(cpu, _a) = _v; }
L_0045f6a4: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0045f6ae;
        }
L_0045f6a9: ;
        { uint32_t _a = (cpu->eax); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(0x3e0u)); MEM16(cpu, _a) = _v; }
L_0045f6ae: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0045f6b7;
        }
L_0045f6b3: ;
        { uint32_t _a = (cpu->eax + 0x1u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x7cu)); MEM8(cpu, _a) = _v; }
L_0045f6b7: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54dbe8u));
        if (CC_L(cpu)) {
            goto L_0045f69c;
        }
L_0045f6c2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM16(cpu, (0x54ebf4u)) = (uint16_t)(0x5u);
        MEM32(cpu, (0x4bb970u)) = (uint32_t)(0x1fu);
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045f6db: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460270(CPU* cpu, uint32_t entry_eip) {
L_00460270: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x3cu);
        cpu->esi = (uint32_t)((cpu->eax + 0x4bcu));
        cpu->edi = (uint32_t)(0x4f63f0u);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)((cpu->eax + 0x4u));
        cpu->esi = (uint32_t)((cpu->eax + 0x34cu));
        cpu->edi = (uint32_t)(0x553660u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (0x4f1258u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (0x4f125cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0x490u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (0x4f1260u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x51u);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)((cpu->eax + 0x10u));
        cpu->ecx = (uint32_t)(0xcfu);
        cpu->edi = (uint32_t)(0x551b20u);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)((cpu->eax + 0x5acu));
        MEM32(cpu, (0x4dbc28u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x4f6f00u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        MEM32(cpu, (0x4dbc2cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        MEM32(cpu, (0x4dbc30u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (0x4dbc34u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0xbu);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x10u))));
        MEM16(cpu, (0x4dbc38u)) = (uint16_t)(DX(cpu));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4e4908u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4a4u)));
        MEM32(cpu, (0x5418acu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4a8u)));
        MEM32(cpu, (0x5418b0u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4acu))));
        MEM16(cpu, (0x5550a8u)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4b0u)));
        MEM32(cpu, (0x554708u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4b4u))));
        MEM16(cpu, (0x4f093cu)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4b8u))));
        MEM16(cpu, (0x4f06d4u)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5d8u)));
        MEM32(cpu, (0x4f0698u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5dcu)));
        MEM32(cpu, (0x4f63e8u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x5e0u))));
        MEM16(cpu, (0x4f6fd8u)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x5e2u))));
        MEM16(cpu, (0x4f6ef4u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x5e4u))));
        MEM16(cpu, (0x4f6fd0u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462ed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462ed0u: goto L_00462ed0;
        case 0x00462ee8u: goto L_00462ee8;
        case 0x00462eecu: goto L_00462eec;
        case 0x00462eedu: goto L_00462eed;
        case 0x00462f05u: goto L_00462f05;
        case 0x00462f09u: goto L_00462f09;
        case 0x00462f0au: goto L_00462f0a;
        case 0x00462f22u: goto L_00462f22;
        case 0x00462f26u: goto L_00462f26;
        case 0x00462f27u: goto L_00462f27;
        case 0x00462f3fu: goto L_00462f3f;
        case 0x00462f43u: goto L_00462f43;
        case 0x00462f44u: goto L_00462f44;
        case 0x00462f5cu: goto L_00462f5c;
        case 0x00462f60u: goto L_00462f60;
        case 0x00462f61u: goto L_00462f61;
        case 0x00462f79u: goto L_00462f79;
        case 0x00462f7du: goto L_00462f7d;
        case 0x00462f7eu: goto L_00462f7e;
        case 0x00462f96u: goto L_00462f96;
        case 0x00462f9au: goto L_00462f9a;
        case 0x00462f9bu: goto L_00462f9b;
        case 0x00462fb3u: goto L_00462fb3;
        case 0x00462fb7u: goto L_00462fb7;
        case 0x00462fb8u: goto L_00462fb8;
        case 0x00462fd0u: goto L_00462fd0;
        case 0x00462fd4u: goto L_00462fd4;
        case 0x00462fd5u: goto L_00462fd5;
        case 0x00462fedu: goto L_00462fed;
        case 0x00462ff1u: goto L_00462ff1;
        case 0x00462ff2u: goto L_00462ff2;
        case 0x0046300au: goto L_0046300a;
        case 0x0046300eu: goto L_0046300e;
        case 0x0046300fu: goto L_0046300f;
        case 0x00463027u: goto L_00463027;
        case 0x0046302bu: goto L_0046302b;
        case 0x0046302cu: goto L_0046302c;
        case 0x00463044u: goto L_00463044;
        default: cpu->eip = entry_eip; return;
    }
L_00462ed0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x460270u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4603b0u);
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00462ee3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462ee8u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00462ee8u, 0)) cpu_run_trampoline(cpu, 0x00462ee8u);
L_00462ee8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462eed;
        }
L_00462eec: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462eed: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x462430u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x462390u);
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00462f00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462f05u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00462f05u, 0)) cpu_run_trampoline(cpu, 0x00462f05u);
L_00462f05: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462f0a;
        }
L_00462f09: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462f0a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x462880u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4627d0u);
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x00462f1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462f22u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00462f22u, 0)) cpu_run_trampoline(cpu, 0x00462f22u);
L_00462f22: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462f27;
        }
L_00462f26: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462f27: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45fa60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x45f9b0u);
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00462f3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462f3fu;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00462f3fu, 0)) cpu_run_trampoline(cpu, 0x00462f3fu);
L_00462f3f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462f44;
        }
L_00462f43: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462f44: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45fe00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x45fc20u);
        cpu->ecx = (uint32_t)(0x5u);
        cpu->last_call_va = 0x00462f57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462f5cu;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00462f5cu, 0)) cpu_run_trampoline(cpu, 0x00462f5cu);
L_00462f5c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462f61;
        }
L_00462f60: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462f61: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4622e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4621f0u);
        cpu->ecx = (uint32_t)(0x7u);
        cpu->last_call_va = 0x00462f74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462f79u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00462f79u, 0)) cpu_run_trampoline(cpu, 0x00462f79u);
L_00462f79: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462f7e;
        }
L_00462f7d: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462f7e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x462720u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x462570u);
        cpu->ecx = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00462f91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462f96u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00462f96u, 0)) cpu_run_trampoline(cpu, 0x00462f96u);
L_00462f96: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462f9b;
        }
L_00462f9a: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462f9b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x462e20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x462d40u);
        cpu->ecx = (uint32_t)(0xau);
        cpu->last_call_va = 0x00462faeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462fb3u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00462fb3u, 0)) cpu_run_trampoline(cpu, 0x00462fb3u);
L_00462fb3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462fb8;
        }
L_00462fb7: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462fb8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x47c4a0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x47c3e0u);
        cpu->ecx = (uint32_t)(0x6u);
        cpu->last_call_va = 0x00462fcbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462fd0u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00462fd0u, 0)) cpu_run_trampoline(cpu, 0x00462fd0u);
L_00462fd0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462fd5;
        }
L_00462fd4: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462fd5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x462cf0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x462b40u);
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00462fe8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462fedu;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00462fedu, 0)) cpu_run_trampoline(cpu, 0x00462fedu);
L_00462fed: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462ff2;
        }
L_00462ff1: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462ff2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45f8d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x45f8f0u);
        cpu->ecx = (uint32_t)(0x13u);
        cpu->last_call_va = 0x00463005u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046300au;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x0046300au, 0)) cpu_run_trampoline(cpu, 0x0046300au);
L_0046300a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046300f;
        }
L_0046300e: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046300f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x43d850u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x43d7f0u);
        cpu->ecx = (uint32_t)(0x14u);
        cpu->last_call_va = 0x00463022u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463027u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00463027u, 0)) cpu_run_trampoline(cpu, 0x00463027u);
L_00463027: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046302c;
        }
L_0046302b: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046302c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4659b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4658c0u);
        cpu->ecx = (uint32_t)(0x8u);
        cpu->last_call_va = 0x0046303fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463044u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00463044u, 0)) cpu_run_trampoline(cpu, 0x00463044u);
L_00463044: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463b90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463b90u: goto L_00463b90;
        case 0x00463b99u: goto L_00463b99;
        case 0x00463ba3u: goto L_00463ba3;
        case 0x00463ba8u: goto L_00463ba8;
        case 0x00463bb2u: goto L_00463bb2;
        default: cpu->eip = entry_eip; return;
    }
L_00463b90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec8cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463bb2;
        }
L_00463b99: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec98u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00463bb2;
        }
L_00463ba3: ;
        cpu->last_call_va = 0x00463ba3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463ba8u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00463ba8u, 0)) cpu_run_trampoline(cpu, 0x00463ba8u);
L_00463ba8: ;
        MEM32(cpu, (0x54ec98u)) = (uint32_t)(0x0u);
L_00463bb2: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004653b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004653b0u: goto L_004653b0;
        case 0x004653b5u: goto L_004653b5;
        case 0x004653bfu: goto L_004653bf;
        case 0x004653c4u: goto L_004653c4;
        case 0x004653d8u: goto L_004653d8;
        default: cpu->eip = entry_eip; return;
    }
L_004653b0: ;
        cpu->last_call_va = 0x004653b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004653b5u;
        fn_00465090(cpu, 0x00465090u);
        if (__builtin_expect(cpu->eip != 0x004653b5u, 0)) cpu_run_trampoline(cpu, 0x004653b5u);
L_004653b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ee3cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004653d8;
        }
L_004653bf: ;
        cpu->last_call_va = 0x004653bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004653c4u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004653c4u, 0)) cpu_run_trampoline(cpu, 0x004653c4u);
L_004653c4: ;
        MEM32(cpu, (0x54ee3cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x54ee34u)) = (uint32_t)(0x0u);
L_004653d8: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00466370(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466370u: goto L_00466370;
        case 0x00466378u: goto L_00466378;
        case 0x00466385u: goto L_00466385;
        case 0x00466394u: goto L_00466394;
        case 0x0046639bu: goto L_0046639b;
        case 0x004663a2u: goto L_004663a2;
        case 0x004663a9u: goto L_004663a9;
        case 0x004663b0u: goto L_004663b0;
        case 0x004663b7u: goto L_004663b7;
        case 0x004663beu: goto L_004663be;
        case 0x004663c5u: goto L_004663c5;
        case 0x004663ccu: goto L_004663cc;
        case 0x004663d3u: goto L_004663d3;
        case 0x004663dau: goto L_004663da;
        case 0x004663e1u: goto L_004663e1;
        default: cpu->eip = entry_eip; return;
    }
L_00466370: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00466373u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466378u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00466378u, 0)) cpu_run_trampoline(cpu, 0x00466378u);
L_00466378: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1eu));
        if (CC_A(cpu)) {
            goto L_004663e1;
        }
L_00466385: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x466420u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4663e8u))) {
            case 0x00466394u: goto L_00466394;
            case 0x0046639bu: goto L_0046639b;
            case 0x004663a2u: goto L_004663a2;
            case 0x004663a9u: goto L_004663a9;
            case 0x004663b0u: goto L_004663b0;
            case 0x004663b7u: goto L_004663b7;
            case 0x004663beu: goto L_004663be;
            case 0x004663c5u: goto L_004663c5;
            case 0x004663ccu: goto L_004663cc;
            case 0x004663d3u: goto L_004663d3;
            case 0x004663dau: goto L_004663da;
            case 0x004663e1u: goto L_004663e1;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4663e8u))); return;
        }
L_00466394: ;
        cpu->eax = (uint32_t)(0x466860u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046639b: ;
        cpu->eax = (uint32_t)(0x4668e0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004663a2: ;
        cpu->eax = (uint32_t)(0x486190u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004663a9: ;
        cpu->eax = (uint32_t)(0x485a30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004663b0: ;
        cpu->eax = (uint32_t)(0x486780u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004663b7: ;
        cpu->eax = (uint32_t)(0x484130u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004663be: ;
        cpu->eax = (uint32_t)(0x466440u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004663c5: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004663cc: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004663d3: ;
        cpu->eax = (uint32_t)(0x481a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004663da: ;
        cpu->eax = (uint32_t)(0x485700u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004663e1: ;
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00468e40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00468e40u: goto L_00468e40;
        case 0x00468e5du: goto L_00468e5d;
        case 0x00468e67u: goto L_00468e67;
        case 0x00468e6fu: goto L_00468e6f;
        case 0x00468e79u: goto L_00468e79;
        case 0x00468e84u: goto L_00468e84;
        case 0x00468e87u: goto L_00468e87;
        case 0x00468e95u: goto L_00468e95;
        case 0x00468e99u: goto L_00468e99;
        case 0x00468ea3u: goto L_00468ea3;
        case 0x00468eaau: goto L_00468eaa;
        case 0x00468eacu: goto L_00468eac;
        case 0x00468ec5u: goto L_00468ec5;
        case 0x00468ed2u: goto L_00468ed2;
        case 0x00468ed9u: goto L_00468ed9;
        case 0x00468edbu: goto L_00468edb;
        case 0x00468ee2u: goto L_00468ee2;
        case 0x00468ee6u: goto L_00468ee6;
        case 0x00468eeau: goto L_00468eea;
        case 0x00468efdu: goto L_00468efd;
        case 0x00468f0eu: goto L_00468f0e;
        case 0x00468f13u: goto L_00468f13;
        case 0x00468f19u: goto L_00468f19;
        case 0x00468f1du: goto L_00468f1d;
        case 0x00468f28u: goto L_00468f28;
        case 0x00468f2du: goto L_00468f2d;
        case 0x00468f3eu: goto L_00468f3e;
        case 0x00468f41u: goto L_00468f41;
        case 0x00468f47u: goto L_00468f47;
        default: cpu->eip = entry_eip; return;
    }
L_00468e40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1cu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00468f0e;
        }
L_00468e5d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00468f47;
        }
L_00468e67: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00468f47;
        }
L_00468e6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00468e84;
        }
L_00468e79: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_00468e87;
        }
L_00468e84: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_00468e87: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00468e90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468e95u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00468e95u, 0)) cpu_run_trampoline(cpu, 0x00468e95u);
L_00468e95: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00468eaa;
        }
L_00468e99: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00468eaa;
        }
L_00468ea3: ;
        cpu->ecx = (uint32_t)(0x1u);
        goto L_00468eac;
L_00468eaa: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00468eac: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00468ed9;
        }
L_00468ec5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x1au));
        if (CC_NE(cpu)) {
            goto L_00468ed9;
        }
L_00468ed2: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_00468edb;
L_00468ed9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00468edb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00468f47;
        }
L_00468ee2: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00468eea;
        }
L_00468ee6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00468f47;
        }
L_00468eea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(0xdu);
        cpu->last_call_va = 0x00468ef8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468efdu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00468efdu, 0)) cpu_run_trampoline(cpu, 0x00468efdu);
L_00468efd: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00468f0e: ;
        cpu->esi = (uint32_t)(0x4u);
L_00468f13: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00468f41;
        }
L_00468f19: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00468f41;
        }
L_00468f1d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x194u)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00468f41;
        }
L_00468f28: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00468f41;
        }
L_00468f2d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->edx = (uint32_t)(0xdu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00468f39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468f3eu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00468f3eu, 0)) cpu_run_trampoline(cpu, 0x00468f3eu);
L_00468f3e: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00468f41: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00468f13;
        }
L_00468f47: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046c630(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046c630u: goto L_0046c630;
        case 0x0046c684u: goto L_0046c684;
        case 0x0046c68bu: goto L_0046c68b;
        case 0x0046c699u: goto L_0046c699;
        case 0x0046c69fu: goto L_0046c69f;
        case 0x0046c6a4u: goto L_0046c6a4;
        case 0x0046c6a9u: goto L_0046c6a9;
        case 0x0046c6b6u: goto L_0046c6b6;
        case 0x0046c6bcu: goto L_0046c6bc;
        case 0x0046c6e7u: goto L_0046c6e7;
        case 0x0046c6f8u: goto L_0046c6f8;
        case 0x0046c708u: goto L_0046c708;
        case 0x0046c713u: goto L_0046c713;
        case 0x0046c726u: goto L_0046c726;
        case 0x0046c733u: goto L_0046c733;
        case 0x0046c740u: goto L_0046c740;
        case 0x0046c74eu: goto L_0046c74e;
        case 0x0046c759u: goto L_0046c759;
        case 0x0046c780u: goto L_0046c780;
        case 0x0046c787u: goto L_0046c787;
        case 0x0046c78bu: goto L_0046c78b;
        case 0x0046c78du: goto L_0046c78d;
        case 0x0046c792u: goto L_0046c792;
        case 0x0046c794u: goto L_0046c794;
        case 0x0046c797u: goto L_0046c797;
        case 0x0046c79bu: goto L_0046c79b;
        case 0x0046c79du: goto L_0046c79d;
        case 0x0046c7a4u: goto L_0046c7a4;
        case 0x0046c7a6u: goto L_0046c7a6;
        case 0x0046c7abu: goto L_0046c7ab;
        case 0x0046c7afu: goto L_0046c7af;
        case 0x0046c7b1u: goto L_0046c7b1;
        case 0x0046c7b8u: goto L_0046c7b8;
        case 0x0046c7bau: goto L_0046c7ba;
        case 0x0046c7bfu: goto L_0046c7bf;
        case 0x0046c7c3u: goto L_0046c7c3;
        case 0x0046c7c5u: goto L_0046c7c5;
        case 0x0046c7ccu: goto L_0046c7cc;
        case 0x0046c7ceu: goto L_0046c7ce;
        case 0x0046c7d1u: goto L_0046c7d1;
        case 0x0046c7f8u: goto L_0046c7f8;
        case 0x0046c7feu: goto L_0046c7fe;
        case 0x0046c803u: goto L_0046c803;
        case 0x0046c807u: goto L_0046c807;
        case 0x0046c80fu: goto L_0046c80f;
        case 0x0046c813u: goto L_0046c813;
        case 0x0046c81bu: goto L_0046c81b;
        case 0x0046c837u: goto L_0046c837;
        case 0x0046c850u: goto L_0046c850;
        case 0x0046c859u: goto L_0046c859;
        case 0x0046c871u: goto L_0046c871;
        case 0x0046c892u: goto L_0046c892;
        default: cpu->eip = entry_eip; return;
    }
L_0046c630: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x550d2cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_0046c68b;
        }
L_0046c684: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x2u);
L_0046c68b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0xfffffffeu));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0046c69f;
        }
L_0046c699: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0046c69f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0046c6a9;
        }
L_0046c6a4: ;
        cpu->eax = (uint32_t)(0x2u);
L_0046c6a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0xfffffffeu));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0046c6bc;
        }
L_0046c6b6: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
L_0046c6bc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046c892;
        }
L_0046c6e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_0046c871;
        }
L_0046c6f8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u) + 0x2au));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
L_0046c708: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffff6u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046c859;
        }
L_0046c713: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4c90d8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046c859;
        }
L_0046c726: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffd6u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0046c733: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046c837;
        }
L_0046c740: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046c837;
        }
L_0046c74e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046c837;
        }
L_0046c759: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0046c7d1;
        }
L_0046c780: ;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x46c89cu))) {
            case 0x0046c787u: goto L_0046c787;
            case 0x0046c797u: goto L_0046c797;
            case 0x0046c7abu: goto L_0046c7ab;
            case 0x0046c7bfu: goto L_0046c7bf;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x46c89cu))); return;
        }
L_0046c787: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046c78d;
        }
L_0046c78b: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046c78d: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c794;
        }
L_0046c792: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046c794: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        goto L_0046c7d1;
L_0046c797: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046c79d;
        }
L_0046c79b: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046c79d: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c7a6;
        }
L_0046c7a4: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046c7a6: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff0u)));
        goto L_0046c7d1;
L_0046c7ab: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046c7b1;
        }
L_0046c7af: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046c7b1: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffe0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c7ba;
        }
L_0046c7b8: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046c7ba: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffe0u)));
        goto L_0046c7d1;
L_0046c7bf: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046c7c5;
        }
L_0046c7c3: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046c7c5: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffd0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c7ce;
        }
L_0046c7cc: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046c7ce: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffd0u)));
L_0046c7d1: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_DL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_DL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c837;
        }
L_0046c7f8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0046c80f;
        }
L_0046c7fe: ;
        cpu->ecx = (uint32_t)(0x550e30u);
L_0046c803: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046c80f;
        }
L_0046c807: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0046c803;
        }
L_0046c80f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0046c837;
        }
L_0046c813: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x8u));
          cpu->last_call_va = 0x0046c818u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c81bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046c81bu, 0)) cpu_run_trampoline(cpu, 0x0046c81bu); }
L_0046c81b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x550d2cu)));
        MEM32(cpu, ((cpu->edi * 4u) + 0x550e30u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x190u));
        MEM32(cpu, (0x550d2cu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0046c892;
        }
L_0046c837: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0046c733;
        }
L_0046c850: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0046c859: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0046c708;
        }
L_0046c871: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0046c6e7;
        }
L_0046c892: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0046df70(CPU* cpu, uint32_t entry_eip) {
L_0046df70: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x5fu);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x46e280u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ee40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ee40u: goto L_0046ee40;
        case 0x0046ee49u: goto L_0046ee49;
        case 0x0046ee53u: goto L_0046ee53;
        case 0x0046ee57u: goto L_0046ee57;
        case 0x0046ee65u: goto L_0046ee65;
        case 0x0046ee6au: goto L_0046ee6a;
        case 0x0046ee90u: goto L_0046ee90;
        default: cpu->eip = entry_eip; return;
    }
L_0046ee40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046ee44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ee49u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0046ee49u, 0)) cpu_run_trampoline(cpu, 0x0046ee49u);
L_0046ee49: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x0046ee4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ee53u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0046ee53u, 0)) cpu_run_trampoline(cpu, 0x0046ee53u);
L_0046ee53: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ee65;
        }
L_0046ee57: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4bbfe8u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0046ee60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ee65u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0046ee65u, 0)) cpu_run_trampoline(cpu, 0x0046ee65u);
L_0046ee65: ;
        cpu->last_call_va = 0x0046ee65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ee6au;
        fn_004145a0(cpu, 0x004145a0u);
        if (__builtin_expect(cpu->eip != 0x0046ee6au, 0)) cpu_run_trampoline(cpu, 0x0046ee6au);
L_0046ee6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x55366cu)) = (uint32_t)(0x1u);
        MEM32(cpu, ((cpu->eax * 4u) + 0x5536ccu)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0046ee8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ee90u;
        fn_00414900(cpu, 0x00414900u);
        if (__builtin_expect(cpu->eip != 0x0046ee90u, 0)) cpu_run_trampoline(cpu, 0x0046ee90u);
L_0046ee90: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470000u: goto L_00470000;
        case 0x00470012u: goto L_00470012;
        case 0x00470019u: goto L_00470019;
        case 0x0047001fu: goto L_0047001f;
        case 0x00470026u: goto L_00470026;
        case 0x00470045u: goto L_00470045;
        case 0x0047005eu: goto L_0047005e;
        default: cpu->eip = entry_eip; return;
    }
L_00470000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5514d0u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047005e;
        }
L_00470012: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x16u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00470026;
        }
L_00470019: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00470012;
        }
L_0047001f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00470026: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x16u)) = (uint16_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00470040u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470045u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x00470045u, 0)) cpu_run_trampoline(cpu, 0x00470045u);
L_00470045: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->eip = 0x0047004eu; fn_0047004e(cpu, 0x0047004eu); return;
L_0047005e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00471410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471410u: goto L_00471410;
        case 0x0047142au: goto L_0047142a;
        case 0x0047143bu: goto L_0047143b;
        case 0x0047145fu: goto L_0047145f;
        case 0x00471463u: goto L_00471463;
        case 0x0047146du: goto L_0047146d;
        case 0x00471479u: goto L_00471479;
        case 0x00471488u: goto L_00471488;
        case 0x00471491u: goto L_00471491;
        case 0x004714beu: goto L_004714be;
        case 0x004714c5u: goto L_004714c5;
        case 0x004714ccu: goto L_004714cc;
        case 0x004714d0u: goto L_004714d0;
        case 0x004714d8u: goto L_004714d8;
        case 0x004714e8u: goto L_004714e8;
        case 0x004714f3u: goto L_004714f3;
        case 0x004714fcu: goto L_004714fc;
        case 0x00471500u: goto L_00471500;
        case 0x00471508u: goto L_00471508;
        case 0x00471518u: goto L_00471518;
        case 0x00471523u: goto L_00471523;
        case 0x0047152cu: goto L_0047152c;
        case 0x00471540u: goto L_00471540;
        case 0x00471564u: goto L_00471564;
        case 0x00471572u: goto L_00471572;
        case 0x0047157fu: goto L_0047157f;
        case 0x00471589u: goto L_00471589;
        case 0x0047158eu: goto L_0047158e;
        case 0x00471598u: goto L_00471598;
        case 0x0047159du: goto L_0047159d;
        case 0x0047159fu: goto L_0047159f;
        case 0x004715b3u: goto L_004715b3;
        case 0x004715b7u: goto L_004715b7;
        case 0x004715beu: goto L_004715be;
        case 0x004715c5u: goto L_004715c5;
        case 0x004715cfu: goto L_004715cf;
        case 0x004715f4u: goto L_004715f4;
        case 0x00471609u: goto L_00471609;
        default: cpu->eip = entry_eip; return;
    }
L_00471410: ;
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
            goto L_004714cc;
        }
L_0047142a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047145f;
        }
L_0047143b: ;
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
            goto L_004714cc;
        }
L_0047145f: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00471488;
        }
L_00471463: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471488;
        }
L_0047146d: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00471488;
        }
L_00471479: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004714cc;
        }
L_00471488: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004715b7;
        }
L_00471491: ;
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
            goto L_004714cc;
        }
L_004714be: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004714c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004714c5u;
        fn_004704d0(cpu, 0x004704d0u);
        if (__builtin_expect(cpu->eip != 0x004714c5u, 0)) cpu_run_trampoline(cpu, 0x004714c5u);
L_004714c5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004714cc: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004714d8;
        }
L_004714d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_004714fc;
L_004714d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004714f3;
        }
L_004714e8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_004714fc;
L_004714f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004714fc: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00471508;
        }
L_00471500: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_0047152c;
L_00471508: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00471523;
        }
L_00471518: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_0047152c;
L_00471523: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0047152c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x0047153bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00471540u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00471540u, 0)) cpu_run_trampoline(cpu, 0x00471540u);
L_00471540: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0047155fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00471564u;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x00471564u, 0)) cpu_run_trampoline(cpu, 0x00471564u);
L_00471564: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0xcu)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00471609;
        }
L_00471572: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0047158e;
        }
L_0047157f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047159d;
        }
L_00471589: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047159f;
L_0047158e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047159d;
        }
L_00471598: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047159f;
L_0047159d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047159f: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004715aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004715b3u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004715b3u, 0)) cpu_run_trampoline(cpu, 0x004715b3u);
L_004715b3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004715c5;
        }
L_004715b7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004715b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004715beu;
        fn_004704d0(cpu, 0x004704d0u);
        if (__builtin_expect(cpu->eip != 0x004715beu, 0)) cpu_run_trampoline(cpu, 0x004715beu);
L_004715be: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004715c5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004715cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004715cfu;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x004715cfu, 0)) cpu_run_trampoline(cpu, 0x004715cfu);
L_004715cf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x470f70u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->last_call_va = 0x004715efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004715f4u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x004715f4u, 0)) cpu_run_trampoline(cpu, 0x004715f4u);
L_004715f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x68u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00471604u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00471609u;
        fn_00470f70(cpu, 0x00470f70u);
        if (__builtin_expect(cpu->eip != 0x00471609u, 0)) cpu_run_trampoline(cpu, 0x00471609u);
L_00471609: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004723e0(CPU* cpu, uint32_t entry_eip) {
L_004723e0: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x400000u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x600u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473150(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473150u: goto L_00473150;
        case 0x0047316du: goto L_0047316d;
        case 0x00473175u: goto L_00473175;
        case 0x00473185u: goto L_00473185;
        case 0x00473190u: goto L_00473190;
        case 0x00473199u: goto L_00473199;
        case 0x0047319du: goto L_0047319d;
        case 0x004731a5u: goto L_004731a5;
        case 0x004731b5u: goto L_004731b5;
        case 0x004731c0u: goto L_004731c0;
        case 0x004731c9u: goto L_004731c9;
        case 0x004731d9u: goto L_004731d9;
        case 0x004731fdu: goto L_004731fd;
        case 0x0047321bu: goto L_0047321b;
        case 0x00473225u: goto L_00473225;
        case 0x0047322au: goto L_0047322a;
        case 0x00473234u: goto L_00473234;
        case 0x00473239u: goto L_00473239;
        case 0x0047323bu: goto L_0047323b;
        case 0x00473249u: goto L_00473249;
        case 0x0047324du: goto L_0047324d;
        case 0x00473257u: goto L_00473257;
        case 0x00473266u: goto L_00473266;
        case 0x00473278u: goto L_00473278;
        case 0x0047327cu: goto L_0047327c;
        case 0x00473281u: goto L_00473281;
        case 0x00473285u: goto L_00473285;
        case 0x0047328au: goto L_0047328a;
        case 0x0047328eu: goto L_0047328e;
        case 0x00473297u: goto L_00473297;
        case 0x0047329eu: goto L_0047329e;
        case 0x004732a3u: goto L_004732a3;
        case 0x004732a8u: goto L_004732a8;
        case 0x004732afu: goto L_004732af;
        case 0x004732c9u: goto L_004732c9;
        case 0x004732e3u: goto L_004732e3;
        case 0x004732e8u: goto L_004732e8;
        case 0x004732feu: goto L_004732fe;
        default: cpu->eip = entry_eip; return;
    }
L_00473150: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00473175;
        }
L_0047316d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_00473199;
L_00473175: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00473190;
        }
L_00473185: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_00473199;
L_00473190: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_00473199: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004731a5;
        }
L_0047319d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_004731c9;
L_004731a5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004731c0;
        }
L_004731b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_004731c9;
L_004731c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_004731c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)))));
        cpu->last_call_va = 0x004731d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004731d9u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004731d9u, 0)) cpu_run_trampoline(cpu, 0x004731d9u);
L_004731d9: ;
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
        cpu->last_call_va = 0x004731f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004731fdu;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x004731fdu, 0)) cpu_run_trampoline(cpu, 0x004731fdu);
L_004731fd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        MEM32(cpu, (cpu->eax + 0x68u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0047322a;
        }
L_0047321b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00473239;
        }
L_00473225: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047323b;
L_0047322a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00473239;
        }
L_00473234: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047323b;
L_00473239: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047323b: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473244u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473249u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00473249u, 0)) cpu_run_trampoline(cpu, 0x00473249u);
L_00473249: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00473257;
        }
L_0047324d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00473252u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473257u;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x00473257u, 0)) cpu_run_trampoline(cpu, 0x00473257u);
L_00473257: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004732e8;
        }
L_00473266: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00473273u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473278u;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x00473278u, 0)) cpu_run_trampoline(cpu, 0x00473278u);
L_00473278: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004732e8;
        }
L_0047327c: ;
        cpu->last_call_va = 0x0047327cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473281u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00473281u, 0)) cpu_run_trampoline(cpu, 0x00473281u);
L_00473281: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004732a3;
        }
L_00473285: ;
        cpu->last_call_va = 0x00473285u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047328au;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x0047328au, 0)) cpu_run_trampoline(cpu, 0x0047328au);
L_0047328a: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_004732a3;
        }
L_0047328e: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x2fcu)), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004732a3;
        }
L_00473297: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00473299u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047329eu;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x0047329eu, 0)) cpu_run_trampoline(cpu, 0x0047329eu);
L_0047329e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004732e8;
        }
L_004732a3: ;
        cpu->last_call_va = 0x004732a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004732a8u;
        fn_004145a0(cpu, 0x004145a0u);
        if (__builtin_expect(cpu->eip != 0x004732a8u, 0)) cpu_run_trampoline(cpu, 0x004732a8u);
L_004732a8: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004732aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004732afu;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x004732afu, 0)) cpu_run_trampoline(cpu, 0x004732afu);
L_004732af: ;
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004732c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004732c9u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x004732c9u, 0)) cpu_run_trampoline(cpu, 0x004732c9u);
L_004732c9: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004732deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004732e3u;
        fn_00406570(cpu, 0x00406570u);
        if (__builtin_expect(cpu->eip != 0x004732e3u, 0)) cpu_run_trampoline(cpu, 0x004732e3u);
L_004732e3: ;
        cpu->last_call_va = 0x004732e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004732e8u;
        fn_00414900(cpu, 0x00414900u);
        if (__builtin_expect(cpu->eip != 0x004732e8u, 0)) cpu_run_trampoline(cpu, 0x004732e8u);
L_004732e8: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004732f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004732feu;
        fn_0045dd00(cpu, 0x0045dd00u);
        if (__builtin_expect(cpu->eip != 0x004732feu, 0)) cpu_run_trampoline(cpu, 0x004732feu);
L_004732fe: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x473310u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004751e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004751e0u: goto L_004751e0;
        case 0x004751eeu: goto L_004751ee;
        default: cpu->eip = entry_eip; return;
    }
L_004751e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->last_call_va = 0x004751e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004751eeu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004751eeu, 0)) cpu_run_trampoline(cpu, 0x004751eeu);
L_004751ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(0x0u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4747f0u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047b700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047b700u: goto L_0047b700;
        case 0x0047b70bu: goto L_0047b70b;
        default: cpu->eip = entry_eip; return;
    }
L_0047b700: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552d9cu)));
        cpu->last_call_va = 0x0047b706u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b70bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047b70bu, 0)) cpu_run_trampoline(cpu, 0x0047b70bu);
L_0047b70b: ;
        MEM32(cpu, (0x552d9cu)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047db70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047db70u: goto L_0047db70;
        case 0x0047dbb2u: goto L_0047dbb2;
        case 0x0047dbb8u: goto L_0047dbb8;
        case 0x0047dbc1u: goto L_0047dbc1;
        case 0x0047dbccu: goto L_0047dbcc;
        case 0x0047dbf4u: goto L_0047dbf4;
        case 0x0047dbf8u: goto L_0047dbf8;
        case 0x0047dc01u: goto L_0047dc01;
        case 0x0047dc08u: goto L_0047dc08;
        case 0x0047dc13u: goto L_0047dc13;
        case 0x0047dc1eu: goto L_0047dc1e;
        default: cpu->eip = entry_eip; return;
    }
L_0047db70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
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
        cpu->last_call_va = 0x0047dbadu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dbb2u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0047dbb2u, 0)) cpu_run_trampoline(cpu, 0x0047dbb2u);
L_0047dbb2: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0047dbcc;
        }
L_0047dbb8: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047dbbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dbc1u;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047dbc1u, 0)) cpu_run_trampoline(cpu, 0x0047dbc1u);
L_0047dbc1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0047dbcc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x9u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0047dbefu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dbf4u;
        fn_0047d4d0(cpu, 0x0047d4d0u);
        if (__builtin_expect(cpu->eip != 0x0047dbf4u, 0)) cpu_run_trampoline(cpu, 0x0047dbf4u);
L_0047dbf4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047dc13;
        }
L_0047dbf8: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047dbfcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dc01u;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047dc01u, 0)) cpu_run_trampoline(cpu, 0x0047dc01u);
L_0047dc01: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047dc03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dc08u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0047dc08u, 0)) cpu_run_trampoline(cpu, 0x0047dc08u);
L_0047dc08: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0047dc13: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x10cu));
          cpu->last_call_va = 0x0047dc18u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dc1eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047dc1eu, 0)) cpu_run_trampoline(cpu, 0x0047dc1eu); }
L_0047dc1e: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0047eef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047eef0u: goto L_0047eef0;
        case 0x0047eefbu: goto L_0047eefb;
        case 0x0047ef19u: goto L_0047ef19;
        default: cpu->eip = entry_eip; return;
    }
L_0047eef0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047eef6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047eefbu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047eefbu, 0)) cpu_run_trampoline(cpu, 0x0047eefbu);
L_0047eefb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0x84u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047ef14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ef19u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047ef19u, 0)) cpu_run_trampoline(cpu, 0x0047ef19u);
L_0047ef19: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048002d(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048002du: goto L_0048002d;
        case 0x0048003bu: goto L_0048003b;
        default: cpu->eip = entry_eip; return;
    }
L_0048002d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480036u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048003bu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0048003bu, 0)) cpu_run_trampoline(cpu, 0x0048003bu);
L_0048003b: ;
        cpu->eip = 0x00480051u; fn_00480020(cpu, 0x00480051u); return;
}

void fn_00481f90(CPU* cpu, uint32_t entry_eip) {
L_00481f90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1eu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004851f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004851f0u: goto L_004851f0;
        case 0x00485203u: goto L_00485203;
        case 0x0048520au: goto L_0048520a;
        case 0x00485221u: goto L_00485221;
        case 0x00485234u: goto L_00485234;
        case 0x0048523bu: goto L_0048523b;
        case 0x0048523du: goto L_0048523d;
        case 0x00485257u: goto L_00485257;
        case 0x00485259u: goto L_00485259;
        case 0x0048527au: goto L_0048527a;
        case 0x00485283u: goto L_00485283;
        case 0x00485285u: goto L_00485285;
        case 0x0048528cu: goto L_0048528c;
        case 0x00485297u: goto L_00485297;
        default: cpu->eip = entry_eip; return;
    }
L_004851f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_00485297;
        }
L_00485203: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x48529cu))) {
            case 0x0048520au: goto L_0048520a;
            case 0x0048523du: goto L_0048523d;
            case 0x00485259u: goto L_00485259;
            case 0x00485285u: goto L_00485285;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x48529cu))); return;
        }
L_0048520a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)))));
        op_test32(cpu, cpu->ecx, (uint32_t)(0xffffe000u));
        if (CC_NE(cpu)) {
            goto L_00485259;
        }
L_00485221: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(0xffffe000u));
        if (CC_NE(cpu)) {
            goto L_00485259;
        }
L_00485234: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485236u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048523bu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x0048523bu, 0)) cpu_run_trampoline(cpu, 0x0048523bu);
L_0048523b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048523d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x484c40u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00485252u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485257u;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x00485257u, 0)) cpu_run_trampoline(cpu, 0x00485257u);
L_00485257: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485259: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00485297;
        }
L_0048527a: ;
        cpu->edx = (uint32_t)(0x484c40u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00485281u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485283u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00485283u, 0)) cpu_run_trampoline(cpu, 0x00485283u); }
L_00485283: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485285: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485287u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048528cu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048528cu, 0)) cpu_run_trampoline(cpu, 0x0048528cu);
L_0048528c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00485291u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485297u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00485297u, 0)) cpu_run_trampoline(cpu, 0x00485297u); }
L_00485297: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004871b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004871b0u: goto L_004871b0;
        case 0x004871c3u: goto L_004871c3;
        case 0x004871cau: goto L_004871ca;
        case 0x004871e4u: goto L_004871e4;
        case 0x004871f8u: goto L_004871f8;
        case 0x00487204u: goto L_00487204;
        case 0x00487223u: goto L_00487223;
        case 0x0048722au: goto L_0048722a;
        case 0x00487235u: goto L_00487235;
        case 0x00487237u: goto L_00487237;
        case 0x00487254u: goto L_00487254;
        case 0x00487258u: goto L_00487258;
        case 0x00487261u: goto L_00487261;
        case 0x00487263u: goto L_00487263;
        case 0x0048726au: goto L_0048726a;
        case 0x00487275u: goto L_00487275;
        default: cpu->eip = entry_eip; return;
    }
L_004871b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_00487275;
        }
L_004871c3: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x487278u))) {
            case 0x004871cau: goto L_004871ca;
            case 0x00487223u: goto L_00487223;
            case 0x00487237u: goto L_00487237;
            case 0x00487263u: goto L_00487263;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x487278u))); return;
        }
L_004871ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487204;
        }
L_004871e4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487204;
        }
L_004871f8: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x487000u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487204: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        goto L_00487254;
L_00487223: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487225u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048722au;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048722au, 0)) cpu_run_trampoline(cpu, 0x0048722au);
L_0048722a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x0048722fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487235u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00487235u, 0)) cpu_run_trampoline(cpu, 0x00487235u); }
L_00487235: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487237: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, ((cpu->ecx * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xd4u)));
L_00487254: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487275;
        }
L_00487258: ;
        cpu->edx = (uint32_t)(0x487000u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0048725fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487261u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00487261u, 0)) cpu_run_trampoline(cpu, 0x00487261u); }
L_00487261: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487263: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487265u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048726au;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048726au, 0)) cpu_run_trampoline(cpu, 0x0048726au);
L_0048726a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xc8u));
          cpu->last_call_va = 0x0048726fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487275u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00487275u, 0)) cpu_run_trampoline(cpu, 0x00487275u); }
L_00487275: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488fc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488fc0u: goto L_00488fc0;
        case 0x00488fdeu: goto L_00488fde;
        case 0x00488fe6u: goto L_00488fe6;
        case 0x00488ff7u: goto L_00488ff7;
        case 0x00489007u: goto L_00489007;
        case 0x00489020u: goto L_00489020;
        default: cpu->eip = entry_eip; return;
    }
L_00488fc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00488fe6;
        }
L_00488fde: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        goto L_00488ff7;
L_00488fe6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488ff2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488ff7u;
        fn_0047c6a0(cpu, 0x0047c6a0u);
        if (__builtin_expect(cpu->eip != 0x00488ff7u, 0)) cpu_run_trampoline(cpu, 0x00488ff7u);
L_00488ff7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2au))));
        cpu->last_call_va = 0x00489002u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489007u;
        fn_0047c800(cpu, 0x0047c800u);
        if (__builtin_expect(cpu->eip != 0x00489007u, 0)) cpu_run_trampoline(cpu, 0x00489007u);
L_00489007: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2au))));
        cpu->last_call_va = 0x0048901bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489020u;
        fn_0047c880(cpu, 0x0047c880u);
        if (__builtin_expect(cpu->eip != 0x00489020u, 0)) cpu_run_trampoline(cpu, 0x00489020u);
L_00489020: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x1182u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x489050u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a9f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a9f0u: goto L_0048a9f0;
        case 0x0048aa08u: goto L_0048aa08;
        case 0x0048aa0du: goto L_0048aa0d;
        case 0x0048aa19u: goto L_0048aa19;
        case 0x0048aa1eu: goto L_0048aa1e;
        case 0x0048aa24u: goto L_0048aa24;
        case 0x0048aa2eu: goto L_0048aa2e;
        case 0x0048aa33u: goto L_0048aa33;
        case 0x0048aa39u: goto L_0048aa39;
        case 0x0048aa40u: goto L_0048aa40;
        case 0x0048aa4au: goto L_0048aa4a;
        case 0x0048aa4fu: goto L_0048aa4f;
        case 0x0048aa55u: goto L_0048aa55;
        case 0x0048aa63u: goto L_0048aa63;
        case 0x0048aa6au: goto L_0048aa6a;
        default: cpu->eip = entry_eip; return;
    }
L_0048a9f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(0x10u);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048aa0d;
        }
L_0048aa08: ;
        cpu->last_call_va = 0x0048aa08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048aa0du;
        fn_00472810(cpu, 0x00472810u);
        if (__builtin_expect(cpu->eip != 0x0048aa0du, 0)) cpu_run_trampoline(cpu, 0x0048aa0du);
L_0048aa0d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048aa24;
        }
L_0048aa19: ;
        cpu->last_call_va = 0x0048aa19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048aa1eu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048aa1eu, 0)) cpu_run_trampoline(cpu, 0x0048aa1eu);
L_0048aa1e: ;
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(cpu->edi);
L_0048aa24: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048aa39;
        }
L_0048aa2e: ;
        cpu->last_call_va = 0x0048aa2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048aa33u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048aa33u, 0)) cpu_run_trampoline(cpu, 0x0048aa33u);
L_0048aa33: ;
        MEM32(cpu, (cpu->esi + 0xc8u)) = (uint32_t)(cpu->edi);
L_0048aa39: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048aa3bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048aa40u;
        fn_0046aa30(cpu, 0x0046aa30u);
        if (__builtin_expect(cpu->eip != 0x0048aa40u, 0)) cpu_run_trampoline(cpu, 0x0048aa40u);
L_0048aa40: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048aa55;
        }
L_0048aa4a: ;
        cpu->last_call_va = 0x0048aa4au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048aa4fu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048aa4fu, 0)) cpu_run_trampoline(cpu, 0x0048aa4fu);
L_0048aa4f: ;
        MEM32(cpu, (cpu->esi + 0xc4u)) = (uint32_t)(cpu->edi);
L_0048aa55: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x0048aa5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048aa63u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048aa63u, 0)) cpu_run_trampoline(cpu, 0x0048aa63u);
L_0048aa63: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048aa65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048aa6au;
        fn_0047ce90(cpu, 0x0047ce90u);
        if (__builtin_expect(cpu->eip != 0x0048aa6au, 0)) cpu_run_trampoline(cpu, 0x0048aa6au);
L_0048aa6a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048d240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048d240u: goto L_0048d240;
        case 0x0048d24au: goto L_0048d24a;
        case 0x0048d24eu: goto L_0048d24e;
        case 0x0048d267u: goto L_0048d267;
        default: cpu->eip = entry_eip; return;
    }
L_0048d240: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d267;
        }
L_0048d24a: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0048d267;
        }
L_0048d24e: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->ecx + 0x1c0u)) = (uint32_t)(0x1a89u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x004859c0u; fn_004859c0(cpu, 0x004859c0u); return;
L_0048d267: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e810u: goto L_0048e810;
        case 0x0048e81au: goto L_0048e81a;
        case 0x0048e833u: goto L_0048e833;
        case 0x0048e84du: goto L_0048e84d;
        case 0x0048e856u: goto L_0048e856;
        case 0x0048e85fu: goto L_0048e85f;
        case 0x0048e86eu: goto L_0048e86e;
        case 0x0048e887u: goto L_0048e887;
        case 0x0048e893u: goto L_0048e893;
        case 0x0048e898u: goto L_0048e898;
        default: cpu->eip = entry_eip; return;
    }
L_0048e810: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x1au)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048e893;
        }
L_0048e81a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e82eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e833u;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x0048e833u, 0)) cpu_run_trampoline(cpu, 0x0048e833u);
L_0048e833: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e848u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e84du;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048e84du, 0)) cpu_run_trampoline(cpu, 0x0048e84du);
L_0048e84d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048e86e;
        }
L_0048e856: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048e85au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e85fu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048e85fu, 0)) cpu_run_trampoline(cpu, 0x0048e85fu);
L_0048e85f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        cpu->last_call_va = 0x0048e869u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e86eu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048e86eu, 0)) cpu_run_trampoline(cpu, 0x0048e86eu);
L_0048e86e: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xfeu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(DL(cpu));
        cpu->last_call_va = 0x0048e882u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e887u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048e887u, 0)) cpu_run_trampoline(cpu, 0x0048e887u);
L_0048e887: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48e8a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048e893: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x3cu));
          cpu->last_call_va = 0x0048e895u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e898u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048e898u, 0)) cpu_run_trampoline(cpu, 0x0048e898u); }
L_0048e898: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048ffb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ffb0u: goto L_0048ffb0;
        case 0x0048ffc2u: goto L_0048ffc2;
        case 0x0048ffcau: goto L_0048ffca;
        case 0x0048ffd1u: goto L_0048ffd1;
        default: cpu->eip = entry_eip; return;
    }
L_0048ffb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x65u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048ffbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ffc2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048ffc2u, 0)) cpu_run_trampoline(cpu, 0x0048ffc2u);
L_0048ffc2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x0048ffc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ffcau;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048ffcau, 0)) cpu_run_trampoline(cpu, 0x0048ffcau);
L_0048ffca: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048ffccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ffd1u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0048ffd1u, 0)) cpu_run_trampoline(cpu, 0x0048ffd1u);
L_0048ffd1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004907d0(CPU* cpu, uint32_t entry_eip) {
L_004907d0: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->eip = 0x004902b0u; fn_004907c0(cpu, 0x004902b0u); return;
}

void fn_00491630(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491630u: goto L_00491630;
        case 0x00491639u: goto L_00491639;
        case 0x00491645u: goto L_00491645;
        case 0x00491649u: goto L_00491649;
        default: cpu->eip = entry_eip; return;
    }
L_00491630: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00491649;
        }
L_00491639: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00491640u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491645u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00491645u, 0)) cpu_run_trampoline(cpu, 0x00491645u);
L_00491645: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491649: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004926e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004926e0u: goto L_004926e0;
        case 0x004926f8u: goto L_004926f8;
        case 0x00492713u: goto L_00492713;
        default: cpu->eip = entry_eip; return;
    }
L_004926e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->ecx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004926f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004926f8u;
        fn_00497680(cpu, 0x00497680u);
        if (__builtin_expect(cpu->eip != 0x004926f8u, 0)) cpu_run_trampoline(cpu, 0x004926f8u);
L_004926f8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)((cpu->esp + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab0d4u));
          cpu->last_call_va = 0x0049270du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492713u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00492713u, 0)) cpu_run_trampoline(cpu, 0x00492713u); }
L_00492713: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004931dd(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004931ddu: goto L_004931dd;
        case 0x004931eeu: goto L_004931ee;
        default: cpu->eip = entry_eip; return;
    }
L_004931dd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004931e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004931eeu;
        fn_00499030(cpu, 0x00499030u);
        if (__builtin_expect(cpu->eip != 0x004931eeu, 0)) cpu_run_trampoline(cpu, 0x004931eeu);
L_004931ee: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494f90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494f90u: goto L_00494f90;
        case 0x00494fa0u: goto L_00494fa0;
        case 0x00494fb5u: goto L_00494fb5;
        case 0x00494fcfu: goto L_00494fcf;
        case 0x00494fe3u: goto L_00494fe3;
        case 0x00494ff1u: goto L_00494ff1;
        case 0x00495009u: goto L_00495009;
        case 0x00495010u: goto L_00495010;
        case 0x00495013u: goto L_00495013;
        default: cpu->eip = entry_eip; return;
    }
L_00494f90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        if (CC_A(cpu)) {
            goto L_00494fb5;
        }
L_00494fa0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00494fb5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + (cpu->edx * 2u) + 0x1u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00494fe3;
        }
L_00494fcf: ;
        MEM8(cpu, (cpu->esp + 0xcu)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0xdu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->esp + 0xeu)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(0x2u);
        goto L_00494ff1;
L_00494fe3: ;
        MEM8(cpu, (cpu->esp + 0xcu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->esp + 0xdu)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(0x1u);
L_00494ff1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->esp + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00495004u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495009u;
        fn_0049aad0(cpu, 0x0049aad0u);
        if (__builtin_expect(cpu->eip != 0x00495009u, 0)) cpu_run_trampoline(cpu, 0x00495009u);
L_00495009: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00495013;
        }
L_00495010: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00495013: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004970f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004970a0u: goto L_004970a0;
        case 0x004970e1u: goto L_004970e1;
        case 0x004970eau: goto L_004970ea;
        case 0x004970f0u: goto L_004970f0;
        case 0x004970fbu: goto L_004970fb;
        case 0x004970ffu: goto L_004970ff;
        case 0x0049710bu: goto L_0049710b;
        case 0x0049710fu: goto L_0049710f;
        case 0x00497113u: goto L_00497113;
        case 0x00497114u: goto L_00497114;
        default: cpu->eip = entry_eip; return;
    }
L_004970a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x80000000u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4147ffffu);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0xc0000000u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x4150017eu);
        fpu_push(cpu, MEMF64(cpu, (cpu->ebp + 0xfffffff0u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) / (MEMF64(cpu, (cpu->ebp + 0xfffffff8u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (cpu->ebp + 0xfffffff8u)));
        FPU_ST(cpu, 0) = (MEMF64(cpu, (cpu->ebp + 0xfffffff0u))) - FPU_ST(cpu, 0);
        MEMF64(cpu, (cpu->ebp + 0xffffffe8u)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        fpu_push(cpu, MEMF64(cpu, (cpu->ebp + 0xffffffe8u)));
        fpu_compare(cpu, FPU_ST(cpu, 0), MEMF64(cpu, (0x4ab730u)));
        fpu_pop(cpu);
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x41u));
        if (CC_NE(cpu)) {
            goto L_004970ea;
        }
L_004970e1: ;
        cpu->eax = (uint32_t)(0x1u);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004970ea: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004970f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b66f0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1b8u));
          cpu->last_call_va = 0x004970f5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004970fbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004970fbu, 0)) cpu_run_trampoline(cpu, 0x004970fbu); }
L_004970fb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497114;
        }
L_004970ff: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab738u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab074u));
          cpu->last_call_va = 0x00497105u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049710bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049710bu, 0)) cpu_run_trampoline(cpu, 0x0049710bu); }
L_0049710b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497114;
        }
L_0049710f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00497111u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497113u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497113u, 0)) cpu_run_trampoline(cpu, 0x00497113u); }
L_00497113: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497114: ;
        goto L_004970a0;
}

void fn_004988c6(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004988c6u: goto L_004988c6;
        case 0x004988cfu: goto L_004988cf;
        default: cpu->eip = entry_eip; return;
    }
L_004988c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004988cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004988cfu;
        fn_00498910(cpu, 0x00498910u);
        if (__builtin_expect(cpu->eip != 0x004988cfu, 0)) cpu_run_trampoline(cpu, 0x004988cfu);
L_004988cf: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499460(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499460u: goto L_00499460;
        case 0x00499471u: goto L_00499471;
        case 0x0049947cu: goto L_0049947c;
        case 0x00499483u: goto L_00499483;
        case 0x00499486u: goto L_00499486;
        case 0x004994a2u: goto L_004994a2;
        case 0x004994c5u: goto L_004994c5;
        case 0x004994d0u: goto L_004994d0;
        case 0x004994dbu: goto L_004994db;
        case 0x004994e7u: goto L_004994e7;
        case 0x004994fbu: goto L_004994fb;
        case 0x00499503u: goto L_00499503;
        case 0x00499511u: goto L_00499511;
        case 0x00499516u: goto L_00499516;
        case 0x00499520u: goto L_00499520;
        case 0x00499529u: goto L_00499529;
        case 0x00499544u: goto L_00499544;
        case 0x00499563u: goto L_00499563;
        case 0x00499573u: goto L_00499573;
        case 0x00499575u: goto L_00499575;
        case 0x00499581u: goto L_00499581;
        case 0x00499583u: goto L_00499583;
        case 0x0049958du: goto L_0049958d;
        case 0x00499595u: goto L_00499595;
        case 0x0049959bu: goto L_0049959b;
        case 0x0049959fu: goto L_0049959f;
        case 0x004995a6u: goto L_004995a6;
        case 0x004995aau: goto L_004995aa;
        case 0x004995cbu: goto L_004995cb;
        case 0x004995d8u: goto L_004995d8;
        case 0x004995e0u: goto L_004995e0;
        case 0x004995f5u: goto L_004995f5;
        case 0x004995fdu: goto L_004995fd;
        case 0x00499604u: goto L_00499604;
        case 0x0049960eu: goto L_0049960e;
        case 0x00499611u: goto L_00499611;
        case 0x00499618u: goto L_00499618;
        case 0x0049961fu: goto L_0049961f;
        case 0x00499623u: goto L_00499623;
        case 0x0049962fu: goto L_0049962f;
        case 0x00499636u: goto L_00499636;
        case 0x0049963bu: goto L_0049963b;
        case 0x00499642u: goto L_00499642;
        case 0x00499649u: goto L_00499649;
        case 0x0049964eu: goto L_0049964e;
        case 0x00499651u: goto L_00499651;
        case 0x00499657u: goto L_00499657;
        case 0x00499664u: goto L_00499664;
        default: cpu->eip = entry_eip; return;
    }
L_00499460: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x480u);
        cpu->last_call_va = 0x0049946cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499471u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00499471u, 0)) cpu_run_trampoline(cpu, 0x00499471u);
L_00499471: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00499486;
        }
L_0049947c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1bu);
        cpu->last_call_va = 0x0049947eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499483u;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x00499483u, 0)) cpu_run_trampoline(cpu, 0x00499483u);
L_00499483: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00499486: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x480u));
        MEM32(cpu, (0x556a60u)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x556b60u)) = (uint32_t)(0x20u);
        SET_BL(cpu, (uint8_t)(0xau));
        if (CC_AE(cpu)) {
            goto L_004994c5;
        }
L_004994a2: ;
        MEM8(cpu, (cpu->esi + 0x4u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0xffffffffu);
        MEM8(cpu, (cpu->esi + 0x5u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556a60u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x24u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x480u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_B(cpu)) {
            goto L_004994a2;
        }
L_004994c5: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab0f8u));
          cpu->last_call_va = 0x004994cau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004994d0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004994d0u, 0)) cpu_run_trampoline(cpu, 0x004994d0u); }
L_004994d0: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esp + 0x46u)), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_004995d8;
        }
L_004994db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004995d8;
        }
L_004994e7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)((cpu->eax + 0x4u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x800u));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->ebp = (uint32_t)((cpu->edi + cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00499503;
        }
L_004994fb: ;
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(0x800u);
L_00499503: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556b60u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00499581;
        }
L_00499511: ;
        cpu->esi = (uint32_t)(0x556a64u);
L_00499516: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x480u);
        cpu->last_call_va = 0x0049951bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499520u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00499520u, 0)) cpu_run_trampoline(cpu, 0x00499520u);
L_00499520: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00499575;
        }
L_00499529: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b60u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x20u)));
        MEM32(cpu, (0x556b60u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0x480u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_AE(cpu)) {
            goto L_00499563;
        }
L_00499544: ;
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0xffffffffu);
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x24u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x480u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_B(cpu)) {
            goto L_00499544;
        }
L_00499563: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00499516;
        }
L_00499573: ;
        goto L_00499583;
L_00499575: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b60u)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        goto L_00499583;
L_00499581: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00499583: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004995d8;
        }
L_0049958d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004995cb;
        }
L_00499595: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004995cb;
        }
L_0049959b: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_004995aa;
        }
L_0049959f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab14cu));
          cpu->last_call_va = 0x004995a0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004995a6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004995a6u, 0)) cpu_run_trampoline(cpu, 0x004995a6u); }
L_004995a6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004995cb;
        }
L_004995aa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(DL(cpu));
L_004995cb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0049958d;
        }
L_004995d8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4ab148u)));
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
L_004995e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556a60u)));
        cpu->eax = (uint32_t)((cpu->ebp + (cpu->ebp * 8u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00499649;
        }
L_004995f5: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        MEM8(cpu, (cpu->esi + 0x4u)) = (uint8_t)(0x81u);
        if (CC_NE(cpu)) {
            goto L_00499604;
        }
L_004995fd: ;
        cpu->eax = (uint32_t)(0xfffffff6u);
        goto L_0049960e;
L_00499604: ;
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff5u)));
L_0049960e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0049960fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499611u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499611u, 0)) cpu_run_trampoline(cpu, 0x00499611u); }
L_00499611: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00499642;
        }
L_00499618: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab14cu));
          cpu->last_call_va = 0x00499619u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049961fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049961fu, 0)) cpu_run_trampoline(cpu, 0x0049961fu); }
L_0049961f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00499642;
        }
L_00499623: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00499636;
        }
L_0049962f: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        goto L_0049964e;
L_00499636: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00499651;
        }
L_0049963b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
        goto L_0049964e;
L_00499642: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        goto L_0049964e;
L_00499649: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
L_0049964e: ;
        MEM8(cpu, (cpu->esi + 0x4u)) = (uint8_t)(AL(cpu));
L_00499651: ;
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x3u));
        if (CC_L(cpu)) {
            goto L_004995e0;
        }
L_00499657: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab144u));
          cpu->last_call_va = 0x0049965eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499664u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499664u, 0)) cpu_run_trampoline(cpu, 0x00499664u); }
L_00499664: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x48u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049af20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049af20u: goto L_0049af20;
        case 0x0049af4cu: goto L_0049af4c;
        case 0x0049af53u: goto L_0049af53;
        case 0x0049af5du: goto L_0049af5d;
        case 0x0049af67u: goto L_0049af67;
        case 0x0049af6au: goto L_0049af6a;
        case 0x0049af71u: goto L_0049af71;
        case 0x0049af74u: goto L_0049af74;
        case 0x0049af81u: goto L_0049af81;
        default: cpu->eip = entry_eip; return;
    }
L_0049af20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        cpu->ebx = (uint32_t)(((cpu->ecx * 4u) + 0x556a60u));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049af74;
        }
L_0049af4c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x11u);
        cpu->last_call_va = 0x0049af4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049af53u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049af53u, 0)) cpu_run_trampoline(cpu, 0x0049af53u);
L_0049af53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049af6a;
        }
L_0049af5d: ;
        cpu->edx = (uint32_t)((cpu->esi + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab104u));
          cpu->last_call_va = 0x0049af61u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049af67u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049af67u, 0)) cpu_run_trampoline(cpu, 0x0049af67u); }
L_0049af67: ;
        { uint32_t _a = (cpu->esi + 0x8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0049af6a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x11u);
        cpu->last_call_va = 0x0049af6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049af71u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049af71u, 0)) cpu_run_trampoline(cpu, 0x0049af71u);
L_0049af71: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049af74: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->edi + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1c8u));
          cpu->last_call_va = 0x0049af7bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049af81u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049af81u, 0)) cpu_run_trampoline(cpu, 0x0049af81u); }
L_0049af81: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c760(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c760u: goto L_0049c760;
        case 0x0049c77fu: goto L_0049c77f;
        case 0x0049c791u: goto L_0049c791;
        default: cpu->eip = entry_eip; return;
    }
L_0049c760: ;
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
        cpu->last_call_va = 0x0049c77au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c77fu;
        fn_0049e5c0(cpu, 0x0049e5c0u);
        if (__builtin_expect(cpu->eip != 0x0049c77fu, 0)) cpu_run_trampoline(cpu, 0x0049c77fu);
L_0049c77f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->ecx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c78cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c791u;
        fn_0049c700(cpu, 0x0049c700u);
        if (__builtin_expect(cpu->eip != 0x0049c791u, 0)) cpu_run_trampoline(cpu, 0x0049c791u);
L_0049c791: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049e3c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049e3c0u: goto L_0049e3c0;
        case 0x0049e3d2u: goto L_0049e3d2;
        case 0x0049e3d6u: goto L_0049e3d6;
        case 0x0049e3dbu: goto L_0049e3db;
        default: cpu->eip = entry_eip; return;
    }
L_0049e3c0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->esi + cpu->edx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_B(cpu)) {
            goto L_0049e3d6;
        }
L_0049e3d2: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_0049e3db;
        }
L_0049e3d6: ;
        cpu->eax = (uint32_t)(0x1u);
L_0049e3db: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0720(CPU* cpu, uint32_t entry_eip) {
L_004a0720: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM8(cpu, (cpu->ecx + cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a1188(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a1188u: goto L_004a1188;
        case 0x004a118fu: goto L_004a118f;
        case 0x004a11f1u: goto L_004a11f1;
        case 0x004a11f7u: goto L_004a11f7;
        case 0x004a123du: goto L_004a123d;
        default: cpu->eip = entry_eip; return;
    }
L_004a1188: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004a11f1;
        }
L_004a118f: ;
        cpu->eip = 0x004a1132u; fn_004a112b(cpu, 0x004a1132u); return;
L_004a11f1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(0x4u);
L_004a11f7: ;
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4db180u))));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx + 0x1u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4db180u))));
        MEM16(cpu, (cpu->esi + 0x2u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx + 0x2u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4db180u))));
        MEM16(cpu, (cpu->esi + 0x4u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx + 0x3u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4db180u))));
        MEM16(cpu, (cpu->esi + 0x6u)) = (uint16_t)(AX(cpu));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a11f7;
        }
L_004a123d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1c6a(CPU* cpu, uint32_t entry_eip) {
L_004a1c6a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a26f8(CPU* cpu, uint32_t entry_eip) {
L_004a26f8: ;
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

void fn_004a3183(CPU* cpu, uint32_t entry_eip) {
L_004a3183: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4u))));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x4u))));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u))));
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3c6e(CPU* cpu, uint32_t entry_eip) {
L_004a3c6e: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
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

void fn_004a469a(CPU* cpu, uint32_t entry_eip) {
L_004a469a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a503b(CPU* cpu, uint32_t entry_eip) {
L_004a503b: ;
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
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5fdc(CPU* cpu, uint32_t entry_eip) {
L_004a5fdc: ;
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

void fn_004a679c(CPU* cpu, uint32_t entry_eip) {
L_004a679c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6f38(CPU* cpu, uint32_t entry_eip) {
L_004a6f38: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a76ff(CPU* cpu, uint32_t entry_eip) {
L_004a76ff: ;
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7e78(CPU* cpu, uint32_t entry_eip) {
L_004a7e78: ;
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

void fn_004a84ac(CPU* cpu, uint32_t entry_eip) {
L_004a84ac: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8b80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a8b80u: goto L_004a8b80;
        case 0x004a8b98u: goto L_004a8b98;
        case 0x004a8ba0u: goto L_004a8ba0;
        case 0x004a8ba8u: goto L_004a8ba8;
        case 0x004a8bb3u: goto L_004a8bb3;
        case 0x004a8bbcu: goto L_004a8bbc;
        case 0x004a8bc8u: goto L_004a8bc8;
        case 0x004a8bd4u: goto L_004a8bd4;
        case 0x004a8bdcu: goto L_004a8bdc;
        case 0x004a8bf0u: goto L_004a8bf0;
        case 0x004a8c10u: goto L_004a8c10;
        case 0x004a8c1cu: goto L_004a8c1c;
        case 0x004a8c36u: goto L_004a8c36;
        case 0x004a8c40u: goto L_004a8c40;
        case 0x004a8c50u: goto L_004a8c50;
        case 0x004a8c7cu: goto L_004a8c7c;
        case 0x004a8c84u: goto L_004a8c84;
        case 0x004a8c8cu: goto L_004a8c8c;
        case 0x004a8c94u: goto L_004a8c94;
        case 0x004a8c9cu: goto L_004a8c9c;
        case 0x004a8ca4u: goto L_004a8ca4;
        case 0x004a8cacu: goto L_004a8cac;
        case 0x004a8cbfu: goto L_004a8cbf;
        case 0x004a8cd8u: goto L_004a8cd8;
        case 0x004a8ce0u: goto L_004a8ce0;
        case 0x004a8cecu: goto L_004a8cec;
        case 0x004a8d00u: goto L_004a8d00;
        case 0x004a8d18u: goto L_004a8d18;
        case 0x004a8d28u: goto L_004a8d28;
        case 0x004a8d33u: goto L_004a8d33;
        case 0x004a8d40u: goto L_004a8d40;
        case 0x004a8d4cu: goto L_004a8d4c;
        case 0x004a8d58u: goto L_004a8d58;
        case 0x004a8d64u: goto L_004a8d64;
        case 0x004a8d78u: goto L_004a8d78;
        case 0x004a8d8au: goto L_004a8d8a;
        case 0x004a8d98u: goto L_004a8d98;
        case 0x004a8db4u: goto L_004a8db4;
        case 0x004a8dc0u: goto L_004a8dc0;
        case 0x004a8de6u: goto L_004a8de6;
        case 0x004a8e14u: goto L_004a8e14;
        case 0x004a8e1cu: goto L_004a8e1c;
        case 0x004a8e24u: goto L_004a8e24;
        case 0x004a8e2cu: goto L_004a8e2c;
        case 0x004a8e34u: goto L_004a8e34;
        case 0x004a8e3cu: goto L_004a8e3c;
        case 0x004a8e44u: goto L_004a8e44;
        case 0x004a8e57u: goto L_004a8e57;
        case 0x004a8e70u: goto L_004a8e70;
        case 0x004a8e78u: goto L_004a8e78;
        case 0x004a8e88u: goto L_004a8e88;
        case 0x004a8e9cu: goto L_004a8e9c;
        default: cpu->eip = entry_eip; return;
    }
L_004a8b80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_BE(cpu)) {
            goto L_004a8ba0;
        }
L_004a8b98: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_004a8d18;
        }
L_004a8ba0: ;
        op_test32(cpu, cpu->edi, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004a8bbc;
        }
L_004a8ba8: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_004a8bdc;
        }
L_004a8bb3: ;
        op_rep_movsd(cpu);
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4a8cc8u))) {
            case 0x004a8cd8u: goto L_004a8cd8;
            case 0x004a8ce0u: goto L_004a8ce0;
            case 0x004a8cecu: goto L_004a8cec;
            case 0x004a8d00u: goto L_004a8d00;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4a8cc8u))); return;
        }
L_004a8bbc: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        if (CC_B(cpu)) {
            goto L_004a8bd4;
        }
L_004a8bc8: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4a8be0u))) {
            case 0x004a8bf0u: goto L_004a8bf0;
            case 0x004a8c1cu: goto L_004a8c1c;
            case 0x004a8c40u: goto L_004a8c40;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4a8be0u))); return;
        }
L_004a8bd4: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4a8cd8u))) {
            case 0x004a8cd8u: goto L_004a8cd8;
            case 0x004a8ce0u: goto L_004a8ce0;
            case 0x004a8cecu: goto L_004a8cec;
            case 0x004a8d00u: goto L_004a8d00;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4a8cd8u))); return;
        }
L_004a8bdc: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4a8c5cu))) {
            case 0x004a8c7cu: goto L_004a8c7c;
            case 0x004a8c84u: goto L_004a8c84;
            case 0x004a8c8cu: goto L_004a8c8c;
            case 0x004a8c94u: goto L_004a8c94;
            case 0x004a8c9cu: goto L_004a8c9c;
            case 0x004a8ca4u: goto L_004a8ca4;
            case 0x004a8cacu: goto L_004a8cac;
            case 0x004a8cbfu: goto L_004a8cbf;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4a8c5cu))); return;
        }
L_004a8bf0: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        MEM8(cpu, (cpu->edi + 0x1u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x3u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x3u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_004a8bdc;
        }
L_004a8c10: ;
        op_rep_movsd(cpu);
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4a8cc8u))) {
            case 0x004a8cd8u: goto L_004a8cd8;
            case 0x004a8ce0u: goto L_004a8ce0;
            case 0x004a8cecu: goto L_004a8cec;
            case 0x004a8d00u: goto L_004a8d00;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4a8cc8u))); return;
        }
L_004a8c1c: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM8(cpu, (cpu->edi + 0x1u)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_004a8bdc;
        }
L_004a8c36: ;
        op_rep_movsd(cpu);
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4a8cc8u))) {
            case 0x004a8cd8u: goto L_004a8cd8;
            case 0x004a8ce0u: goto L_004a8ce0;
            case 0x004a8cecu: goto L_004a8cec;
            case 0x004a8d00u: goto L_004a8d00;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4a8cc8u))); return;
        }
L_004a8c40: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_004a8bdc;
        }
L_004a8c50: ;
        op_rep_movsd(cpu);
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4a8cc8u))) {
            case 0x004a8cd8u: goto L_004a8cd8;
            case 0x004a8ce0u: goto L_004a8ce0;
            case 0x004a8cecu: goto L_004a8cec;
            case 0x004a8d00u: goto L_004a8d00;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4a8cc8u))); return;
        }
L_004a8c7c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xffffffe4u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xffffffe4u)) = (uint32_t)(cpu->eax);
L_004a8c84: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xffffffe8u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_004a8c8c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xffffffecu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_004a8c94: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xfffffff0u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_004a8c9c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xfffffff4u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_004a8ca4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xfffffff8u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_004a8cac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(((cpu->ecx * 4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_004a8cbf: ;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4a8cc8u))) {
            case 0x004a8cd8u: goto L_004a8cd8;
            case 0x004a8ce0u: goto L_004a8ce0;
            case 0x004a8cecu: goto L_004a8cec;
            case 0x004a8d00u: goto L_004a8d00;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4a8cc8u))); return;
        }
L_004a8cd8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a8ce0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a8cec: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        MEM8(cpu, (cpu->edi + 0x1u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a8d00: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        MEM8(cpu, (cpu->edi + 0x1u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a8d18: ;
        cpu->esi = (uint32_t)((cpu->ecx + cpu->esi + 0xfffffffcu));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->edi + 0xfffffffcu));
        op_test32(cpu, cpu->edi, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004a8d4c;
        }
L_004a8d28: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_004a8d40;
        }
L_004a8d33: ;
        cpu->df = 1;
        op_rep_movsd(cpu);
        cpu->df = 0;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4a8e60u))) {
            case 0x004a8e70u: goto L_004a8e70;
            case 0x004a8e78u: goto L_004a8e78;
            case 0x004a8e88u: goto L_004a8e88;
            case 0x004a8e9cu: goto L_004a8e9c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4a8e60u))); return;
        }
L_004a8d40: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4a8e10u))) {
            case 0x004a8e14u: goto L_004a8e14;
            case 0x004a8e1cu: goto L_004a8e1c;
            case 0x004a8e24u: goto L_004a8e24;
            case 0x004a8e2cu: goto L_004a8e2c;
            case 0x004a8e34u: goto L_004a8e34;
            case 0x004a8e3cu: goto L_004a8e3c;
            case 0x004a8e44u: goto L_004a8e44;
            case 0x004a8e57u: goto L_004a8e57;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4a8e10u))); return;
        }
L_004a8d4c: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x3u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4u));
        if (CC_B(cpu)) {
            goto L_004a8d64;
        }
L_004a8d58: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4a8d68u))) {
            case 0x004a8d78u: goto L_004a8d78;
            case 0x004a8d98u: goto L_004a8d98;
            case 0x004a8dc0u: goto L_004a8dc0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4a8d68u))); return;
        }
L_004a8d64: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4a8e60u))) {
            case 0x004a8e70u: goto L_004a8e70;
            case 0x004a8e78u: goto L_004a8e78;
            case 0x004a8e88u: goto L_004a8e88;
            case 0x004a8e9cu: goto L_004a8e9c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4a8e60u))); return;
        }
L_004a8d78: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_004a8d40;
        }
L_004a8d8a: ;
        cpu->df = 1;
        op_rep_movsd(cpu);
        cpu->df = 0;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4a8e60u))) {
            case 0x004a8e70u: goto L_004a8e70;
            case 0x004a8e78u: goto L_004a8e78;
            case 0x004a8e88u: goto L_004a8e88;
            case 0x004a8e9cu: goto L_004a8e9c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4a8e60u))); return;
        }
L_004a8d98: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_004a8d40;
        }
L_004a8db4: ;
        cpu->df = 1;
        op_rep_movsd(cpu);
        cpu->df = 0;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4a8e60u))) {
            case 0x004a8e70u: goto L_004a8e70;
            case 0x004a8e78u: goto L_004a8e78;
            case 0x004a8e88u: goto L_004a8e88;
            case 0x004a8e9cu: goto L_004a8e9c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4a8e60u))); return;
        }
L_004a8dc0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM8(cpu, (cpu->edi + 0x1u)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x3u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x3u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_004a8d40;
        }
L_004a8de6: ;
        cpu->df = 1;
        op_rep_movsd(cpu);
        cpu->df = 0;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4a8e60u))) {
            case 0x004a8e70u: goto L_004a8e70;
            case 0x004a8e78u: goto L_004a8e78;
            case 0x004a8e88u: goto L_004a8e88;
            case 0x004a8e9cu: goto L_004a8e9c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4a8e60u))); return;
        }
L_004a8e14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x1cu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x1cu)) = (uint32_t)(cpu->eax);
L_004a8e1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x18u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x18u)) = (uint32_t)(cpu->eax);
L_004a8e24: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x14u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x14u)) = (uint32_t)(cpu->eax);
L_004a8e2c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x10u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x10u)) = (uint32_t)(cpu->eax);
L_004a8e34: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xcu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xcu)) = (uint32_t)(cpu->eax);
L_004a8e3c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
L_004a8e44: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x4u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(((cpu->ecx * 4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_004a8e57: ;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4a8e60u))) {
            case 0x004a8e70u: goto L_004a8e70;
            case 0x004a8e78u: goto L_004a8e78;
            case 0x004a8e88u: goto L_004a8e88;
            case 0x004a8e9cu: goto L_004a8e9c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4a8e60u))); return;
        }
L_004a8e70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a8e78: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a8e88: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a8e9c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        MEM8(cpu, (cpu->edi + 0x1u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9c2e(CPU* cpu, uint32_t entry_eip) {
L_004a9c2e: ;
        cpu->eax = (uint32_t)(0x4ac868u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9e20(CPU* cpu, uint32_t entry_eip) {
L_004a9e20: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9fe8(CPU* cpu, uint32_t entry_eip) {
L_004a9fe8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x94u)));
        cpu->eip = 0x0044afe0u; fn_0044afe0(cpu, 0x0044afe0u); return;
}

void fn_004aa180(CPU* cpu, uint32_t entry_eip) {
L_004aa180: ;
        cpu->eax = (uint32_t)(0x4aceb0u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

