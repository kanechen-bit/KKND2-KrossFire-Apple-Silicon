#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_004015f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004015f0u: goto L_004015f0;
        case 0x0040160fu: goto L_0040160f;
        case 0x00401613u: goto L_00401613;
        case 0x0040161bu: goto L_0040161b;
        case 0x00401620u: goto L_00401620;
        case 0x0040162au: goto L_0040162a;
        case 0x00401632u: goto L_00401632;
        case 0x00401637u: goto L_00401637;
        default: cpu->eip = entry_eip; return;
    }
L_004015f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        MEM16(cpu, ((cpu->eax * 2u) + 0x4dbc28u)) = (uint16_t)(0x0u);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0040160au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040160fu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0040160fu, 0)) cpu_run_trampoline(cpu, 0x0040160fu);
L_0040160f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00401637;
        }
L_00401613: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->last_call_va = 0x00401616u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040161bu;
        fn_00405210(cpu, 0x00405210u);
        if (__builtin_expect(cpu->eip != 0x0040161bu, 0)) cpu_run_trampoline(cpu, 0x0040161bu);
L_0040161b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_G(cpu)) {
            goto L_00401632;
        }
L_00401620: ;
        cpu->ecx = (uint32_t)(0x5u);
        cpu->last_call_va = 0x00401625u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040162au;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0040162au, 0)) cpu_run_trampoline(cpu, 0x0040162au);
L_0040162a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->last_call_va = 0x0040162du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401632u;
        fn_0043c090(cpu, 0x0043c090u);
        if (__builtin_expect(cpu->eip != 0x00401632u, 0)) cpu_run_trampoline(cpu, 0x00401632u);
L_00401632: ;
        cpu->last_call_va = 0x00401632u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401637u;
        fn_0043c4f0(cpu, 0x0043c4f0u);
        if (__builtin_expect(cpu->eip != 0x00401637u, 0)) cpu_run_trampoline(cpu, 0x00401637u);
L_00401637: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004028b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004028b0u: goto L_004028b0;
        case 0x004028bbu: goto L_004028bb;
        default: cpu->eip = entry_eip; return;
    }
L_004028b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dff54u)));
        cpu->last_call_va = 0x004028b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004028bbu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004028bbu, 0)) cpu_run_trampoline(cpu, 0x004028bbu);
L_004028bb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4dff54u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff50u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00403d60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00403d60u: goto L_00403d60;
        case 0x00403dacu: goto L_00403dac;
        case 0x00403db3u: goto L_00403db3;
        case 0x00403dbdu: goto L_00403dbd;
        case 0x00403dcau: goto L_00403dca;
        case 0x00403dd4u: goto L_00403dd4;
        case 0x00403de6u: goto L_00403de6;
        case 0x00403df4u: goto L_00403df4;
        case 0x00403e0cu: goto L_00403e0c;
        case 0x00403e24u: goto L_00403e24;
        case 0x00403e34u: goto L_00403e34;
        default: cpu->eip = entry_eip; return;
    }
L_00403d60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x200u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00403dbd;
        }
L_00403dac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403dbd;
        }
L_00403db3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00403dbd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00403de6;
        }
L_00403dca: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00403de6;
        }
L_00403dd4: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00403de1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403de6u;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x00403de6u, 0)) cpu_run_trampoline(cpu, 0x00403de6u);
L_00403de6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00403defu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403df4u;
        fn_00402da0(cpu, 0x00402da0u);
        if (__builtin_expect(cpu->eip != 0x00403df4u, 0)) cpu_run_trampoline(cpu, 0x00403df4u);
L_00403df4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00403e07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403e0cu;
        fn_0042c000(cpu, 0x0042c000u);
        if (__builtin_expect(cpu->eip != 0x00403e0cu, 0)) cpu_run_trampoline(cpu, 0x00403e0cu);
L_00403e0c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403e1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403e24u;
        fn_0042bc40(cpu, 0x0042bc40u);
        if (__builtin_expect(cpu->eip != 0x00403e24u, 0)) cpu_run_trampoline(cpu, 0x00403e24u);
L_00403e24: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00403e2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403e34u;
        fn_00402a00(cpu, 0x00402a00u);
        if (__builtin_expect(cpu->eip != 0x00403e34u, 0)) cpu_run_trampoline(cpu, 0x00403e34u);
L_00403e34: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004054e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004054e0u: goto L_004054e0;
        case 0x004054ffu: goto L_004054ff;
        case 0x00405501u: goto L_00405501;
        default: cpu->eip = entry_eip; return;
    }
L_004054e0: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4af8e0u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccb00u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x2cu))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(AX(cpu)));
        if (CC_AE(cpu)) {
            goto L_00405501;
        }
L_004054ff: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_00405501: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405ff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405ff0u: goto L_00405ff0;
        case 0x00406024u: goto L_00406024;
        case 0x0040602fu: goto L_0040602f;
        case 0x00406055u: goto L_00406055;
        case 0x00406061u: goto L_00406061;
        case 0x0040606bu: goto L_0040606b;
        case 0x0040606fu: goto L_0040606f;
        case 0x00406077u: goto L_00406077;
        case 0x0040607cu: goto L_0040607c;
        case 0x00406088u: goto L_00406088;
        case 0x0040608fu: goto L_0040608f;
        case 0x00406096u: goto L_00406096;
        case 0x0040609au: goto L_0040609a;
        case 0x004060a0u: goto L_004060a0;
        case 0x004060a6u: goto L_004060a6;
        case 0x004060b0u: goto L_004060b0;
        case 0x004060beu: goto L_004060be;
        case 0x004060c7u: goto L_004060c7;
        case 0x004060cdu: goto L_004060cd;
        case 0x004060e3u: goto L_004060e3;
        case 0x004060edu: goto L_004060ed;
        case 0x004060f4u: goto L_004060f4;
        case 0x004060f9u: goto L_004060f9;
        case 0x00406103u: goto L_00406103;
        case 0x0040610eu: goto L_0040610e;
        case 0x00406113u: goto L_00406113;
        case 0x0040611bu: goto L_0040611b;
        case 0x0040612cu: goto L_0040612c;
        case 0x00406136u: goto L_00406136;
        case 0x0040613fu: goto L_0040613f;
        case 0x00406149u: goto L_00406149;
        case 0x00406150u: goto L_00406150;
        case 0x00406157u: goto L_00406157;
        default: cpu->eip = entry_eip; return;
    }
L_00405ff0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x240u);
        cpu->edx = (uint32_t)(0x180u);
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffda0u));
        cpu->last_call_va = 0x0040601fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406024u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00406024u, 0)) cpu_run_trampoline(cpu, 0x00406024u);
L_00406024: ;
        MEM32(cpu, (0x4e0e44u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e0e40u)) = (uint32_t)(cpu->ebx);
L_0040602f: ;
        cpu->ecx = (uint32_t)(0x1eu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4e0128u);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_rep_stosd(cpu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405f30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2du);
        cpu->edx = (uint32_t)(0x4e0128u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406050u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406055u;
        fn_004320f0(cpu, 0x004320f0u);
        if (__builtin_expect(cpu->eip != 0x00406055u, 0)) cpu_run_trampoline(cpu, 0x00406055u);
L_00406055: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040605cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406061u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00406061u, 0)) cpu_run_trampoline(cpu, 0x00406061u);
L_00406061: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00406066u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040606bu;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x0040606bu, 0)) cpu_run_trampoline(cpu, 0x0040606bu);
L_0040606b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040609a;
        }
L_0040606f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0040607c;
        }
L_00406077: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00406088;
        }
L_0040607c: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_00406088: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040608au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040608fu;
        fn_0043cdd0(cpu, 0x0043cdd0u);
        if (__builtin_expect(cpu->eip != 0x0040608fu, 0)) cpu_run_trampoline(cpu, 0x0040608fu);
L_0040608f: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00406091u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406096u;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x00406096u, 0)) cpu_run_trampoline(cpu, 0x00406096u);
L_00406096: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040606f;
        }
L_0040609a: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xfffffffcu)), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_00406055;
        }
L_004060a0: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffffcu)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00406113;
        }
L_004060a6: ;
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x004060abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004060b0u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x004060b0u, 0)) cpu_run_trampoline(cpu, 0x004060b0u);
L_004060b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->eax = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00406103;
        }
L_004060be: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(0x405e00u));
        if (CC_NE(cpu)) {
            goto L_004060ed;
        }
L_004060c7: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004060ed;
        }
L_004060cd: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->edi = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x3u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->edi * 4u) + 0x551b20u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004060ed;
        }
L_004060e3: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x4cc756u))));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
L_004060ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004060be;
        }
L_004060f4: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00406103;
        }
L_004060f9: ;
        cpu->edx = (uint32_t)(0x4e0128u);
        cpu->last_call_va = 0x004060feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406103u;
        fn_00405fb0(cpu, 0x00405fb0u);
        if (__builtin_expect(cpu->eip != 0x00406103u, 0)) cpu_run_trampoline(cpu, 0x00406103u);
L_00406103: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e44u)));
        cpu->last_call_va = 0x00406109u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040610eu;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x0040610eu, 0)) cpu_run_trampoline(cpu, 0x0040610eu);
L_0040610e: ;
        goto L_0040602f;
L_00406113: ;
        op_cmp32(cpu, MEM32(cpu, (0x4e0e40u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00406150;
        }
L_0040611b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e44u)));
        MEM32(cpu, (0x4e0e40u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406127u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040612cu;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0040612cu, 0)) cpu_run_trampoline(cpu, 0x0040612cu);
L_0040612c: ;
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00406131u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406136u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00406136u, 0)) cpu_run_trampoline(cpu, 0x00406136u);
L_00406136: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00406150;
        }
L_0040613f: ;
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00406144u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406149u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00406149u, 0)) cpu_run_trampoline(cpu, 0x00406149u);
L_00406149: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040614bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406150u;
        fn_00406620(cpu, 0x00406620u);
        if (__builtin_expect(cpu->eip != 0x00406150u, 0)) cpu_run_trampoline(cpu, 0x00406150u);
L_00406150: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00406152u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406157u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00406157u, 0)) cpu_run_trampoline(cpu, 0x00406157u);
L_00406157: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406d40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406d40u: goto L_00406d40;
        case 0x00406d4eu: goto L_00406d4e;
        case 0x00406d8bu: goto L_00406d8b;
        case 0x00406d90u: goto L_00406d90;
        case 0x00406de3u: goto L_00406de3;
        case 0x00406df3u: goto L_00406df3;
        case 0x00406df9u: goto L_00406df9;
        default: cpu->eip = entry_eip; return;
    }
L_00406d40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00406df9;
        }
L_00406d4e: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af38cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e2cu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x3u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edi * 4u) + 0x4af38cu))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4e0e30u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        if (CC_S(cpu)) {
            goto L_00406df9;
        }
L_00406d8b: ;
        cpu->last_call_va = 0x00406d8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406d90u;
        fn_00406cd0(cpu, 0x00406cd0u);
        if (__builtin_expect(cpu->eip != 0x00406d90u, 0)) cpu_run_trampoline(cpu, 0x00406d90u);
L_00406d90: ;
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
        { uint32_t _a = (0x4e0e34u); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af390u))));
        { uint32_t _a = (0x4e0e38u); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->last_call_va = 0x00406ddeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406de3u;
        fn_004069f0(cpu, 0x004069f0u);
        if (__builtin_expect(cpu->eip != 0x00406de3u, 0)) cpu_run_trampoline(cpu, 0x00406de3u);
L_00406de3: ;
        { uint32_t _a = (cpu->esi + 0x12u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406deeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406df3u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00406df3u, 0)) cpu_run_trampoline(cpu, 0x00406df3u);
L_00406df3: ;
        MEM32(cpu, (0x4e0e2cu)) = (uint32_t)(cpu->esi);
L_00406df9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407be0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407be0u: goto L_00407be0;
        case 0x00407bf8u: goto L_00407bf8;
        case 0x00407c05u: goto L_00407c05;
        case 0x00407c43u: goto L_00407c43;
        case 0x00407cc0u: goto L_00407cc0;
        case 0x00407cc7u: goto L_00407cc7;
        case 0x00407cd6u: goto L_00407cd6;
        case 0x00407d14u: goto L_00407d14;
        case 0x00407d17u: goto L_00407d17;
        default: cpu->eip = entry_eip; return;
    }
L_00407be0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00407d17;
        }
L_00407bf8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_00407c05: ;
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
        cpu->ecx = (uint32_t)(0x9u);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00407c3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407c43u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00407c43u, 0)) cpu_run_trampoline(cpu, 0x00407c43u);
L_00407c43: ;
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
            goto L_00407cc7;
        }
L_00407cc0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407cc2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407cc7u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00407cc7u, 0)) cpu_run_trampoline(cpu, 0x00407cc7u);
L_00407cc7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407cd1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407cd6u;
        fn_00407a90(cpu, 0x00407a90u);
        if (__builtin_expect(cpu->eip != 0x00407cd6u, 0)) cpu_run_trampoline(cpu, 0x00407cd6u);
L_00407cd6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebx + 0x3cu)) = (uint32_t)(0x80000000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ebcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x24u)));
        MEM32(cpu, (cpu->ebx + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _a = (0x4e1ebeu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4e1ec0u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00407c05;
        }
L_00407d14: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00407d17: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408b20u: goto L_00408b20;
        case 0x00408b29u: goto L_00408b29;
        case 0x00408b2eu: goto L_00408b2e;
        case 0x00408b32u: goto L_00408b32;
        case 0x00408b36u: goto L_00408b36;
        case 0x00408b44u: goto L_00408b44;
        case 0x00408b4au: goto L_00408b4a;
        case 0x00408b52u: goto L_00408b52;
        case 0x00408b56u: goto L_00408b56;
        case 0x00408b5cu: goto L_00408b5c;
        case 0x00408b5fu: goto L_00408b5f;
        case 0x00408b65u: goto L_00408b65;
        default: cpu->eip = entry_eip; return;
    }
L_00408b20: ;
        op_cmp32(cpu, MEM32(cpu, (0x4b6d9cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00408b65;
        }
L_00408b29: ;
        cpu->last_call_va = 0x00408b29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408b2eu;
        fn_00433ac0(cpu, 0x00433ac0u);
        if (__builtin_expect(cpu->eip != 0x00408b2eu, 0)) cpu_run_trampoline(cpu, 0x00408b2eu);
L_00408b2e: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_00408b5f;
        }
L_00408b32: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00408b4a;
        }
L_00408b36: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b6d9cu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00408b65;
        }
L_00408b44: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00408b4a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b6d9cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00408b52: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00408b5f;
        }
L_00408b56: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00408b52;
        }
L_00408b5c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00408b5f: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00408b65: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040a1b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040a1b0u: goto L_0040a1b0;
        case 0x0040a1ccu: goto L_0040a1cc;
        case 0x0040a1d6u: goto L_0040a1d6;
        case 0x0040a1f6u: goto L_0040a1f6;
        default: cpu->eip = entry_eip; return;
    }
L_0040a1b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->eax + 0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040a1c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a1ccu;
        fn_00409eb0(cpu, 0x00409eb0u);
        if (__builtin_expect(cpu->eip != 0x0040a1ccu, 0)) cpu_run_trampoline(cpu, 0x0040a1ccu);
L_0040a1cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ebx));
        if (CC_B(cpu)) {
            goto L_0040a1f6;
        }
L_0040a1d6: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->edx)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0040a1f6: ;
        MEM8(cpu, (cpu->edx)) = (uint8_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0040ea60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040ea60u: goto L_0040ea60;
        case 0x0040ea9au: goto L_0040ea9a;
        case 0x0040eaa6u: goto L_0040eaa6;
        case 0x0040eaabu: goto L_0040eaab;
        case 0x0040eaadu: goto L_0040eaad;
        case 0x0040eac3u: goto L_0040eac3;
        case 0x0040eacbu: goto L_0040eacb;
        case 0x0040eacdu: goto L_0040eacd;
        case 0x0040eaf2u: goto L_0040eaf2;
        case 0x0040eaf6u: goto L_0040eaf6;
        case 0x0040eb04u: goto L_0040eb04;
        case 0x0040eb09u: goto L_0040eb09;
        case 0x0040eb0bu: goto L_0040eb0b;
        case 0x0040eb23u: goto L_0040eb23;
        default: cpu->eip = entry_eip; return;
    }
L_0040ea60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)((cpu->edx + 0x324u));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->edi = (uint32_t)(cpu->ebx);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x354u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x48u));
        MEM32(cpu, (cpu->ebx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x358u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040eaab;
        }
L_0040ea9a: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        cpu->last_call_va = 0x0040eaa1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040eaa6u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040eaa6u, 0)) cpu_run_trampoline(cpu, 0x0040eaa6u);
L_0040eaa6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_0040eaad;
L_0040eaab: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040eaad: ;
        MEM32(cpu, (cpu->ebx + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x360u)));
        MEM32(cpu, (cpu->ebx + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x364u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040eacb;
        }
L_0040eac3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3a4u)));
        goto L_0040eacd;
L_0040eacb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040eacd: ;
        MEM32(cpu, (cpu->ebx + 0x3cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x368u)));
        MEM32(cpu, (cpu->ebx + 0x40u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x36cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebx + 0x44u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->edx + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040eb23;
        }
L_0040eaf2: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040eb09;
        }
L_0040eaf6: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040eaffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040eb04u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040eb04u, 0)) cpu_run_trampoline(cpu, 0x0040eb04u);
L_0040eb04: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_0040eb0b;
L_0040eb09: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040eb0b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040eaf2;
        }
L_0040eb23: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x368u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x48u));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00411100(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411100u: goto L_00411100;
        case 0x00411158u: goto L_00411158;
        case 0x0041116au: goto L_0041116a;
        case 0x0041117cu: goto L_0041117c;
        case 0x00411183u: goto L_00411183;
        case 0x0041118du: goto L_0041118d;
        case 0x004111c7u: goto L_004111c7;
        case 0x004111cdu: goto L_004111cd;
        case 0x004111d6u: goto L_004111d6;
        case 0x004111ddu: goto L_004111dd;
        case 0x004111e4u: goto L_004111e4;
        case 0x004111e7u: goto L_004111e7;
        default: cpu->eip = entry_eip; return;
    }
L_00411100: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4afc10u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4afc00u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4000u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0041117c;
        }
L_00411158: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xbfu))));
        MEM16(cpu, (cpu->edi + 0x1cu)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x38u)));
        cpu->last_call_va = 0x00411165u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041116au;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0041116au, 0)) cpu_run_trampoline(cpu, 0x0041116au);
L_0041116a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->last_call_va = 0x00411177u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041117cu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0041117cu, 0)) cpu_run_trampoline(cpu, 0x0041117cu);
L_0041117c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041118d;
        }
L_00411183: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        { uint32_t _a = (cpu->edi + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_0041118d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afc10u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afc00u)))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4cc9b0u))));
        cpu->last_call_va = 0x004111c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004111c7u;
        fn_0047dc30(cpu, 0x0047dc30u);
        if (__builtin_expect(cpu->eip != 0x004111c7u, 0)) cpu_run_trampoline(cpu, 0x004111c7u);
L_004111c7: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004111e7;
        }
L_004111cd: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004111d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004111d6u;
        fn_0046ca80(cpu, 0x0046ca80u);
        if (__builtin_expect(cpu->eip != 0x004111d6u, 0)) cpu_run_trampoline(cpu, 0x004111d6u);
L_004111d6: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004111d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004111ddu;
        fn_0042e3e0(cpu, 0x0042e3e0u);
        if (__builtin_expect(cpu->eip != 0x004111ddu, 0)) cpu_run_trampoline(cpu, 0x004111ddu);
L_004111dd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004111dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004111e4u;
        fn_0048a9d0(cpu, 0x0048a9d0u);
        if (__builtin_expect(cpu->eip != 0x004111e4u, 0)) cpu_run_trampoline(cpu, 0x004111e4u);
L_004111e4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004111e7: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x411100u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00414230(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00414230u: goto L_00414230;
        case 0x00414248u: goto L_00414248;
        case 0x0041424eu: goto L_0041424e;
        case 0x00414279u: goto L_00414279;
        case 0x00414298u: goto L_00414298;
        case 0x0041429bu: goto L_0041429b;
        case 0x004142a9u: goto L_004142a9;
        case 0x004142d3u: goto L_004142d3;
        case 0x004142dcu: goto L_004142dc;
        case 0x004142e3u: goto L_004142e3;
        case 0x004142ebu: goto L_004142eb;
        case 0x004142ffu: goto L_004142ff;
        case 0x0041430au: goto L_0041430a;
        case 0x00414320u: goto L_00414320;
        case 0x0041436bu: goto L_0041436b;
        case 0x00414375u: goto L_00414375;
        case 0x00414389u: goto L_00414389;
        case 0x00414392u: goto L_00414392;
        case 0x004143a2u: goto L_004143a2;
        case 0x004143ebu: goto L_004143eb;
        case 0x004143f6u: goto L_004143f6;
        case 0x00414401u: goto L_00414401;
        case 0x00414403u: goto L_00414403;
        case 0x00414413u: goto L_00414413;
        case 0x00414427u: goto L_00414427;
        case 0x00414429u: goto L_00414429;
        case 0x00414438u: goto L_00414438;
        case 0x00414459u: goto L_00414459;
        case 0x00414464u: goto L_00414464;
        case 0x00414497u: goto L_00414497;
        case 0x004144a0u: goto L_004144a0;
        case 0x004144a7u: goto L_004144a7;
        case 0x004144abu: goto L_004144ab;
        case 0x004144bfu: goto L_004144bf;
        case 0x004144c8u: goto L_004144c8;
        case 0x004144d8u: goto L_004144d8;
        case 0x004144e7u: goto L_004144e7;
        case 0x004144f1u: goto L_004144f1;
        case 0x00414505u: goto L_00414505;
        case 0x0041450eu: goto L_0041450e;
        case 0x0041451eu: goto L_0041451e;
        case 0x0041452bu: goto L_0041452b;
        case 0x00414564u: goto L_00414564;
        case 0x00414588u: goto L_00414588;
        case 0x0041458fu: goto L_0041458f;
        default: cpu->eip = entry_eip; return;
    }
L_00414230: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041424e;
        }
L_00414248: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        goto L_00414279;
L_0041424e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 4u) + 0x1eu))));
L_00414279: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)((cpu->eax + 0xfffff838u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0041429b;
        }
L_00414298: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0041429b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00414459;
        }
L_004142a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        cpu->ebx = (uint32_t)(0x78u);
        MEM32(cpu, (cpu->eax + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        cpu->ecx = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->edx + 0x50u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x4e376cu);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_004142d3: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00414438;
        }
L_004142dc: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004142deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004142e3u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x004142e3u, 0)) cpu_run_trampoline(cpu, 0x004142e3u);
L_004142e3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041436b;
        }
L_004142eb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        cpu->edi = (uint32_t)((cpu->ebx + cpu->ecx + 0x360u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004142fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004142ffu;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x004142ffu, 0)) cpu_run_trampoline(cpu, 0x004142ffu);
L_004142ff: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_0041430a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->edi + 0x14u); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0041430a;
        }
L_00414320: ;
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
        goto L_004143eb;
L_0041436b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004143eb;
        }
L_00414375: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        cpu->edi = (uint32_t)((cpu->ebx + cpu->ecx + 0x330u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00414384u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414389u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00414389u, 0)) cpu_run_trampoline(cpu, 0x00414389u);
L_00414389: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_00414392: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->edi + 0x14u); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00414392;
        }
L_004143a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edx * 4u) + 0x18u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0xae147ae1u);
        op_imul32_1(cpu, cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0xae147ae1u);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->eax);
L_004143eb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x50u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00414438;
        }
L_004143f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + cpu->edx + 0x374u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00414403;
        }
L_00414401: ;
        if (CC_GE(cpu)) {
            goto L_00414413;
        }
L_00414403: ;
        cpu->ecx = (uint32_t)(0xcu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebx + cpu->edx + 0x360u));
        op_rep_stosd(cpu);
L_00414413: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + cpu->ecx + 0x344u)));
        cpu->edx = (uint32_t)((cpu->ebx + cpu->ecx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00414429;
        }
L_00414427: ;
        if (CC_GE(cpu)) {
            goto L_00414438;
        }
L_00414429: ;
        cpu->ecx = (uint32_t)(0xcu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->edx + 0x330u));
        op_rep_stosd(cpu);
L_00414438: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x78u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4e378cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_004142d3;
        }
L_00414459: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041458f;
        }
L_00414464: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(0x78u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x50u)));
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x50u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x50u)));
        MEM32(cpu, (cpu->ecx + 0x54u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x50u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xf0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x4e376cu);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_00414497: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00414564;
        }
L_004144a0: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004144a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004144a7u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x004144a7u, 0)) cpu_run_trampoline(cpu, 0x004144a7u);
L_004144a7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004144e7;
        }
L_004144ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)((cpu->edi + cpu->edx + 0x360u));
        cpu->last_call_va = 0x004144bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004144bfu;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x004144bfu, 0)) cpu_run_trampoline(cpu, 0x004144bfu);
L_004144bf: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_004144c8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->edi + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004144c8;
        }
L_004144d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 4u) + 0x18u));
        goto L_0041452b;
L_004144e7: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00414564;
        }
L_004144f1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        cpu->edi = (uint32_t)((cpu->edi + cpu->ecx + 0x330u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00414500u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414505u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00414505u, 0)) cpu_run_trampoline(cpu, 0x00414505u);
L_00414505: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_0041450e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->edi + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0041450e;
        }
L_0041451e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edx * 4u) + 0x18u));
L_0041452b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->eax);
L_00414564: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x78u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4e378cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00414497;
        }
L_00414588: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041458f: ;
        MEM32(cpu, (cpu->esi + 0xf0u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419820u: goto L_00419820;
        case 0x00419826u: goto L_00419826;
        case 0x0041982du: goto L_0041982d;
        case 0x00419838u: goto L_00419838;
        default: cpu->eip = entry_eip; return;
    }
L_00419820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(0x4e37d8u);
L_00419826: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00419828u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041982du;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0041982du, 0)) cpu_run_trampoline(cpu, 0x0041982du);
L_0041982d: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4e3898u));
        if (CC_L(cpu)) {
            goto L_00419826;
        }
L_00419838: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041b290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041b290u: goto L_0041b290;
        case 0x0041b2abu: goto L_0041b2ab;
        case 0x0041b2bau: goto L_0041b2ba;
        case 0x0041b2c6u: goto L_0041b2c6;
        case 0x0041b2d0u: goto L_0041b2d0;
        case 0x0041b317u: goto L_0041b317;
        case 0x0041b31eu: goto L_0041b31e;
        case 0x0041b325u: goto L_0041b325;
        case 0x0041b32au: goto L_0041b32a;
        case 0x0041b32fu: goto L_0041b32f;
        case 0x0041b333u: goto L_0041b333;
        case 0x0041b33eu: goto L_0041b33e;
        case 0x0041b342u: goto L_0041b342;
        case 0x0041b37au: goto L_0041b37a;
        case 0x0041b384u: goto L_0041b384;
        case 0x0041b3bau: goto L_0041b3ba;
        case 0x0041b3d3u: goto L_0041b3d3;
        case 0x0041b424u: goto L_0041b424;
        case 0x0041b433u: goto L_0041b433;
        case 0x0041b43fu: goto L_0041b43f;
        case 0x0041b446u: goto L_0041b446;
        default: cpu->eip = entry_eip; return;
    }
L_0041b290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x41ac20u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041b2a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b2abu;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x0041b2abu, 0)) cpu_run_trampoline(cpu, 0x0041b2abu);
L_0041b2ab: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0041b446;
        }
L_0041b2ba: ;
        cpu->edx = (uint32_t)(0x254u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041b2c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b2c6u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x0041b2c6u, 0)) cpu_run_trampoline(cpu, 0x0041b2c6u);
L_0041b2c6: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041b43f;
        }
L_0041b2d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->edi + 0x3cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x34u)) = (uint32_t)(0x41ae30u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->esi + 0x1fcu)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x1fdu)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x41ac30u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041b33e;
        }
L_0041b317: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041b33e;
        }
L_0041b31e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0041b33e;
        }
L_0041b325: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_GE(cpu)) {
            goto L_0041b333;
        }
L_0041b32a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_L(cpu)) {
            goto L_0041b333;
        }
L_0041b32f: ;
        MEM32(cpu, (cpu->ebp + (cpu->eax * 4u) + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
L_0041b333: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0041b325;
        }
L_0041b33e: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0041b37a;
        }
L_0041b342: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x1f4u)) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->edx);
        goto L_0041b3ba;
L_0041b37a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041b3ba;
        }
L_0041b384: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x1f4u)) = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->edx);
L_0041b3ba: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x1f8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041b3ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b3d3u;
        fn_0041afc0(cpu, 0x0041afc0u);
        if (__builtin_expect(cpu->eip != 0x0041b3d3u, 0)) cpu_run_trampoline(cpu, 0x0041b3d3u);
L_0041b3d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->edx = (uint32_t)(0x5u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        MEM32(cpu, (cpu->esi + 0x204u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x24cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x200u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x208u)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(BX(cpu));
        MEM8(cpu, (cpu->esi + 0x21au)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x23cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x244u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x240u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x248u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x210u));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x18u)));
L_0041b424: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0041b424;
        }
L_0041b433: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0041b43f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041b441u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b446u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0041b446u, 0)) cpu_run_trampoline(cpu, 0x0041b446u);
L_0041b446: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0041d010(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d010u: goto L_0041d010;
        case 0x0041d036u: goto L_0041d036;
        case 0x0041d047u: goto L_0041d047;
        case 0x0041d050u: goto L_0041d050;
        case 0x0041d056u: goto L_0041d056;
        case 0x0041d062u: goto L_0041d062;
        case 0x0041d069u: goto L_0041d069;
        case 0x0041d070u: goto L_0041d070;
        case 0x0041d078u: goto L_0041d078;
        case 0x0041d080u: goto L_0041d080;
        case 0x0041d084u: goto L_0041d084;
        case 0x0041d08eu: goto L_0041d08e;
        case 0x0041d098u: goto L_0041d098;
        case 0x0041d09cu: goto L_0041d09c;
        case 0x0041d0a1u: goto L_0041d0a1;
        case 0x0041d0a5u: goto L_0041d0a5;
        case 0x0041d0afu: goto L_0041d0af;
        case 0x0041d0bau: goto L_0041d0ba;
        case 0x0041d0c0u: goto L_0041d0c0;
        case 0x0041d0cfu: goto L_0041d0cf;
        default: cpu->eip = entry_eip; return;
    }
L_0041d010: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x98u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x30u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4e4840u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff68u));
        cpu->last_call_va = 0x0041d031u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d036u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0041d036u, 0)) cpu_run_trampoline(cpu, 0x0041d036u);
L_0041d036: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff68u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041d042u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d047u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0041d047u, 0)) cpu_run_trampoline(cpu, 0x0041d047u);
L_0041d047: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041d0cf;
        }
L_0041d050: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(0x4e4840u);
L_0041d056: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041d05du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d062u;
        fn_00491710(cpu, 0x00491710u);
        if (__builtin_expect(cpu->eip != 0x0041d062u, 0)) cpu_run_trampoline(cpu, 0x0041d062u);
L_0041d062: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041d0ba;
        }
L_0041d069: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffe0u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0041d0af;
        }
L_0041d070: ;
        cpu->esi = (uint32_t)(0x4e3898u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffe0u));
L_0041d078: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(MEM8(cpu, (cpu->esi))));
        if (CC_NE(cpu)) {
            goto L_0041d09c;
        }
L_0041d080: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0041d098;
        }
L_0041d084: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        if (CC_NE(cpu)) {
            goto L_0041d09c;
        }
L_0041d08e: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041d078;
        }
L_0041d098: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0041d0a1;
L_0041d09c: ;
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_0041d0a1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041d0af;
        }
L_0041d0a5: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041d0aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d0afu;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x0041d0afu, 0)) cpu_run_trampoline(cpu, 0x0041d0afu);
L_0041d0af: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x40u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4e4900u));
        if (CC_L(cpu)) {
            goto L_0041d056;
        }
L_0041d0ba: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041d0bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d0c0u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0041d0c0u, 0)) cpu_run_trampoline(cpu, 0x0041d0c0u);
L_0041d0c0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d0cf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ebb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ebb0u: goto L_0041ebb0;
        case 0x0041ebd6u: goto L_0041ebd6;
        case 0x0041ebdcu: goto L_0041ebdc;
        case 0x0041ec00u: goto L_0041ec00;
        case 0x0041ec2fu: goto L_0041ec2f;
        case 0x0041ec4bu: goto L_0041ec4b;
        case 0x0041ec51u: goto L_0041ec51;
        case 0x0041ec5au: goto L_0041ec5a;
        case 0x0041ec71u: goto L_0041ec71;
        default: cpu->eip = entry_eip; return;
    }
L_0041ebb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3940u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3930u);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x41ec80u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x15u);
        cpu->last_call_va = 0x0041ebd1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ebd6u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0041ebd6u, 0)) cpu_run_trampoline(cpu, 0x0041ebd6u);
L_0041ebd6: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041ec2f;
        }
L_0041ebdc: ;
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x1000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x1000u)));
        cpu->edx = (uint32_t)(0x3e4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041ebfbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ec00u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0041ec00u, 0)) cpu_run_trampoline(cpu, 0x0041ec00u);
L_0041ec00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        { uint32_t _a = (cpu->ecx + (cpu->eax * 4u) + 0x1du); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x40u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
L_0041ec2f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3910u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3920u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x15u);
        cpu->last_call_va = 0x0041ec46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ec4bu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0041ec4bu, 0)) cpu_run_trampoline(cpu, 0x0041ec4bu);
L_0041ec4b: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041ec71;
        }
L_0041ec51: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041ec55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ec5au;
        fn_0046d160(cpu, 0x0046d160u);
        if (__builtin_expect(cpu->eip != 0x0041ec5au, 0)) cpu_run_trampoline(cpu, 0x0041ec5au);
L_0041ec5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->edx = (uint32_t)(0x284u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffff00u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041ec6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ec71u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0041ec71u, 0)) cpu_run_trampoline(cpu, 0x0041ec71u);
L_0041ec71: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004203c0(CPU* cpu, uint32_t entry_eip) {
L_004203c0: ;
        cpu->eax = (uint32_t)(0x3e8u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->ecx);
        MEM32(cpu, (0x4e3bccu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (0x4e3bc8u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420b60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420b60u: goto L_00420b60;
        case 0x00420b6au: goto L_00420b6a;
        default: cpu->eip = entry_eip; return;
    }
L_00420b60: ;
        cpu->ecx = (uint32_t)(0x1800u);
        cpu->last_call_va = 0x00420b65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420b6au;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x00420b6au, 0)) cpu_run_trampoline(cpu, 0x00420b6au);
L_00420b6a: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1800u));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421b30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421b30u: goto L_00421b30;
        case 0x00421b47u: goto L_00421b47;
        case 0x00421b50u: goto L_00421b50;
        case 0x00421b57u: goto L_00421b57;
        case 0x00421b69u: goto L_00421b69;
        default: cpu->eip = entry_eip; return;
    }
L_00421b30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0xcu)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00421b42u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421b47u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00421b47u, 0)) cpu_run_trampoline(cpu, 0x00421b47u);
L_00421b47: ;
        cpu->edx = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00421b4bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421b50u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00421b50u, 0)) cpu_run_trampoline(cpu, 0x00421b50u);
L_00421b50: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00421b52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421b57u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00421b57u, 0)) cpu_run_trampoline(cpu, 0x00421b57u);
L_00421b57: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2c44u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00421b64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421b69u;
        fn_00491af0(cpu, 0x00491af0u);
        if (__builtin_expect(cpu->eip != 0x00421b69u, 0)) cpu_run_trampoline(cpu, 0x00421b69u);
L_00421b69: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00423440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423440u: goto L_00423440;
        case 0x0042345eu: goto L_0042345e;
        case 0x00423462u: goto L_00423462;
        case 0x00423467u: goto L_00423467;
        case 0x00423474u: goto L_00423474;
        case 0x00423479u: goto L_00423479;
        case 0x00423484u: goto L_00423484;
        case 0x00423491u: goto L_00423491;
        case 0x0042349cu: goto L_0042349c;
        case 0x004234a7u: goto L_004234a7;
        case 0x004234acu: goto L_004234ac;
        case 0x004234b9u: goto L_004234b9;
        default: cpu->eip = entry_eip; return;
    }
L_00423440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0660u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x84u)));
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00423491;
        }
L_0042345e: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00423474;
        }
L_00423462: ;
        cpu->last_call_va = 0x00423462u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423467u;
        fn_00423400(cpu, 0x00423400u);
        if (__builtin_expect(cpu->eip != 0x00423467u, 0)) cpu_run_trampoline(cpu, 0x00423467u);
L_00423467: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_004234a7;
L_00423474: ;
        cpu->last_call_va = 0x00423474u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423479u;
        fn_004078b0(cpu, 0x004078b0u);
        if (__builtin_expect(cpu->eip != 0x00423479u, 0)) cpu_run_trampoline(cpu, 0x00423479u);
L_00423479: ;
        MEM32(cpu, (0x4f0660u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042347fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423484u;
        fn_00423400(cpu, 0x00423400u);
        if (__builtin_expect(cpu->eip != 0x00423484u, 0)) cpu_run_trampoline(cpu, 0x00423484u);
L_00423484: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        goto L_004234a7;
L_00423491: ;
        MEM32(cpu, (0x4f0660u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423497u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042349cu;
        fn_00423400(cpu, 0x00423400u);
        if (__builtin_expect(cpu->eip != 0x0042349cu, 0)) cpu_run_trampoline(cpu, 0x0042349cu);
L_0042349c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
L_004234a7: ;
        cpu->last_call_va = 0x004234a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004234acu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004234acu, 0)) cpu_run_trampoline(cpu, 0x004234acu);
L_004234ac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004234b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004234b9u;
        fn_004234d0(cpu, 0x004234d0u);
        if (__builtin_expect(cpu->eip != 0x004234b9u, 0)) cpu_run_trampoline(cpu, 0x004234b9u);
L_004234b9: ;
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424f90(CPU* cpu, uint32_t entry_eip) {
L_00424f90: ;
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x5u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00426680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00426680u: goto L_00426680;
        case 0x00426699u: goto L_00426699;
        case 0x0042669fu: goto L_0042669f;
        case 0x004266a8u: goto L_004266a8;
        case 0x004266b7u: goto L_004266b7;
        case 0x004266bcu: goto L_004266bc;
        case 0x004266c1u: goto L_004266c1;
        case 0x004266c6u: goto L_004266c6;
        case 0x004266cbu: goto L_004266cb;
        case 0x004266dau: goto L_004266da;
        default: cpu->eip = entry_eip; return;
    }
L_00426680: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        SET_CL(cpu, (uint8_t)(op_sbb8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfeu))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_004266cb;
        }
L_00426699: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042669au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042669fu;
        fn_00425b50(cpu, 0x00425b50u);
        if (__builtin_expect(cpu->eip != 0x0042669fu, 0)) cpu_run_trampoline(cpu, 0x0042669fu);
L_0042669f: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        cpu->last_call_va = 0x004266a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004266a8u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004266a8u, 0)) cpu_run_trampoline(cpu, 0x004266a8u);
L_004266a8: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004266b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004266b7u;
        fn_00422160(cpu, 0x00422160u);
        if (__builtin_expect(cpu->eip != 0x004266b7u, 0)) cpu_run_trampoline(cpu, 0x004266b7u);
L_004266b7: ;
        cpu->last_call_va = 0x004266b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004266bcu;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x004266bcu, 0)) cpu_run_trampoline(cpu, 0x004266bcu);
L_004266bc: ;
        cpu->last_call_va = 0x004266bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004266c1u;
        fn_00425c90(cpu, 0x00425c90u);
        if (__builtin_expect(cpu->eip != 0x004266c1u, 0)) cpu_run_trampoline(cpu, 0x004266c1u);
L_004266c1: ;
        cpu->last_call_va = 0x004266c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004266c6u;
        fn_00425060(cpu, 0x00425060u);
        if (__builtin_expect(cpu->eip != 0x004266c6u, 0)) cpu_run_trampoline(cpu, 0x004266c6u);
L_004266c6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004266cb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x004266d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004266dau;
        fn_004250a0(cpu, 0x004250a0u);
        if (__builtin_expect(cpu->eip != 0x004266dau, 0)) cpu_run_trampoline(cpu, 0x004266dau);
L_004266da: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428990u: goto L_00428990;
        case 0x004289a0u: goto L_004289a0;
        case 0x004289a8u: goto L_004289a8;
        case 0x004289bfu: goto L_004289bf;
        case 0x004289c7u: goto L_004289c7;
        case 0x004289e3u: goto L_004289e3;
        case 0x004289e8u: goto L_004289e8;
        case 0x004289f1u: goto L_004289f1;
        case 0x004289fbu: goto L_004289fb;
        case 0x00428a50u: goto L_00428a50;
        case 0x00428a56u: goto L_00428a56;
        case 0x00428a66u: goto L_00428a66;
        case 0x00428a76u: goto L_00428a76;
        case 0x00428a7eu: goto L_00428a7e;
        case 0x00428a85u: goto L_00428a85;
        case 0x00428a8au: goto L_00428a8a;
        case 0x00428a91u: goto L_00428a91;
        case 0x00428a96u: goto L_00428a96;
        default: cpu->eip = entry_eip; return;
    }
L_00428990: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042899bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004289a0u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x004289a0u, 0)) cpu_run_trampoline(cpu, 0x004289a0u);
L_004289a0: ;
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->last_call_va = 0x004289a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004289a8u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x004289a8u, 0)) cpu_run_trampoline(cpu, 0x004289a8u);
L_004289a8: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4c88ccu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004289bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004289bfu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x004289bfu, 0)) cpu_run_trampoline(cpu, 0x004289bfu);
L_004289bf: ;
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->last_call_va = 0x004289c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004289c7u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x004289c7u, 0)) cpu_run_trampoline(cpu, 0x004289c7u);
L_004289c7: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(0x4b5fb0u);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4c87f4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004289deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004289e3u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x004289e3u, 0)) cpu_run_trampoline(cpu, 0x004289e3u);
L_004289e3: ;
        cpu->last_call_va = 0x004289e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004289e8u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x004289e8u, 0)) cpu_run_trampoline(cpu, 0x004289e8u);
L_004289e8: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004289ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004289f1u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x004289f1u, 0)) cpu_run_trampoline(cpu, 0x004289f1u);
L_004289f1: ;
        cpu->ecx = (uint32_t)(0x4f05e0u);
        cpu->last_call_va = 0x004289f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004289fbu;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x004289fbu, 0)) cpu_run_trampoline(cpu, 0x004289fbu);
L_004289fb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3634u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3628u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b362cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x81u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b3624u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b3630u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->last_call_va = 0x00428a4bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428a50u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00428a50u, 0)) cpu_run_trampoline(cpu, 0x00428a50u);
L_00428a50: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00428a85;
        }
L_00428a56: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428a61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428a66u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00428a66u, 0)) cpu_run_trampoline(cpu, 0x00428a66u);
L_00428a66: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00428a71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428a76u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00428a76u, 0)) cpu_run_trampoline(cpu, 0x00428a76u);
L_00428a76: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->last_call_va = 0x00428a79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428a7eu;
        fn_00408470(cpu, 0x00408470u);
        if (__builtin_expect(cpu->eip != 0x00428a7eu, 0)) cpu_run_trampoline(cpu, 0x00428a7eu);
L_00428a7e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428a80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428a85u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00428a85u, 0)) cpu_run_trampoline(cpu, 0x00428a85u);
L_00428a85: ;
        cpu->last_call_va = 0x00428a85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428a8au;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x00428a8au, 0)) cpu_run_trampoline(cpu, 0x00428a8au);
L_00428a8a: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00428a8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428a91u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00428a91u, 0)) cpu_run_trampoline(cpu, 0x00428a91u);
L_00428a91: ;
        cpu->last_call_va = 0x00428a91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428a96u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00428a96u, 0)) cpu_run_trampoline(cpu, 0x00428a96u);
L_00428a96: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ab20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ab20u: goto L_0042ab20;
        case 0x0042ab35u: goto L_0042ab35;
        case 0x0042ab3cu: goto L_0042ab3c;
        case 0x0042ab41u: goto L_0042ab41;
        case 0x0042ab4bu: goto L_0042ab4b;
        case 0x0042ab60u: goto L_0042ab60;
        case 0x0042ab76u: goto L_0042ab76;
        case 0x0042ab92u: goto L_0042ab92;
        case 0x0042abadu: goto L_0042abad;
        case 0x0042abcbu: goto L_0042abcb;
        case 0x0042abd5u: goto L_0042abd5;
        case 0x0042abebu: goto L_0042abeb;
        case 0x0042abeeu: goto L_0042abee;
        case 0x0042abf7u: goto L_0042abf7;
        case 0x0042ac01u: goto L_0042ac01;
        case 0x0042ac16u: goto L_0042ac16;
        case 0x0042ac27u: goto L_0042ac27;
        case 0x0042ac2cu: goto L_0042ac2c;
        default: cpu->eip = entry_eip; return;
    }
L_0042ab20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_0042abee;
        }
L_0042ab35: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042ac27;
        }
L_0042ab3c: ;
        cpu->last_call_va = 0x0042ab3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ab41u;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042ab41u, 0)) cpu_run_trampoline(cpu, 0x0042ab41u);
L_0042ab41: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x2cu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042ab46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ab4bu;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042ab4bu, 0)) cpu_run_trampoline(cpu, 0x0042ab4bu);
L_0042ab4b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0042ab5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ab60u;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042ab60u, 0)) cpu_run_trampoline(cpu, 0x0042ab60u);
L_0042ab60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0042ab71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ab76u;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042ab76u, 0)) cpu_run_trampoline(cpu, 0x0042ab76u);
L_0042ab76: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0042ab8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ab92u;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042ab92u, 0)) cpu_run_trampoline(cpu, 0x0042ab92u);
L_0042ab92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0042aba8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042abadu;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042abadu, 0)) cpu_run_trampoline(cpu, 0x0042abadu);
L_0042abad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2cu)));
        cpu->last_call_va = 0x0042abc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042abcbu;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042abcbu, 0)) cpu_run_trampoline(cpu, 0x0042abcbu);
L_0042abcb: ;
        cpu->edx = (uint32_t)((cpu->edi + 0xffffffd4u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042abd0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042abd5u;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042abd5u, 0)) cpu_run_trampoline(cpu, 0x0042abd5u);
L_0042abd5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u) + 0xffffffd4u));
        cpu->last_call_va = 0x0042abe6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042abebu;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042abebu, 0)) cpu_run_trampoline(cpu, 0x0042abebu);
L_0042abeb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042abee: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042abf2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042abf7u;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042abf7u, 0)) cpu_run_trampoline(cpu, 0x0042abf7u);
L_0042abf7: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x2cu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042abfcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ac01u;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042ac01u, 0)) cpu_run_trampoline(cpu, 0x0042ac01u);
L_0042ac01: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0042ac11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ac16u;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042ac16u, 0)) cpu_run_trampoline(cpu, 0x0042ac16u);
L_0042ac16: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
L_0042ac27: ;
        cpu->last_call_va = 0x0042ac27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ac2cu;
        fn_0042ac30(cpu, 0x0042ac30u);
        if (__builtin_expect(cpu->eip != 0x0042ac2cu, 0)) cpu_run_trampoline(cpu, 0x0042ac2cu);
L_0042ac2c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c970u: goto L_0042c970;
        case 0x0042c982u: goto L_0042c982;
        case 0x0042c989u: goto L_0042c989;
        case 0x0042c990u: goto L_0042c990;
        case 0x0042c992u: goto L_0042c992;
        case 0x0042c9adu: goto L_0042c9ad;
        case 0x0042c9c4u: goto L_0042c9c4;
        case 0x0042c9deu: goto L_0042c9de;
        case 0x0042c9e6u: goto L_0042c9e6;
        case 0x0042c9fau: goto L_0042c9fa;
        case 0x0042ca01u: goto L_0042ca01;
        case 0x0042ca09u: goto L_0042ca09;
        case 0x0042ca1cu: goto L_0042ca1c;
        case 0x0042ca30u: goto L_0042ca30;
        default: cpu->eip = entry_eip; return;
    }
L_0042c970: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0042ca30;
        }
L_0042c982: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x42ca34u))) {
            case 0x0042c989u: goto L_0042c989;
            case 0x0042c992u: goto L_0042c992;
            case 0x0042c9fau: goto L_0042c9fa;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x42ca34u))); return;
        }
L_0042c989: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042c98bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042c990u;
        fn_0042ca50(cpu, 0x0042ca50u);
        if (__builtin_expect(cpu->eip != 0x0042c990u, 0)) cpu_run_trampoline(cpu, 0x0042c990u);
L_0042c990: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042c992: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0042c9a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042c9adu;
        fn_0042ca50(cpu, 0x0042ca50u);
        if (__builtin_expect(cpu->eip != 0x0042c9adu, 0)) cpu_run_trampoline(cpu, 0x0042c9adu);
L_0042c9ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0042c9bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042c9c4u;
        fn_0042ca50(cpu, 0x0042ca50u);
        if (__builtin_expect(cpu->eip != 0x0042c9c4u, 0)) cpu_run_trampoline(cpu, 0x0042c9c4u);
L_0042c9c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        cpu->last_call_va = 0x0042c9d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042c9deu;
        fn_0042ca50(cpu, 0x0042ca50u);
        if (__builtin_expect(cpu->eip != 0x0042c9deu, 0)) cpu_run_trampoline(cpu, 0x0042c9deu);
L_0042c9de: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xffffffd4u));
        cpu->last_call_va = 0x0042c9e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042c9e6u;
        fn_0042ca50(cpu, 0x0042ca50u);
        if (__builtin_expect(cpu->eip != 0x0042c9e6u, 0)) cpu_run_trampoline(cpu, 0x0042c9e6u);
L_0042c9e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->edx * 4u) + 0xffffffd4u));
        cpu->last_call_va = 0x0042c9f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042c9fau;
        fn_0042ca50(cpu, 0x0042ca50u);
        if (__builtin_expect(cpu->eip != 0x0042c9fau, 0)) cpu_run_trampoline(cpu, 0x0042c9fau);
L_0042c9fa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042c9fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ca01u;
        fn_0042ca50(cpu, 0x0042ca50u);
        if (__builtin_expect(cpu->eip != 0x0042ca01u, 0)) cpu_run_trampoline(cpu, 0x0042ca01u);
L_0042ca01: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x2cu));
        cpu->last_call_va = 0x0042ca04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ca09u;
        fn_0042ca50(cpu, 0x0042ca50u);
        if (__builtin_expect(cpu->eip != 0x0042ca09u, 0)) cpu_run_trampoline(cpu, 0x0042ca09u);
L_0042ca09: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0042ca17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ca1cu;
        fn_0042ca50(cpu, 0x0042ca50u);
        if (__builtin_expect(cpu->eip != 0x0042ca1cu, 0)) cpu_run_trampoline(cpu, 0x0042ca1cu);
L_0042ca1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0042ca2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ca30u;
        fn_0042ca50(cpu, 0x0042ca50u);
        if (__builtin_expect(cpu->eip != 0x0042ca30u, 0)) cpu_run_trampoline(cpu, 0x0042ca30u);
L_0042ca30: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042dbf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042dbf0u: goto L_0042dbf0;
        case 0x0042dbfcu: goto L_0042dbfc;
        case 0x0042dc19u: goto L_0042dc19;
        default: cpu->eip = entry_eip; return;
    }
L_0042dbf0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d0u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042dc19;
        }
L_0042dbfc: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx + 0x1d0u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0042dc19: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ead0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ead0u: goto L_0042ead0;
        case 0x0042eae4u: goto L_0042eae4;
        case 0x0042eae6u: goto L_0042eae6;
        case 0x0042eaf1u: goto L_0042eaf1;
        case 0x0042eaf6u: goto L_0042eaf6;
        case 0x0042eafeu: goto L_0042eafe;
        case 0x0042eb08u: goto L_0042eb08;
        case 0x0042eb16u: goto L_0042eb16;
        case 0x0042eb1fu: goto L_0042eb1f;
        case 0x0042eb28u: goto L_0042eb28;
        case 0x0042eb4du: goto L_0042eb4d;
        case 0x0042eb54u: goto L_0042eb54;
        case 0x0042eb8au: goto L_0042eb8a;
        case 0x0042eb95u: goto L_0042eb95;
        case 0x0042eba2u: goto L_0042eba2;
        case 0x0042ebabu: goto L_0042ebab;
        case 0x0042ebadu: goto L_0042ebad;
        case 0x0042ebb6u: goto L_0042ebb6;
        case 0x0042ebc3u: goto L_0042ebc3;
        case 0x0042ebcau: goto L_0042ebca;
        case 0x0042ebd3u: goto L_0042ebd3;
        case 0x0042ebdcu: goto L_0042ebdc;
        case 0x0042ebe5u: goto L_0042ebe5;
        case 0x0042ebf4u: goto L_0042ebf4;
        case 0x0042ebf8u: goto L_0042ebf8;
        case 0x0042ec02u: goto L_0042ec02;
        case 0x0042ec22u: goto L_0042ec22;
        case 0x0042ec26u: goto L_0042ec26;
        case 0x0042ec30u: goto L_0042ec30;
        case 0x0042ec35u: goto L_0042ec35;
        case 0x0042ec3fu: goto L_0042ec3f;
        case 0x0042ec50u: goto L_0042ec50;
        case 0x0042ec58u: goto L_0042ec58;
        case 0x0042ec60u: goto L_0042ec60;
        case 0x0042ec68u: goto L_0042ec68;
        case 0x0042ec77u: goto L_0042ec77;
        case 0x0042ec81u: goto L_0042ec81;
        case 0x0042ec8au: goto L_0042ec8a;
        case 0x0042ec8fu: goto L_0042ec8f;
        case 0x0042ec97u: goto L_0042ec97;
        case 0x0042ec9eu: goto L_0042ec9e;
        case 0x0042ecaeu: goto L_0042ecae;
        case 0x0042ecb6u: goto L_0042ecb6;
        case 0x0042ecc6u: goto L_0042ecc6;
        case 0x0042ecd0u: goto L_0042ecd0;
        case 0x0042ecd8u: goto L_0042ecd8;
        case 0x0042ece0u: goto L_0042ece0;
        case 0x0042ece8u: goto L_0042ece8;
        case 0x0042ecf1u: goto L_0042ecf1;
        case 0x0042ecfau: goto L_0042ecfa;
        case 0x0042ecffu: goto L_0042ecff;
        case 0x0042ed09u: goto L_0042ed09;
        case 0x0042ed19u: goto L_0042ed19;
        case 0x0042ed23u: goto L_0042ed23;
        case 0x0042ed36u: goto L_0042ed36;
        default: cpu->eip = entry_eip; return;
    }
L_0042ead0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xfu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_A(cpu)) {
            goto L_0042eba2;
        }
L_0042eae4: ;
        if (CC_E(cpu)) {
            goto L_0042eb08;
        }
L_0042eae6: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_NE(cpu)) {
            goto L_0042ed23;
        }
L_0042eaf1: ;
        cpu->last_call_va = 0x0042eaf1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042eaf6u;
        fn_0042ed60(cpu, 0x0042ed60u);
        if (__builtin_expect(cpu->eip != 0x0042eaf6u, 0)) cpu_run_trampoline(cpu, 0x0042eaf6u);
L_0042eaf6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab25cu));
          cpu->last_call_va = 0x0042eaf8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042eafeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042eafeu, 0)) cpu_run_trampoline(cpu, 0x0042eafeu); }
L_0042eafe: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042eb08: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffa0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab260u));
          cpu->last_call_va = 0x0042eb10u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042eb16u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042eb16u, 0)) cpu_run_trampoline(cpu, 0x0042eb16u); }
L_0042eb16: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042eb8a;
        }
L_0042eb1f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042eb8a;
        }
L_0042eb28: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffacu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab264u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0042eb4bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042eb4du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042eb4du, 0)) cpu_run_trampoline(cpu, 0x0042eb4du); }
L_0042eb4d: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0042eb52u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042eb54u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042eb54u, 0)) cpu_run_trampoline(cpu, 0x0042eb54u); }
L_0042eb54: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x14u));
          cpu->last_call_va = 0x0042eb87u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042eb8au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042eb8au, 0)) cpu_run_trampoline(cpu, 0x0042eb8au); }
L_0042eb8a: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab268u));
          cpu->last_call_va = 0x0042eb8fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042eb95u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042eb95u, 0)) cpu_run_trampoline(cpu, 0x0042eb95u); }
L_0042eb95: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042eba2: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1cu));
        if (CC_A(cpu)) {
            goto L_0042ec58;
        }
L_0042ebab: ;
        if (CC_E(cpu)) {
            goto L_0042ebc3;
        }
L_0042ebad: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x14u));
        if (CC_NE(cpu)) {
            goto L_0042ed23;
        }
L_0042ebb6: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042ebc3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042ec3f;
        }
L_0042ebca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d4cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ec3f;
        }
L_0042ebd3: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0d38u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042ec3f;
        }
L_0042ebdc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ec3f;
        }
L_0042ebe5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x50u));
          cpu->last_call_va = 0x0042ebf1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ebf4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ebf4u, 0)) cpu_run_trampoline(cpu, 0x0042ebf4u); }
L_0042ebf4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ec02;
        }
L_0042ebf8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042ec02: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c98u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x54u));
          cpu->last_call_va = 0x0042ec1fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ec22u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ec22u, 0)) cpu_run_trampoline(cpu, 0x0042ec22u); }
L_0042ec22: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ec30;
        }
L_0042ec26: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042ec30: ;
        cpu->last_call_va = 0x0042ec30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ec35u;
        fn_0042edf0(cpu, 0x0042edf0u);
        if (__builtin_expect(cpu->eip != 0x0042ec35u, 0)) cpu_run_trampoline(cpu, 0x0042ec35u);
L_0042ec35: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0042ec3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ec3fu;
        fn_0042f9f0(cpu, 0x0042f9f0u);
        if (__builtin_expect(cpu->eip != 0x0042ec3fu, 0)) cpu_run_trampoline(cpu, 0x0042ec3fu);
L_0042ec3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab26cu));
          cpu->last_call_va = 0x0042ec4au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ec50u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ec50u, 0)) cpu_run_trampoline(cpu, 0x0042ec50u); }
L_0042ec50: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042ec58: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x202u));
        if (CC_A(cpu)) {
            goto L_0042ecd0;
        }
L_0042ec60: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x201u));
        if (CC_AE(cpu)) {
            goto L_0042ecb6;
        }
L_0042ec68: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xffffff00u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_A(cpu)) {
            goto L_0042ed23;
        }
L_0042ec77: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x42ed40u))) {
            case 0x0042ec81u: goto L_0042ec81;
            case 0x0042ec97u: goto L_0042ec97;
            case 0x0042ed19u: goto L_0042ed19;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x42ed40u))); return;
        }
L_0042ec81: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d4cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ec97;
        }
L_0042ec8a: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x73u));
        if (CC_NE(cpu)) {
            goto L_0042ec97;
        }
L_0042ec8f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab25cu));
          cpu->last_call_va = 0x0042ec91u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ec97u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ec97u, 0)) cpu_run_trampoline(cpu, 0x0042ec97u); }
L_0042ec97: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042ec99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ec9eu;
        fn_00431670(cpu, 0x00431670u);
        if (__builtin_expect(cpu->eip != 0x0042ec9eu, 0)) cpu_run_trampoline(cpu, 0x0042ec9eu);
L_0042ec9e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab26cu));
          cpu->last_call_va = 0x0042eca8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ecaeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ecaeu, 0)) cpu_run_trampoline(cpu, 0x0042ecaeu); }
L_0042ecae: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042ecb6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042ecc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ecc6u;
        fn_0043f3c0(cpu, 0x0043f3c0u);
        if (__builtin_expect(cpu->eip != 0x0042ecc6u, 0)) cpu_run_trampoline(cpu, 0x0042ecc6u);
L_0042ecc6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042ecd0: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x204u));
        if (CC_B(cpu)) {
            goto L_0042ed23;
        }
L_0042ecd8: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x205u));
        if (CC_BE(cpu)) {
            goto L_0042ed09;
        }
L_0042ece0: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x219u));
        if (CC_NE(cpu)) {
            goto L_0042ed23;
        }
L_0042ece8: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x10u)), (uint32_t)(0x8000u));
        if (CC_NE(cpu)) {
            goto L_0042ed19;
        }
L_0042ecf1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x4u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042ed19;
        }
L_0042ecfa: ;
        cpu->last_call_va = 0x0042ecfau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ecffu;
        fn_00408b70(cpu, 0x00408b70u);
        if (__builtin_expect(cpu->eip != 0x0042ecffu, 0)) cpu_run_trampoline(cpu, 0x0042ecffu);
L_0042ecff: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042ed09: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042ed14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ed19u;
        fn_0043f3c0(cpu, 0x0043f3c0u);
        if (__builtin_expect(cpu->eip != 0x0042ed19u, 0)) cpu_run_trampoline(cpu, 0x0042ed19u);
L_0042ed19: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042ed23: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab26cu));
          cpu->last_call_va = 0x0042ed30u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ed36u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ed36u, 0)) cpu_run_trampoline(cpu, 0x0042ed36u); }
L_0042ed36: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004303f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004303f0u: goto L_004303f0;
        case 0x00430410u: goto L_00430410;
        case 0x00430418u: goto L_00430418;
        case 0x00430428u: goto L_00430428;
        case 0x0043042bu: goto L_0043042b;
        case 0x0043042eu: goto L_0043042e;
        case 0x00430432u: goto L_00430432;
        case 0x00430435u: goto L_00430435;
        case 0x0043043cu: goto L_0043043c;
        case 0x0043044au: goto L_0043044a;
        case 0x00430460u: goto L_00430460;
        case 0x0043047fu: goto L_0043047f;
        case 0x00430492u: goto L_00430492;
        case 0x0043049bu: goto L_0043049b;
        case 0x004304a4u: goto L_004304a4;
        case 0x004304bcu: goto L_004304bc;
        case 0x004304c8u: goto L_004304c8;
        case 0x004304e1u: goto L_004304e1;
        case 0x004304e9u: goto L_004304e9;
        case 0x00430504u: goto L_00430504;
        case 0x00430508u: goto L_00430508;
        case 0x00430531u: goto L_00430531;
        case 0x00430536u: goto L_00430536;
        case 0x0043056cu: goto L_0043056c;
        case 0x00430573u: goto L_00430573;
        case 0x0043057au: goto L_0043057a;
        case 0x0043059fu: goto L_0043059f;
        case 0x004305a1u: goto L_004305a1;
        case 0x004305d8u: goto L_004305d8;
        case 0x004305dau: goto L_004305da;
        case 0x004305dcu: goto L_004305dc;
        case 0x004305fau: goto L_004305fa;
        case 0x004305fdu: goto L_004305fd;
        case 0x0043060bu: goto L_0043060b;
        case 0x0043060fu: goto L_0043060f;
        case 0x00430617u: goto L_00430617;
        case 0x0043061au: goto L_0043061a;
        case 0x00430624u: goto L_00430624;
        case 0x00430627u: goto L_00430627;
        case 0x00430630u: goto L_00430630;
        case 0x00430635u: goto L_00430635;
        case 0x00430639u: goto L_00430639;
        case 0x0043064au: goto L_0043064a;
        case 0x0043065eu: goto L_0043065e;
        case 0x00430680u: goto L_00430680;
        case 0x00430682u: goto L_00430682;
        case 0x00430686u: goto L_00430686;
        case 0x00430689u: goto L_00430689;
        case 0x00430693u: goto L_00430693;
        case 0x00430695u: goto L_00430695;
        case 0x0043069bu: goto L_0043069b;
        case 0x004306a6u: goto L_004306a6;
        case 0x004306b1u: goto L_004306b1;
        case 0x004306cbu: goto L_004306cb;
        case 0x004306e8u: goto L_004306e8;
        case 0x004306f5u: goto L_004306f5;
        case 0x004306fdu: goto L_004306fd;
        case 0x00430705u: goto L_00430705;
        case 0x00430708u: goto L_00430708;
        case 0x00430712u: goto L_00430712;
        case 0x00430715u: goto L_00430715;
        case 0x0043071eu: goto L_0043071e;
        case 0x00430723u: goto L_00430723;
        case 0x00430727u: goto L_00430727;
        case 0x00430735u: goto L_00430735;
        case 0x00430749u: goto L_00430749;
        case 0x0043076bu: goto L_0043076b;
        case 0x0043077eu: goto L_0043077e;
        case 0x00430782u: goto L_00430782;
        case 0x00430785u: goto L_00430785;
        case 0x0043078fu: goto L_0043078f;
        case 0x00430791u: goto L_00430791;
        case 0x00430797u: goto L_00430797;
        case 0x004307a2u: goto L_004307a2;
        case 0x004307adu: goto L_004307ad;
        case 0x004307c7u: goto L_004307c7;
        case 0x004307dau: goto L_004307da;
        case 0x004307deu: goto L_004307de;
        case 0x004307e2u: goto L_004307e2;
        case 0x004307e5u: goto L_004307e5;
        case 0x004307efu: goto L_004307ef;
        case 0x004307f2u: goto L_004307f2;
        case 0x004307fbu: goto L_004307fb;
        case 0x00430800u: goto L_00430800;
        case 0x00430804u: goto L_00430804;
        case 0x0043080eu: goto L_0043080e;
        case 0x00430810u: goto L_00430810;
        case 0x00430821u: goto L_00430821;
        case 0x00430835u: goto L_00430835;
        case 0x00430857u: goto L_00430857;
        case 0x00430860u: goto L_00430860;
        default: cpu->eip = entry_eip; return;
    }
L_004303f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0043042b;
        }
L_00430410: ;
        op_cmp32(cpu, MEM32(cpu, (0x552dacu)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043042b;
        }
L_00430418: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_00430860;
        }
L_00430428: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
L_0043042b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
L_0043042e: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        if (CC_E(cpu)) {
            goto L_00430460;
        }
L_00430432: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043044a;
        }
L_00430435: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00430857;
        }
L_0043043c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043044a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fffffffu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430460: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7fffffffu)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xc0000000u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00430857;
        }
L_0043047f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0043049b;
        }
L_00430492: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
L_0043049b: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u))));
        if (CC_GE(cpu)) {
            goto L_00430857;
        }
L_004304a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        SET_DX(cpu, (uint16_t)(SI(cpu)));
        SET_DX(cpu, (uint16_t)(op_imul16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax + 0xcu))))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00430857;
        }
L_004304bc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu))));
        if (CC_GE(cpu)) {
            goto L_00430857;
        }
L_004304c8: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        SET_DX(cpu, (uint16_t)(op_imul16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00430857;
        }
L_004304e1: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f0d6cu))));
        if (CC_E(cpu)) {
            goto L_00430504;
        }
L_004304e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (0x4f0d6cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->last_call_va = 0x004304ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430504u;
        fn_00456660(cpu, 0x00456660u);
        if (__builtin_expect(cpu->eip != 0x00430504u, 0)) cpu_run_trampoline(cpu, 0x00430504u);
L_00430504: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00430536;
        }
L_00430508: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->eax + cpu->edx + 0xffffffffu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_BE(cpu)) {
            goto L_00430573;
        }
L_00430531: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        goto L_00430573;
L_00430536: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)((cpu->esi + cpu->eax + 0xffffffffu));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_BE(cpu)) {
            goto L_00430573;
        }
L_0043056c: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_00430573: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004305a1;
        }
L_0043057a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)((cpu->edx + cpu->eax + 0xffffffffu));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_004305dc;
        }
L_0043059f: ;
        goto L_004305da;
L_004305a1: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(cpu->edi);
        op_div32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_div32(cpu, cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)((cpu->edi + cpu->edx + 0xffffffffu));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)((cpu->eax + cpu->esi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_004305dc;
        }
L_004305d8: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
L_004305da: ;
        cpu->eax = (uint32_t)(cpu->edx);
L_004305dc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 4u) + 0x20u));
        if (CC_E(cpu)) {
            goto L_004305fd;
        }
L_004305fa: ;
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
L_004305fd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b66b4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004306e8;
        }
L_0043060b: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00430682;
        }
L_0043060f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_004306cb;
        }
L_00430617: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
L_0043061a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_0043065e;
        }
L_00430624: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_00430627: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043064a;
        }
L_00430630: ;
        cpu->last_call_va = 0x00430630u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430635u;
        fn_00476910(cpu, 0x00476910u);
        if (__builtin_expect(cpu->eip != 0x00430635u, 0)) cpu_run_trampoline(cpu, 0x00430635u);
L_00430635: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043064a;
        }
L_00430639: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffffffcu)));
        cpu->last_call_va = 0x00430645u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043064au;
        fn_0045c0c0(cpu, 0x0045c0c0u);
        if (__builtin_expect(cpu->eip != 0x0043064au, 0)) cpu_run_trampoline(cpu, 0x0043064au);
L_0043064a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00430627;
        }
L_0043065e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043061a;
        }
L_00430680: ;
        goto L_004306cb;
L_00430682: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_004306cb;
        }
L_00430686: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_00430689: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_004306b1;
        }
L_00430693: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_00430695: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004306a6;
        }
L_0043069b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004306a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004306a6u;
        fn_0045c0c0(cpu, 0x0045c0c0u);
        if (__builtin_expect(cpu->eip != 0x004306a6u, 0)) cpu_run_trampoline(cpu, 0x004306a6u);
L_004306a6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00430695;
        }
L_004306b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00430689;
        }
L_004306cb: ;
        MEM32(cpu, (0x4f0d7cu)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4b66b4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004306e8: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0d7cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004307da;
        }
L_004306f5: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043077e;
        }
L_004306fd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_004307c7;
        }
L_00430705: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
L_00430708: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_00430749;
        }
L_00430712: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_00430715: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00430735;
        }
L_0043071e: ;
        cpu->last_call_va = 0x0043071eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430723u;
        fn_00476910(cpu, 0x00476910u);
        if (__builtin_expect(cpu->eip != 0x00430723u, 0)) cpu_run_trampoline(cpu, 0x00430723u);
L_00430723: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00430735;
        }
L_00430727: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00430730u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430735u;
        fn_0045c540(cpu, 0x0045c540u);
        if (__builtin_expect(cpu->eip != 0x00430735u, 0)) cpu_run_trampoline(cpu, 0x00430735u);
L_00430735: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00430715;
        }
L_00430749: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00430708;
        }
L_0043076b: ;
        MEM32(cpu, (0x4f0d7cu)) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043077e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_004307c7;
        }
L_00430782: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_00430785: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_004307ad;
        }
L_0043078f: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_00430791: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004307a2;
        }
L_00430797: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043079du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004307a2u;
        fn_0045c540(cpu, 0x0045c540u);
        if (__builtin_expect(cpu->eip != 0x004307a2u, 0)) cpu_run_trampoline(cpu, 0x004307a2u);
L_004307a2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00430791;
        }
L_004307ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00430785;
        }
L_004307c7: ;
        MEM32(cpu, (0x4f0d7cu)) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004307da: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00430857;
        }
L_004307de: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_00430857;
        }
L_004307e2: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
L_004307e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_00430835;
        }
L_004307ef: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_004307f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00430821;
        }
L_004307fb: ;
        cpu->last_call_va = 0x004307fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430800u;
        fn_00476910(cpu, 0x00476910u);
        if (__builtin_expect(cpu->eip != 0x00430800u, 0)) cpu_run_trampoline(cpu, 0x00430800u);
L_00430800: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00430810;
        }
L_00430804: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00430809u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043080eu;
        fn_0045cd70(cpu, 0x0045cd70u);
        if (__builtin_expect(cpu->eip != 0x0043080eu, 0)) cpu_run_trampoline(cpu, 0x0043080eu);
L_0043080e: ;
        goto L_00430821;
L_00430810: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffffffcu)));
        cpu->last_call_va = 0x0043081cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430821u;
        fn_0045c540(cpu, 0x0045c540u);
        if (__builtin_expect(cpu->eip != 0x00430821u, 0)) cpu_run_trampoline(cpu, 0x00430821u);
L_00430821: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004307f2;
        }
L_00430835: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004307e5;
        }
L_00430857: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430860: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x20u)));
        goto L_0043042e;
}

void fn_004321f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004321f0u: goto L_004321f0;
        case 0x00432200u: goto L_00432200;
        case 0x00432209u: goto L_00432209;
        case 0x0043221au: goto L_0043221a;
        case 0x00432221u: goto L_00432221;
        case 0x0043222au: goto L_0043222a;
        case 0x00432238u: goto L_00432238;
        default: cpu->eip = entry_eip; return;
    }
L_004321f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043221a;
        }
L_00432200: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x28u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0043221a;
        }
L_00432209: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0xfffffffeu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00432215u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043221au;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0043221au, 0)) cpu_run_trampoline(cpu, 0x0043221au);
L_0043221a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00432238;
        }
L_00432221: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x28u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_00432238;
        }
L_0043222a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0xfffffffeu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00432233u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432238u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00432238u, 0)) cpu_run_trampoline(cpu, 0x00432238u);
L_00432238: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00433af0(CPU* cpu, uint32_t entry_eip) {
L_00433af0: ;
        MEM32(cpu, (0x4f2638u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434a00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434a00u: goto L_00434a00;
        case 0x00434a1au: goto L_00434a1a;
        case 0x00434a1eu: goto L_00434a1e;
        case 0x00434a2au: goto L_00434a2a;
        case 0x00434a32u: goto L_00434a32;
        case 0x00434a3bu: goto L_00434a3b;
        case 0x00434a5bu: goto L_00434a5b;
        case 0x00434a6du: goto L_00434a6d;
        default: cpu->eip = entry_eip; return;
    }
L_00434a00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00434a6d;
        }
L_00434a1a: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00434a6d;
        }
L_00434a1e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x30u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00434a6d;
        }
L_00434a2a: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4e5838u))));
        if (CC_GE(cpu)) {
            goto L_00434a6d;
        }
L_00434a32: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434a6d;
        }
L_00434a3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x5u)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 4u) + 0x20u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434a6d;
        }
L_00434a5b: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->eax))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00434a6d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0xffu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436e00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436e00u: goto L_00436e00;
        case 0x00436e13u: goto L_00436e13;
        case 0x00436e1bu: goto L_00436e1b;
        case 0x00436e1fu: goto L_00436e1f;
        case 0x00436e2fu: goto L_00436e2f;
        default: cpu->eip = entry_eip; return;
    }
L_00436e00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->last_call_va = 0x00436e0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436e13u;
        fn_00436c00(cpu, 0x00436c00u);
        if (__builtin_expect(cpu->eip != 0x00436e13u, 0)) cpu_run_trampoline(cpu, 0x00436e13u);
L_00436e13: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->last_call_va = 0x00436e16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436e1bu;
        fn_00436c60(cpu, 0x00436c60u);
        if (__builtin_expect(cpu->eip != 0x00436e1bu, 0)) cpu_run_trampoline(cpu, 0x00436e1bu);
L_00436e1b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00436e2f;
        }
L_00436e1f: ;
        MEM32(cpu, (0x4f6804u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00436e2f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00438f00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00438f00u: goto L_00438f00;
        case 0x00438f6fu: goto L_00438f6f;
        default: cpu->eip = entry_eip; return;
    }
L_00438f00: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f6828u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f682cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6830u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffffe0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00438f6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438f6fu;
        fn_0042f620(cpu, 0x0042f620u);
        if (__builtin_expect(cpu->eip != 0x00438f6fu, 0)) cpu_run_trampoline(cpu, 0x00438f6fu);
L_00438f6f: ;
        MEM32(cpu, (0x4f6840u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b420(CPU* cpu, uint32_t entry_eip) {
L_0043b420: ;
        cpu->eip = 0x0046e9c0u; fn_0046e9c0(cpu, 0x0046e9c0u); return;
}

void fn_0043c100(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c100u: goto L_0043c100;
        case 0x0043c157u: goto L_0043c157;
        case 0x0043c161u: goto L_0043c161;
        case 0x0043c168u: goto L_0043c168;
        case 0x0043c16fu: goto L_0043c16f;
        case 0x0043c17du: goto L_0043c17d;
        case 0x0043c186u: goto L_0043c186;
        case 0x0043c1aau: goto L_0043c1aa;
        case 0x0043c1b0u: goto L_0043c1b0;
        case 0x0043c1b7u: goto L_0043c1b7;
        case 0x0043c1c1u: goto L_0043c1c1;
        case 0x0043c1c8u: goto L_0043c1c8;
        case 0x0043c1d6u: goto L_0043c1d6;
        case 0x0043c1dfu: goto L_0043c1df;
        case 0x0043c1f8u: goto L_0043c1f8;
        case 0x0043c20fu: goto L_0043c20f;
        case 0x0043c215u: goto L_0043c215;
        case 0x0043c21au: goto L_0043c21a;
        case 0x0043c221u: goto L_0043c221;
        case 0x0043c229u: goto L_0043c229;
        default: cpu->eip = entry_eip; return;
    }
L_0043c100: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->ebp + 0xfffffff4u)) = (uint16_t)(AX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4af380u))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4af392u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x1u));
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4af388u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0043c1aa;
        }
L_0043c157: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x14u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0043c186;
        }
L_0043c161: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x14u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0043c186;
        }
L_0043c168: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043c16au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c16fu;
        fn_0043c0d0(cpu, 0x0043c0d0u);
        if (__builtin_expect(cpu->eip != 0x0043c16fu, 0)) cpu_run_trampoline(cpu, 0x0043c16fu);
L_0043c16f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->last_call_va = 0x0043c178u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c17du;
        fn_00420810(cpu, 0x00420810u);
        if (__builtin_expect(cpu->eip != 0x0043c17du, 0)) cpu_run_trampoline(cpu, 0x0043c17du);
L_0043c17d: ;
        { uint32_t _a = (cpu->edi + 0x12u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xff7fu)); MEM16(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_0043c186: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4af396u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x70u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406cd0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406d40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        goto L_0043c215;
L_0043c1aa: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0043c1f8;
        }
L_0043c1b0: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x14u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0043c1df;
        }
L_0043c1b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x14u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0043c1df;
        }
L_0043c1c1: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043c1c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c1c8u;
        fn_0043c0d0(cpu, 0x0043c0d0u);
        if (__builtin_expect(cpu->eip != 0x0043c1c8u, 0)) cpu_run_trampoline(cpu, 0x0043c1c8u);
L_0043c1c8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->last_call_va = 0x0043c1d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c1d6u;
        fn_00420810(cpu, 0x00420810u);
        if (__builtin_expect(cpu->eip != 0x0043c1d6u, 0)) cpu_run_trampoline(cpu, 0x0043c1d6u);
L_0043c1d6: ;
        { uint32_t _a = (cpu->edi + 0x12u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xff7fu)); MEM16(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_0043c1df: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x70u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406e00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406e70u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        goto L_0043c20f;
L_0043c1f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x70u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406b80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406c20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
L_0043c20f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0043c215: ;
        cpu->last_call_va = 0x0043c215u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c21au;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x0043c21au, 0)) cpu_run_trampoline(cpu, 0x0043c21au);
L_0043c21a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043c229;
        }
L_0043c221: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x0043c224u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c229u;
        fn_0043c0f0(cpu, 0x0043c0f0u);
        if (__builtin_expect(cpu->eip != 0x0043c229u, 0)) cpu_run_trampoline(cpu, 0x0043c229u);
L_0043c229: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d430u: goto L_0043d430;
        case 0x0043d439u: goto L_0043d439;
        case 0x0043d43eu: goto L_0043d43e;
        case 0x0043d4a0u: goto L_0043d4a0;
        case 0x0043d4bfu: goto L_0043d4bf;
        case 0x0043d4c3u: goto L_0043d4c3;
        case 0x0043d4cau: goto L_0043d4ca;
        case 0x0043d4cfu: goto L_0043d4cf;
        case 0x0043d4d6u: goto L_0043d4d6;
        case 0x0043d4edu: goto L_0043d4ed;
        case 0x0043d4fbu: goto L_0043d4fb;
        case 0x0043d50eu: goto L_0043d50e;
        default: cpu->eip = entry_eip; return;
    }
L_0043d430: ;
        op_cmp32(cpu, MEM32(cpu, (0x4e5a94u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043d43e;
        }
L_0043d439: ;
        cpu->eip = 0x0043d450u; fn_0043d450(cpu, 0x0043d450u); return;
L_0043d43e: ;
        goto L_0043d4a0;
L_0043d4a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x551b7cu);
        cpu->edi = (uint32_t)(((cpu->ecx * 4u) + 0x553684u));
L_0043d4bf: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043d4ed;
        }
L_0043d4c3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0043d4cf;
        }
L_0043d4ca: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0043d4ed;
        }
L_0043d4cf: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043d4ed;
        }
L_0043d4d6: ;
        cpu->esi = (uint32_t)((cpu->edx + (cpu->ecx * 8u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x553660u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0043d50e;
        }
L_0043d4ed: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_0043d4bf;
        }
L_0043d4fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043d50e: ;
        cpu->eax = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e870u: goto L_0043e870;
        case 0x0043e87du: goto L_0043e87d;
        case 0x0043e881u: goto L_0043e881;
        case 0x0043e883u: goto L_0043e883;
        case 0x0043e88du: goto L_0043e88d;
        case 0x0043e88fu: goto L_0043e88f;
        default: cpu->eip = entry_eip; return;
    }
L_0043e870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4b66fcu);
        cpu->last_call_va = 0x0043e878u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e87du;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0043e87du, 0)) cpu_run_trampoline(cpu, 0x0043e87du);
L_0043e87d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043e883;
        }
L_0043e881: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043e883: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043e88f;
        }
L_0043e88d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043e88f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043fcf0(CPU* cpu, uint32_t entry_eip) {
L_0043fcf0: ;
        { uint32_t _a = (cpu->ecx + 0x90u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00442b00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00442b00u: goto L_00442b00;
        case 0x00442b10u: goto L_00442b10;
        case 0x00442b1bu: goto L_00442b1b;
        default: cpu->eip = entry_eip; return;
    }
L_00442b00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442b0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442b10u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00442b10u, 0)) cpu_run_trampoline(cpu, 0x00442b10u);
L_00442b10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->last_call_va = 0x00442b16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442b1bu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00442b1bu, 0)) cpu_run_trampoline(cpu, 0x00442b1bu);
L_00442b1b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445830(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445830u: goto L_00445830;
        case 0x00445836u: goto L_00445836;
        case 0x0044583bu: goto L_0044583b;
        case 0x00445840u: goto L_00445840;
        case 0x00445845u: goto L_00445845;
        case 0x00445850u: goto L_00445850;
        case 0x00445856u: goto L_00445856;
        case 0x0044585bu: goto L_0044585b;
        case 0x00445866u: goto L_00445866;
        default: cpu->eip = entry_eip; return;
    }
L_00445830: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044583b;
        }
L_00445836: ;
        cpu->eax = (uint32_t)(0x1u);
L_0044583b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_00445845;
        }
L_00445840: ;
        cpu->eax = (uint32_t)(0x1u);
L_00445845: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f70e0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00445866;
        }
L_00445850: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_0044585b;
        }
L_00445856: ;
        cpu->eax = (uint32_t)(0x1u);
L_0044585b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f70e0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00445850;
        }
L_00445866: ;
        MEM32(cpu, ((cpu->eax * 4u) + 0x4f70e0u)) = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004469d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004469d0u: goto L_004469d0;
        case 0x004469d7u: goto L_004469d7;
        default: cpu->eip = entry_eip; return;
    }
L_004469d0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004469d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004469d7u;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x004469d7u, 0)) cpu_run_trampoline(cpu, 0x004469d7u);
L_004469d7: ;
        cpu->eip = 0x00446890u; fn_00446890(cpu, 0x00446890u); return;
}

void fn_00448d00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00448d00u: goto L_00448d00;
        case 0x00448d16u: goto L_00448d16;
        case 0x00448d25u: goto L_00448d25;
        case 0x00448d2au: goto L_00448d2a;
        case 0x00448d33u: goto L_00448d33;
        case 0x00448d3bu: goto L_00448d3b;
        case 0x00448d44u: goto L_00448d44;
        case 0x00448d49u: goto L_00448d49;
        case 0x00448d4du: goto L_00448d4d;
        case 0x00448d52u: goto L_00448d52;
        case 0x00448d61u: goto L_00448d61;
        case 0x00448d69u: goto L_00448d69;
        case 0x00448d7au: goto L_00448d7a;
        case 0x00448d80u: goto L_00448d80;
        case 0x00448d88u: goto L_00448d88;
        case 0x00448d91u: goto L_00448d91;
        case 0x00448d9eu: goto L_00448d9e;
        case 0x00448da7u: goto L_00448da7;
        case 0x00448dc2u: goto L_00448dc2;
        case 0x00448dc7u: goto L_00448dc7;
        case 0x00448de8u: goto L_00448de8;
        case 0x00448dfcu: goto L_00448dfc;
        case 0x00448e08u: goto L_00448e08;
        case 0x00448e14u: goto L_00448e14;
        case 0x00448e3bu: goto L_00448e3b;
        case 0x00448e73u: goto L_00448e73;
        case 0x00448e78u: goto L_00448e78;
        case 0x00448e7du: goto L_00448e7d;
        case 0x00448e89u: goto L_00448e89;
        case 0x00448eadu: goto L_00448ead;
        case 0x00448ebau: goto L_00448eba;
        case 0x00448ec6u: goto L_00448ec6;
        case 0x00448ecdu: goto L_00448ecd;
        case 0x00448ee5u: goto L_00448ee5;
        case 0x00448eecu: goto L_00448eec;
        case 0x00448efau: goto L_00448efa;
        case 0x00448f01u: goto L_00448f01;
        case 0x00448f1du: goto L_00448f1d;
        case 0x00448f25u: goto L_00448f25;
        case 0x00448f5cu: goto L_00448f5c;
        case 0x00448f67u: goto L_00448f67;
        case 0x00448f6cu: goto L_00448f6c;
        case 0x00448f76u: goto L_00448f76;
        case 0x00448f82u: goto L_00448f82;
        case 0x00448fb4u: goto L_00448fb4;
        case 0x00448fbcu: goto L_00448fbc;
        case 0x00448fcau: goto L_00448fca;
        case 0x00448fd1u: goto L_00448fd1;
        case 0x00448fe4u: goto L_00448fe4;
        case 0x00448fedu: goto L_00448fed;
        case 0x0044901bu: goto L_0044901b;
        case 0x00449030u: goto L_00449030;
        case 0x00449040u: goto L_00449040;
        case 0x0044904bu: goto L_0044904b;
        case 0x00449057u: goto L_00449057;
        case 0x00449060u: goto L_00449060;
        case 0x00449080u: goto L_00449080;
        case 0x00449084u: goto L_00449084;
        case 0x00449094u: goto L_00449094;
        case 0x004490a5u: goto L_004490a5;
        case 0x004490b0u: goto L_004490b0;
        case 0x004490b3u: goto L_004490b3;
        case 0x004490c0u: goto L_004490c0;
        case 0x00449121u: goto L_00449121;
        case 0x0044912bu: goto L_0044912b;
        case 0x00449137u: goto L_00449137;
        case 0x0044913cu: goto L_0044913c;
        case 0x00449159u: goto L_00449159;
        case 0x00449162u: goto L_00449162;
        case 0x00449191u: goto L_00449191;
        case 0x004491a1u: goto L_004491a1;
        case 0x004491a8u: goto L_004491a8;
        case 0x004491b2u: goto L_004491b2;
        case 0x004491cdu: goto L_004491cd;
        case 0x004491e5u: goto L_004491e5;
        case 0x004491f1u: goto L_004491f1;
        case 0x004491fau: goto L_004491fa;
        case 0x0044923eu: goto L_0044923e;
        default: cpu->eip = entry_eip; return;
    }
L_00448d00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xa4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x00448d11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448d16u;
        fn_0044e330(cpu, 0x0044e330u);
        if (__builtin_expect(cpu->eip != 0x00448d16u, 0)) cpu_run_trampoline(cpu, 0x00448d16u);
L_00448d16: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541074u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0044923e;
        }
L_00448d25: ;
        cpu->last_call_va = 0x00448d25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448d2au;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x00448d2au, 0)) cpu_run_trampoline(cpu, 0x00448d2au);
L_00448d2a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0044923e;
        }
L_00448d33: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f71a8u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00448d80;
        }
L_00448d3b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x551a70u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00448d80;
        }
L_00448d44: ;
        cpu->last_call_va = 0x00448d44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448d49u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x00448d49u, 0)) cpu_run_trampoline(cpu, 0x00448d49u);
L_00448d49: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00448d61;
        }
L_00448d4d: ;
        cpu->last_call_va = 0x00448d4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448d52u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00448d52u, 0)) cpu_run_trampoline(cpu, 0x00448d52u);
L_00448d52: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7104u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00448d7a;
        }
L_00448d61: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f715cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00448d7a;
        }
L_00448d69: ;
        MEM32(cpu, (0x4f715cu)) = (uint32_t)(0x1u);
        MEM8(cpu, (0x551a70u)) = (uint8_t)(0x11u);
L_00448d7a: ;
        MEM32(cpu, (0x4f71a8u)) = (uint32_t)(cpu->ebx);
L_00448d80: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f7158u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00448d9e;
        }
L_00448d88: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x551a70u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00448d9e;
        }
L_00448d91: ;
        MEM8(cpu, (0x551a70u)) = (uint8_t)(0x12u);
        MEM32(cpu, (0x4f7158u)) = (uint32_t)(cpu->ebx);
L_00448d9e: ;
        op_cmp8(cpu, MEM8(cpu, (0x551a70u)), (uint8_t)(0x1bu));
        if (CC_NE(cpu)) {
            goto L_00448dc2;
        }
L_00448da7: ;
        cpu->ecx = (uint32_t)(0x20u);
        cpu->esi = (uint32_t)(0x551a70u);
        cpu->edi = (uint32_t)(0x529e30u);
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        MEM8(cpu, (0x551a70u)) = (uint8_t)(0x0u);
L_00448dc2: ;
        cpu->last_call_va = 0x00448dc2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448dc7u;
        fn_00448be0(cpu, 0x00448be0u);
        if (__builtin_expect(cpu->eip != 0x00448dc7u, 0)) cpu_run_trampoline(cpu, 0x00448dc7u);
L_00448dc7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7920u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91e8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM8(cpu, (0x551a70u)) = (uint8_t)(0x0u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f7920u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0044923e;
        }
L_00448de8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        MEM32(cpu, (0x4f7920u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00449121;
        }
L_00448dfc: ;
        op_cmp32(cpu, MEM32(cpu, (0x541050u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00448f6c;
        }
L_00448e08: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f7230u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00448f6c;
        }
L_00448e14: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x52a708u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f7240u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x384u));
        MEM32(cpu, (0x52a708u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f7240u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_00448f6c;
        }
L_00448e3b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b91f0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b91f4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91ecu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x503de8u);
        cpu->ebx = (uint32_t)(0x551b7cu);
L_00448e73: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00448ecd;
        }
L_00448e78: ;
        cpu->last_call_va = 0x00448e78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448e7du;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00448e7du, 0)) cpu_run_trampoline(cpu, 0x00448e7du);
L_00448e7d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00448ecd;
        }
L_00448e89: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7240u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00448ec6;
        }
L_00448ead: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00448ecd;
        }
L_00448eba: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        goto L_00448ecd;
L_00448ec6: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
L_00448ecd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x5cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x51fcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x551e5cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_00448e73;
        }
L_00448ee5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00448efa;
        }
L_00448eec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b91f0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        goto L_00448f1d;
L_00448efa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00448f1d;
        }
L_00448f01: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91f0u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(0x55555556u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
L_00448f1d: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->last_call_va = 0x00448f20u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448f25u;
        fn_0044a690(cpu, 0x0044a690u);
        if (__builtin_expect(cpu->eip != 0x00448f25u, 0)) cpu_run_trampoline(cpu, 0x00448f25u);
L_00448f25: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffe0u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe8u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffe4u))));
        MEM8(cpu, (cpu->ebp + 0xffffff5du)) = (uint8_t)(DL(cpu));
        MEM16(cpu, (cpu->ebp + 0xffffff5fu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(0x10u);
        cpu->edi = (uint32_t)(0x4b91e8u);
        cpu->esi = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (cpu->ebp + 0xffffff5cu)) = (uint8_t)(0x1eu);
        op_repe_cmpsb(cpu);
        MEM8(cpu, (cpu->ebp + 0xffffff5eu)) = (uint8_t)(AL(cpu));
        if (CC_E(cpu)) {
            goto L_00448f67;
        }
L_00448f5c: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff5cu));
        cpu->last_call_va = 0x00448f62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448f67u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00448f67u, 0)) cpu_run_trampoline(cpu, 0x00448f67u);
L_00448f67: ;
        cpu->last_call_va = 0x00448f67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448f6cu;
        fn_004472c0(cpu, 0x004472c0u);
        if (__builtin_expect(cpu->eip != 0x00448f6cu, 0)) cpu_run_trampoline(cpu, 0x00448f6cu);
L_00448f6c: ;
        cpu->ecx = (uint32_t)(0x52a790u);
        cpu->last_call_va = 0x00448f71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448f76u;
        fn_00408d60(cpu, 0x00408d60u);
        if (__builtin_expect(cpu->eip != 0x00448f76u, 0)) cpu_run_trampoline(cpu, 0x00448f76u);
L_00448f76: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x52a790u);
        cpu->last_call_va = 0x00448f7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448f82u;
        fn_00449f70(cpu, 0x00449f70u);
        if (__builtin_expect(cpu->eip != 0x00448f82u, 0)) cpu_run_trampoline(cpu, 0x00448f82u);
L_00448f82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x53ec20u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91e8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f99fcu)));
        cpu->ecx = (uint32_t)(((cpu->edx * 4u) + 0x4f99f8u));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xa0u));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00448fbc;
        }
L_00448fb4: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffff60u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
L_00448fbc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b91e8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00448fc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448fcau;
        fn_00448c40(cpu, 0x00448c40u);
        if (__builtin_expect(cpu->eip != 0x00448fcau, 0)) cpu_run_trampoline(cpu, 0x00448fcau);
L_00448fca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044904b;
        }
L_00448fd1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 2u) + 0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_00448fe4: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x551a70u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044904b;
        }
L_00448fed: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x551a70u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->esi = (uint32_t)(0x551a70u);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4ab5f0u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->last_call_va = 0x00449016u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044901bu;
        fn_00448c40(cpu, 0x00448c40u);
        if (__builtin_expect(cpu->eip != 0x0044901bu, 0)) cpu_run_trampoline(cpu, 0x0044901bu);
L_0044901b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x83u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xa0u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00449040;
        }
L_00449030: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0xa0u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x51e0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_00449040: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_00448fe4;
        }
L_0044904b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91e8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00449080;
        }
L_00449057: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x529e30u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00449080;
        }
L_00449060: ;
        cpu->ecx = (uint32_t)(0x20u);
        cpu->esi = (uint32_t)(0x529e30u);
        cpu->edi = (uint32_t)(0x551a70u);
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        MEM8(cpu, (0x529e30u)) = (uint8_t)(0x0u);
        goto L_00448fca;
L_00449080: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004490b3;
        }
L_00449084: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u) + 0x8u));
L_00449094: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x83u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xa0u));
        if (CC_L(cpu)) {
            goto L_004490b0;
        }
L_004490a5: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0xa0u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x51e0u)));
L_004490b0: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00449094;
        }
L_004490b3: ;
        op_cmp32(cpu, MEM32(cpu, (0x52a6c0u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0044923e;
        }
L_004490c0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b91e8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7250u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7254u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4b91ecu)))));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (0x4f7230u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (0x4b91ecu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7258u)));
        MEM32(cpu, (0x4f7248u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x52a6c0u)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x4b91e8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f7250u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b91f0u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00449121: ;
        cpu->ecx = (uint32_t)(0x52a790u);
        cpu->last_call_va = 0x00449126u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044912bu;
        fn_00408d60(cpu, 0x00408d60u);
        if (__builtin_expect(cpu->eip != 0x0044912bu, 0)) cpu_run_trampoline(cpu, 0x0044912bu);
L_0044912b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x52a790u);
        cpu->last_call_va = 0x00449132u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449137u;
        fn_00449fc0(cpu, 0x00449fc0u);
        if (__builtin_expect(cpu->eip != 0x00449137u, 0)) cpu_run_trampoline(cpu, 0x00449137u);
L_00449137: ;
        cpu->last_call_va = 0x00449137u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044913cu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0044913cu, 0)) cpu_run_trampoline(cpu, 0x0044913cu);
L_0044913c: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (0x4b91e8u))));
        cpu->ebx = (uint32_t)(0x53ec2au);
        MEM8(cpu, (0x53ec28u)) = (uint8_t)(DL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00449154u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449159u;
        fn_00448c40(cpu, 0x00448c40u);
        if (__builtin_expect(cpu->eip != 0x00449159u, 0)) cpu_run_trampoline(cpu, 0x00449159u);
L_00449159: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x551a70u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004491a1;
        }
L_00449162: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551a70u)));
        cpu->esi = (uint32_t)(0x551a70u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4ab5f0u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->last_call_va = 0x0044918cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449191u;
        fn_00448c40(cpu, 0x00448c40u);
        if (__builtin_expect(cpu->eip != 0x00449191u, 0)) cpu_run_trampoline(cpu, 0x00449191u);
L_00449191: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x551a70u))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00449162;
        }
L_004491a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004491cd;
        }
L_004491a8: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x529e30u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004491cd;
        }
L_004491b2: ;
        cpu->ecx = (uint32_t)(0x20u);
        cpu->esi = (uint32_t)(0x529e30u);
        cpu->edi = (uint32_t)(0x551a70u);
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        MEM8(cpu, (0x529e30u)) = (uint8_t)(AL(cpu));
        goto L_00449159;
L_004491cd: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x53ec28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53ec28u);
        MEM8(cpu, (0x53ec29u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x004491e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004491e5u;
        fn_00449250(cpu, 0x00449250u);
        if (__builtin_expect(cpu->eip != 0x004491e5u, 0)) cpu_run_trampoline(cpu, 0x004491e5u);
L_004491e5: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x30u);
        cpu->last_call_va = 0x004491ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004491f1u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x004491f1u, 0)) cpu_run_trampoline(cpu, 0x004491f1u);
L_004491f1: ;
        op_cmp32(cpu, MEM32(cpu, (0x52a6c0u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0044923e;
        }
L_004491fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7250u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b91e8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7254u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4b91ecu)))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b91e8u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7258u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (0x52a6c0u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f7230u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b91ecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b91f0u)) = (uint32_t)(cpu->eax);
L_0044923e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044a7c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044a7c0u: goto L_0044a7c0;
        case 0x0044a7cdu: goto L_0044a7cd;
        case 0x0044a7d1u: goto L_0044a7d1;
        case 0x0044a7e7u: goto L_0044a7e7;
        case 0x0044a7f1u: goto L_0044a7f1;
        default: cpu->eip = entry_eip; return;
    }
L_0044a7c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044a7d1;
        }
L_0044a7cd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044a7d1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ac408u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ac3f8u);
        { uint32_t _t = MEM32(cpu, (0x4ab2bcu));
          cpu->last_call_va = 0x0044a7e1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a7e7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a7e7u, 0)) cpu_run_trampoline(cpu, 0x0044a7e7u); }
L_0044a7e7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044a7ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a7f1u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044a7f1u, 0)) cpu_run_trampoline(cpu, 0x0044a7f1u);
L_0044a7f1: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b6c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b6c0u: goto L_0044b6c0;
        case 0x0044b6eau: goto L_0044b6ea;
        case 0x0044b6f9u: goto L_0044b6f9;
        default: cpu->eip = entry_eip; return;
    }
L_0044b6c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9cebu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044b6e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b6eau;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x0044b6eau, 0)) cpu_run_trampoline(cpu, 0x0044b6eau);
L_0044b6ea: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044b6f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b6f9u;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x0044b6f9u, 0)) cpu_run_trampoline(cpu, 0x0044b6f9u);
L_0044b6f9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044c010(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c010u: goto L_0044c010;
        case 0x0044c042u: goto L_0044c042;
        case 0x0044c04eu: goto L_0044c04e;
        case 0x0044c052u: goto L_0044c052;
        case 0x0044c059u: goto L_0044c059;
        case 0x0044c06au: goto L_0044c06a;
        case 0x0044c075u: goto L_0044c075;
        case 0x0044c077u: goto L_0044c077;
        case 0x0044c079u: goto L_0044c079;
        case 0x0044c088u: goto L_0044c088;
        case 0x0044c08cu: goto L_0044c08c;
        case 0x0044c094u: goto L_0044c094;
        case 0x0044c096u: goto L_0044c096;
        case 0x0044c09du: goto L_0044c09d;
        case 0x0044c0a5u: goto L_0044c0a5;
        case 0x0044c0b8u: goto L_0044c0b8;
        case 0x0044c0bau: goto L_0044c0ba;
        case 0x0044c0c1u: goto L_0044c0c1;
        case 0x0044c0cdu: goto L_0044c0cd;
        case 0x0044c0d5u: goto L_0044c0d5;
        case 0x0044c0deu: goto L_0044c0de;
        case 0x0044c0e6u: goto L_0044c0e6;
        case 0x0044c0e8u: goto L_0044c0e8;
        case 0x0044c0f3u: goto L_0044c0f3;
        case 0x0044c106u: goto L_0044c106;
        case 0x0044c11au: goto L_0044c11a;
        case 0x0044c11du: goto L_0044c11d;
        case 0x0044c122u: goto L_0044c122;
        default: cpu->eip = entry_eip; return;
    }
L_0044c010: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9e0bu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u))));
        if (CC_A(cpu)) {
            goto L_0044c122;
        }
L_0044c042: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c049u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c04eu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044c04eu, 0)) cpu_run_trampoline(cpu, 0x0044c04eu);
L_0044c04e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0044c08c;
        }
L_0044c052: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1cu);
        cpu->last_call_va = 0x0044c054u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c059u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044c059u, 0)) cpu_run_trampoline(cpu, 0x0044c059u);
L_0044c059: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0044c077;
        }
L_0044c06a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044c070u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c075u;
        fn_0044be50(cpu, 0x0044be50u);
        if (__builtin_expect(cpu->eip != 0x0044c075u, 0)) cpu_run_trampoline(cpu, 0x0044c075u);
L_0044c075: ;
        goto L_0044c079;
L_0044c077: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0044c079: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044c083u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c088u;
        fn_0044fa90(cpu, 0x0044fa90u);
        if (__builtin_expect(cpu->eip != 0x0044c088u, 0)) cpu_run_trampoline(cpu, 0x0044c088u);
L_0044c088: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_0044c096;
L_0044c08c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0044c096;
        }
L_0044c094: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0044c096: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044c0ba;
        }
L_0044c09d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c0a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c0a5u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044c0a5u, 0)) cpu_run_trampoline(cpu, 0x0044c0a5u);
L_0044c0a5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044c0b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c0b8u;
        fn_0044bea0(cpu, 0x0044bea0u);
        if (__builtin_expect(cpu->eip != 0x0044c0b8u, 0)) cpu_run_trampoline(cpu, 0x0044c0b8u);
L_0044c0b8: ;
        goto L_0044c11d;
L_0044c0ba: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c0bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c0c1u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044c0c1u, 0)) cpu_run_trampoline(cpu, 0x0044c0c1u);
L_0044c0c1: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_0044c0f3;
        }
L_0044c0cd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c0d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c0d5u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044c0d5u, 0)) cpu_run_trampoline(cpu, 0x0044c0d5u);
L_0044c0d5: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x18u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044c0f3;
        }
L_0044c0de: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0044c0e8;
        }
L_0044c0e6: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0044c0e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0044c0cd;
        }
L_0044c0f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044c101u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c106u;
        fn_0044bea0(cpu, 0x0044bea0u);
        if (__builtin_expect(cpu->eip != 0x0044c106u, 0)) cpu_run_trampoline(cpu, 0x0044c106u);
L_0044c106: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM8(cpu, (cpu->ebx + 0x18u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044c11d;
        }
L_0044c11a: ;
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
L_0044c11d: ;
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0044c122: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0044cfa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044cfa0u: goto L_0044cfa0;
        case 0x0044cfb8u: goto L_0044cfb8;
        case 0x0044cfc5u: goto L_0044cfc5;
        case 0x0044cfd0u: goto L_0044cfd0;
        case 0x0044cfd5u: goto L_0044cfd5;
        case 0x0044cfe5u: goto L_0044cfe5;
        case 0x0044cfedu: goto L_0044cfed;
        case 0x0044cff4u: goto L_0044cff4;
        case 0x0044cffdu: goto L_0044cffd;
        case 0x0044d005u: goto L_0044d005;
        case 0x0044d00bu: goto L_0044d00b;
        case 0x0044d018u: goto L_0044d018;
        case 0x0044d01fu: goto L_0044d01f;
        case 0x0044d025u: goto L_0044d025;
        case 0x0044d029u: goto L_0044d029;
        default: cpu->eip = entry_eip; return;
    }
L_0044cfa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x10u);
        cpu->edi = (uint32_t)(0x4ac488u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repe_cmpsb(cpu);
        if (CC_NE(cpu)) {
            goto L_0044d029;
        }
L_0044cfb8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044cfc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cfc5u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044cfc5u, 0)) cpu_run_trampoline(cpu, 0x0044cfc5u);
L_0044cfc5: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_BE(cpu)) {
            goto L_0044cfe5;
        }
L_0044cfd0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
L_0044cfd5: ;
        SET_DI(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + cpu->edx)))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_B(cpu)) {
            goto L_0044cfd5;
        }
L_0044cfe5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044cfe8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cfedu;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0044cfedu, 0)) cpu_run_trampoline(cpu, 0x0044cfedu);
L_0044cfed: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044d01f;
        }
L_0044cff4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edi = (uint32_t)((cpu->edx + 0xa4u));
L_0044cffd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044d000u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d005u;
        fn_0044b330(cpu, 0x0044b330u);
        if (__builtin_expect(cpu->eip != 0x0044d005u, 0)) cpu_run_trampoline(cpu, 0x0044d005u);
L_0044d005: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d006u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d00bu;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0044d00bu, 0)) cpu_run_trampoline(cpu, 0x0044d00bu);
L_0044d00b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->eax * 2u) + 0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d013u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d018u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0044d018u, 0)) cpu_run_trampoline(cpu, 0x0044d018u);
L_0044d018: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044cffd;
        }
L_0044d01f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d020u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d025u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044d025u, 0)) cpu_run_trampoline(cpu, 0x0044d025u);
L_0044d025: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_0044d029: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044dc90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044dc90u: goto L_0044dc90;
        case 0x0044dca0u: goto L_0044dca0;
        case 0x0044dca5u: goto L_0044dca5;
        case 0x0044dcacu: goto L_0044dcac;
        default: cpu->eip = entry_eip; return;
    }
L_0044dc90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x4cu));
          cpu->last_call_va = 0x0044dc9du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dca0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044dca0u, 0)) cpu_run_trampoline(cpu, 0x0044dca0u); }
L_0044dca0: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u))));
        if (CC_NE(cpu)) {
            goto L_0044dcac;
        }
L_0044dca5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044dca7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dcacu;
        fn_0044cb50(cpu, 0x0044cb50u);
        if (__builtin_expect(cpu->eip != 0x0044dcacu, 0)) cpu_run_trampoline(cpu, 0x0044dcacu);
L_0044dcac: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044ea20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ea20u: goto L_0044ea20;
        case 0x0044ea32u: goto L_0044ea32;
        case 0x0044ea40u: goto L_0044ea40;
        case 0x0044ea5fu: goto L_0044ea5f;
        case 0x0044ea69u: goto L_0044ea69;
        case 0x0044ea71u: goto L_0044ea71;
        case 0x0044ea83u: goto L_0044ea83;
        case 0x0044ea95u: goto L_0044ea95;
        case 0x0044ea9fu: goto L_0044ea9f;
        case 0x0044eaa3u: goto L_0044eaa3;
        case 0x0044eaaau: goto L_0044eaaa;
        case 0x0044eaafu: goto L_0044eaaf;
        case 0x0044eac3u: goto L_0044eac3;
        case 0x0044eacbu: goto L_0044eacb;
        default: cpu->eip = entry_eip; return;
    }
L_0044ea20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044ea40;
        }
L_0044ea32: ;
        cpu->eax = (uint32_t)(0x80004002u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044ea40: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x64u));
          cpu->last_call_va = 0x0044ea5cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ea5fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ea5fu, 0)) cpu_run_trampoline(cpu, 0x0044ea5fu); }
L_0044ea5f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_BE(cpu)) {
            goto L_0044ea71;
        }
L_0044ea69: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ea6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ea71u;
        fn_0044fc80(cpu, 0x0044fc80u);
        if (__builtin_expect(cpu->eip != 0x0044ea71u, 0)) cpu_run_trampoline(cpu, 0x0044ea71u);
L_0044ea71: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ea7eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ea83u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044ea83u, 0)) cpu_run_trampoline(cpu, 0x0044ea83u);
L_0044ea83: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ebx + 0x64u));
          cpu->last_call_va = 0x0044ea92u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ea95u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ea95u, 0)) cpu_run_trampoline(cpu, 0x0044ea95u); }
L_0044ea95: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044ea9au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ea9fu;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044ea9fu, 0)) cpu_run_trampoline(cpu, 0x0044ea9fu);
L_0044ea9f: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044eacb;
        }
L_0044eaa3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_0044eacb;
        }
L_0044eaaa: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u))));
        if (CC_A(cpu)) {
            goto L_0044eacb;
        }
L_0044eaaf: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044eacb;
        }
L_0044eac3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044eac6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044eacbu;
        fn_0044efe0(cpu, 0x0044efe0u);
        if (__builtin_expect(cpu->eip != 0x0044eacbu, 0)) cpu_run_trampoline(cpu, 0x0044eacbu);
L_0044eacb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044f800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f800u: goto L_0044f800;
        case 0x0044f81bu: goto L_0044f81b;
        case 0x0044f824u: goto L_0044f824;
        case 0x0044f82bu: goto L_0044f82b;
        case 0x0044f82fu: goto L_0044f82f;
        case 0x0044f839u: goto L_0044f839;
        case 0x0044f840u: goto L_0044f840;
        case 0x0044f843u: goto L_0044f843;
        case 0x0044f84au: goto L_0044f84a;
        case 0x0044f84fu: goto L_0044f84f;
        case 0x0044f858u: goto L_0044f858;
        case 0x0044f85cu: goto L_0044f85c;
        case 0x0044f863u: goto L_0044f863;
        case 0x0044f867u: goto L_0044f867;
        case 0x0044f871u: goto L_0044f871;
        case 0x0044f875u: goto L_0044f875;
        case 0x0044f87au: goto L_0044f87a;
        case 0x0044f881u: goto L_0044f881;
        case 0x0044f888u: goto L_0044f888;
        case 0x0044f88cu: goto L_0044f88c;
        case 0x0044f890u: goto L_0044f890;
        case 0x0044f89du: goto L_0044f89d;
        case 0x0044f89fu: goto L_0044f89f;
        case 0x0044f8a3u: goto L_0044f8a3;
        case 0x0044f8a7u: goto L_0044f8a7;
        case 0x0044f8afu: goto L_0044f8af;
        case 0x0044f8b1u: goto L_0044f8b1;
        case 0x0044f8b6u: goto L_0044f8b6;
        case 0x0044f8beu: goto L_0044f8be;
        case 0x0044f8c5u: goto L_0044f8c5;
        case 0x0044f8c8u: goto L_0044f8c8;
        case 0x0044f8d2u: goto L_0044f8d2;
        case 0x0044f8d9u: goto L_0044f8d9;
        case 0x0044f8ddu: goto L_0044f8dd;
        case 0x0044f8e3u: goto L_0044f8e3;
        case 0x0044f8eau: goto L_0044f8ea;
        case 0x0044f8eeu: goto L_0044f8ee;
        case 0x0044f8f4u: goto L_0044f8f4;
        case 0x0044f8f9u: goto L_0044f8f9;
        case 0x0044f8feu: goto L_0044f8fe;
        case 0x0044f905u: goto L_0044f905;
        case 0x0044f90eu: goto L_0044f90e;
        case 0x0044f910u: goto L_0044f910;
        case 0x0044f914u: goto L_0044f914;
        case 0x0044f928u: goto L_0044f928;
        case 0x0044f937u: goto L_0044f937;
        case 0x0044f93bu: goto L_0044f93b;
        case 0x0044f947u: goto L_0044f947;
        default: cpu->eip = entry_eip; return;
    }
L_0044f800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044f947;
        }
L_0044f81b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        SET_BL(cpu, (uint8_t)(0xffu));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044f839;
        }
L_0044f824: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f839;
        }
L_0044f82b: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f839;
        }
L_0044f82f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f834u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f839u;
        fn_0044fe80(cpu, 0x0044fe80u);
        if (__builtin_expect(cpu->eip != 0x0044f839u, 0)) cpu_run_trampoline(cpu, 0x0044f839u);
L_0044f839: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044f843;
        }
L_0044f840: ;
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(BL(cpu));
L_0044f843: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044f84f;
        }
L_0044f84a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_0044f858;
L_0044f84f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_0044f858: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044f8be;
        }
L_0044f85c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f8be;
        }
L_0044f863: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f8be;
        }
L_0044f867: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f86cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f871u;
        fn_004500d0(cpu, 0x004500d0u);
        if (__builtin_expect(cpu->eip != 0x0044f871u, 0)) cpu_run_trampoline(cpu, 0x0044f871u);
L_0044f871: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0044f87a;
        }
L_0044f875: ;
        cpu->last_call_va = 0x0044f875u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f87au;
        fn_004a0280(cpu, 0x004a0280u);
        if (__builtin_expect(cpu->eip != 0x0044f87au, 0)) cpu_run_trampoline(cpu, 0x0044f87au);
L_0044f87a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044f89f;
        }
L_0044f881: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f89f;
        }
L_0044f888: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f89f;
        }
L_0044f88c: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0044f8b6;
        }
L_0044f890: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f898u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f89du;
        fn_00450080(cpu, 0x00450080u);
        if (__builtin_expect(cpu->eip != 0x0044f89du, 0)) cpu_run_trampoline(cpu, 0x0044f89du);
L_0044f89d: ;
        goto L_0044f8be;
L_0044f89f: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0044f8b1;
        }
L_0044f8a3: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044f8be;
        }
L_0044f8a7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f8aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f8afu;
        fn_0044fde0(cpu, 0x0044fde0u);
        if (__builtin_expect(cpu->eip != 0x0044f8afu, 0)) cpu_run_trampoline(cpu, 0x0044f8afu);
L_0044f8af: ;
        goto L_0044f8be;
L_0044f8b1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0044f8be;
        }
L_0044f8b6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f8b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f8beu;
        fn_004500e0(cpu, 0x004500e0u);
        if (__builtin_expect(cpu->eip != 0x0044f8beu, 0)) cpu_run_trampoline(cpu, 0x0044f8beu);
L_0044f8be: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044f8c8;
        }
L_0044f8c5: ;
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(BL(cpu));
L_0044f8c8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f8cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f8d2u;
        fn_0044fe00(cpu, 0x0044fe00u);
        if (__builtin_expect(cpu->eip != 0x0044f8d2u, 0)) cpu_run_trampoline(cpu, 0x0044f8d2u);
L_0044f8d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0044f8dd;
        }
L_0044f8d9: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        goto L_0044f8e3;
L_0044f8dd: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x1u)));
L_0044f8e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044f8ee;
        }
L_0044f8ea: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        goto L_0044f8f4;
L_0044f8ee: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_0044f8f4: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x8u)), (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0044f8fe;
        }
L_0044f8f9: ;
        cpu->last_call_va = 0x0044f8f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f8feu;
        fn_004a0cf0(cpu, 0x004a0cf0u);
        if (__builtin_expect(cpu->eip != 0x0044f8feu, 0)) cpu_run_trampoline(cpu, 0x0044f8feu);
L_0044f8fe: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f900u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f905u;
        fn_0044ffb0(cpu, 0x0044ffb0u);
        if (__builtin_expect(cpu->eip != 0x0044f905u, 0)) cpu_run_trampoline(cpu, 0x0044f905u);
L_0044f905: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_0044f910;
        }
L_0044f90e: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_0044f910: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_BE(cpu)) {
            goto L_0044f947;
        }
L_0044f914: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->edi + cpu->ebx));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edi * 2u)));
        cpu->last_call_va = 0x0044f923u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f928u;
        fn_0044f6c0(cpu, 0x0044f6c0u);
        if (__builtin_expect(cpu->eip != 0x0044f928u, 0)) cpu_run_trampoline(cpu, 0x0044f928u);
L_0044f928: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044f932u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f937u;
        fn_0044fe80(cpu, 0x0044fe80u);
        if (__builtin_expect(cpu->eip != 0x0044f937u, 0)) cpu_run_trampoline(cpu, 0x0044f937u);
L_0044f937: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f947;
        }
L_0044f93b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ecx + (cpu->edi * 2u))) = (uint16_t)(0x0u);
L_0044f947: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004500ea(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004500eau: goto L_004500ea;
        case 0x00450117u: goto L_00450117;
        case 0x00450119u: goto L_00450119;
        case 0x00450127u: goto L_00450127;
        case 0x00450129u: goto L_00450129;
        case 0x00450131u: goto L_00450131;
        case 0x00450163u: goto L_00450163;
        case 0x0045016au: goto L_0045016a;
        case 0x00450177u: goto L_00450177;
        case 0x00450186u: goto L_00450186;
        case 0x00450190u: goto L_00450190;
        case 0x00450197u: goto L_00450197;
        case 0x0045019cu: goto L_0045019c;
        case 0x004501a3u: goto L_004501a3;
        case 0x004501acu: goto L_004501ac;
        case 0x004501afu: goto L_004501af;
        default: cpu->eip = entry_eip; return;
    }
L_004500ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x7ffffffdu));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esp);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        if (CC_BE(cpu)) {
            goto L_00450119;
        }
L_00450117: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_00450119: ;
        cpu->eax = (uint32_t)((cpu->ebx + 0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00450129;
        }
L_00450127: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00450129: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045012cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450131u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x00450131u, 0)) cpu_run_trampoline(cpu, 0x00450131u);
L_00450131: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        goto L_00450163;
L_00450163: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_00450186;
        }
L_0045016a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_00450186;
        }
L_00450177: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DI(cpu));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00450177;
        }
L_00450186: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004501af;
        }
L_00450190: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004501a3;
        }
L_00450197: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004501a3;
        }
L_0045019c: ;
        SET_CL(cpu, (uint8_t)(op_dec8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        goto L_004501af;
L_004501a3: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004501a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004501acu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004501acu, 0)) cpu_run_trampoline(cpu, 0x004501acu);
L_004501ac: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004501af: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x2u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x0u);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00451a60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451a60u: goto L_00451a60;
        case 0x00451a68u: goto L_00451a68;
        case 0x00451a75u: goto L_00451a75;
        case 0x00451a84u: goto L_00451a84;
        case 0x00451a8bu: goto L_00451a8b;
        case 0x00451a92u: goto L_00451a92;
        case 0x00451a99u: goto L_00451a99;
        case 0x00451aa2u: goto L_00451aa2;
        default: cpu->eip = entry_eip; return;
    }
L_00451a60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00451a63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451a68u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00451a68u, 0)) cpu_run_trampoline(cpu, 0x00451a68u);
L_00451a68: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1du));
        if (CC_A(cpu)) {
            goto L_00451a99;
        }
L_00451a75: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x451ac0u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x451aacu))) {
            case 0x00451a84u: goto L_00451a84;
            case 0x00451a8bu: goto L_00451a8b;
            case 0x00451a92u: goto L_00451a92;
            case 0x00451a99u: goto L_00451a99;
            case 0x00451aa2u: goto L_00451aa2;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x451aacu))); return;
        }
L_00451a84: ;
        cpu->eax = (uint32_t)(0x453870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451a8b: ;
        cpu->eax = (uint32_t)(0x452f20u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451a92: ;
        cpu->eax = (uint32_t)(0x452480u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451a99: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
L_00451aa2: ;
        cpu->eax = (uint32_t)(0x456370u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00453340(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00453340u: goto L_00453340;
        case 0x00453362u: goto L_00453362;
        case 0x0045336bu: goto L_0045336b;
        case 0x00453389u: goto L_00453389;
        case 0x0045338fu: goto L_0045338f;
        case 0x004533adu: goto L_004533ad;
        case 0x004533b6u: goto L_004533b6;
        case 0x004533d4u: goto L_004533d4;
        case 0x004533dau: goto L_004533da;
        case 0x004533e7u: goto L_004533e7;
        case 0x0045340bu: goto L_0045340b;
        case 0x00453424u: goto L_00453424;
        case 0x0045342au: goto L_0045342a;
        default: cpu->eip = entry_eip; return;
    }
L_00453340: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffff00u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x0u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0045336b;
        }
L_00453362: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x80u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
L_0045336b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffff00u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x0u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0045338f;
        }
L_00453389: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffff80u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
L_0045338f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffff00u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x0u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_004533b6;
        }
L_004533ad: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x80u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
L_004533b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffff00u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x0u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_004533da;
        }
L_004533d4: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffff80u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
L_004533da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_0045342a;
        }
L_004533e7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xf0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1a8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00453406u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045340bu;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x0045340bu, 0)) cpu_run_trampoline(cpu, 0x0045340bu);
L_0045340b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045341fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453424u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00453424u, 0)) cpu_run_trampoline(cpu, 0x00453424u);
L_00453424: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_0045342a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004560f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004560f0u: goto L_004560f0;
        case 0x004560fdu: goto L_004560fd;
        case 0x0045611du: goto L_0045611d;
        case 0x0045612au: goto L_0045612a;
        case 0x0045612eu: goto L_0045612e;
        default: cpu->eip = entry_eip; return;
    }
L_004560f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045611d;
        }
L_004560fd: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ba0a0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00456118u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045611du;
        fn_0046c090(cpu, 0x0046c090u);
        if (__builtin_expect(cpu->eip != 0x0045611du, 0)) cpu_run_trampoline(cpu, 0x0045611du);
L_0045611d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x90u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045612e;
        }
L_0045612a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0045612cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045612eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045612eu, 0)) cpu_run_trampoline(cpu, 0x0045612eu); }
L_0045612e: ;
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x14u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x456150u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457b70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457b70u: goto L_00457b70;
        case 0x00457b8cu: goto L_00457b8c;
        case 0x00457b9eu: goto L_00457b9e;
        case 0x00457badu: goto L_00457bad;
        case 0x00457bd3u: goto L_00457bd3;
        case 0x00457bd8u: goto L_00457bd8;
        case 0x00457bddu: goto L_00457bdd;
        case 0x00457be9u: goto L_00457be9;
        case 0x00457bf3u: goto L_00457bf3;
        default: cpu->eip = entry_eip; return;
    }
L_00457b70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        if (CC_E(cpu)) {
            goto L_00457bf3;
        }
L_00457b8c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        op_test32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00457bd3;
        }
L_00457b9e: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        goto L_00457bd3;
L_00457bad: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 2u))));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
L_00457bd3: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00457bad;
        }
L_00457bd8: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        if (CC_E(cpu)) {
            goto L_00457be9;
        }
L_00457bdd: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
L_00457be9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_00457bf3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00459da0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00459da0u: goto L_00459da0;
        case 0x00459db7u: goto L_00459db7;
        case 0x00459dc3u: goto L_00459dc3;
        case 0x00459ddfu: goto L_00459ddf;
        case 0x00459de6u: goto L_00459de6;
        case 0x00459debu: goto L_00459deb;
        case 0x00459df4u: goto L_00459df4;
        case 0x00459df9u: goto L_00459df9;
        case 0x00459e0fu: goto L_00459e0f;
        case 0x00459e14u: goto L_00459e14;
        case 0x00459e1du: goto L_00459e1d;
        case 0x00459e24u: goto L_00459e24;
        case 0x00459e2bu: goto L_00459e2b;
        case 0x00459e30u: goto L_00459e30;
        case 0x00459e34u: goto L_00459e34;
        case 0x00459e3bu: goto L_00459e3b;
        case 0x00459e42u: goto L_00459e42;
        case 0x00459e46u: goto L_00459e46;
        case 0x00459e5au: goto L_00459e5a;
        case 0x00459e71u: goto L_00459e71;
        case 0x00459e77u: goto L_00459e77;
        case 0x00459e83u: goto L_00459e83;
        case 0x00459e96u: goto L_00459e96;
        case 0x00459e9fu: goto L_00459e9f;
        case 0x00459ea8u: goto L_00459ea8;
        case 0x00459eafu: goto L_00459eaf;
        case 0x00459eb5u: goto L_00459eb5;
        case 0x00459ebau: goto L_00459eba;
        case 0x00459ebeu: goto L_00459ebe;
        case 0x00459ec3u: goto L_00459ec3;
        case 0x00459ecau: goto L_00459eca;
        case 0x00459ecdu: goto L_00459ecd;
        case 0x00459ed9u: goto L_00459ed9;
        default: cpu->eip = entry_eip; return;
    }
L_00459da0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00459ed9;
        }
L_00459db7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00459e5a;
        }
L_00459dc3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459de6;
        }
L_00459ddf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_00459de6: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        goto L_00459e2b;
L_00459deb: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459e0f;
        }
L_00459df4: ;
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459e1d;
        }
L_00459df9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00459e24;
L_00459e0f: ;
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459e24;
        }
L_00459e14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffcu)) = (uint16_t)(AX(cpu));
        goto L_00459e24;
L_00459e1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_00459e24: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_00459e2b: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00459deb;
        }
L_00459e30: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00459e46;
        }
L_00459e34: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459e42;
        }
L_00459e3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_00459e42: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00459e46: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00459e5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        goto L_00459eb5;
L_00459e71: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459e96;
        }
L_00459e77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459ea8;
        }
L_00459e83: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00459eaf;
L_00459e96: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459eaf;
        }
L_00459e9f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffcu)) = (uint16_t)(AX(cpu));
        goto L_00459eaf;
L_00459ea8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_00459eaf: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_00459eb5: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00459e71;
        }
L_00459eba: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00459ecd;
        }
L_00459ebe: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459eca;
        }
L_00459ec3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_00459eca: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00459ecd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_00459ed9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d450(CPU* cpu, uint32_t entry_eip) {
L_0045d450: ;
        cpu->eip = 0x0045d3c0u; fn_0045d3c0(cpu, 0x0045d3c0u); return;
}

void fn_0045ec20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ec20u: goto L_0045ec20;
        case 0x0045ec25u: goto L_0045ec25;
        case 0x0045ec31u: goto L_0045ec31;
        case 0x0045ec3bu: goto L_0045ec3b;
        case 0x0045ec44u: goto L_0045ec44;
        case 0x0045ec46u: goto L_0045ec46;
        default: cpu->eip = entry_eip; return;
    }
L_0045ec20: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0045ec44;
        }
L_0045ec25: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cba8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54cba8u));
        if (CC_E(cpu)) {
            goto L_0045ec44;
        }
L_0045ec31: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045ec46;
        }
L_0045ec3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54cba8u));
        if (CC_NE(cpu)) {
            goto L_0045ec31;
        }
L_0045ec44: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0045ec46: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f970(CPU* cpu, uint32_t entry_eip) {
L_0045f970: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        MEM16(cpu, (cpu->ecx + 0x8u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        MEM16(cpu, (cpu->ecx + 0xau)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x4u))));
        MEM16(cpu, (cpu->ecx + 0xcu)) = (uint16_t)(AX(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x6u))));
        cpu->eax = (uint32_t)((cpu->ecx + 0x10u));
        MEM8(cpu, (cpu->ecx + 0xeu)) = (uint8_t)(DL(cpu));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004608a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004608a0u: goto L_004608a0;
        case 0x004608b0u: goto L_004608b0;
        case 0x004608b1u: goto L_004608b1;
        case 0x004608c3u: goto L_004608c3;
        case 0x004608c4u: goto L_004608c4;
        default: cpu->eip = entry_eip; return;
    }
L_004608a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x124u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x124u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004608c4;
        }
L_004608b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_004608b1: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xcu))));
        MEM32(cpu, (cpu->edx + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004608b1;
        }
L_004608c3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_004608c4: ;
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0xffffffffu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004634a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004634a0u: goto L_004634a0;
        case 0x004634b1u: goto L_004634b1;
        case 0x004634b8u: goto L_004634b8;
        case 0x004634c1u: goto L_004634c1;
        case 0x004634c8u: goto L_004634c8;
        case 0x004634cfu: goto L_004634cf;
        default: cpu->eip = entry_eip; return;
    }
L_004634a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004634b8;
        }
L_004634b1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004634b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004634b8u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004634b8u, 0)) cpu_run_trampoline(cpu, 0x004634b8u);
L_004634b8: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004634cf;
        }
L_004634c1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004634c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004634c8u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004634c8u, 0)) cpu_run_trampoline(cpu, 0x004634c8u);
L_004634c8: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004634cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004634cfu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004634cfu, 0)) cpu_run_trampoline(cpu, 0x004634cfu);
L_004634cf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464430u: goto L_00464430;
        case 0x00464445u: goto L_00464445;
        case 0x00464454u: goto L_00464454;
        case 0x0046445fu: goto L_0046445f;
        case 0x0046447du: goto L_0046447d;
        case 0x00464491u: goto L_00464491;
        case 0x00464499u: goto L_00464499;
        case 0x0046449fu: goto L_0046449f;
        default: cpu->eip = entry_eip; return;
    }
L_00464430: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0046445f;
        }
L_00464445: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046445f;
        }
L_00464454: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0046445f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00464478u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046447du;
        fn_004644b0(cpu, 0x004644b0u);
        if (__builtin_expect(cpu->eip != 0x0046447du, 0)) cpu_run_trampoline(cpu, 0x0046447du);
L_0046447d: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0046449f;
        }
L_00464491: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0046449f;
        }
L_00464499: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0046449f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_004656a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004656a0u: goto L_004656a0;
        case 0x004656aau: goto L_004656aa;
        default: cpu->eip = entry_eip; return;
    }
L_004656a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ee70u);
        cpu->last_call_va = 0x004656a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004656aau;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x004656aau, 0)) cpu_run_trampoline(cpu, 0x004656aau);
L_004656aa: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00466fc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466fc0u: goto L_00466fc0;
        case 0x00466fc8u: goto L_00466fc8;
        case 0x00466fd5u: goto L_00466fd5;
        case 0x00466fe4u: goto L_00466fe4;
        case 0x00466febu: goto L_00466feb;
        case 0x00466ff2u: goto L_00466ff2;
        case 0x00466ff9u: goto L_00466ff9;
        case 0x00467000u: goto L_00467000;
        case 0x00467007u: goto L_00467007;
        case 0x0046700eu: goto L_0046700e;
        case 0x00467015u: goto L_00467015;
        case 0x0046701cu: goto L_0046701c;
        case 0x00467025u: goto L_00467025;
        default: cpu->eip = entry_eip; return;
    }
L_00466fc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00466fc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466fc8u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00466fc8u, 0)) cpu_run_trampoline(cpu, 0x00466fc8u);
L_00466fc8: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1du));
        if (CC_A(cpu)) {
            goto L_0046701c;
        }
L_00466fd5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x46705cu))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x46702cu))) {
            case 0x00466fe4u: goto L_00466fe4;
            case 0x00466febu: goto L_00466feb;
            case 0x00466ff2u: goto L_00466ff2;
            case 0x00466ff9u: goto L_00466ff9;
            case 0x00467000u: goto L_00467000;
            case 0x00467007u: goto L_00467007;
            case 0x0046700eu: goto L_0046700e;
            case 0x00467015u: goto L_00467015;
            case 0x0046701cu: goto L_0046701c;
            case 0x00467025u: goto L_00467025;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x46702cu))); return;
        }
L_00466fe4: ;
        cpu->eax = (uint32_t)(0x4861f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466feb: ;
        cpu->eax = (uint32_t)(0x485a50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466ff2: ;
        cpu->eax = (uint32_t)(0x4867f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466ff9: ;
        cpu->eax = (uint32_t)(0x467140u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467000: ;
        cpu->eax = (uint32_t)(0x4841b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467007: ;
        cpu->eax = (uint32_t)(0x4879a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046700e: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467015: ;
        cpu->eax = (uint32_t)(0x481a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046701c: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
L_00467025: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046a980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046a980u: goto L_0046a980;
        case 0x0046a995u: goto L_0046a995;
        case 0x0046a99fu: goto L_0046a99f;
        case 0x0046a9a7u: goto L_0046a9a7;
        case 0x0046a9b6u: goto L_0046a9b6;
        case 0x0046a9c0u: goto L_0046a9c0;
        default: cpu->eip = entry_eip; return;
    }
L_0046a980: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0046a9c0;
        }
L_0046a995: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x212u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0046a9b6;
        }
L_0046a99f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1fcu)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046a9b6;
        }
L_0046a9a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046a9b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a9b6u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046a9b6u, 0)) cpu_run_trampoline(cpu, 0x0046a9b6u);
L_0046a9b6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0046a995;
        }
L_0046a9c0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ce40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ce40u: goto L_0046ce40;
        case 0x0046ce4bu: goto L_0046ce4b;
        case 0x0046ce67u: goto L_0046ce67;
        default: cpu->eip = entry_eip; return;
    }
L_0046ce40: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2e8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0046ce67;
        }
L_0046ce4b: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xf7u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        MEM16(cpu, (cpu->ecx + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->edx = (uint32_t)(0x12u);
        cpu->last_call_va = 0x0046ce62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ce67u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x0046ce67u, 0)) cpu_run_trampoline(cpu, 0x0046ce67u);
L_0046ce67: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e4f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e4f0u: goto L_0046e4f0;
        case 0x0046e4f7u: goto L_0046e4f7;
        case 0x0046e501u: goto L_0046e501;
        case 0x0046e516u: goto L_0046e516;
        case 0x0046e51bu: goto L_0046e51b;
        case 0x0046e550u: goto L_0046e550;
        default: cpu->eip = entry_eip; return;
    }
L_0046e4f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046e550;
        }
L_0046e4f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1f8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046e550;
        }
L_0046e501: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        MEM16(cpu, (cpu->esi + 0x2f0u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046e51b;
        }
L_0046e516: ;
        cpu->last_call_va = 0x0046e516u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e51bu;
        fn_0042d080(cpu, 0x0042d080u);
        if (__builtin_expect(cpu->eip != 0x0046e51bu, 0)) cpu_run_trampoline(cpu, 0x0046e51bu);
L_0046e51b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x24u);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x0046e54bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e550u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0046e550u, 0)) cpu_run_trampoline(cpu, 0x0046e550u);
L_0046e550: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f2e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f2e0u: goto L_0046f2e0;
        case 0x0046f2fau: goto L_0046f2fa;
        case 0x0046f306u: goto L_0046f306;
        case 0x0046f30bu: goto L_0046f30b;
        case 0x0046f315u: goto L_0046f315;
        case 0x0046f31eu: goto L_0046f31e;
        case 0x0046f34fu: goto L_0046f34f;
        case 0x0046f357u: goto L_0046f357;
        case 0x0046f36fu: goto L_0046f36f;
        case 0x0046f38cu: goto L_0046f38c;
        case 0x0046f398u: goto L_0046f398;
        case 0x0046f39fu: goto L_0046f39f;
        case 0x0046f3a3u: goto L_0046f3a3;
        case 0x0046f3b3u: goto L_0046f3b3;
        case 0x0046f3c2u: goto L_0046f3c2;
        case 0x0046f3d5u: goto L_0046f3d5;
        case 0x0046f3e8u: goto L_0046f3e8;
        case 0x0046f405u: goto L_0046f405;
        case 0x0046f411u: goto L_0046f411;
        case 0x0046f41bu: goto L_0046f41b;
        case 0x0046f42fu: goto L_0046f42f;
        case 0x0046f450u: goto L_0046f450;
        case 0x0046f474u: goto L_0046f474;
        default: cpu->eip = entry_eip; return;
    }
L_0046f2e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046f474;
        }
L_0046f2fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4fu));
        if (CC_E(cpu)) {
            goto L_0046f411;
        }
L_0046f306: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x52u));
        if (CC_E(cpu)) {
            goto L_0046f31e;
        }
L_0046f30b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046f310u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f315u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x0046f315u, 0)) cpu_run_trampoline(cpu, 0x0046f315u);
L_0046f315: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046f31e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xd4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(0x1bu);
        cpu->last_call_va = 0x0046f34au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f34fu;
        fn_0047da30(cpu, 0x0047da30u);
        if (__builtin_expect(cpu->eip != 0x0046f34fu, 0)) cpu_run_trampoline(cpu, 0x0046f34fu);
L_0046f34f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046f3e8;
        }
L_0046f357: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xe0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046f38c;
        }
L_0046f36f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0046f387u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f38cu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046f38cu, 0)) cpu_run_trampoline(cpu, 0x0046f38cu);
L_0046f38c: ;
        cpu->edx = (uint32_t)(0x3cu);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046f393u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f398u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0046f398u, 0)) cpu_run_trampoline(cpu, 0x0046f398u);
L_0046f398: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046f39au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f39fu;
        fn_00403840(cpu, 0x00403840u);
        if (__builtin_expect(cpu->eip != 0x0046f39fu, 0)) cpu_run_trampoline(cpu, 0x0046f39fu);
L_0046f39f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046f3b3;
        }
L_0046f3a3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0046f3aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f3b3u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0046f3b3u, 0)) cpu_run_trampoline(cpu, 0x0046f3b3u);
L_0046f3b3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046f3d5;
        }
L_0046f3c2: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f5a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046f3d5: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f490u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046f3e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x12cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f490u);
        cpu->last_call_va = 0x0046f400u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f405u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0046f405u, 0)) cpu_run_trampoline(cpu, 0x0046f405u);
L_0046f405: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046f411: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046f416u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f41bu;
        fn_0047f560(cpu, 0x0047f560u);
        if (__builtin_expect(cpu->eip != 0x0046f41bu, 0)) cpu_run_trampoline(cpu, 0x0046f41bu);
L_0046f41b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_L(cpu)) {
            goto L_0046f450;
        }
L_0046f42f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f540u);
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(cpu->eax);
L_0046f450: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x66666667u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM16(cpu, (cpu->edi + 0x4au)) = (uint16_t)(DX(cpu));
        cpu->last_call_va = 0x0046f46fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f474u;
        fn_0042e290(cpu, 0x0042e290u);
        if (__builtin_expect(cpu->eip != 0x0046f474u, 0)) cpu_run_trampoline(cpu, 0x0046f474u);
L_0046f474: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00470280(CPU* cpu, uint32_t entry_eip) {
L_00470280: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x33u);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_00471930(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471930u: goto L_00471930;
        case 0x00471937u: goto L_00471937;
        case 0x00471964u: goto L_00471964;
        case 0x0047196bu: goto L_0047196b;
        default: cpu->eip = entry_eip; return;
    }
L_00471930: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471964;
        }
L_00471937: ;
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
        goto L_0047196b;
L_00471964: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
L_0047196b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1fffffffu)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472810u: goto L_00472810;
        case 0x0047281cu: goto L_0047281c;
        case 0x00472821u: goto L_00472821;
        case 0x0047282au: goto L_0047282a;
        case 0x0047282bu: goto L_0047282b;
        case 0x00472847u: goto L_00472847;
        default: cpu->eip = entry_eip; return;
    }
L_00472810: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551510u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551510u));
        if (CC_E(cpu)) {
            goto L_00472847;
        }
L_0047281c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047282b;
        }
L_00472821: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551510u));
        if (CC_NE(cpu)) {
            goto L_0047281c;
        }
L_0047282a: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047282b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551520u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x551520u)) = (uint32_t)(cpu->eax);
L_00472847: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473a50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473a50u: goto L_00473a50;
        case 0x00473a77u: goto L_00473a77;
        case 0x00473a85u: goto L_00473a85;
        case 0x00473a87u: goto L_00473a87;
        case 0x00473a8cu: goto L_00473a8c;
        case 0x00473a96u: goto L_00473a96;
        case 0x00473a9bu: goto L_00473a9b;
        case 0x00473abcu: goto L_00473abc;
        case 0x00473acau: goto L_00473aca;
        case 0x00473accu: goto L_00473acc;
        case 0x00473ad1u: goto L_00473ad1;
        case 0x00473adbu: goto L_00473adb;
        case 0x00473ae0u: goto L_00473ae0;
        default: cpu->eip = entry_eip; return;
    }
L_00473a50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00473a87;
        }
L_00473a77: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473a80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473a85u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00473a85u, 0)) cpu_run_trampoline(cpu, 0x00473a85u);
L_00473a85: ;
        goto L_00473a9b;
L_00473a87: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00473a96;
        }
L_00473a8c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00473a9b;
        }
L_00473a96: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00473a9b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00473acc;
        }
L_00473abc: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473ac5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473acau;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00473acau, 0)) cpu_run_trampoline(cpu, 0x00473acau);
L_00473aca: ;
        goto L_00473ae0;
L_00473acc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00473adb;
        }
L_00473ad1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00473ae0;
        }
L_00473adb: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00473ae0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x473b10u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475600u: goto L_00475600;
        case 0x00475609u: goto L_00475609;
        case 0x00475611u: goto L_00475611;
        case 0x00475625u: goto L_00475625;
        case 0x0047562au: goto L_0047562a;
        case 0x00475634u: goto L_00475634;
        default: cpu->eip = entry_eip; return;
    }
L_00475600: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551e5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00475634;
        }
L_00475609: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x0047560cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475611u;
        fn_00433440(cpu, 0x00433440u);
        if (__builtin_expect(cpu->eip != 0x00475611u, 0)) cpu_run_trampoline(cpu, 0x00475611u);
L_00475611: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        MEM32(cpu, (0x551e5cu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00475634;
        }
L_00475625: ;
        cpu->last_call_va = 0x00475625u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047562au;
        fn_0041d650(cpu, 0x0041d650u);
        if (__builtin_expect(cpu->eip != 0x0047562au, 0)) cpu_run_trampoline(cpu, 0x0047562au);
L_0047562a: ;
        MEM32(cpu, (0x551a6cu)) = (uint32_t)(0x0u);
L_00475634: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047c470(CPU* cpu, uint32_t entry_eip) {
L_0047c470: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x4u))));
        MEM8(cpu, (cpu->ecx + 0x4u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x5u))));
        MEM8(cpu, (cpu->ecx + 0x5u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x6u))));
        MEM8(cpu, (cpu->ecx + 0x6u)) = (uint8_t)(AL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x7u))));
        MEM8(cpu, (cpu->ecx + 0x7u)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047e2b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e2b0u: goto L_0047e2b0;
        case 0x0047e2d7u: goto L_0047e2d7;
        case 0x0047e2e4u: goto L_0047e2e4;
        case 0x0047e2ebu: goto L_0047e2eb;
        case 0x0047e2f1u: goto L_0047e2f1;
        case 0x0047e2f8u: goto L_0047e2f8;
        case 0x0047e2feu: goto L_0047e2fe;
        case 0x0047e313u: goto L_0047e313;
        case 0x0047e315u: goto L_0047e315;
        case 0x0047e31eu: goto L_0047e31e;
        case 0x0047e324u: goto L_0047e324;
        case 0x0047e33au: goto L_0047e33a;
        case 0x0047e33cu: goto L_0047e33c;
        case 0x0047e343u: goto L_0047e343;
        case 0x0047e357u: goto L_0047e357;
        case 0x0047e35eu: goto L_0047e35e;
        case 0x0047e365u: goto L_0047e365;
        case 0x0047e36cu: goto L_0047e36c;
        case 0x0047e375u: goto L_0047e375;
        case 0x0047e380u: goto L_0047e380;
        case 0x0047e387u: goto L_0047e387;
        case 0x0047e392u: goto L_0047e392;
        default: cpu->eip = entry_eip; return;
    }
L_0047e2b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x554704u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_0047e357;
        }
L_0047e2d7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0047e2dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e2e4u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0047e2e4u, 0)) cpu_run_trampoline(cpu, 0x0047e2e4u);
L_0047e2e4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047e343;
        }
L_0047e2eb: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffff8u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047e343;
        }
L_0047e2f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047e31e;
        }
L_0047e2f8: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x6u));
        if (CC_G(cpu)) {
            goto L_0047e315;
        }
L_0047e2fe: ;
        SET_AL(cpu, (uint8_t)(BL(cpu)));
        cpu->edx = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(0x3u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(0x4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0047e30eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e313u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0047e313u, 0)) cpu_run_trampoline(cpu, 0x0047e313u);
L_0047e313: ;
        goto L_0047e343;
L_0047e315: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        goto L_0047e343;
L_0047e31e: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x3u));
        if (CC_L(cpu)) {
            goto L_0047e33c;
        }
L_0047e324: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->edx = (uint32_t)(cpu->esi);
        SET_CL(cpu, (uint8_t)(op_add8(cpu, CL(cpu), (uint8_t)(0x3u))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047e335u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e33au;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0047e33au, 0)) cpu_run_trampoline(cpu, 0x0047e33au);
L_0047e33a: ;
        goto L_0047e343;
L_0047e33c: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0047e343: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x554704u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0047e2d7;
        }
L_0047e357: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047e392;
        }
L_0047e35e: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047e360u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e365u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0047e365u, 0)) cpu_run_trampoline(cpu, 0x0047e365u);
L_0047e365: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0x554c90u);
L_0047e36c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0047e387;
        }
L_0047e375: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x554ca4u));
        if (CC_LE(cpu)) {
            goto L_0047e36c;
        }
L_0047e380: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047e387: ;
        MEM32(cpu, ((cpu->ecx * 4u) + 0x554c90u)) = (uint32_t)(0x0u);
L_0047e392: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f180(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f180u: goto L_0047f180;
        case 0x0047f185u: goto L_0047f185;
        case 0x0047f18au: goto L_0047f18a;
        case 0x0047f19bu: goto L_0047f19b;
        case 0x0047f1a0u: goto L_0047f1a0;
        case 0x0047f1b3u: goto L_0047f1b3;
        case 0x0047f1beu: goto L_0047f1be;
        case 0x0047f1d9u: goto L_0047f1d9;
        default: cpu->eip = entry_eip; return;
    }
L_0047f180: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047f19b;
        }
L_0047f185: ;
        cpu->last_call_va = 0x0047f185u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f18au;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f18au, 0)) cpu_run_trampoline(cpu, 0x0047f18au);
L_0047f18a: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x3u);
        op_idiv32(cpu, cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4d7628u)));
        goto L_0047f1b3;
L_0047f19b: ;
        cpu->last_call_va = 0x0047f19bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f1a0u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f1a0u, 0)) cpu_run_trampoline(cpu, 0x0047f1a0u);
L_0047f1a0: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7618u)));
L_0047f1b3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f1b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f1beu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f1beu, 0)) cpu_run_trampoline(cpu, 0x0047f1beu);
L_0047f1be: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047f1d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f1d9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f1d9u, 0)) cpu_run_trampoline(cpu, 0x0047f1d9u);
L_0047f1d9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481370(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481370u: goto L_00481370;
        case 0x0048138cu: goto L_0048138c;
        case 0x00481391u: goto L_00481391;
        case 0x004813aeu: goto L_004813ae;
        case 0x004813c6u: goto L_004813c6;
        case 0x004813cdu: goto L_004813cd;
        case 0x004813ddu: goto L_004813dd;
        case 0x004813e0u: goto L_004813e0;
        case 0x004813f2u: goto L_004813f2;
        case 0x004813f5u: goto L_004813f5;
        case 0x00481402u: goto L_00481402;
        case 0x00481424u: goto L_00481424;
        case 0x00481433u: goto L_00481433;
        case 0x00481444u: goto L_00481444;
        case 0x0048144du: goto L_0048144d;
        case 0x00481459u: goto L_00481459;
        case 0x0048147bu: goto L_0048147b;
        case 0x0048148au: goto L_0048148a;
        case 0x0048149bu: goto L_0048149b;
        case 0x004814a4u: goto L_004814a4;
        case 0x004814aau: goto L_004814aa;
        case 0x004814b6u: goto L_004814b6;
        case 0x004814ceu: goto L_004814ce;
        case 0x004814d5u: goto L_004814d5;
        case 0x004814e1u: goto L_004814e1;
        case 0x004814f4u: goto L_004814f4;
        case 0x004814f9u: goto L_004814f9;
        case 0x00481501u: goto L_00481501;
        case 0x00481508u: goto L_00481508;
        case 0x00481514u: goto L_00481514;
        case 0x0048151bu: goto L_0048151b;
        case 0x00481525u: goto L_00481525;
        case 0x00481531u: goto L_00481531;
        case 0x0048153fu: goto L_0048153f;
        case 0x00481550u: goto L_00481550;
        case 0x0048156eu: goto L_0048156e;
        case 0x0048157au: goto L_0048157a;
        case 0x00481586u: goto L_00481586;
        case 0x0048158cu: goto L_0048158c;
        case 0x00481594u: goto L_00481594;
        case 0x004815a1u: goto L_004815a1;
        case 0x004815adu: goto L_004815ad;
        case 0x004815ccu: goto L_004815cc;
        case 0x004815dbu: goto L_004815db;
        case 0x004815e6u: goto L_004815e6;
        case 0x004815edu: goto L_004815ed;
        case 0x004815f9u: goto L_004815f9;
        case 0x00481605u: goto L_00481605;
        default: cpu->eip = entry_eip; return;
    }
L_00481370: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u))));
        if (CC_LE(cpu)) {
            goto L_00481605;
        }
L_0048138c: ;
        cpu->last_call_va = 0x0048138cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481391u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00481391u, 0)) cpu_run_trampoline(cpu, 0x00481391u);
L_00481391: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1ffu)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x12cu));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004813a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004813aeu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004813aeu, 0)) cpu_run_trampoline(cpu, 0x004813aeu);
L_004813ae: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3ffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x2u);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x58u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004813cd;
        }
L_004813c6: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x3u);
L_004813cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004813e0;
        }
L_004813dd: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_004813e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x20u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xfu));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(AL(cpu));
        if (CC_E(cpu)) {
            goto L_004813f5;
        }
L_004813f2: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_004813f5: ;
        cpu->eax = (uint32_t)(0x3ffu);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0048144d;
        }
L_00481402: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00481433;
        }
L_00481424: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481433: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048143fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481444u;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x00481444u, 0)) cpu_run_trampoline(cpu, 0x00481444u);
L_00481444: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048144d: ;
        cpu->ebx = (uint32_t)((cpu->eax + cpu->eax));
        cpu->edx = (uint32_t)(0x2u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_004814a4;
        }
L_00481459: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x20u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0048148a;
        }
L_0048147b: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048148a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481496u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048149bu;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x0048149bu, 0)) cpu_run_trampoline(cpu, 0x0048149bu);
L_0048149b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004814a4: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x58u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00481514;
        }
L_004814aa: ;
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(0x3u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00481514;
        }
L_004814b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(0x80u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->last_call_va = 0x004814c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004814ceu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004814ceu, 0)) cpu_run_trampoline(cpu, 0x004814ceu);
L_004814ce: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004814d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004814d5u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x004814d5u, 0)) cpu_run_trampoline(cpu, 0x004814d5u);
L_004814d5: ;
        cpu->edx = (uint32_t)(0x481fb0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004814dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004814e1u;
        fn_00481820(cpu, 0x00481820u);
        if (__builtin_expect(cpu->eip != 0x004814e1u, 0)) cpu_run_trampoline(cpu, 0x004814e1u);
L_004814e1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(0x100000u));
        if (CC_E(cpu)) {
            goto L_004815f9;
        }
L_004814f4: ;
        cpu->last_call_va = 0x004814f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004814f9u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004814f9u, 0)) cpu_run_trampoline(cpu, 0x004814f9u);
L_004814f9: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1fu));
        if (CC_NE(cpu)) {
            goto L_004815f9;
        }
L_00481501: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481503u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481508u;
        fn_00481290(cpu, 0x00481290u);
        if (__builtin_expect(cpu->eip != 0x00481508u, 0)) cpu_run_trampoline(cpu, 0x00481508u);
L_00481508: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481514: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00481586;
        }
L_0048151b: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00481586;
        }
L_00481525: ;
        op_test32(cpu, MEM32(cpu, (cpu->edi + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0048153f;
        }
L_00481531: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00481550;
L_0048153f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048154bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481550u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00481550u, 0)) cpu_run_trampoline(cpu, 0x00481550u);
L_00481550: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x68u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x78u);
        cpu->last_call_va = 0x00481569u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048156eu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048156eu, 0)) cpu_run_trampoline(cpu, 0x0048156eu);
L_0048156e: ;
        cpu->edx = (uint32_t)(0x481fb0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481575u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048157au;
        fn_004817b0(cpu, 0x004817b0u);
        if (__builtin_expect(cpu->eip != 0x0048157au, 0)) cpu_run_trampoline(cpu, 0x0048157au);
L_0048157a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481586: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp + 0xffffffffu)), (uint8_t)(0xfu));
        if (CC_E(cpu)) {
            goto L_00481605;
        }
L_0048158c: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00481605;
        }
L_00481594: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048159cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004815a1u;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x004815a1u, 0)) cpu_run_trampoline(cpu, 0x004815a1u);
L_004815a1: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->last_call_va = 0x004815a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004815adu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004815adu, 0)) cpu_run_trampoline(cpu, 0x004815adu);
L_004815ad: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x3u))));
        MEM8(cpu, (cpu->esi + 0x30du)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x004815c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004815ccu;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x004815ccu, 0)) cpu_run_trampoline(cpu, 0x004815ccu);
L_004815cc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004815d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004815dbu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004815dbu, 0)) cpu_run_trampoline(cpu, 0x004815dbu);
L_004815db: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004815f9;
        }
L_004815e6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004815e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004815edu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x004815edu, 0)) cpu_run_trampoline(cpu, 0x004815edu);
L_004815ed: ;
        cpu->edx = (uint32_t)(0x481fb0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004815f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004815f9u;
        fn_00482630(cpu, 0x00482630u);
        if (__builtin_expect(cpu->eip != 0x004815f9u, 0)) cpu_run_trampoline(cpu, 0x004815f9u);
L_004815f9: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481605: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00483280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00483280u: goto L_00483280;
        case 0x00483294u: goto L_00483294;
        case 0x004832a5u: goto L_004832a5;
        case 0x004832cdu: goto L_004832cd;
        case 0x004832d1u: goto L_004832d1;
        case 0x004832dbu: goto L_004832db;
        case 0x004832e7u: goto L_004832e7;
        case 0x004832fau: goto L_004832fa;
        case 0x004832ffu: goto L_004832ff;
        case 0x00483330u: goto L_00483330;
        case 0x00483337u: goto L_00483337;
        case 0x0048333fu: goto L_0048333f;
        case 0x0048335fu: goto L_0048335f;
        case 0x00483363u: goto L_00483363;
        case 0x00483367u: goto L_00483367;
        case 0x00483381u: goto L_00483381;
        case 0x00483385u: goto L_00483385;
        case 0x00483395u: goto L_00483395;
        case 0x0048339cu: goto L_0048339c;
        case 0x004833a4u: goto L_004833a4;
        case 0x004833a8u: goto L_004833a8;
        case 0x004833abu: goto L_004833ab;
        case 0x004833b6u: goto L_004833b6;
        case 0x004833bdu: goto L_004833bd;
        case 0x004833c3u: goto L_004833c3;
        case 0x004833cau: goto L_004833ca;
        case 0x004833d2u: goto L_004833d2;
        case 0x004833d6u: goto L_004833d6;
        case 0x004833d9u: goto L_004833d9;
        case 0x004833deu: goto L_004833de;
        case 0x004833e5u: goto L_004833e5;
        case 0x004833f0u: goto L_004833f0;
        case 0x004833fau: goto L_004833fa;
        case 0x00483408u: goto L_00483408;
        case 0x0048340au: goto L_0048340a;
        case 0x0048340fu: goto L_0048340f;
        case 0x00483419u: goto L_00483419;
        case 0x0048341eu: goto L_0048341e;
        case 0x0048343cu: goto L_0048343c;
        case 0x0048344au: goto L_0048344a;
        case 0x0048344cu: goto L_0048344c;
        case 0x00483451u: goto L_00483451;
        case 0x0048345bu: goto L_0048345b;
        case 0x00483460u: goto L_00483460;
        case 0x00483479u: goto L_00483479;
        case 0x0048347du: goto L_0048347d;
        case 0x00483485u: goto L_00483485;
        case 0x00483495u: goto L_00483495;
        case 0x004834a0u: goto L_004834a0;
        case 0x004834a9u: goto L_004834a9;
        case 0x004834b3u: goto L_004834b3;
        case 0x004834c1u: goto L_004834c1;
        case 0x004834c3u: goto L_004834c3;
        case 0x004834c8u: goto L_004834c8;
        case 0x004834d2u: goto L_004834d2;
        case 0x004834d7u: goto L_004834d7;
        case 0x004834efu: goto L_004834ef;
        case 0x004834f7u: goto L_004834f7;
        case 0x00483507u: goto L_00483507;
        case 0x00483512u: goto L_00483512;
        case 0x0048351bu: goto L_0048351b;
        case 0x00483525u: goto L_00483525;
        case 0x00483533u: goto L_00483533;
        case 0x00483535u: goto L_00483535;
        case 0x0048353au: goto L_0048353a;
        case 0x00483544u: goto L_00483544;
        case 0x00483549u: goto L_00483549;
        case 0x00483557u: goto L_00483557;
        case 0x00483573u: goto L_00483573;
        case 0x0048357du: goto L_0048357d;
        case 0x00483582u: goto L_00483582;
        case 0x0048358cu: goto L_0048358c;
        case 0x00483591u: goto L_00483591;
        case 0x00483593u: goto L_00483593;
        case 0x004835a8u: goto L_004835a8;
        case 0x004835b0u: goto L_004835b0;
        case 0x004835b5u: goto L_004835b5;
        case 0x004835d4u: goto L_004835d4;
        case 0x004835ecu: goto L_004835ec;
        case 0x004835f7u: goto L_004835f7;
        case 0x00483603u: goto L_00483603;
        case 0x00483607u: goto L_00483607;
        case 0x00483614u: goto L_00483614;
        case 0x0048361bu: goto L_0048361b;
        case 0x0048362eu: goto L_0048362e;
        case 0x00483635u: goto L_00483635;
        case 0x00483639u: goto L_00483639;
        case 0x0048363eu: goto L_0048363e;
        case 0x00483647u: goto L_00483647;
        case 0x00483650u: goto L_00483650;
        case 0x00483654u: goto L_00483654;
        case 0x0048365bu: goto L_0048365b;
        case 0x0048365fu: goto L_0048365f;
        case 0x0048366bu: goto L_0048366b;
        default: cpu->eip = entry_eip; return;
    }
L_00483280: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00483479;
        }
L_00483294: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004832cd;
        }
L_004832a5: ;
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
            goto L_00483479;
        }
L_004832cd: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004832fa;
        }
L_004832d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004832fa;
        }
L_004832db: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004832fa;
        }
L_004832e7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00483479;
        }
L_004832fa: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00483330;
        }
L_004832ff: ;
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
            goto L_00483479;
        }
L_00483330: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483332u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483337u;
        fn_0046b240(cpu, 0x0046b240u);
        if (__builtin_expect(cpu->eip != 0x00483337u, 0)) cpu_run_trampoline(cpu, 0x00483337u);
L_00483337: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483654;
        }
L_0048333f: ;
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
            goto L_00483363;
        }
L_0048335f: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_00483367;
L_00483363: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_00483367: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00483385;
        }
L_00483381: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_00483385: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xe4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004833a8;
        }
L_00483395: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004833a4;
        }
L_0048339c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x2cu)));
        goto L_004833ab;
L_004833a4: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_004833ab;
L_004833a8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
L_004833ab: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xa0u));
        if (CC_GE(cpu)) {
            goto L_004833bd;
        }
L_004833b6: ;
        cpu->edi = (uint32_t)(0xau);
        goto L_004833de;
L_004833bd: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004833d6;
        }
L_004833c3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004833d2;
        }
L_004833ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        goto L_004833d9;
L_004833d2: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_004833d9;
L_004833d6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
L_004833d9: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->edx);
L_004833de: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004833e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004833e5u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x004833e5u, 0)) cpu_run_trampoline(cpu, 0x004833e5u);
L_004833e5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00483654;
        }
L_004833f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048340a;
        }
L_004833fa: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483403u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483408u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00483408u, 0)) cpu_run_trampoline(cpu, 0x00483408u);
L_00483408: ;
        goto L_0048341e;
L_0048340a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00483419;
        }
L_0048340f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048341e;
        }
L_00483419: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048341e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048344c;
        }
L_0048343c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483445u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048344au;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0048344au, 0)) cpu_run_trampoline(cpu, 0x0048344au);
L_0048344a: ;
        goto L_00483460;
L_0048344c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048345b;
        }
L_00483451: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00483460;
        }
L_0048345b: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00483460: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x140u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        goto L_00483557;
L_00483479: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00483485;
        }
L_0048347d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_004834a9;
L_00483485: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004834a0;
        }
L_00483495: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_004834a9;
L_004834a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_004834a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004834c3;
        }
L_004834b3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004834bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004834c1u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004834c1u, 0)) cpu_run_trampoline(cpu, 0x004834c1u);
L_004834c1: ;
        goto L_004834d7;
L_004834c3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004834d2;
        }
L_004834c8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004834d7;
        }
L_004834d2: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004834d7: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004834f7;
        }
L_004834ef: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_0048351b;
L_004834f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00483512;
        }
L_00483507: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048351b;
L_00483512: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0048351b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00483535;
        }
L_00483525: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048352eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483533u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00483533u, 0)) cpu_run_trampoline(cpu, 0x00483533u);
L_00483533: ;
        goto L_00483549;
L_00483535: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00483544;
        }
L_0048353a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00483549;
        }
L_00483544: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00483549: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
L_00483557: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00483582;
        }
L_00483573: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00483591;
        }
L_0048357d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00483593;
L_00483582: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00483591;
        }
L_0048358c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00483593;
L_00483591: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00483593: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004835a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004835a8u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004835a8u, 0)) cpu_run_trampoline(cpu, 0x004835a8u);
L_004835a8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00483639;
        }
L_004835b0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x64u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048362e;
        }
L_004835b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)))));
        cpu->last_call_va = 0x004835cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004835d4u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004835d4u, 0)) cpu_run_trampoline(cpu, 0x004835d4u);
L_004835d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xe0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00483607;
        }
L_004835ec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00483607;
        }
L_004835f7: ;
        cpu->edx = (uint32_t)(0x483280u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004835feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483603u;
        fn_00489a30(cpu, 0x00489a30u);
        if (__builtin_expect(cpu->eip != 0x00483603u, 0)) cpu_run_trampoline(cpu, 0x00483603u);
L_00483603: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483607: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048360fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483614u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00483614u, 0)) cpu_run_trampoline(cpu, 0x00483614u);
L_00483614: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483616u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048361bu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048361bu, 0)) cpu_run_trampoline(cpu, 0x0048361bu);
L_0048361b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048362e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483630u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483635u;
        fn_00484a40(cpu, 0x00484a40u);
        if (__builtin_expect(cpu->eip != 0x00483635u, 0)) cpu_run_trampoline(cpu, 0x00483635u);
L_00483635: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483639: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00483647;
        }
L_0048363e: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483642u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483647u;
        fn_00468330(cpu, 0x00468330u);
        if (__builtin_expect(cpu->eip != 0x00483647u, 0)) cpu_run_trampoline(cpu, 0x00483647u);
L_00483647: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048364bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483650u;
        fn_0046cab0(cpu, 0x0046cab0u);
        if (__builtin_expect(cpu->eip != 0x00483650u, 0)) cpu_run_trampoline(cpu, 0x00483650u);
L_00483650: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048365f;
        }
L_00483654: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483656u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048365bu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x0048365bu, 0)) cpu_run_trampoline(cpu, 0x0048365bu);
L_0048365b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048365f: ;
        cpu->edx = (uint32_t)(0x483670u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483666u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048366bu;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x0048366bu, 0)) cpu_run_trampoline(cpu, 0x0048366bu);
L_0048366b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00485b20u: goto L_00485b20;
        case 0x00485b46u: goto L_00485b46;
        case 0x00485b54u: goto L_00485b54;
        case 0x00485b65u: goto L_00485b65;
        case 0x00485b74u: goto L_00485b74;
        case 0x00485b8eu: goto L_00485b8e;
        case 0x00485b97u: goto L_00485b97;
        default: cpu->eip = entry_eip; return;
    }
L_00485b20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffbu)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00485b54;
        }
L_00485b46: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00485b65;
L_00485b54: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485b60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485b65u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00485b65u, 0)) cpu_run_trampoline(cpu, 0x00485b65u);
L_00485b65: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485b6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485b74u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00485b74u, 0)) cpu_run_trampoline(cpu, 0x00485b74u);
L_00485b74: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x0u);
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x00485b89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485b8eu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00485b8eu, 0)) cpu_run_trampoline(cpu, 0x00485b8eu);
L_00485b8e: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485b92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485b97u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00485b97u, 0)) cpu_run_trampoline(cpu, 0x00485b97u);
L_00485b97: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x60u)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x485c80u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487a70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487a70u: goto L_00487a70;
        case 0x00487a83u: goto L_00487a83;
        case 0x00487a8au: goto L_00487a8a;
        case 0x00487aa4u: goto L_00487aa4;
        case 0x00487ab8u: goto L_00487ab8;
        case 0x00487ac4u: goto L_00487ac4;
        case 0x00487acau: goto L_00487aca;
        case 0x00487ad1u: goto L_00487ad1;
        case 0x00487ad3u: goto L_00487ad3;
        case 0x00487adfu: goto L_00487adf;
        case 0x00487af9u: goto L_00487af9;
        case 0x00487afbu: goto L_00487afb;
        case 0x00487b1cu: goto L_00487b1c;
        case 0x00487b25u: goto L_00487b25;
        case 0x00487b27u: goto L_00487b27;
        case 0x00487b2eu: goto L_00487b2e;
        case 0x00487b39u: goto L_00487b39;
        default: cpu->eip = entry_eip; return;
    }
L_00487a70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_00487b39;
        }
L_00487a83: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x487b3cu))) {
            case 0x00487a8au: goto L_00487a8a;
            case 0x00487adfu: goto L_00487adf;
            case 0x00487afbu: goto L_00487afb;
            case 0x00487b27u: goto L_00487b27;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x487b3cu))); return;
        }
L_00487a8a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487afb;
        }
L_00487aa4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487afb;
        }
L_00487ab8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0x14u))));
        if (CC_NE(cpu)) {
            goto L_00487ad3;
        }
L_00487ac4: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0x16u))));
        if (CC_NE(cpu)) {
            goto L_00487ad3;
        }
L_00487aca: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487accu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487ad1u;
        fn_00487b60(cpu, 0x00487b60u);
        if (__builtin_expect(cpu->eip != 0x00487ad1u, 0)) cpu_run_trampoline(cpu, 0x00487ad1u);
L_00487ad1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487ad3: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x487870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487adf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x487870u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00487af4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487af9u;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x00487af9u, 0)) cpu_run_trampoline(cpu, 0x00487af9u);
L_00487af9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487afb: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487b39;
        }
L_00487b1c: ;
        cpu->edx = (uint32_t)(0x487870u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00487b23u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487b25u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00487b25u, 0)) cpu_run_trampoline(cpu, 0x00487b25u); }
L_00487b25: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487b27: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487b29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487b2eu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00487b2eu, 0)) cpu_run_trampoline(cpu, 0x00487b2eu);
L_00487b2e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00487b33u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487b39u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00487b39u, 0)) cpu_run_trampoline(cpu, 0x00487b39u); }
L_00487b39: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00489b10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00489b10u: goto L_00489b10;
        case 0x00489b18u: goto L_00489b18;
        case 0x00489b27u: goto L_00489b27;
        case 0x00489b35u: goto L_00489b35;
        case 0x00489b46u: goto L_00489b46;
        case 0x00489b6au: goto L_00489b6a;
        case 0x00489b76u: goto L_00489b76;
        case 0x00489b80u: goto L_00489b80;
        default: cpu->eip = entry_eip; return;
    }
L_00489b10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00489b13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489b18u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00489b18u, 0)) cpu_run_trampoline(cpu, 0x00489b18u);
L_00489b18: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00489b35;
        }
L_00489b27: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00489b46;
L_00489b35: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489b41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489b46u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00489b46u, 0)) cpu_run_trampoline(cpu, 0x00489b46u);
L_00489b46: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffffffbu)));
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x1361u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00489b76;
        }
L_00489b6a: ;
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0xf0u);
        goto L_00489b80;
L_00489b76: ;
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x78u);
L_00489b80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x489bb0u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048b540u: goto L_0048b540;
        case 0x0048b557u: goto L_0048b557;
        case 0x0048b564u: goto L_0048b564;
        case 0x0048b578u: goto L_0048b578;
        case 0x0048b57au: goto L_0048b57a;
        case 0x0048b595u: goto L_0048b595;
        case 0x0048b59au: goto L_0048b59a;
        case 0x0048b59cu: goto L_0048b59c;
        case 0x0048b5a1u: goto L_0048b5a1;
        case 0x0048b5a8u: goto L_0048b5a8;
        case 0x0048b5b6u: goto L_0048b5b6;
        case 0x0048b5dbu: goto L_0048b5db;
        default: cpu->eip = entry_eip; return;
    }
L_0048b540: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2feu))));
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->esi + 0x2feu)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0048b5db;
        }
L_0048b557: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0048b57a;
        }
L_0048b564: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0048b573u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b578u;
        fn_0045d390(cpu, 0x0045d390u);
        if (__builtin_expect(cpu->eip != 0x0048b578u, 0)) cpu_run_trampoline(cpu, 0x0048b578u);
L_0048b578: ;
        goto L_0048b5b6;
L_0048b57a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x10000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        if (CC_E(cpu)) {
            goto L_0048b59c;
        }
L_0048b595: ;
        cpu->last_call_va = 0x0048b595u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b59au;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x0048b59au, 0)) cpu_run_trampoline(cpu, 0x0048b59au);
L_0048b59a: ;
        goto L_0048b5b6;
L_0048b59c: ;
        cpu->last_call_va = 0x0048b59cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b5a1u;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x0048b5a1u, 0)) cpu_run_trampoline(cpu, 0x0048b5a1u);
L_0048b5a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048b5b6;
        }
L_0048b5a8: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0048b5b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b5b6u;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x0048b5b6u, 0)) cpu_run_trampoline(cpu, 0x0048b5b6u);
L_0048b5b6: ;
        cpu->eax = (uint32_t)(0x500u);
        MEM8(cpu, (cpu->esi + 0x2feu)) = (uint8_t)(0x5u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->esi + 0x98u)) = (uint32_t)(0x48b5e0u);
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->esi + 0x2feu)) = (uint8_t)(AL(cpu));
L_0048b5db: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048dca0(CPU* cpu, uint32_t entry_eip) {
L_0048dca0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550f0u)));
        MEM32(cpu, (0x5550f8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x5550f0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550f8u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048ee90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ee90u: goto L_0048ee90;
        case 0x0048ee9au: goto L_0048ee9a;
        case 0x0048eea6u: goto L_0048eea6;
        default: cpu->eip = entry_eip; return;
    }
L_0048ee90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1au))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048eea6;
        }
L_0048ee9a: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(0x48eeb0u);
        MEM8(cpu, (cpu->ecx + 0x1au)) = (uint8_t)(AL(cpu));
L_0048eea6: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx + 0x3cu))); return;
}

void fn_0049004c(CPU* cpu, uint32_t entry_eip) {
L_0049004c: ;
        { uint32_t _a = (cpu->ebx + 0xc0831048u); uint8_t _v = op_adc8(cpu, MEM8(cpu, _a), (uint8_t)(CL(cpu))); MEM8(cpu, _a) = _v; }
        cpu->eip = 0x00490052u; fn_00490052(cpu, 0x00490052u); return;
}

void fn_00490f40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490f40u: goto L_00490f40;
        case 0x00490f5du: goto L_00490f5d;
        case 0x00490f61u: goto L_00490f61;
        case 0x00490f6du: goto L_00490f6d;
        case 0x00490f76u: goto L_00490f76;
        case 0x00490f83u: goto L_00490f83;
        case 0x00490f87u: goto L_00490f87;
        case 0x00490f8du: goto L_00490f8d;
        case 0x00490f97u: goto L_00490f97;
        case 0x00490f9du: goto L_00490f9d;
        case 0x00490fa3u: goto L_00490fa3;
        case 0x00490fb1u: goto L_00490fb1;
        case 0x00490fb5u: goto L_00490fb5;
        default: cpu->eip = entry_eip; return;
    }
L_00490f40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab248u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00490f5bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490f5du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490f5du, 0)) cpu_run_trampoline(cpu, 0x00490f5du); }
L_00490f5d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00490fb5;
        }
L_00490f61: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab244u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4ab240u)));
L_00490f6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55546cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00490fb5;
        }
L_00490f76: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab23cu));
          cpu->last_call_va = 0x00490f7du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490f83u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490f83u, 0)) cpu_run_trampoline(cpu, 0x00490f83u); }
L_00490f83: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00490f8d;
        }
L_00490f87: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffe8u)), (uint32_t)(0x12u));
        if (CC_NE(cpu)) {
            goto L_00490f97;
        }
L_00490f8d: ;
        MEM32(cpu, (0x55546cu)) = (uint32_t)(0x1u);
L_00490f97: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00490f9bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490f9du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490f9du, 0)) cpu_run_trampoline(cpu, 0x00490f9du); }
L_00490f9d: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x00490fa1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490fa3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490fa3u, 0)) cpu_run_trampoline(cpu, 0x00490fa3u); }
L_00490fa3: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00490fafu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490fb1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490fb1u, 0)) cpu_run_trampoline(cpu, 0x00490fb1u); }
L_00490fb1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00490f6d;
        }
L_00490fb5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491a80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491a80u: goto L_00491a80;
        case 0x00491a91u: goto L_00491a91;
        default: cpu->eip = entry_eip; return;
    }
L_00491a80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00491a8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491a91u;
        fn_00491a40(cpu, 0x00491a40u);
        if (__builtin_expect(cpu->eip != 0x00491a91u, 0)) cpu_run_trampoline(cpu, 0x00491a91u);
L_00491a91: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492c10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492c10u: goto L_00492c10;
        case 0x00492c1au: goto L_00492c1a;
        default: cpu->eip = entry_eip; return;
    }
L_00492c10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00492c15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492c1au;
        fn_00492b80(cpu, 0x00492b80u);
        if (__builtin_expect(cpu->eip != 0x00492c1au, 0)) cpu_run_trampoline(cpu, 0x00492c1au);
L_00492c1a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00493742(CPU* cpu, uint32_t entry_eip) {
L_00493742: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff98u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00493749u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049374eu;
        fn_00491450(cpu, 0x00491450u);
        if (__builtin_expect(cpu->eip != 0x0049374eu, 0)) cpu_run_trampoline(cpu, 0x0049374eu);
        cpu->eip = 0x0049374eu; fn_004935d0(cpu, 0x0049374eu); return;
}

void fn_004954b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004954b0u: goto L_004954b0;
        case 0x004954bbu: goto L_004954bb;
        case 0x004954c2u: goto L_004954c2;
        case 0x004954c7u: goto L_004954c7;
        case 0x004954cfu: goto L_004954cf;
        case 0x004954d8u: goto L_004954d8;
        case 0x004954e1u: goto L_004954e1;
        default: cpu->eip = entry_eip; return;
    }
L_004954b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004954b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004954bbu;
        fn_004954f0(cpu, 0x004954f0u);
        if (__builtin_expect(cpu->eip != 0x004954bbu, 0)) cpu_run_trampoline(cpu, 0x004954bbu);
L_004954bb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004954c7;
        }
L_004954c2: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004954c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004954e1;
        }
L_004954cf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004954d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004954d8u;
        fn_0049afc0(cpu, 0x0049afc0u);
        if (__builtin_expect(cpu->eip != 0x004954d8u, 0)) cpu_run_trampoline(cpu, 0x004954d8u);
L_004954d8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004954e1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004975e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004975e0u: goto L_004975e0;
        case 0x004975e9u: goto L_004975e9;
        case 0x004975eeu: goto L_004975ee;
        case 0x004975f3u: goto L_004975f3;
        case 0x00497607u: goto L_00497607;
        case 0x0049760bu: goto L_0049760b;
        case 0x00497624u: goto L_00497624;
        case 0x00497628u: goto L_00497628;
        case 0x00497641u: goto L_00497641;
        default: cpu->eip = entry_eip; return;
    }
L_004975e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x65u));
        if (CC_E(cpu)) {
            goto L_00497628;
        }
L_004975e9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x45u));
        if (CC_E(cpu)) {
            goto L_00497628;
        }
L_004975ee: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x66u));
        if (CC_NE(cpu)) {
            goto L_0049760b;
        }
L_004975f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00497602u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497607u;
        fn_004973f0(cpu, 0x004973f0u);
        if (__builtin_expect(cpu->eip != 0x00497607u, 0)) cpu_run_trampoline(cpu, 0x00497607u);
L_00497607: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049760b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049761fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497624u;
        fn_00497520(cpu, 0x00497520u);
        if (__builtin_expect(cpu->eip != 0x00497624u, 0)) cpu_run_trampoline(cpu, 0x00497624u);
L_00497624: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497628: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049763cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497641u;
        fn_00497270(cpu, 0x00497270u);
        if (__builtin_expect(cpu->eip != 0x00497641u, 0)) cpu_run_trampoline(cpu, 0x00497641u);
L_00497641: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498b50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498b50u: goto L_00498b50;
        case 0x00498b84u: goto L_00498b84;
        case 0x00498b8fu: goto L_00498b8f;
        case 0x00498b9au: goto L_00498b9a;
        case 0x00498badu: goto L_00498bad;
        case 0x00498bbbu: goto L_00498bbb;
        case 0x00498bc6u: goto L_00498bc6;
        case 0x00498bceu: goto L_00498bce;
        case 0x00498bd9u: goto L_00498bd9;
        case 0x00498bebu: goto L_00498beb;
        case 0x00498bf5u: goto L_00498bf5;
        case 0x00498bfdu: goto L_00498bfd;
        case 0x00498c0bu: goto L_00498c0b;
        case 0x00498c16u: goto L_00498c16;
        case 0x00498c1eu: goto L_00498c1e;
        case 0x00498c29u: goto L_00498c29;
        case 0x00498c37u: goto L_00498c37;
        case 0x00498c44u: goto L_00498c44;
        case 0x00498c4eu: goto L_00498c4e;
        case 0x00498c58u: goto L_00498c58;
        case 0x00498c62u: goto L_00498c62;
        case 0x00498c72u: goto L_00498c72;
        case 0x00498c77u: goto L_00498c77;
        case 0x00498c82u: goto L_00498c82;
        case 0x00498c8au: goto L_00498c8a;
        case 0x00498c95u: goto L_00498c95;
        case 0x00498ca6u: goto L_00498ca6;
        case 0x00498cb0u: goto L_00498cb0;
        case 0x00498cb8u: goto L_00498cb8;
        case 0x00498cbdu: goto L_00498cbd;
        case 0x00498cc4u: goto L_00498cc4;
        case 0x00498cccu: goto L_00498ccc;
        case 0x00498cd3u: goto L_00498cd3;
        case 0x00498cdcu: goto L_00498cdc;
        case 0x00498ce3u: goto L_00498ce3;
        case 0x00498ce8u: goto L_00498ce8;
        case 0x00498cf7u: goto L_00498cf7;
        case 0x00498d07u: goto L_00498d07;
        case 0x00498d14u: goto L_00498d14;
        case 0x00498d22u: goto L_00498d22;
        case 0x00498d24u: goto L_00498d24;
        case 0x00498d29u: goto L_00498d29;
        default: cpu->eip = entry_eip; return;
    }
L_00498b50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x499288u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            cpu->eip = 0x00498d40u; fn_004336e0(cpu, 0x00498d40u); return;
        }
L_00498b84: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x8u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            cpu->eip = 0x00498d40u; fn_004336e0(cpu, 0x00498d40u); return;
        }
L_00498b8f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            cpu->eip = 0x00498d40u; fn_004336e0(cpu, 0x00498d40u); return;
        }
L_00498b9a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)((cpu->edx + cpu->eax + 0xcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test8(cpu, MEM8(cpu, (cpu->ecx)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00498bf5;
        }
L_00498bad: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00498bb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498bbbu;
        fn_0049dad0(cpu, 0x0049dad0u);
        if (__builtin_expect(cpu->eip != 0x00498bbbu, 0)) cpu_run_trampoline(cpu, 0x00498bbbu);
L_00498bbb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498d24;
        }
L_00498bc6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00498bc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498bceu;
        fn_0049daf0(cpu, 0x0049daf0u);
        if (__builtin_expect(cpu->eip != 0x00498bceu, 0)) cpu_run_trampoline(cpu, 0x00498bceu);
L_00498bce: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498d24;
        }
L_00498bd9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00498be6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498bebu;
        fn_00498de0(cpu, 0x00498de0u);
        if (__builtin_expect(cpu->eip != 0x00498bebu, 0)) cpu_run_trampoline(cpu, 0x00498bebu);
L_00498beb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00498d39u; fn_004336e0(cpu, 0x00498d39u); return;
L_00498bf5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00498c62;
        }
L_00498bfd: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00498c06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498c0bu;
        fn_0049dad0(cpu, 0x0049dad0u);
        if (__builtin_expect(cpu->eip != 0x00498c0bu, 0)) cpu_run_trampoline(cpu, 0x00498c0bu);
L_00498c0b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498d24;
        }
L_00498c16: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00498c19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498c1eu;
        fn_0049daf0(cpu, 0x0049daf0u);
        if (__builtin_expect(cpu->eip != 0x00498c1eu, 0)) cpu_run_trampoline(cpu, 0x00498c1eu);
L_00498c1e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498d24;
        }
L_00498c29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00498c32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498c37u;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x00498c37u, 0)) cpu_run_trampoline(cpu, 0x00498c37u);
L_00498c37: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x14u)), (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            cpu->eip = 0x00498d39u; fn_004336e0(cpu, 0x00498d39u); return;
        }
L_00498c44: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            cpu->eip = 0x00498d39u; fn_004336e0(cpu, 0x00498d39u); return;
        }
L_00498c4e: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00498c53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498c58u;
        fn_00498de0(cpu, 0x00498de0u);
        if (__builtin_expect(cpu->eip != 0x00498c58u, 0)) cpu_run_trampoline(cpu, 0x00498c58u);
L_00498c58: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00498d39u; fn_004336e0(cpu, 0x00498d39u); return;
L_00498c62: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00498cb8;
        }
L_00498c72: ;
        cpu->last_call_va = 0x00498c72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498c77u;
        fn_0049dad0(cpu, 0x0049dad0u);
        if (__builtin_expect(cpu->eip != 0x00498c77u, 0)) cpu_run_trampoline(cpu, 0x00498c77u);
L_00498c77: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498d24;
        }
L_00498c82: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00498c85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498c8au;
        fn_0049daf0(cpu, 0x0049daf0u);
        if (__builtin_expect(cpu->eip != 0x00498c8au, 0)) cpu_run_trampoline(cpu, 0x00498c8au);
L_00498c8a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498d24;
        }
L_00498c95: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00498ca1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498ca6u;
        fn_00498de0(cpu, 0x00498de0u);
        if (__builtin_expect(cpu->eip != 0x00498ca6u, 0)) cpu_run_trampoline(cpu, 0x00498ca6u);
L_00498ca6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00498cabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498cb0u;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x00498cb0u, 0)) cpu_run_trampoline(cpu, 0x00498cb0u);
L_00498cb0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eip = 0x00498d39u; fn_004336e0(cpu, 0x00498d39u); return;
L_00498cb8: ;
        cpu->last_call_va = 0x00498cb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498cbdu;
        fn_0049dad0(cpu, 0x0049dad0u);
        if (__builtin_expect(cpu->eip != 0x00498cbdu, 0)) cpu_run_trampoline(cpu, 0x00498cbdu);
L_00498cbd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498d24;
        }
L_00498cc4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00498cc7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498cccu;
        fn_0049daf0(cpu, 0x0049daf0u);
        if (__builtin_expect(cpu->eip != 0x00498cccu, 0)) cpu_run_trampoline(cpu, 0x00498cccu);
L_00498ccc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498d24;
        }
L_00498cd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00498cd7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498cdcu;
        fn_0049db10(cpu, 0x0049db10u);
        if (__builtin_expect(cpu->eip != 0x00498cdcu, 0)) cpu_run_trampoline(cpu, 0x00498cdcu);
L_00498cdc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498d24;
        }
L_00498ce3: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00498d07;
        }
L_00498ce8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->edi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00498cf2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498cf7u;
        fn_00498de0(cpu, 0x00498de0u);
        if (__builtin_expect(cpu->eip != 0x00498cf7u, 0)) cpu_run_trampoline(cpu, 0x00498cf7u);
L_00498cf7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eip = 0x00498d00u; fn_004336e0(cpu, 0x00498d00u); return;
L_00498d07: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00498d0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498d14u;
        fn_00498de0(cpu, 0x00498de0u);
        if (__builtin_expect(cpu->eip != 0x00498d14u, 0)) cpu_run_trampoline(cpu, 0x00498d14u);
L_00498d14: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00498d1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498d22u;
        fn_00492cb0(cpu, 0x00492cb0u);
        if (__builtin_expect(cpu->eip != 0x00498d22u, 0)) cpu_run_trampoline(cpu, 0x00498d22u);
L_00498d22: ;
        cpu->eip = 0x00498d39u; fn_004336e0(cpu, 0x00498d39u); return;
L_00498d24: ;
        cpu->last_call_va = 0x00498d24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498d29u;
        fn_00498ef0(cpu, 0x00498ef0u);
        if (__builtin_expect(cpu->eip != 0x00498d29u, 0)) cpu_run_trampoline(cpu, 0x00498d29u);
L_00498d29: ;
        cpu->eip = 0x00498d39u; fn_004336e0(cpu, 0x00498d39u); return;
}

void fn_00499eb0(CPU* cpu, uint32_t entry_eip) {
L_00499eb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x40u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x555680u);
        op_rep_stosd(cpu);
        op_stosb(cpu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x555888u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x556a44u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x55588cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x555890u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x555894u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x555898u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049b4d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b4d0u: goto L_0049b4d0;
        case 0x0049b4e1u: goto L_0049b4e1;
        case 0x0049b4ecu: goto L_0049b4ec;
        case 0x0049b4f4u: goto L_0049b4f4;
        case 0x0049b4fcu: goto L_0049b4fc;
        case 0x0049b503u: goto L_0049b503;
        case 0x0049b509u: goto L_0049b509;
        case 0x0049b50cu: goto L_0049b50c;
        case 0x0049b517u: goto L_0049b517;
        case 0x0049b51fu: goto L_0049b51f;
        case 0x0049b536u: goto L_0049b536;
        case 0x0049b53bu: goto L_0049b53b;
        case 0x0049b541u: goto L_0049b541;
        case 0x0049b54cu: goto L_0049b54c;
        case 0x0049b554u: goto L_0049b554;
        case 0x0049b559u: goto L_0049b559;
        case 0x0049b566u: goto L_0049b566;
        case 0x0049b56fu: goto L_0049b56f;
        case 0x0049b576u: goto L_0049b576;
        case 0x0049b57au: goto L_0049b57a;
        case 0x0049b57fu: goto L_0049b57f;
        case 0x0049b58cu: goto L_0049b58c;
        case 0x0049b5afu: goto L_0049b5af;
        case 0x0049b5b8u: goto L_0049b5b8;
        case 0x0049b5bfu: goto L_0049b5bf;
        case 0x0049b5c4u: goto L_0049b5c4;
        case 0x0049b5e6u: goto L_0049b5e6;
        default: cpu->eip = entry_eip; return;
    }
L_0049b4d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_cmp16(cpu, DI(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_0049b5e6;
        }
L_0049b4e1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049b4fc;
        }
L_0049b4ec: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049b5e6;
        }
L_0049b4f4: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049b5e6;
        }
L_0049b4fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049b50c;
        }
L_0049b503: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b504u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b509u;
        fn_0049a300(cpu, 0x0049a300u);
        if (__builtin_expect(cpu->eip != 0x0049b509u, 0)) cpu_run_trampoline(cpu, 0x0049b509u);
L_0049b509: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049b50c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0049b5af;
        }
L_0049b517: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049b536;
        }
L_0049b51f: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1fu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x556a60u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        goto L_0049b53b;
L_0049b536: ;
        cpu->ecx = (uint32_t)(0x4da040u);
L_0049b53b: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x4u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049b5af;
        }
L_0049b541: ;
        cpu->eax = (uint32_t)((cpu->esp + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049b547u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b54cu;
        fn_0049a850(cpu, 0x0049a850u);
        if (__builtin_expect(cpu->eip != 0x0049b54cu, 0)) cpu_run_trampoline(cpu, 0x0049b54cu);
L_0049b54c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049b566;
        }
L_0049b554: ;
        cpu->last_call_va = 0x0049b554u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b559u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049b559u, 0)) cpu_run_trampoline(cpu, 0x0049b559u);
L_0049b559: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x2au);
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(0xffffu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b566: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049b57a;
        }
L_0049b56f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049b5e6;
        }
L_0049b576: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
L_0049b57a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049b58c;
        }
L_0049b57f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0xdu))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(DL(cpu));
L_0049b58c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0xcu))));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xefu))));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DI(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b5af: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049b5c4;
        }
L_0049b5b8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049b5e6;
        }
L_0049b5bf: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
L_0049b5c4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xefu))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DI(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b5e6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(0xffffu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049d310(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049d310u: goto L_0049d310;
        case 0x0049d31eu: goto L_0049d31e;
        case 0x0049d327u: goto L_0049d327;
        case 0x0049d330u: goto L_0049d330;
        case 0x0049d337u: goto L_0049d337;
        case 0x0049d33du: goto L_0049d33d;
        case 0x0049d344u: goto L_0049d344;
        case 0x0049d34au: goto L_0049d34a;
        case 0x0049d353u: goto L_0049d353;
        case 0x0049d35du: goto L_0049d35d;
        case 0x0049d38fu: goto L_0049d38f;
        case 0x0049d39eu: goto L_0049d39e;
        case 0x0049d3abu: goto L_0049d3ab;
        case 0x0049d3dfu: goto L_0049d3df;
        case 0x0049d3eeu: goto L_0049d3ee;
        default: cpu->eip = entry_eip; return;
    }
L_0049d310: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55554cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049d3ab;
        }
L_0049d31e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d322u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d327u;
        fn_00498f80(cpu, 0x00498f80u);
        if (__builtin_expect(cpu->eip != 0x0049d327u, 0)) cpu_run_trampoline(cpu, 0x0049d327u);
L_0049d327: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049d337;
        }
L_0049d330: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d337: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049d338u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d33du;
        fn_0049d400(cpu, 0x0049d400u);
        if (__builtin_expect(cpu->eip != 0x0049d33du, 0)) cpu_run_trampoline(cpu, 0x0049d33du);
L_0049d33d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049d35d;
        }
L_0049d344: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049d345u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d34au;
        fn_0049d590(cpu, 0x0049d590u);
        if (__builtin_expect(cpu->eip != 0x0049d34au, 0)) cpu_run_trampoline(cpu, 0x0049d34au);
L_0049d34a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049d34eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d353u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d353u, 0)) cpu_run_trampoline(cpu, 0x0049d353u);
L_0049d353: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d35d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555984u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dae38u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049d38au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d38fu;
        fn_0049d590(cpu, 0x0049d590u);
        if (__builtin_expect(cpu->eip != 0x0049d38fu, 0)) cpu_run_trampoline(cpu, 0x0049d38fu);
L_0049d38f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555984u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049d399u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d39eu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d39eu, 0)) cpu_run_trampoline(cpu, 0x0049d39eu);
L_0049d39e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555984u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d3ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4dae08u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (0x4dae0cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555984u)));
        MEM32(cpu, (0x4dae10u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dae38u)) = (uint32_t)(0x4dae08u);
        cpu->last_call_va = 0x0049d3dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d3dfu;
        fn_0049d590(cpu, 0x0049d590u);
        if (__builtin_expect(cpu->eip != 0x0049d3dfu, 0)) cpu_run_trampoline(cpu, 0x0049d3dfu);
L_0049d3df: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555984u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049d3e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d3eeu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d3eeu, 0)) cpu_run_trampoline(cpu, 0x0049d3eeu);
L_0049d3ee: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555984u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049f4e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049f4e0u: goto L_0049f4e0;
        case 0x0049f4e8u: goto L_0049f4e8;
        case 0x0049f4e9u: goto L_0049f4e9;
        case 0x0049f50au: goto L_0049f50a;
        case 0x0049f511u: goto L_0049f511;
        case 0x0049f517u: goto L_0049f517;
        default: cpu->eip = entry_eip; return;
    }
L_0049f4e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049f4e9;
        }
L_0049f4e8: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f4e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555888u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x55588cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049f505u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f50au;
        fn_0049fb60(cpu, 0x0049fb60u);
        if (__builtin_expect(cpu->eip != 0x0049f50au, 0)) cpu_run_trampoline(cpu, 0x0049f50au);
L_0049f50a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049f517;
        }
L_0049f511: ;
        cpu->eax = (uint32_t)(0x7fffffffu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f517: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0cf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0cf0u: goto L_004a0cf0;
        case 0x004a0d3fu: goto L_004a0d3f;
        case 0x004a0d43u: goto L_004a0d43;
        case 0x004a0d68u: goto L_004a0d68;
        case 0x004a0d82u: goto L_004a0d82;
        case 0x004a0d99u: goto L_004a0d99;
        case 0x004a0daeu: goto L_004a0dae;
        case 0x004a0dc9u: goto L_004a0dc9;
        case 0x004a0dd1u: goto L_004a0dd1;
        case 0x004a0ddbu: goto L_004a0ddb;
        case 0x004a0ddfu: goto L_004a0ddf;
        case 0x004a0df6u: goto L_004a0df6;
        case 0x004a0dfcu: goto L_004a0dfc;
        case 0x004a0dffu: goto L_004a0dff;
        default: cpu->eip = entry_eip; return;
    }
L_004a0cf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa1f0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x34u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x3u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->esp + 0x18u)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(0x4ac3a0u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ebp = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0d3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0d3fu;
        fn_004a0740(cpu, 0x004a0740u);
        if (__builtin_expect(cpu->eip != 0x004a0d3fu, 0)) cpu_run_trampoline(cpu, 0x004a0d3fu);
L_004a0d3f: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0d68;
        }
L_004a0d43: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(0x4ac3a0u);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->ebp);
        MEM8(cpu, (cpu->ebp + cpu->eax)) = (uint8_t)(BL(cpu));
L_004a0d68: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x14u));
        MEM32(cpu, (cpu->esp + 0x4cu)) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x2cu));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0x4e3898u);
        cpu->last_call_va = 0x004a0d7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0d82u;
        fn_004a8980(cpu, 0x004a8980u);
        if (__builtin_expect(cpu->eip != 0x004a0d82u, 0)) cpu_run_trampoline(cpu, 0x004a0d82u);
L_004a0d82: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x18u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x38u));
        MEM8(cpu, (cpu->esp + 0x50u)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->esp + 0x38u)) = (uint8_t)(DL(cpu));
        cpu->last_call_va = 0x004a0d94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0d99u;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a0d99u, 0)) cpu_run_trampoline(cpu, 0x004a0d99u);
L_004a0d99: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac368u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x40u));
        cpu->last_call_va = 0x004a0da9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0daeu;
        fn_004a0400(cpu, 0x004a0400u);
        if (__builtin_expect(cpu->eip != 0x004a0daeu, 0)) cpu_run_trampoline(cpu, 0x004a0daeu);
L_004a0dae: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x28u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4acfd8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->esp + 0x54u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(0x4ac394u);
        cpu->last_call_va = 0x004a0dc4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0dc9u;
        fn_004a8ad0(cpu, 0x004a8ad0u);
        if (__builtin_expect(cpu->eip != 0x004a0dc9u, 0)) cpu_run_trampoline(cpu, 0x004a0dc9u);
L_004a0dc9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004a0dff;
        }
L_004a0dd1: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0df6;
        }
L_004a0ddb: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a0df6;
        }
L_004a0ddf: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x40u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a0df6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a0df7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0dfcu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a0dfcu, 0)) cpu_run_trampoline(cpu, 0x004a0dfcu);
L_004a0dfc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a0dff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x40u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a153e(CPU* cpu, uint32_t entry_eip) {
L_004a153e: ;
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
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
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

void fn_004a1fe2(CPU* cpu, uint32_t entry_eip) {
L_004a1fe2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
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

void fn_004a2a55(CPU* cpu, uint32_t entry_eip) {
L_004a2a55: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a350f(CPU* cpu, uint32_t entry_eip) {
L_004a350f: ;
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
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x4u))));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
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

void fn_004a3fff(CPU* cpu, uint32_t entry_eip) {
L_004a3fff: ;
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

void fn_004a49cd(CPU* cpu, uint32_t entry_eip) {
L_004a49cd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a55af(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a55afu: goto L_004a55af;
        case 0x004a55b8u: goto L_004a55b8;
        case 0x004a55c4u: goto L_004a55c4;
        case 0x004a55d3u: goto L_004a55d3;
        case 0x004a55d6u: goto L_004a55d6;
        case 0x004a55e6u: goto L_004a55e6;
        case 0x004a55f6u: goto L_004a55f6;
        case 0x004a5600u: goto L_004a5600;
        default: cpu->eip = entry_eip; return;
    }
L_004a55af: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x8u)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004a5600;
        }
L_004a55b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x334u)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004a55d6;
        }
L_004a55c4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x334u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004a55ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a55d3u;
        fn_004a5bcc(cpu, 0x004a5bccu);
        if (__builtin_expect(cpu->eip != 0x004a55d3u, 0)) cpu_run_trampoline(cpu, 0x004a55d3u);
L_004a55d3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a55d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x340u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1dcu));
          cpu->last_call_va = 0x004a55e0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a55e6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a55e6u, 0)) cpu_run_trampoline(cpu, 0x004a55e6u); }
L_004a55e6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x33cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1dcu));
          cpu->last_call_va = 0x004a55f0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a55f6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a55f6u, 0)) cpu_run_trampoline(cpu, 0x004a55f6u); }
L_004a55f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1dcu));
          cpu->last_call_va = 0x004a55fau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5600u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a5600u, 0)) cpu_run_trampoline(cpu, 0x004a5600u); }
L_004a5600: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6248(CPU* cpu, uint32_t entry_eip) {
L_004a6248: ;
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
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a6a08(CPU* cpu, uint32_t entry_eip) {
L_004a6a08: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a719c(CPU* cpu, uint32_t entry_eip) {
L_004a719c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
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

void fn_004a7967(CPU* cpu, uint32_t entry_eip) {
L_004a7967: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a804f(CPU* cpu, uint32_t entry_eip) {
L_004a804f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a868b(CPU* cpu, uint32_t entry_eip) {
L_004a868b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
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

void fn_004a9b00(CPU* cpu, uint32_t entry_eip) {
L_004a9b00: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9cc0(CPU* cpu, uint32_t entry_eip) {
L_004a9cc0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044fa00u; fn_0044fa00(cpu, 0x0044fa00u); return;
}

void fn_004a9eb6(CPU* cpu, uint32_t entry_eip) {
L_004a9eb6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x98u)));
        cpu->eip = 0x0044afe0u; fn_0044afe0(cpu, 0x0044afe0u); return;
}

void fn_004aa074(CPU* cpu, uint32_t entry_eip) {
L_004aa074: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        cpu->eip = 0x0044b960u; fn_0044b960(cpu, 0x0044b960u); return;
}

void fn_004aa208(CPU* cpu, uint32_t entry_eip) {
L_004aa208: ;
        cpu->eax = (uint32_t)(0x4ad018u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

