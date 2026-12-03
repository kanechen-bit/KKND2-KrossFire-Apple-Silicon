#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00402240(CPU* cpu, uint32_t entry_eip) {
L_00402240: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x22u);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_00402e00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402e00u: goto L_00402e00;
        case 0x00402e1bu: goto L_00402e1b;
        case 0x00402e28u: goto L_00402e28;
        case 0x00402e36u: goto L_00402e36;
        case 0x00402e3du: goto L_00402e3d;
        case 0x00402e46u: goto L_00402e46;
        case 0x00402e71u: goto L_00402e71;
        case 0x00402e7cu: goto L_00402e7c;
        case 0x00402e80u: goto L_00402e80;
        case 0x00402e8bu: goto L_00402e8b;
        case 0x00402ea9u: goto L_00402ea9;
        case 0x00402ebeu: goto L_00402ebe;
        case 0x00402ed1u: goto L_00402ed1;
        case 0x00402edbu: goto L_00402edb;
        case 0x00402eedu: goto L_00402eed;
        case 0x00402f05u: goto L_00402f05;
        default: cpu->eip = entry_eip; return;
    }
L_00402e00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00402e28;
        }
L_00402e1b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00402e23u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402e28u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00402e28u, 0)) cpu_run_trampoline(cpu, 0x00402e28u);
L_00402e28: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00402e31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402e36u;
        fn_00402da0(cpu, 0x00402da0u);
        if (__builtin_expect(cpu->eip != 0x00402e36u, 0)) cpu_run_trampoline(cpu, 0x00402e36u);
L_00402e36: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00402e38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402e3du;
        fn_00402a00(cpu, 0x00402a00u);
        if (__builtin_expect(cpu->eip != 0x00402e3du, 0)) cpu_run_trampoline(cpu, 0x00402e3du);
L_00402e3d: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00402e41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402e46u;
        fn_00402ca0(cpu, 0x00402ca0u);
        if (__builtin_expect(cpu->eip != 0x00402e46u, 0)) cpu_run_trampoline(cpu, 0x00402e46u);
L_00402e46: ;
        MEM32(cpu, (cpu->edi + 0x34u)) = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(0x66666667u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(DX(cpu));
        cpu->last_call_va = 0x00402e6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402e71u;
        fn_0042e1a0(cpu, 0x0042e1a0u);
        if (__builtin_expect(cpu->eip != 0x00402e71u, 0)) cpu_run_trampoline(cpu, 0x00402e71u);
L_00402e71: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00402e77u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402e7cu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00402e7cu, 0)) cpu_run_trampoline(cpu, 0x00402e7cu);
L_00402e7c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00402ebe;
        }
L_00402e80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x00402e86u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402e8bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00402e8bu, 0)) cpu_run_trampoline(cpu, 0x00402e8bu);
L_00402e8b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0xa7u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x00402ea4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402ea9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x00402ea9u, 0)) cpu_run_trampoline(cpu, 0x00402ea9u);
L_00402ea9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x23u);
        cpu->last_call_va = 0x00402eb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402ebeu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00402ebeu, 0)) cpu_run_trampoline(cpu, 0x00402ebeu);
L_00402ebe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xbcu)) = (uint32_t)(cpu->ebx);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00402eed;
        }
L_00402ed1: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00402eed;
        }
L_00402edb: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00402ee8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402eedu;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x00402eedu, 0)) cpu_run_trampoline(cpu, 0x00402eedu);
L_00402eed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00402f00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402f05u;
        fn_0042bc40(cpu, 0x0042bc40u);
        if (__builtin_expect(cpu->eip != 0x00402f05u, 0)) cpu_run_trampoline(cpu, 0x00402f05u);
L_00402f05: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x402980u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004047e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004047e0u: goto L_004047e0;
        case 0x00404802u: goto L_00404802;
        case 0x0040480fu: goto L_0040480f;
        case 0x00404816u: goto L_00404816;
        case 0x00404820u: goto L_00404820;
        case 0x00404844u: goto L_00404844;
        case 0x00404873u: goto L_00404873;
        case 0x00404881u: goto L_00404881;
        case 0x0040488eu: goto L_0040488e;
        case 0x00404898u: goto L_00404898;
        case 0x0040489fu: goto L_0040489f;
        default: cpu->eip = entry_eip; return;
    }
L_004047e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471610u);
        cpu->last_call_va = 0x004047fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404802u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00404802u, 0)) cpu_run_trampoline(cpu, 0x00404802u);
L_00404802: ;
        cpu->edx = (uint32_t)(0x96u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040480au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040480fu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0040480fu, 0)) cpu_run_trampoline(cpu, 0x0040480fu);
L_0040480f: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404811u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404816u;
        fn_0046c440(cpu, 0x0046c440u);
        if (__builtin_expect(cpu->eip != 0x00404816u, 0)) cpu_run_trampoline(cpu, 0x00404816u);
L_00404816: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040481bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404820u;
        fn_0046c440(cpu, 0x0046c440u);
        if (__builtin_expect(cpu->eip != 0x00404820u, 0)) cpu_run_trampoline(cpu, 0x00404820u);
L_00404820: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xa00u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0040483fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404844u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00404844u, 0)) cpu_run_trampoline(cpu, 0x00404844u);
L_00404844: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7fffu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000u)));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x64u))));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x214u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040486eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404873u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00404873u, 0)) cpu_run_trampoline(cpu, 0x00404873u);
L_00404873: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x68u)) = (uint32_t)(0x40000000u);
        cpu->last_call_va = 0x0040487cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404881u;
        fn_00463610(cpu, 0x00463610u);
        if (__builtin_expect(cpu->eip != 0x00404881u, 0)) cpu_run_trampoline(cpu, 0x00404881u);
L_00404881: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00404889u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040488eu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0040488eu, 0)) cpu_run_trampoline(cpu, 0x0040488eu);
L_0040488e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404893u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404898u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00404898u, 0)) cpu_run_trampoline(cpu, 0x00404898u);
L_00404898: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040489au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040489fu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0040489fu, 0)) cpu_run_trampoline(cpu, 0x0040489fu);
L_0040489f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405cf0(CPU* cpu, uint32_t entry_eip) {
L_00405cf0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x34u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eip = 0x00405b00u; fn_00405cc0(cpu, 0x00405b00u); return;
}

void fn_00406620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406620u: goto L_00406620;
        case 0x00406628u: goto L_00406628;
        case 0x0040662fu: goto L_0040662f;
        default: cpu->eip = entry_eip; return;
    }
L_00406620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00406623u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406628u;
        fn_004061e0(cpu, 0x004061e0u);
        if (__builtin_expect(cpu->eip != 0x00406628u, 0)) cpu_run_trampoline(cpu, 0x00406628u);
L_00406628: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040662au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040662fu;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x0040662fu, 0)) cpu_run_trampoline(cpu, 0x0040662fu);
L_0040662f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407640(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407640u: goto L_00407640;
        case 0x0040764au: goto L_0040764a;
        case 0x0040764du: goto L_0040764d;
        case 0x00407657u: goto L_00407657;
        default: cpu->eip = entry_eip; return;
    }
L_00407640: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00407657;
        }
L_0040764a: ;
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x0040764au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040764du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0040764du, 0)) cpu_run_trampoline(cpu, 0x0040764du); }
L_0040764d: ;
        MEM32(cpu, (0x4e0e20u)) = (uint32_t)(0x0u);
L_00407657: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408470u: goto L_00408470;
        case 0x00408487u: goto L_00408487;
        case 0x00408494u: goto L_00408494;
        case 0x0040849eu: goto L_0040849e;
        case 0x004084a7u: goto L_004084a7;
        default: cpu->eip = entry_eip; return;
    }
L_00408470: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e1ec4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4e1ec8u)) = (uint32_t)(0x0u);
L_00408487: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040848fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408494u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00408494u, 0)) cpu_run_trampoline(cpu, 0x00408494u);
L_00408494: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00408499u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040849eu;
        fn_00408390(cpu, 0x00408390u);
        if (__builtin_expect(cpu->eip != 0x0040849eu, 0)) cpu_run_trampoline(cpu, 0x0040849eu);
L_0040849e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408487;
        }
L_004084a7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004094e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004094e0u: goto L_004094e0;
        case 0x004094eau: goto L_004094ea;
        case 0x004094f3u: goto L_004094f3;
        case 0x00409501u: goto L_00409501;
        default: cpu->eip = entry_eip; return;
    }
L_004094e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409501;
        }
L_004094ea: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x28u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_00409501;
        }
L_004094f3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0xfffffffeu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004094fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409501u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00409501u, 0)) cpu_run_trampoline(cpu, 0x00409501u);
L_00409501: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0040b0d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040b0d0u: goto L_0040b0d0;
        case 0x0040b0f4u: goto L_0040b0f4;
        case 0x0040b182u: goto L_0040b182;
        case 0x0040b196u: goto L_0040b196;
        case 0x0040b199u: goto L_0040b199;
        case 0x0040b1bau: goto L_0040b1ba;
        case 0x0040b216u: goto L_0040b216;
        case 0x0040b21du: goto L_0040b21d;
        case 0x0040b222u: goto L_0040b222;
        case 0x0040b229u: goto L_0040b229;
        case 0x0040b235u: goto L_0040b235;
        case 0x0040b251u: goto L_0040b251;
        case 0x0040b258u: goto L_0040b258;
        case 0x0040b25du: goto L_0040b25d;
        case 0x0040b264u: goto L_0040b264;
        case 0x0040b270u: goto L_0040b270;
        case 0x0040b289u: goto L_0040b289;
        case 0x0040b28eu: goto L_0040b28e;
        case 0x0040b29eu: goto L_0040b29e;
        case 0x0040b2aau: goto L_0040b2aa;
        case 0x0040b2b4u: goto L_0040b2b4;
        case 0x0040b2cbu: goto L_0040b2cb;
        case 0x0040b2dfu: goto L_0040b2df;
        case 0x0040b2e6u: goto L_0040b2e6;
        case 0x0040b2fbu: goto L_0040b2fb;
        case 0x0040b309u: goto L_0040b309;
        case 0x0040b30fu: goto L_0040b30f;
        case 0x0040b319u: goto L_0040b319;
        case 0x0040b329u: goto L_0040b329;
        case 0x0040b338u: goto L_0040b338;
        case 0x0040b33eu: goto L_0040b33e;
        case 0x0040b348u: goto L_0040b348;
        default: cpu->eip = entry_eip; return;
    }
L_0040b0d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x34u)));
        cpu->eax = (uint32_t)((cpu->edx + 0x8u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040b2df;
        }
L_0040b0f4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x8u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x8u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x34u)));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x34u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x34u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x6cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3b4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0x3b4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3b4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->edi + 0x3b4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3b8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4afbd0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x3b8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040b17du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b182u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040b182u, 0)) cpu_run_trampoline(cpu, 0x0040b182u);
L_0040b182: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x340u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        goto L_0040b199;
L_0040b196: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0040b199: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x354u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edi + 0x354u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0040b196;
        }
L_0040b1ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x340u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 4u) + 0x18u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        { uint32_t _a = (cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0040b21d;
        }
L_0040b216: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_0040b235;
L_0040b21d: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0040b229;
        }
L_0040b222: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0040b235;
L_0040b229: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_0040b235: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3bcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x3bcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0040b258;
        }
L_0040b251: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_0040b270;
L_0040b258: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0040b264;
        }
L_0040b25d: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0040b270;
L_0040b264: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_0040b270: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3c0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x324u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->edi + 0x3c0u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0040b28e;
        }
L_0040b289: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_0040b2cb;
        }
L_0040b28e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x334u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x334u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040b2cb;
        }
L_0040b29e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x3b0u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040b2cb;
        }
L_0040b2aa: ;
        cpu->edx = (uint32_t)((cpu->eax + 0x10u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040b2cb;
        }
L_0040b2b4: ;
        MEM32(cpu, (cpu->edi + 0x338u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0040b2c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b2cbu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0040b2cbu, 0)) cpu_run_trampoline(cpu, 0x0040b2cbu);
L_0040b2cb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040b0f4;
        }
L_0040b2df: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040b2e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b2e6u;
        fn_0040aea0(cpu, 0x0040aea0u);
        if (__builtin_expect(cpu->eip != 0x0040b2e6u, 0)) cpu_run_trampoline(cpu, 0x0040b2e6u);
L_0040b2e6: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)((cpu->edi + 0x8u));
        MEM32(cpu, (cpu->edi + 0x3dcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040b319;
        }
L_0040b2fb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x3dcu))));
        if (CC_LE(cpu)) {
            goto L_0040b30f;
        }
L_0040b309: ;
        MEM32(cpu, (cpu->edi + 0x3dcu)) = (uint32_t)(cpu->ecx);
L_0040b30f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040b2fb;
        }
L_0040b319: ;
        MEM32(cpu, (cpu->edi + 0x3e0u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040b348;
        }
L_0040b329: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2d4u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x3e0u))));
        if (CC_LE(cpu)) {
            goto L_0040b33e;
        }
L_0040b338: ;
        MEM32(cpu, (cpu->edi + 0x3e0u)) = (uint32_t)(cpu->ecx);
L_0040b33e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040b329;
        }
L_0040b348: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00410520(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410520u: goto L_00410520;
        case 0x00410534u: goto L_00410534;
        case 0x0041053du: goto L_0041053d;
        case 0x00410543u: goto L_00410543;
        case 0x00410557u: goto L_00410557;
        case 0x0041055bu: goto L_0041055b;
        case 0x0041055cu: goto L_0041055c;
        default: cpu->eip = entry_eip; return;
    }
L_00410520: ;
        cpu->ecx = (uint32_t)(0x4afbe4u);
        MEM32(cpu, (0x4e1f2cu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0041052fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410534u;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x00410534u, 0)) cpu_run_trampoline(cpu, 0x00410534u);
L_00410534: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e1f3cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00410543;
        }
L_0041053d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00410543: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e1f68u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00410552u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410557u;
        fn_00410630(cpu, 0x00410630u);
        if (__builtin_expect(cpu->eip != 0x00410557u, 0)) cpu_run_trampoline(cpu, 0x00410557u);
L_00410557: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041055c;
        }
L_0041055b: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041055c: ;
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (0x4e1f50u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4e1f2cu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411560u: goto L_00411560;
        case 0x0041156cu: goto L_0041156c;
        case 0x00411578u: goto L_00411578;
        case 0x0041157cu: goto L_0041157c;
        default: cpu->eip = entry_eip; return;
    }
L_00411560: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->last_call_va = 0x00411567u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041156cu;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x0041156cu, 0)) cpu_run_trampoline(cpu, 0x0041156cu);
L_0041156c: ;
        { uint32_t _a = (cpu->esi + 0x4au); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x4au))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0041157c;
        }
L_00411578: ;
        MEM16(cpu, (cpu->esi + 0x4au)) = (uint16_t)(AX(cpu));
L_0041157c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00417690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00417690u: goto L_00417690;
        case 0x004176b1u: goto L_004176b1;
        case 0x004176c9u: goto L_004176c9;
        case 0x004176d9u: goto L_004176d9;
        case 0x004176e3u: goto L_004176e3;
        case 0x004176ebu: goto L_004176eb;
        case 0x004176f9u: goto L_004176f9;
        case 0x004176fcu: goto L_004176fc;
        case 0x00417731u: goto L_00417731;
        case 0x0041773bu: goto L_0041773b;
        case 0x00417746u: goto L_00417746;
        case 0x00417761u: goto L_00417761;
        case 0x0041776bu: goto L_0041776b;
        case 0x00417773u: goto L_00417773;
        case 0x00417791u: goto L_00417791;
        case 0x0041779au: goto L_0041779a;
        case 0x004177a1u: goto L_004177a1;
        case 0x004177b2u: goto L_004177b2;
        case 0x004177bcu: goto L_004177bc;
        case 0x004177c4u: goto L_004177c4;
        case 0x004177ceu: goto L_004177ce;
        case 0x004177d5u: goto L_004177d5;
        case 0x004177dau: goto L_004177da;
        case 0x004177e1u: goto L_004177e1;
        case 0x004177edu: goto L_004177ed;
        case 0x004177f5u: goto L_004177f5;
        case 0x00417800u: goto L_00417800;
        case 0x0041780eu: goto L_0041780e;
        case 0x00417812u: goto L_00417812;
        case 0x0041781fu: goto L_0041781f;
        case 0x0041782eu: goto L_0041782e;
        case 0x0041783cu: goto L_0041783c;
        case 0x0041784cu: goto L_0041784c;
        case 0x00417853u: goto L_00417853;
        case 0x00417864u: goto L_00417864;
        case 0x00417870u: goto L_00417870;
        case 0x0041787du: goto L_0041787d;
        case 0x004178aeu: goto L_004178ae;
        case 0x004178b1u: goto L_004178b1;
        case 0x004178c9u: goto L_004178c9;
        case 0x004178ceu: goto L_004178ce;
        case 0x004178e3u: goto L_004178e3;
        case 0x004178e8u: goto L_004178e8;
        case 0x004178f2u: goto L_004178f2;
        case 0x004178feu: goto L_004178fe;
        case 0x00417911u: goto L_00417911;
        case 0x00417920u: goto L_00417920;
        case 0x0041793fu: goto L_0041793f;
        case 0x0041794du: goto L_0041794d;
        case 0x0041795du: goto L_0041795d;
        case 0x0041796au: goto L_0041796a;
        case 0x0041797eu: goto L_0041797e;
        case 0x0041798fu: goto L_0041798f;
        case 0x00417998u: goto L_00417998;
        case 0x004179b5u: goto L_004179b5;
        case 0x004179dbu: goto L_004179db;
        case 0x00417a03u: goto L_00417a03;
        case 0x00417a0cu: goto L_00417a0c;
        case 0x00417a29u: goto L_00417a29;
        case 0x00417a37u: goto L_00417a37;
        case 0x00417a42u: goto L_00417a42;
        case 0x00417a4bu: goto L_00417a4b;
        case 0x00417a59u: goto L_00417a59;
        case 0x00417a6cu: goto L_00417a6c;
        case 0x00417a80u: goto L_00417a80;
        case 0x00417a83u: goto L_00417a83;
        case 0x00417a9eu: goto L_00417a9e;
        case 0x00417ac2u: goto L_00417ac2;
        case 0x00417ae8u: goto L_00417ae8;
        case 0x00417af1u: goto L_00417af1;
        case 0x00417b0cu: goto L_00417b0c;
        default: cpu->eip = entry_eip; return;
    }
L_00417690: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4850u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_004176fc;
        }
L_004176b1: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004176d9;
        }
L_004176c9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4618u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x3d4u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004176fc;
        }
L_004176d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xf8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_004176fc;
        }
L_004176e3: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0xa0u)), (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_004176fc;
        }
L_004176eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xf4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_LE(cpu)) {
            goto L_004176fc;
        }
L_004176f9: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
L_004176fc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ecx = (uint32_t)(0x9u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffc8u));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(0x9u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffa4u));
        op_rep_stosd(cpu);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1eu))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4cca98u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u))));
        if (CC_NE(cpu)) {
            goto L_0041773b;
        }
L_00417731: ;
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x1u);
        goto L_00417746;
L_0041773b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffa4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x1u);
L_00417746: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x20u))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca98u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u))));
        if (CC_NE(cpu)) {
            goto L_0041776b;
        }
L_00417761: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + (cpu->edx * 4u) + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        goto L_00417773;
L_0041776b: ;
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eip = 0x0041776fu; fn_0041776f(cpu, 0x0041776fu); return;
L_00417773: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x22u))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca98u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u))));
        if (CC_NE(cpu)) {
            goto L_0041779a;
        }
L_00417791: ;
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        MEM32(cpu, (cpu->ebp + (cpu->ecx * 4u) + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        goto L_004177a1;
L_0041779a: ;
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        MEM32(cpu, (cpu->ebp + (cpu->edx * 4u) + 0xffffffa4u)) = (uint32_t)(cpu->eax);
L_004177a1: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4e2758u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(0x4ccab8u);
L_004177b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00417920;
        }
L_004177bc: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00417920;
        }
L_004177c4: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        if (CC_E(cpu)) {
            goto L_004177d5;
        }
L_004177ce: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_004177ed;
L_004177d5: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004177e1;
        }
L_004177da: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_004177ed;
L_004177e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffd0u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_004177ed: ;
        op_test32(cpu, MEM32(cpu, (cpu->ebx + 0x48e4u)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041780e;
        }
L_004177f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00417920;
        }
L_00417800: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xb8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00417920;
        }
L_0041780e: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041781f;
        }
L_00417812: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0xfcu)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00417920;
        }
L_0041781f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u))));
        if (CC_NE(cpu)) {
            goto L_004178e3;
        }
L_0041782e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xa0u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004178e3;
        }
L_0041783c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4e36c8u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu))));
        if (CC_G(cpu)) {
            goto L_004178e3;
        }
L_0041784c: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x4cu)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004178ce;
        }
L_00417853: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x4e33c8u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x4af390u);
L_00417864: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4e3670u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u))));
        if (CC_L(cpu)) {
            goto L_004178b1;
        }
L_00417870: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xfffffffcu))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004178b1;
        }
L_0041787d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xfffffffeu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffff74u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffc8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebx + 0x4898u));
        cpu->last_call_va = 0x004178a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004178aeu;
        fn_00417b20(cpu, 0x00417b20u);
        if (__builtin_expect(cpu->eip != 0x004178aeu, 0)) cpu_run_trampoline(cpu, 0x004178aeu);
L_004178ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_004178b1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x1cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4af748u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00417864;
        }
L_004178c9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        goto L_00417920;
L_004178ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffff74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffc8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_00417911;
L_004178e3: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u))));
        if (CC_NE(cpu)) {
            goto L_00417920;
        }
L_004178e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xa4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417920;
        }
L_004178f2: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4e36c8u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u))));
        if (CC_G(cpu)) {
            goto L_00417920;
        }
L_004178fe: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffff74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
L_00417911: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebx + 0x4898u));
        cpu->last_call_va = 0x0041791bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417920u;
        fn_00417b20(cpu, 0x00417b20u);
        if (__builtin_expect(cpu->eip != 0x00417920u, 0)) cpu_run_trampoline(cpu, 0x00417920u);
L_00417920: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x110u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4d73a8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_004177b2;
        }
L_0041793f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xa0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417a29;
        }
L_0041794d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xd4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00417998;
        }
L_0041795d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xf8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00417998;
        }
L_0041796a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4e36c8u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_00417998;
        }
L_0041797e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x54u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4e3670u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_00417998;
        }
L_0041798f: ;
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x54u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
L_00417998: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48dcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004179b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004179b5u;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x004179b5u, 0)) cpu_run_trampoline(cpu, 0x004179b5u);
L_004179b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x3u);
        op_idiv32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48dcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x004179d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004179dbu;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x004179dbu, 0)) cpu_run_trampoline(cpu, 0x004179dbu);
L_004179db: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e0u)));
        cpu->ecx = (uint32_t)(0x3u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48dcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004179feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417a03u;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x00417a03u, 0)) cpu_run_trampoline(cpu, 0x00417a03u);
L_00417a03: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0xa0u)), (uint32_t)(0x3u));
        if (CC_LE(cpu)) {
            goto L_00417a29;
        }
L_00417a0c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48dcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00417a24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417a29u;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x00417a29u, 0)) cpu_run_trampoline(cpu, 0x00417a29u);
L_00417a29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xa4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417b0c;
        }
L_00417a37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417b0c;
        }
L_00417a42: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x48e4u)), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00417a59;
        }
L_00417a4b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xb8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00417b0c;
        }
L_00417a59: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00417a83;
        }
L_00417a6c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4e36c8u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00417a83;
        }
L_00417a80: ;
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->eax);
L_00417a83: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48dcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e0u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00417a99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417a9eu;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x00417a9eu, 0)) cpu_run_trampoline(cpu, 0x00417a9eu);
L_00417a9e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa4u)));
        cpu->ecx = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48dcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00417abdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417ac2u;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x00417ac2u, 0)) cpu_run_trampoline(cpu, 0x00417ac2u);
L_00417ac2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(0x3u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48dcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00417ae3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417ae8u;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x00417ae8u, 0)) cpu_run_trampoline(cpu, 0x00417ae8u);
L_00417ae8: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0xa4u)), (uint32_t)(0x3u));
        if (CC_LE(cpu)) {
            goto L_00417b0c;
        }
L_00417af1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48dcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e0u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00417b07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417b0cu;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x00417b0cu, 0)) cpu_run_trampoline(cpu, 0x00417b0cu);
L_00417b0c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041a1e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041a1e0u: goto L_0041a1e0;
        case 0x0041a1e8u: goto L_0041a1e8;
        case 0x0041a1edu: goto L_0041a1ed;
        case 0x0041a1f6u: goto L_0041a1f6;
        case 0x0041a1feu: goto L_0041a1fe;
        default: cpu->eip = entry_eip; return;
    }
L_0041a1e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0041a1f6;
        }
L_0041a1e8: ;
        cpu->last_call_va = 0x0041a1e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a1edu;
        fn_0047d4d0(cpu, 0x0047d4d0u);
        if (__builtin_expect(cpu->eip != 0x0041a1edu, 0)) cpu_run_trampoline(cpu, 0x0041a1edu);
L_0041a1ed: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041a1f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a1f6u;
        fn_0041a200(cpu, 0x0041a200u);
        if (__builtin_expect(cpu->eip != 0x0041a1f6u, 0)) cpu_run_trampoline(cpu, 0x0041a1f6u);
L_0041a1f6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x90u));
          cpu->last_call_va = 0x0041a1f8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a1feu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041a1feu, 0)) cpu_run_trampoline(cpu, 0x0041a1feu); }
L_0041a1fe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041c2a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c2a0u: goto L_0041c2a0;
        case 0x0041c2b7u: goto L_0041c2b7;
        case 0x0041c2c5u: goto L_0041c2c5;
        case 0x0041c2d2u: goto L_0041c2d2;
        case 0x0041c2e2u: goto L_0041c2e2;
        case 0x0041c2edu: goto L_0041c2ed;
        case 0x0041c2f1u: goto L_0041c2f1;
        case 0x0041c300u: goto L_0041c300;
        case 0x0041c313u: goto L_0041c313;
        case 0x0041c319u: goto L_0041c319;
        case 0x0041c31eu: goto L_0041c31e;
        case 0x0041c327u: goto L_0041c327;
        case 0x0041c339u: goto L_0041c339;
        case 0x0041c348u: goto L_0041c348;
        case 0x0041c353u: goto L_0041c353;
        case 0x0041c363u: goto L_0041c363;
        case 0x0041c36du: goto L_0041c36d;
        case 0x0041c37cu: goto L_0041c37c;
        case 0x0041c385u: goto L_0041c385;
        case 0x0041c387u: goto L_0041c387;
        case 0x0041c391u: goto L_0041c391;
        case 0x0041c39du: goto L_0041c39d;
        case 0x0041c3a0u: goto L_0041c3a0;
        case 0x0041c3abu: goto L_0041c3ab;
        case 0x0041c3b8u: goto L_0041c3b8;
        case 0x0041c3beu: goto L_0041c3be;
        case 0x0041c3cfu: goto L_0041c3cf;
        default: cpu->eip = entry_eip; return;
    }
L_0041c2a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x144u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->last_call_va = 0x0041c2b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c2b7u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0041c2b7u, 0)) cpu_run_trampoline(cpu, 0x0041c2b7u);
L_0041c2b7: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1700u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c2c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c2c5u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0041c2c5u, 0)) cpu_run_trampoline(cpu, 0x0041c2c5u);
L_0041c2c5: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041c3cf;
        }
L_0041c2d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041c2ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c2e2u;
        fn_00491b40(cpu, 0x00491b40u);
        if (__builtin_expect(cpu->eip != 0x0041c2e2u, 0)) cpu_run_trampoline(cpu, 0x0041c2e2u);
L_0041c2e2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0041c348;
        }
L_0041c2ed: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->esi);
L_0041c2f1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffebcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c2fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c300u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041c300u, 0)) cpu_run_trampoline(cpu, 0x0041c300u);
L_0041c300: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xfffffebcu)), (uint16_t)(0x0u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffebcu));
        if (CC_E(cpu)) {
            goto L_0041c327;
        }
L_0041c313: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_0041c31e;
        }
L_0041c319: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x2du);
L_0041c31e: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0041c313;
        }
L_0041c327: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffebcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16e4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041c334u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c339u;
        fn_00491af0(cpu, 0x00491af0u);
        if (__builtin_expect(cpu->eip != 0x0041c339u, 0)) cpu_run_trampoline(cpu, 0x0041c339u);
L_0041c339: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041c2f1;
        }
L_0041c348: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041c34eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c353u;
        fn_00491af0(cpu, 0x00491af0u);
        if (__builtin_expect(cpu->eip != 0x0041c353u, 0)) cpu_run_trampoline(cpu, 0x0041c353u);
L_0041c353: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edi = (uint32_t)((cpu->edx + 0x4u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c3b8;
        }
L_0041c363: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->last_call_va = 0x0041c368u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c36du;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0041c36du, 0)) cpu_run_trampoline(cpu, 0x0041c36du);
L_0041c36d: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041c377u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c37cu;
        fn_00491aa0(cpu, 0x00491aa0u);
        if (__builtin_expect(cpu->eip != 0x0041c37cu, 0)) cpu_run_trampoline(cpu, 0x0041c37cu);
L_0041c37c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c3a0;
        }
L_0041c385: ;
        cpu->eax = (uint32_t)(cpu->esi);
L_0041c387: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x8u));
          cpu->last_call_va = 0x0041c38eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c391u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041c391u, 0)) cpu_run_trampoline(cpu, 0x0041c391u); }
L_0041c391: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x24u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->eax = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0041c387;
        }
L_0041c39d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0041c3a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041c3a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c3abu;
        fn_00491aa0(cpu, 0x00491aa0u);
        if (__builtin_expect(cpu->eip != 0x0041c3abu, 0)) cpu_run_trampoline(cpu, 0x0041c3abu);
L_0041c3ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041c363;
        }
L_0041c3b8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041c3b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c3beu;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0041c3beu, 0)) cpu_run_trampoline(cpu, 0x0041c3beu);
L_0041c3be: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041c3cf: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0041d6d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d6d0u: goto L_0041d6d0;
        case 0x0041d6d5u: goto L_0041d6d5;
        case 0x0041d6d8u: goto L_0041d6d8;
        case 0x0041d6e4u: goto L_0041d6e4;
        default: cpu->eip = entry_eip; return;
    }
L_0041d6d0: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041d6d8;
        }
L_0041d6d5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d6d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1a4u));
          cpu->last_call_va = 0x0041d6deu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d6e4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041d6e4u, 0)) cpu_run_trampoline(cpu, 0x0041d6e4u); }
L_0041d6e4: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041f900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041f900u: goto L_0041f900;
        case 0x0041f912u: goto L_0041f912;
        case 0x0041f917u: goto L_0041f917;
        case 0x0041f926u: goto L_0041f926;
        case 0x0041f939u: goto L_0041f939;
        case 0x0041f93fu: goto L_0041f93f;
        case 0x0041f952u: goto L_0041f952;
        case 0x0041f956u: goto L_0041f956;
        case 0x0041f95du: goto L_0041f95d;
        case 0x0041f96au: goto L_0041f96a;
        case 0x0041f974u: goto L_0041f974;
        case 0x0041f998u: goto L_0041f998;
        default: cpu->eip = entry_eip; return;
    }
L_0041f900: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bb8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0041f926;
        }
L_0041f912: ;
        cpu->last_call_va = 0x0041f912u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f917u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x0041f917u, 0)) cpu_run_trampoline(cpu, 0x0041f917u);
L_0041f917: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e3960u))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041f926: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x8u));
        SET_CL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0041f93f;
        }
L_0041f939: ;
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0041f93f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3ba4u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x10u));
          cpu->last_call_va = 0x0041f94fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f952u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041f952u, 0)) cpu_run_trampoline(cpu, 0x0041f952u); }
L_0041f952: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041f95d;
        }
L_0041f956: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041f95d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3b88u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0041f974;
        }
L_0041f96a: ;
        { uint32_t _a = (0x4e3b8cu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x10000u)); MEM32(cpu, _a) = _v; }
L_0041f974: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3b8cu)));
        MEM32(cpu, (0x4e3b88u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        FPU_ST(cpu, 0) /= (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * ((double)MEMF32(cpu, (0x4ab2d0u)));
        FPU_ST(cpu, 0) /= (double)(int32_t)MEM32(cpu, (cpu->esi + 0x14u));
        cpu->last_call_va = 0x0041f993u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f998u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x0041f998u, 0)) cpu_run_trampoline(cpu, 0x0041f998u);
L_0041f998: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e3960u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004208a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004208a0u: goto L_004208a0;
        case 0x004208acu: goto L_004208ac;
        case 0x004208b9u: goto L_004208b9;
        case 0x004208beu: goto L_004208be;
        case 0x004208cbu: goto L_004208cb;
        default: cpu->eip = entry_eip; return;
    }
L_004208a0: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004208cb;
        }
L_004208ac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xeu))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(0xau));
        if (CC_BE(cpu)) {
            goto L_004208be;
        }
L_004208b9: ;
        cpu->edx = (uint32_t)(0xbu);
L_004208be: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004208c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004208cbu;
        fn_00470100(cpu, 0x00470100u);
        if (__builtin_expect(cpu->eip != 0x004208cbu, 0)) cpu_run_trampoline(cpu, 0x004208cbu);
L_004208cb: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420ff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420ff0u: goto L_00420ff0;
        case 0x00420ff5u: goto L_00420ff5;
        default: cpu->eip = entry_eip; return;
    }
L_00420ff0: ;
        cpu->last_call_va = 0x00420ff0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ff5u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00420ff5u, 0)) cpu_run_trampoline(cpu, 0x00420ff5u);
L_00420ff5: ;
        MEM32(cpu, (0x4e4904u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422130(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422130u: goto L_00422130;
        case 0x0042214au: goto L_0042214a;
        case 0x00422152u: goto L_00422152;
        case 0x00422157u: goto L_00422157;
        case 0x00422159u: goto L_00422159;
        default: cpu->eip = entry_eip; return;
    }
L_00422130: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x551b24u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x551b24u));
        if (CC_NS(cpu)) {
            goto L_00422152;
        }
L_0042214a: ;
        cpu->edx = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00422152: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x3u));
        if (CC_L(cpu)) {
            goto L_00422159;
        }
L_00422157: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00422159: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423dd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423dd0u: goto L_00423dd0;
        case 0x00423de7u: goto L_00423de7;
        case 0x00423dedu: goto L_00423ded;
        case 0x00423df6u: goto L_00423df6;
        case 0x00423e06u: goto L_00423e06;
        case 0x00423e12u: goto L_00423e12;
        case 0x00423e1du: goto L_00423e1d;
        case 0x00423e2eu: goto L_00423e2e;
        case 0x00423e48u: goto L_00423e48;
        case 0x00423e4eu: goto L_00423e4e;
        case 0x00423e52u: goto L_00423e52;
        case 0x00423e59u: goto L_00423e59;
        case 0x00423e63u: goto L_00423e63;
        case 0x00423e68u: goto L_00423e68;
        case 0x00423e6bu: goto L_00423e6b;
        case 0x00423e73u: goto L_00423e73;
        case 0x00423e79u: goto L_00423e79;
        case 0x00423e81u: goto L_00423e81;
        case 0x00423e86u: goto L_00423e86;
        case 0x00423e8du: goto L_00423e8d;
        case 0x00423ea2u: goto L_00423ea2;
        default: cpu->eip = entry_eip; return;
    }
L_00423dd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(0x40000000u);
        if (CC_E(cpu)) {
            goto L_00423ded;
        }
L_00423de7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_00423ded: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a84u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00423e12;
        }
L_00423df6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00423e01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e06u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00423e06u, 0)) cpu_run_trampoline(cpu, 0x00423e06u);
L_00423e06: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a84u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00423df6;
        }
L_00423e12: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x00423e18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e1du;
        fn_00434240(cpu, 0x00434240u);
        if (__builtin_expect(cpu->eip != 0x00423e1du, 0)) cpu_run_trampoline(cpu, 0x00423e1du);
L_00423e1d: ;
        cpu->edx = (uint32_t)(0x434560u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000u);
        cpu->last_call_va = 0x00423e29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e2eu;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x00423e2eu, 0)) cpu_run_trampoline(cpu, 0x00423e2eu);
L_00423e2e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423e43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e48u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00423e48u, 0)) cpu_run_trampoline(cpu, 0x00423e48u);
L_00423e48: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00423e59;
        }
L_00423e4e: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00423e59;
        }
L_00423e52: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423e54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e59u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x00423e59u, 0)) cpu_run_trampoline(cpu, 0x00423e59u);
L_00423e59: ;
        cpu->ecx = (uint32_t)(0x4b4e30u);
        cpu->last_call_va = 0x00423e5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e63u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00423e63u, 0)) cpu_run_trampoline(cpu, 0x00423e63u);
L_00423e63: ;
        cpu->last_call_va = 0x00423e63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e68u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00423e68u, 0)) cpu_run_trampoline(cpu, 0x00423e68u);
L_00423e68: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_00423e6b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->last_call_va = 0x00423e6eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e73u;
        fn_00408470(cpu, 0x00408470u);
        if (__builtin_expect(cpu->eip != 0x00423e73u, 0)) cpu_run_trampoline(cpu, 0x00423e73u);
L_00423e73: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00423e6b;
        }
L_00423e79: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00423e7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e81u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00423e81u, 0)) cpu_run_trampoline(cpu, 0x00423e81u);
L_00423e81: ;
        cpu->last_call_va = 0x00423e81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e86u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00423e86u, 0)) cpu_run_trampoline(cpu, 0x00423e86u);
L_00423e86: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00423e88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423e8du;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x00423e8du, 0)) cpu_run_trampoline(cpu, 0x00423e8du);
L_00423e8d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a84u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x00423e9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423ea2u;
        fn_004344e0(cpu, 0x004344e0u);
        if (__builtin_expect(cpu->eip != 0x00423ea2u, 0)) cpu_run_trampoline(cpu, 0x00423ea2u);
L_00423ea2: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004251c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004251c0u: goto L_004251c0;
        case 0x004251cbu: goto L_004251cb;
        case 0x004251d5u: goto L_004251d5;
        case 0x004251dau: goto L_004251da;
        case 0x004251dfu: goto L_004251df;
        default: cpu->eip = entry_eip; return;
    }
L_004251c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004251c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004251cbu;
        fn_00425b50(cpu, 0x00425b50u);
        if (__builtin_expect(cpu->eip != 0x004251cbu, 0)) cpu_run_trampoline(cpu, 0x004251cbu);
L_004251cb: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004251d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004251d5u;
        fn_00422130(cpu, 0x00422130u);
        if (__builtin_expect(cpu->eip != 0x004251d5u, 0)) cpu_run_trampoline(cpu, 0x004251d5u);
L_004251d5: ;
        cpu->last_call_va = 0x004251d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004251dau;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x004251dau, 0)) cpu_run_trampoline(cpu, 0x004251dau);
L_004251da: ;
        cpu->last_call_va = 0x004251dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004251dfu;
        fn_00425060(cpu, 0x00425060u);
        if (__builtin_expect(cpu->eip != 0x004251dfu, 0)) cpu_run_trampoline(cpu, 0x004251dfu);
L_004251df: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004273f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004273f0u: goto L_004273f0;
        case 0x004273f5u: goto L_004273f5;
        case 0x004273feu: goto L_004273fe;
        case 0x00427403u: goto L_00427403;
        default: cpu->eip = entry_eip; return;
    }
L_004273f0: ;
        cpu->last_call_va = 0x004273f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004273f5u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x004273f5u, 0)) cpu_run_trampoline(cpu, 0x004273f5u);
L_004273f5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(0x425dd0u);
        if (CC_NE(cpu)) {
            goto L_00427403;
        }
L_004273fe: ;
        cpu->eax = (uint32_t)(0x427410u);
L_00427403: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00429950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00429950u: goto L_00429950;
        case 0x0042997au: goto L_0042997a;
        case 0x00429996u: goto L_00429996;
        case 0x004299a1u: goto L_004299a1;
        case 0x004299a8u: goto L_004299a8;
        case 0x004299b8u: goto L_004299b8;
        case 0x004299c8u: goto L_004299c8;
        case 0x004299d9u: goto L_004299d9;
        case 0x004299ecu: goto L_004299ec;
        case 0x004299eeu: goto L_004299ee;
        case 0x004299f0u: goto L_004299f0;
        case 0x00429a02u: goto L_00429a02;
        case 0x00429a13u: goto L_00429a13;
        case 0x00429a19u: goto L_00429a19;
        case 0x00429a23u: goto L_00429a23;
        case 0x00429a33u: goto L_00429a33;
        default: cpu->eip = entry_eip; return;
    }
L_00429950: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x84u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00429975u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042997au;
        fn_00428af0(cpu, 0x00428af0u);
        if (__builtin_expect(cpu->eip != 0x0042997au, 0)) cpu_run_trampoline(cpu, 0x0042997au);
L_0042997a: ;
        MEMF64(cpu, (cpu->ebp + 0xfffffff4u)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        cpu->esi = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        fpu_push(cpu, MEMF64(cpu, (cpu->esi + 0x4e58d8u)));
        MEMF64(cpu, (cpu->ebp + 0xffffffecu)) = (double)(FPU_ST(cpu, 0));
        fpu_compare(cpu, FPU_ST(cpu, 0), MEMF64(cpu, (cpu->ebp + 0xfffffff4u)));
        fpu_pop(cpu);
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004299a1;
        }
L_00429996: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429a33;
        }
L_004299a1: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004299a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004299a8u;
        fn_00428aa0(cpu, 0x00428aa0u);
        if (__builtin_expect(cpu->eip != 0x004299a8u, 0)) cpu_run_trampoline(cpu, 0x004299a8u);
L_004299a8: ;
        fpu_push(cpu, MEMF64(cpu, (cpu->ebp + 0xfffffff4u)));
        fpu_compare(cpu, FPU_ST(cpu, 0), MEMF64(cpu, (cpu->esi + 0x4e58c8u)));
        fpu_pop(cpu);
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_004299ee;
        }
L_004299b8: ;
        fpu_push(cpu, MEMF64(cpu, (cpu->ebp + 0xfffffff4u)));
        fpu_compare(cpu, FPU_ST(cpu, 0), MEMF64(cpu, (cpu->esi + 0x4e58d0u)));
        fpu_pop(cpu);
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_004299ee;
        }
L_004299c8: ;
        fpu_push(cpu, FPU_ST(cpu, 0));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) + (MEMF64(cpu, (cpu->ebp + 0xffffffecu)));
        fpu_push(cpu, MEMF64(cpu, (cpu->ebp + 0xfffffff4u)));
        fpu_compare(cpu, FPU_ST(cpu, 0), FPU_ST(cpu, 1)); fpu_pop(cpu); fpu_pop(cpu);
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x41u));
        if (CC_E(cpu)) {
            goto L_004299ee;
        }
L_004299d9: ;
        fpu_push(cpu, MEMF64(cpu, (cpu->ebp + 0xffffffecu)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (FPU_ST(cpu, 1));
        fpu_push(cpu, MEMF64(cpu, (cpu->ebp + 0xfffffff4u)));
        fpu_compare(cpu, FPU_ST(cpu, 0), FPU_ST(cpu, 1)); fpu_pop(cpu); fpu_pop(cpu);
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0);
        fpu_pop(cpu);
        if (CC_E(cpu)) {
            goto L_00429a02;
        }
L_004299ec: ;
        goto L_004299f0;
L_004299ee: ;
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0);
        fpu_pop(cpu);
L_004299f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->esi + 0x4e58d8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x4e58dcu)) = (uint32_t)(cpu->edx);
L_00429a02: ;
        fpu_push(cpu, MEMF64(cpu, (cpu->esi + 0x4e58d8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffd4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00429a0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429a13u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x00429a13u, 0)) cpu_run_trampoline(cpu, 0x00429a13u);
L_00429a13: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00429a14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429a19u;
        fn_004926e0(cpu, 0x004926e0u);
        if (__builtin_expect(cpu->eip != 0x00429a19u, 0)) cpu_run_trampoline(cpu, 0x00429a19u);
L_00429a19: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429a1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429a23u;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x00429a23u, 0)) cpu_run_trampoline(cpu, 0x00429a23u);
L_00429a23: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd4u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00429a2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429a33u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00429a33u, 0)) cpu_run_trampoline(cpu, 0x00429a33u);
L_00429a33: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042bac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042bac0u: goto L_0042bac0;
        case 0x0042bac7u: goto L_0042bac7;
        case 0x0042baceu: goto L_0042bace;
        default: cpu->eip = entry_eip; return;
    }
L_0042bac0: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x20u))));
        if (CC_NE(cpu)) {
            goto L_0042bace;
        }
L_0042bac7: ;
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xfu))));
        MEM8(cpu, (cpu->ecx + 0x20u)) = (uint8_t)(DL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042bace: ;
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0xf0u))));
        MEM8(cpu, (cpu->ecx + 0x20u)) = (uint8_t)(DL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042d290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d290u: goto L_0042d290;
        case 0x0042d2a3u: goto L_0042d2a3;
        case 0x0042d2a9u: goto L_0042d2a9;
        case 0x0042d2afu: goto L_0042d2af;
        case 0x0042d2b9u: goto L_0042d2b9;
        case 0x0042d2c3u: goto L_0042d2c3;
        case 0x0042d2c9u: goto L_0042d2c9;
        case 0x0042d2cfu: goto L_0042d2cf;
        case 0x0042d2d9u: goto L_0042d2d9;
        case 0x0042d2dfu: goto L_0042d2df;
        case 0x0042d2e5u: goto L_0042d2e5;
        case 0x0042d2eau: goto L_0042d2ea;
        case 0x0042d2eeu: goto L_0042d2ee;
        case 0x0042d2feu: goto L_0042d2fe;
        case 0x0042d305u: goto L_0042d305;
        case 0x0042d310u: goto L_0042d310;
        case 0x0042d31bu: goto L_0042d31b;
        case 0x0042d329u: goto L_0042d329;
        case 0x0042d330u: goto L_0042d330;
        case 0x0042d33au: goto L_0042d33a;
        default: cpu->eip = entry_eip; return;
    }
L_0042d290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DI(cpu, (uint16_t)(DX(cpu)));
        op_cmp16(cpu, DI(cpu), (uint16_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0042d2af;
        }
L_0042d2a3: ;
        op_cmp16(cpu, DI(cpu), (uint16_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0042d2af;
        }
L_0042d2a9: ;
        op_cmp16(cpu, DI(cpu), (uint16_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_0042d2e5;
        }
L_0042d2af: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0x10u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042d2e5;
        }
L_0042d2b9: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0042d2cf;
        }
L_0042d2c3: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0042d2cf;
        }
L_0042d2c9: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_0042d2df;
        }
L_0042d2cf: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x1cu)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042d2df;
        }
L_0042d2d9: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x1eu)), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0042d305;
        }
L_0042d2df: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042d2b9;
        }
L_0042d2e5: ;
        cpu->last_call_va = 0x0042d2e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d2eau;
        fn_0042d350(cpu, 0x0042d350u);
        if (__builtin_expect(cpu->eip != 0x0042d2eau, 0)) cpu_run_trampoline(cpu, 0x0042d2eau);
L_0042d2ea: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d2fe;
        }
L_0042d2ee: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        MEM16(cpu, (cpu->eax + 0xau)) = (uint16_t)(DI(cpu));
        MEM16(cpu, (cpu->eax + 0x1cu)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (cpu->eax + 0x1eu)) = (uint16_t)(BX(cpu));
L_0042d2fe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0042d305: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042d2fe;
        }
L_0042d310: ;
        cpu->esi = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->eax + 0x14u)) = (uint16_t)(DX(cpu));
L_0042d31b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        { uint32_t _a = (cpu->ecx + 0x14u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(SI(cpu))); MEM16(cpu, _a) = _v; }
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x14u))));
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0042d31b;
        }
L_0042d329: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0xcu))));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
L_0042d330: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM16(cpu, (cpu->ecx + 0xcu)) = (uint16_t)(DX(cpu));
        if (CC_NE(cpu)) {
            goto L_0042d330;
        }
L_0042d33a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0042e500(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e500u: goto L_0042e500;
        case 0x0042e511u: goto L_0042e511;
        case 0x0042e51cu: goto L_0042e51c;
        case 0x0042e520u: goto L_0042e520;
        case 0x0042e537u: goto L_0042e537;
        case 0x0042e543u: goto L_0042e543;
        default: cpu->eip = entry_eip; return;
    }
L_0042e500: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1d4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042e543;
        }
L_0042e511: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x0042e517u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e51cu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0042e51cu, 0)) cpu_run_trampoline(cpu, 0x0042e51cu);
L_0042e51c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e537;
        }
L_0042e520: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x30cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042e537: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x60u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
L_0042e543: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042f950u: goto L_0042f950;
        case 0x0042f957u: goto L_0042f957;
        case 0x0042f95eu: goto L_0042f95e;
        default: cpu->eip = entry_eip; return;
    }
L_0042f950: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f95e;
        }
L_0042f957: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->eax))); return;
L_0042f95e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00431670(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00431670u: goto L_00431670;
        case 0x0043168au: goto L_0043168a;
        case 0x00431691u: goto L_00431691;
        default: cpu->eip = entry_eip; return;
    }
L_00431670: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f0e64u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x28u));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4f0d88u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f0e64u)) = (uint8_t)(AL(cpu));
        if (CC_L(cpu)) {
            goto L_00431691;
        }
L_0043168a: ;
        MEM8(cpu, (0x4f0e64u)) = (uint8_t)(0x0u);
L_00431691: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432910(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00432910u: goto L_00432910;
        case 0x00432932u: goto L_00432932;
        case 0x0043293bu: goto L_0043293b;
        case 0x00432942u: goto L_00432942;
        case 0x00432947u: goto L_00432947;
        case 0x00432954u: goto L_00432954;
        case 0x00432957u: goto L_00432957;
        case 0x0043295cu: goto L_0043295c;
        case 0x00432963u: goto L_00432963;
        case 0x00432967u: goto L_00432967;
        case 0x00432970u: goto L_00432970;
        case 0x00432977u: goto L_00432977;
        case 0x00432984u: goto L_00432984;
        case 0x0043298fu: goto L_0043298f;
        case 0x004329a7u: goto L_004329a7;
        default: cpu->eip = entry_eip; return;
    }
L_00432910: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00432957;
        }
L_00432932: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00432936u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043293bu;
        fn_004926a0(cpu, 0x004926a0u);
        if (__builtin_expect(cpu->eip != 0x0043293bu, 0)) cpu_run_trampoline(cpu, 0x0043293bu);
L_0043293b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00432947;
        }
L_00432942: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_00432947: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        cpu->eax = (uint32_t)((cpu->esi + 0xfffffffcu));
        if (CC_NE(cpu)) {
            goto L_00432932;
        }
L_00432954: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00432957: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004329a7;
        }
L_0043295c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004329a7;
        }
L_00432963: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->ecx);
L_00432967: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043296bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432970u;
        fn_004926a0(cpu, 0x004926a0u);
        if (__builtin_expect(cpu->eip != 0x00432970u, 0)) cpu_run_trampoline(cpu, 0x00432970u);
L_00432970: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043298f;
        }
L_00432977: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00432967;
        }
L_00432984: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0043298f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->edx + (cpu->edi * 8u) + 0x4u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004329a7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00433bf0(CPU* cpu, uint32_t entry_eip) {
L_00433bf0: ;
        cpu->eax = (uint32_t)(0x4f2548u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00435740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00435740u: goto L_00435740;
        case 0x004357aeu: goto L_004357ae;
        case 0x004357b0u: goto L_004357b0;
        case 0x004357cau: goto L_004357ca;
        case 0x004357dbu: goto L_004357db;
        case 0x00435801u: goto L_00435801;
        case 0x00435811u: goto L_00435811;
        case 0x00435818u: goto L_00435818;
        case 0x00435840u: goto L_00435840;
        case 0x0043584bu: goto L_0043584b;
        case 0x00435862u: goto L_00435862;
        case 0x0043586fu: goto L_0043586f;
        case 0x00435874u: goto L_00435874;
        case 0x00435882u: goto L_00435882;
        case 0x00435887u: goto L_00435887;
        case 0x00435895u: goto L_00435895;
        case 0x004358b8u: goto L_004358b8;
        case 0x004358bcu: goto L_004358bc;
        case 0x004358deu: goto L_004358de;
        case 0x00435902u: goto L_00435902;
        case 0x00435907u: goto L_00435907;
        case 0x00435920u: goto L_00435920;
        case 0x00435925u: goto L_00435925;
        case 0x0043592fu: goto L_0043592f;
        case 0x00435934u: goto L_00435934;
        case 0x0043594fu: goto L_0043594f;
        case 0x00435956u: goto L_00435956;
        case 0x0043595bu: goto L_0043595b;
        case 0x00435962u: goto L_00435962;
        case 0x00435969u: goto L_00435969;
        case 0x00435977u: goto L_00435977;
        case 0x0043597fu: goto L_0043597f;
        case 0x00435982u: goto L_00435982;
        case 0x00435986u: goto L_00435986;
        case 0x004359bbu: goto L_004359bb;
        case 0x004359beu: goto L_004359be;
        case 0x004359c3u: goto L_004359c3;
        case 0x004359c8u: goto L_004359c8;
        case 0x004359cfu: goto L_004359cf;
        case 0x004359e2u: goto L_004359e2;
        case 0x004359f6u: goto L_004359f6;
        case 0x004359fau: goto L_004359fa;
        case 0x00435a01u: goto L_00435a01;
        case 0x00435a08u: goto L_00435a08;
        case 0x00435a14u: goto L_00435a14;
        case 0x00435a20u: goto L_00435a20;
        case 0x00435a36u: goto L_00435a36;
        case 0x00435a3bu: goto L_00435a3b;
        case 0x00435a42u: goto L_00435a42;
        case 0x00435a58u: goto L_00435a58;
        case 0x00435a5du: goto L_00435a5d;
        case 0x00435a64u: goto L_00435a64;
        case 0x00435a67u: goto L_00435a67;
        case 0x00435a76u: goto L_00435a76;
        case 0x00435a7eu: goto L_00435a7e;
        case 0x00435a8cu: goto L_00435a8c;
        case 0x00435a92u: goto L_00435a92;
        case 0x00435a9eu: goto L_00435a9e;
        case 0x00435aa5u: goto L_00435aa5;
        case 0x00435aafu: goto L_00435aaf;
        case 0x00435ab3u: goto L_00435ab3;
        case 0x00435ab7u: goto L_00435ab7;
        case 0x00435abeu: goto L_00435abe;
        case 0x00435accu: goto L_00435acc;
        case 0x00435ad0u: goto L_00435ad0;
        case 0x00435ad4u: goto L_00435ad4;
        case 0x00435ae2u: goto L_00435ae2;
        case 0x00435ae6u: goto L_00435ae6;
        case 0x00435af4u: goto L_00435af4;
        case 0x00435affu: goto L_00435aff;
        case 0x00435b03u: goto L_00435b03;
        case 0x00435b07u: goto L_00435b07;
        case 0x00435b0eu: goto L_00435b0e;
        case 0x00435b1cu: goto L_00435b1c;
        case 0x00435b59u: goto L_00435b59;
        case 0x00435b5du: goto L_00435b5d;
        case 0x00435b6bu: goto L_00435b6b;
        case 0x00435b79u: goto L_00435b79;
        case 0x00435b8fu: goto L_00435b8f;
        default: cpu->eip = entry_eip; return;
    }
L_00435740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x7cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_BX(cpu, (uint16_t)(DX(cpu)));
        MEM16(cpu, (cpu->ebp + 0xfffffff0u)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (cpu->esi + 0x2c4u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x2c2u)) = (uint16_t)(AX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xcu))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)((cpu->eax + cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0x14u)), (uint16_t)(0x0u));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_004357b0;
        }
L_004357ae: ;
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_004357b0: ;
        cpu->ecx = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff84u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->edx = (uint32_t)((cpu->esi + 0x256u));
        cpu->eax = (uint32_t)(0xau);
L_004357ca: ;
        MEM16(cpu, (cpu->edx + 0xffffffecu)) = (uint16_t)(0xffffu);
        MEM16(cpu, (cpu->edx)) = (uint16_t)(0xffffu);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004357ca;
        }
L_004357db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_CX(cpu, (uint16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->edx);
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00435a92;
        }
L_00435801: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x10u))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
L_00435811: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00435840;
        }
L_00435818: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        goto L_0043584b;
L_00435840: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_0043584b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043585du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00435862u;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x00435862u, 0)) cpu_run_trampoline(cpu, 0x00435862u);
L_00435862: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00435b8f;
        }
L_0043586f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00435882;
        }
L_00435874: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00435b8f;
        }
L_00435882: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00435895;
        }
L_00435887: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f8u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00435b8f;
        }
L_00435895: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        cpu->edi = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x26au)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x27eu)) = (uint16_t)(BX(cpu));
L_004358b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00435902;
        }
L_004358bc: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x292u)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x2a6u)) = (uint16_t)(BX(cpu));
        if (CC_NE(cpu)) {
            goto L_00435902;
        }
L_004358de: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x8000000u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM32(cpu, (cpu->ebp + (cpu->ecx * 4u) + 0xffffff84u)) = (uint32_t)(cpu->eax);
L_00435902: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00435920;
        }
L_00435907: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x2000000u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
L_00435920: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043592f;
        }
L_00435925: ;
        { uint32_t _a = (cpu->esi + 0x194u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x4000000u)); MEM32(cpu, _a) = _v; }
L_0043592f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0043594f;
        }
L_00435934: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x1000000u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        goto L_00435956;
L_0043594f: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(0x1u);
L_00435956: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00435977;
        }
L_0043595b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00435977;
        }
L_00435962: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00435977;
        }
L_00435969: ;
        MEM16(cpu, (cpu->esi + 0x2c2u)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->esi + 0x2c4u)) = (uint16_t)(BX(cpu));
L_00435977: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_004359f6;
        }
L_0043597f: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00435a01;
        }
L_00435982: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004359be;
        }
L_00435986: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x242u)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x256u)) = (uint16_t)(BX(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xau));
        MEM8(cpu, (cpu->esi + 0x2f4u)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_00435a7e;
        }
L_004359bb: ;
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->edi);
L_004359be: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004359c8;
        }
L_004359c3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00435a01;
        }
L_004359c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435a01;
        }
L_004359cf: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->eax * 4u) + 0xffffff84u)));
        cpu->ecx = (uint32_t)((cpu->ebp + (cpu->eax * 4u) + 0xffffff84u));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00435a01;
        }
L_004359e2: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->ebp + cpu->eax + 0xffffffc0u)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->ebp + cpu->eax + 0xffffffacu)) = (uint16_t)(BX(cpu));
        goto L_00435a01;
L_004359f6: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00435a01;
        }
L_004359fa: ;
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(0x1u);
L_00435a01: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0x8u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00435a67;
        }
L_00435a08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00435a67;
        }
L_00435a14: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x20000u));
        if (CC_E(cpu)) {
            goto L_00435a67;
        }
L_00435a20: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x10u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00435a67;
        }
L_00435a36: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00435a67;
        }
L_00435a3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00435a5d;
        }
L_00435a42: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x14u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00435a5d;
        }
L_00435a58: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_00435a64;
        }
L_00435a5d: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(0xffffffffu);
L_00435a64: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00435a67: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CX(cpu, (uint16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00435a8c;
        }
L_00435a76: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        goto L_00435811;
L_00435a7e: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435a8c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00435a92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_00435b79;
        }
L_00435a9e: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00435b6b;
        }
L_00435aa5: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00435ad0;
        }
L_00435aaf: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00435acc;
        }
L_00435ab3: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00435acc;
        }
L_00435ab7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00435acc;
        }
L_00435abe: ;
        cpu->eax = (uint32_t)(0x4u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435acc: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00435ae2;
        }
L_00435ad0: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00435af4;
        }
L_00435ad4: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435ae2: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00435af4;
        }
L_00435ae6: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435af4: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(CL(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->eax * 4u) + 0xffffff84u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00435b59;
        }
L_00435aff: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00435b1c;
        }
L_00435b03: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00435b1c;
        }
L_00435b07: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00435b1c;
        }
L_00435b0e: ;
        cpu->eax = (uint32_t)(0x4u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435b1c: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + (cpu->eax * 2u) + 0xffffffc0u))));
        MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x242u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + (cpu->eax * 2u) + 0xffffffacu))));
        MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x256u)) = (uint16_t)(CX(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->esi + 0x2f4u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(0x3u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435b59: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00435b6b;
        }
L_00435b5d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435b6b: ;
        cpu->eax = (uint32_t)(0x5u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435b79: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435b8f: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        goto L_004358b8;
}

void fn_00437810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00437810u: goto L_00437810;
        case 0x00437820u: goto L_00437820;
        case 0x00437827u: goto L_00437827;
        default: cpu->eip = entry_eip; return;
    }
L_00437810: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x0043781bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437820u;
        fn_00437620(cpu, 0x00437620u);
        if (__builtin_expect(cpu->eip != 0x00437820u, 0)) cpu_run_trampoline(cpu, 0x00437820u);
L_00437820: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437822u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437827u;
        fn_004045f0(cpu, 0x004045f0u);
        if (__builtin_expect(cpu->eip != 0x00437827u, 0)) cpu_run_trampoline(cpu, 0x00437827u);
L_00437827: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043a790(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043a790u: goto L_0043a790;
        case 0x0043a795u: goto L_0043a795;
        case 0x0043a79au: goto L_0043a79a;
        case 0x0043a79fu: goto L_0043a79f;
        case 0x0043a7a4u: goto L_0043a7a4;
        case 0x0043a7a9u: goto L_0043a7a9;
        case 0x0043a7aeu: goto L_0043a7ae;
        case 0x0043a7b3u: goto L_0043a7b3;
        case 0x0043a7b7u: goto L_0043a7b7;
        case 0x0043a7bcu: goto L_0043a7bc;
        case 0x0043a7c0u: goto L_0043a7c0;
        case 0x0043a7c5u: goto L_0043a7c5;
        case 0x0043a7ccu: goto L_0043a7cc;
        case 0x0043a7d1u: goto L_0043a7d1;
        case 0x0043a7d3u: goto L_0043a7d3;
        case 0x0043a7d8u: goto L_0043a7d8;
        case 0x0043a7dau: goto L_0043a7da;
        case 0x0043a7dfu: goto L_0043a7df;
        case 0x0043a7e6u: goto L_0043a7e6;
        case 0x0043a7ebu: goto L_0043a7eb;
        case 0x0043a7f0u: goto L_0043a7f0;
        default: cpu->eip = entry_eip; return;
    }
L_0043a790: ;
        cpu->last_call_va = 0x0043a790u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a795u;
        fn_0043a840(cpu, 0x0043a840u);
        if (__builtin_expect(cpu->eip != 0x0043a795u, 0)) cpu_run_trampoline(cpu, 0x0043a795u);
L_0043a795: ;
        cpu->last_call_va = 0x0043a795u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a79au;
        fn_004317b0(cpu, 0x004317b0u);
        if (__builtin_expect(cpu->eip != 0x0043a79au, 0)) cpu_run_trampoline(cpu, 0x0043a79au);
L_0043a79a: ;
        cpu->last_call_va = 0x0043a79au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a79fu;
        fn_0043f690(cpu, 0x0043f690u);
        if (__builtin_expect(cpu->eip != 0x0043a79fu, 0)) cpu_run_trampoline(cpu, 0x0043a79fu);
L_0043a79f: ;
        cpu->last_call_va = 0x0043a79fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7a4u;
        fn_00465090(cpu, 0x00465090u);
        if (__builtin_expect(cpu->eip != 0x0043a7a4u, 0)) cpu_run_trampoline(cpu, 0x0043a7a4u);
L_0043a7a4: ;
        cpu->last_call_va = 0x0043a7a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7a9u;
        fn_00411880(cpu, 0x00411880u);
        if (__builtin_expect(cpu->eip != 0x0043a7a9u, 0)) cpu_run_trampoline(cpu, 0x0043a7a9u);
L_0043a7a9: ;
        cpu->last_call_va = 0x0043a7a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7aeu;
        fn_0043af00(cpu, 0x0043af00u);
        if (__builtin_expect(cpu->eip != 0x0043a7aeu, 0)) cpu_run_trampoline(cpu, 0x0043a7aeu);
L_0043a7ae: ;
        cpu->last_call_va = 0x0043a7aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7b3u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0043a7b3u, 0)) cpu_run_trampoline(cpu, 0x0043a7b3u);
L_0043a7b3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043a7da;
        }
L_0043a7b7: ;
        cpu->last_call_va = 0x0043a7b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7bcu;
        fn_00446bd0(cpu, 0x00446bd0u);
        if (__builtin_expect(cpu->eip != 0x0043a7bcu, 0)) cpu_run_trampoline(cpu, 0x0043a7bcu);
L_0043a7bc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043a7d3;
        }
L_0043a7c0: ;
        cpu->last_call_va = 0x0043a7c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7c5u;
        fn_00420b90(cpu, 0x00420b90u);
        if (__builtin_expect(cpu->eip != 0x0043a7c5u, 0)) cpu_run_trampoline(cpu, 0x0043a7c5u);
L_0043a7c5: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043a7c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7ccu;
        fn_0043a800(cpu, 0x0043a800u);
        if (__builtin_expect(cpu->eip != 0x0043a7ccu, 0)) cpu_run_trampoline(cpu, 0x0043a7ccu);
L_0043a7cc: ;
        cpu->last_call_va = 0x0043a7ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7d1u;
        fn_00448ca0(cpu, 0x00448ca0u);
        if (__builtin_expect(cpu->eip != 0x0043a7d1u, 0)) cpu_run_trampoline(cpu, 0x0043a7d1u);
L_0043a7d1: ;
        goto L_0043a7e6;
L_0043a7d3: ;
        cpu->last_call_va = 0x0043a7d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7d8u;
        fn_00420ba0(cpu, 0x00420ba0u);
        if (__builtin_expect(cpu->eip != 0x0043a7d8u, 0)) cpu_run_trampoline(cpu, 0x0043a7d8u);
L_0043a7d8: ;
        goto L_0043a7df;
L_0043a7da: ;
        cpu->last_call_va = 0x0043a7dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7dfu;
        fn_00420b90(cpu, 0x00420b90u);
        if (__builtin_expect(cpu->eip != 0x0043a7dfu, 0)) cpu_run_trampoline(cpu, 0x0043a7dfu);
L_0043a7df: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043a7e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7e6u;
        fn_0043a800(cpu, 0x0043a800u);
        if (__builtin_expect(cpu->eip != 0x0043a7e6u, 0)) cpu_run_trampoline(cpu, 0x0043a7e6u);
L_0043a7e6: ;
        cpu->last_call_va = 0x0043a7e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7ebu;
        fn_00463b60(cpu, 0x00463b60u);
        if (__builtin_expect(cpu->eip != 0x0043a7ebu, 0)) cpu_run_trampoline(cpu, 0x0043a7ebu);
L_0043a7eb: ;
        cpu->last_call_va = 0x0043a7ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a7f0u;
        fn_004656b0(cpu, 0x004656b0u);
        if (__builtin_expect(cpu->eip != 0x0043a7f0u, 0)) cpu_run_trampoline(cpu, 0x0043a7f0u);
L_0043a7f0: ;
        cpu->eip = 0x004203e0u; fn_004203e0(cpu, 0x004203e0u); return;
}

void fn_0043b870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b870u: goto L_0043b870;
        case 0x0043b881u: goto L_0043b881;
        case 0x0043b88cu: goto L_0043b88c;
        case 0x0043b893u: goto L_0043b893;
        case 0x0043b8abu: goto L_0043b8ab;
        case 0x0043b8c5u: goto L_0043b8c5;
        case 0x0043b8cau: goto L_0043b8ca;
        case 0x0043b8e0u: goto L_0043b8e0;
        case 0x0043b8eeu: goto L_0043b8ee;
        case 0x0043b8f7u: goto L_0043b8f7;
        case 0x0043b900u: goto L_0043b900;
        case 0x0043b937u: goto L_0043b937;
        case 0x0043b944u: goto L_0043b944;
        case 0x0043b94au: goto L_0043b94a;
        case 0x0043b96bu: goto L_0043b96b;
        case 0x0043b975u: goto L_0043b975;
        case 0x0043b983u: goto L_0043b983;
        case 0x0043b990u: goto L_0043b990;
        case 0x0043b995u: goto L_0043b995;
        case 0x0043b999u: goto L_0043b999;
        case 0x0043b9a5u: goto L_0043b9a5;
        case 0x0043b9aau: goto L_0043b9aa;
        case 0x0043b9abu: goto L_0043b9ab;
        case 0x0043b9b1u: goto L_0043b9b1;
        case 0x0043b9bbu: goto L_0043b9bb;
        case 0x0043b9c1u: goto L_0043b9c1;
        case 0x0043b9cbu: goto L_0043b9cb;
        case 0x0043b9d0u: goto L_0043b9d0;
        case 0x0043b9d5u: goto L_0043b9d5;
        case 0x0043b9e0u: goto L_0043b9e0;
        default: cpu->eip = entry_eip; return;
    }
L_0043b870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x9a0u);
        cpu->last_call_va = 0x0043b87cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b881u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0043b881u, 0)) cpu_run_trampoline(cpu, 0x0043b881u);
L_0043b881: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (0x4f697cu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043b8f7;
        }
L_0043b88c: ;
        MEM32(cpu, (0x4f6980u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0043b893: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x1cu));
        MEM32(cpu, (cpu->eax + cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f697cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x984u));
        if (CC_L(cpu)) {
            goto L_0043b893;
        }
L_0043b8ab: ;
        MEM32(cpu, (cpu->eax + 0x988u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x4f6960u);
        MEM32(cpu, (0x4f6964u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6960u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043b8c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b8c5u;
        fn_0046fd90(cpu, 0x0046fd90u);
        if (__builtin_expect(cpu->eip != 0x0043b8c5u, 0)) cpu_run_trampoline(cpu, 0x0043b8c5u);
L_0043b8c5: ;
        cpu->last_call_va = 0x0043b8c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b8cau;
        fn_00420440(cpu, 0x00420440u);
        if (__builtin_expect(cpu->eip != 0x0043b8cau, 0)) cpu_run_trampoline(cpu, 0x0043b8cau);
L_0043b8ca: ;
        cpu->edx = (uint32_t)(0x407350u);
        cpu->ecx = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x407480u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043b8dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b8e0u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x0043b8e0u, 0)) cpu_run_trampoline(cpu, 0x0043b8e0u);
L_0043b8e0: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0043b8e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b8eeu;
        fn_0043bde0(cpu, 0x0043bde0u);
        if (__builtin_expect(cpu->eip != 0x0043b8eeu, 0)) cpu_run_trampoline(cpu, 0x0043b8eeu);
L_0043b8ee: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0043b900;
        }
L_0043b8f7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043b900: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        MEM32(cpu, (0x4f6950u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (0x4f6954u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6958u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffffe0u)));
        MEM16(cpu, (0x4f695cu)) = (uint16_t)(CX(cpu));
        MEM8(cpu, (0x4f695eu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x0043b932u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b937u;
        fn_00470000(cpu, 0x00470000u);
        if (__builtin_expect(cpu->eip != 0x0043b937u, 0)) cpu_run_trampoline(cpu, 0x0043b937u);
L_0043b937: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(0x4f6910u);
        cpu->esi = (uint32_t)(0x4b8c84u);
L_0043b944: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xfffffff4u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043b983;
        }
L_0043b94a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043b966u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b96bu;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x0043b96bu, 0)) cpu_run_trampoline(cpu, 0x0043b96bu);
L_0043b96b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffff4u))));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        op_test8(cpu, CL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0043b983;
        }
L_0043b975: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043b97eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b983u;
        fn_0043bde0(cpu, 0x0043bde0u);
        if (__builtin_expect(cpu->eip != 0x0043b983u, 0)) cpu_run_trampoline(cpu, 0x0043b983u);
L_0043b983: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        op_cmp16(cpu, DI(cpu), (uint16_t)(0xfu));
        if (CC_L(cpu)) {
            goto L_0043b944;
        }
L_0043b990: ;
        cpu->last_call_va = 0x0043b990u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b995u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0043b995u, 0)) cpu_run_trampoline(cpu, 0x0043b995u);
L_0043b995: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043b9cb;
        }
L_0043b999: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(0x551b7cu);
        cpu->ecx = (uint32_t)(0x8u);
L_0043b9a5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043b9ab;
        }
L_0043b9aa: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_0043b9ab: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043b9a5;
        }
L_0043b9b1: ;
        cpu->ecx = (uint32_t)(0xau);
        cpu->last_call_va = 0x0043b9b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b9bbu;
        fn_004063d0(cpu, 0x004063d0u);
        if (__builtin_expect(cpu->eip != 0x0043b9bbu, 0)) cpu_run_trampoline(cpu, 0x0043b9bbu);
L_0043b9bb: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0043b9cb;
        }
L_0043b9c1: ;
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x0043b9c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b9cbu;
        fn_00406470(cpu, 0x00406470u);
        if (__builtin_expect(cpu->eip != 0x0043b9cbu, 0)) cpu_run_trampoline(cpu, 0x0043b9cbu);
L_0043b9cb: ;
        cpu->last_call_va = 0x0043b9cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b9d0u;
        fn_0043b7f0(cpu, 0x0043b7f0u);
        if (__builtin_expect(cpu->eip != 0x0043b9d0u, 0)) cpu_run_trampoline(cpu, 0x0043b9d0u);
L_0043b9d0: ;
        cpu->last_call_va = 0x0043b9d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b9d5u;
        fn_0043b820(cpu, 0x0043b820u);
        if (__builtin_expect(cpu->eip != 0x0043b9d5u, 0)) cpu_run_trampoline(cpu, 0x0043b9d5u);
L_0043b9d5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6948u)));
        cpu->last_call_va = 0x0043b9dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b9e0u;
        fn_00420810(cpu, 0x00420810u);
        if (__builtin_expect(cpu->eip != 0x0043b9e0u, 0)) cpu_run_trampoline(cpu, 0x0043b9e0u);
L_0043b9e0: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c8d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c8d0u: goto L_0043c8d0;
        case 0x0043c8d9u: goto L_0043c8d9;
        case 0x0043c8e6u: goto L_0043c8e6;
        default: cpu->eip = entry_eip; return;
    }
L_0043c8d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6990u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043c8e6;
        }
L_0043c8d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_xor32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_0043c8e6: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043db90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043db90u: goto L_0043db90;
        case 0x0043dbacu: goto L_0043dbac;
        case 0x0043dbb4u: goto L_0043dbb4;
        case 0x0043dbc1u: goto L_0043dbc1;
        case 0x0043dbc5u: goto L_0043dbc5;
        case 0x0043dbccu: goto L_0043dbcc;
        case 0x0043dbdau: goto L_0043dbda;
        case 0x0043dbdfu: goto L_0043dbdf;
        case 0x0043dbeeu: goto L_0043dbee;
        case 0x0043dbf8u: goto L_0043dbf8;
        case 0x0043dc01u: goto L_0043dc01;
        default: cpu->eip = entry_eip; return;
    }
L_0043db90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6a78u)));
        MEM32(cpu, (0x4b8ec4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b8ec0u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043dba7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043dbacu;
        fn_0046ea40(cpu, 0x0046ea40u);
        if (__builtin_expect(cpu->eip != 0x0043dbacu, 0)) cpu_run_trampoline(cpu, 0x0043dbacu);
L_0043dbac: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6a78u));
        if (CC_E(cpu)) {
            goto L_0043dc01;
        }
L_0043dbb4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4b8ec4u)));
L_0043dbc1: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043dbee;
        }
L_0043dbc5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043dbee;
        }
L_0043dbcc: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80000000u));
        if (CC_BE(cpu)) {
            goto L_0043dbdf;
        }
L_0043dbda: ;
        cpu->eax = (uint32_t)(0x80000000u);
L_0043dbdf: ;
        MEM32(cpu, (cpu->esi + 0x68u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4b8ec4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
L_0043dbee: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6a78u));
        if (CC_NE(cpu)) {
            goto L_0043dbc1;
        }
L_0043dbf8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4b8ec4u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043dc01: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4b8ec4u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f200(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f200u: goto L_0043f200;
        case 0x0043f211u: goto L_0043f211;
        case 0x0043f21cu: goto L_0043f21c;
        case 0x0043f221u: goto L_0043f221;
        case 0x0043f232u: goto L_0043f232;
        case 0x0043f289u: goto L_0043f289;
        case 0x0043f295u: goto L_0043f295;
        case 0x0043f2a1u: goto L_0043f2a1;
        case 0x0043f2a3u: goto L_0043f2a3;
        default: cpu->eip = entry_eip; return;
    }
L_0043f200: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f2a3;
        }
L_0043f211: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)((cpu->ecx + 0x4u));
        if (CC_LE(cpu)) {
            goto L_0043f2a3;
        }
L_0043f21c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0043f221: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043f22du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f232u;
        fn_0043f1a0(cpu, 0x0043f1a0u);
        if (__builtin_expect(cpu->eip != 0x0043f232u, 0)) cpu_run_trampoline(cpu, 0x0043f232u);
L_0043f232: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x6u))));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        MEM16(cpu, (cpu->eax + 0xcu)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        cpu->ecx = (uint32_t)((cpu->eax + 0xcu));
        MEM16(cpu, (cpu->eax + 0xeu)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xau))));
        MEM16(cpu, (cpu->eax + 0x12u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        MEM16(cpu, (cpu->eax + 0x14u)) = (uint16_t)(DX(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x16u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f64e0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043f284u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f289u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043f289u, 0)) cpu_run_trampoline(cpu, 0x0043f289u);
L_0043f289: ;
        SET_DX(cpu, (uint16_t)(op_xor16(cpu, DX(cpu), (uint16_t)(DX(cpu)))));
        cpu->ecx = (uint32_t)(cpu->edi);
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x0043f290u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f295u;
        fn_0043eb70(cpu, 0x0043eb70u);
        if (__builtin_expect(cpu->eip != 0x0043f295u, 0)) cpu_run_trampoline(cpu, 0x0043f295u);
L_0043f295: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xeu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043f221;
        }
L_0043f2a1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0043f2a3: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00440950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00440950u: goto L_00440950;
        case 0x00440955u: goto L_00440955;
        case 0x00440960u: goto L_00440960;
        default: cpu->eip = entry_eip; return;
    }
L_00440950: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u))));
        if (CC_E(cpu)) {
            goto L_00440960;
        }
L_00440955: ;
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        cpu->eip = 0x0043e560u; fn_0043e560(cpu, 0x0043e560u); return;
L_00440960: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00444790(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00444790u: goto L_00444790;
        case 0x004447aau: goto L_004447aa;
        case 0x004447c2u: goto L_004447c2;
        case 0x004447c8u: goto L_004447c8;
        case 0x004447dfu: goto L_004447df;
        case 0x004447ebu: goto L_004447eb;
        default: cpu->eip = entry_eip; return;
    }
L_00444790: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x14u);
        cpu->ebx = (uint32_t)(0x471a50u);
        cpu->edi = (uint32_t)(0x100000u);
L_004447aa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x3au);
        cpu->last_call_va = 0x004447bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004447c2u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x004447c2u, 0)) cpu_run_trampoline(cpu, 0x004447c2u);
L_004447c2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004447df;
        }
L_004447c8: ;
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
L_004447df: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004447aa;
        }
L_004447eb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445f20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445f20u: goto L_00445f20;
        case 0x00445f32u: goto L_00445f32;
        case 0x00445f37u: goto L_00445f37;
        case 0x00445f3cu: goto L_00445f3c;
        case 0x00445f45u: goto L_00445f45;
        case 0x00445f47u: goto L_00445f47;
        case 0x00445f56u: goto L_00445f56;
        default: cpu->eip = entry_eip; return;
    }
L_00445f20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)(0x4f9944u);
        cpu->esi = (uint32_t)(0x551b7cu);
L_00445f32: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00445f47;
        }
L_00445f37: ;
        cpu->last_call_va = 0x00445f37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445f3cu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00445f3cu, 0)) cpu_run_trampoline(cpu, 0x00445f3cu);
L_00445f3c: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00445f47;
        }
L_00445f45: ;
        { uint32_t _a = (cpu->ebx); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_00445f47: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00445f32;
        }
L_00445f56: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00447320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00447320u: goto L_00447320;
        case 0x00447329u: goto L_00447329;
        case 0x00447338u: goto L_00447338;
        case 0x0044733du: goto L_0044733d;
        case 0x00447347u: goto L_00447347;
        case 0x00447368u: goto L_00447368;
        case 0x0044736du: goto L_0044736d;
        default: cpu->eip = entry_eip; return;
    }
L_00447320: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00447347;
        }
L_00447329: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f9964u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x52a70cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        if (CC_NS(cpu)) {
            goto L_0044733d;
        }
L_00447338: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xa0u)));
L_0044733d: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_G(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00447347: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x53ec20u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f99fcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x52a70cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        if (CC_NS(cpu)) {
            goto L_0044736d;
        }
L_00447368: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xa0u)));
L_0044736d: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_DL(cpu, (uint8_t)((CC_G(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449680u: goto L_00449680;
        case 0x00449693u: goto L_00449693;
        case 0x004496a2u: goto L_004496a2;
        case 0x004496adu: goto L_004496ad;
        case 0x004496b7u: goto L_004496b7;
        case 0x004496c5u: goto L_004496c5;
        case 0x004496cfu: goto L_004496cf;
        case 0x004496e0u: goto L_004496e0;
        case 0x004496f0u: goto L_004496f0;
        case 0x004496fbu: goto L_004496fb;
        case 0x00449702u: goto L_00449702;
        case 0x00449716u: goto L_00449716;
        case 0x00449728u: goto L_00449728;
        case 0x00449730u: goto L_00449730;
        case 0x00449736u: goto L_00449736;
        default: cpu->eip = entry_eip; return;
    }
L_00449680: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004496ad;
        }
L_00449693: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004496ad;
        }
L_004496a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_004496ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x004496b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004496b7u;
        fn_00446890(cpu, 0x00446890u);
        if (__builtin_expect(cpu->eip != 0x004496b7u, 0)) cpu_run_trampoline(cpu, 0x004496b7u);
L_004496b7: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004496c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004496c5u;
        fn_0044d170(cpu, 0x0044d170u);
        if (__builtin_expect(cpu->eip != 0x004496c5u, 0)) cpu_run_trampoline(cpu, 0x004496c5u);
L_004496c5: ;
        cpu->ecx = (uint32_t)(0x4f7300u);
        cpu->last_call_va = 0x004496cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004496cfu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x004496cfu, 0)) cpu_run_trampoline(cpu, 0x004496cfu);
L_004496cf: ;
        cpu->ecx = (uint32_t)(((cpu->eax * 4u)));
        MEM32(cpu, (0x541058u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004496dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004496e0u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x004496e0u, 0)) cpu_run_trampoline(cpu, 0x004496e0u);
L_004496e0: ;
        MEM32(cpu, (0x54105cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541058u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00449716;
        }
L_004496f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4f7300u);
        cpu->last_call_va = 0x004496f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004496fbu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x004496fbu, 0)) cpu_run_trampoline(cpu, 0x004496fbu);
L_004496fb: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004496fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449702u;
        fn_0044f960(cpu, 0x0044f960u);
        if (__builtin_expect(cpu->eip != 0x00449702u, 0)) cpu_run_trampoline(cpu, 0x00449702u);
L_00449702: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54105cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ecx + (cpu->esi * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541058u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004496f0;
        }
L_00449716: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449736;
        }
L_00449728: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00449736;
        }
L_00449730: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00449736: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b110(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b110u: goto L_0044b110;
        case 0x0044b123u: goto L_0044b123;
        case 0x0044b12cu: goto L_0044b12c;
        case 0x0044b12eu: goto L_0044b12e;
        case 0x0044b131u: goto L_0044b131;
        case 0x0044b139u: goto L_0044b139;
        case 0x0044b13du: goto L_0044b13d;
        case 0x0044b14eu: goto L_0044b14e;
        case 0x0044b156u: goto L_0044b156;
        case 0x0044b158u: goto L_0044b158;
        default: cpu->eip = entry_eip; return;
    }
L_0044b110: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b11eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b123u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044b123u, 0)) cpu_run_trampoline(cpu, 0x0044b123u);
L_0044b123: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044b156;
        }
L_0044b12c: ;
        goto L_0044b131;
L_0044b12e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044b131: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b134u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b139u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044b139u, 0)) cpu_run_trampoline(cpu, 0x0044b139u);
L_0044b139: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044b156;
        }
L_0044b13d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(0x10u);
        cpu->edi = (uint32_t)((cpu->eax + 0x4u));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_repe_cmpsb(cpu);
        if (CC_E(cpu)) {
            goto L_0044b158;
        }
L_0044b14e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044b12e;
        }
L_0044b156: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0044b158: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044ba00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ba00u: goto L_0044ba00;
        case 0x0044ba0du: goto L_0044ba0d;
        case 0x0044ba15u: goto L_0044ba15;
        case 0x0044ba1du: goto L_0044ba1d;
        case 0x0044ba21u: goto L_0044ba21;
        case 0x0044ba2du: goto L_0044ba2d;
        case 0x0044ba32u: goto L_0044ba32;
        case 0x0044ba34u: goto L_0044ba34;
        default: cpu->eip = entry_eip; return;
    }
L_0044ba00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044ba08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ba0du;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044ba0du, 0)) cpu_run_trampoline(cpu, 0x0044ba0du);
L_0044ba0d: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0044ba32;
        }
L_0044ba15: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044ba18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ba1du;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044ba1du, 0)) cpu_run_trampoline(cpu, 0x0044ba1du);
L_0044ba1d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044ba2d;
        }
L_0044ba21: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0044ba34;
        }
L_0044ba2d: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0044ba15;
        }
L_0044ba32: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0044ba34: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044c410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c410u: goto L_0044c410;
        case 0x0044c41du: goto L_0044c41d;
        default: cpu->eip = entry_eip; return;
    }
L_0044c410: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044c418u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c41du;
        fn_0044c250(cpu, 0x0044c250u);
        if (__builtin_expect(cpu->eip != 0x0044c41du, 0)) cpu_run_trampoline(cpu, 0x0044c41du);
L_0044c41d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->esi + 0x30u)) = (uint16_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x32u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044d6e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d6e0u: goto L_0044d6e0;
        case 0x0044d6f0u: goto L_0044d6f0;
        case 0x0044d6f4u: goto L_0044d6f4;
        case 0x0044d6fdu: goto L_0044d6fd;
        case 0x0044d701u: goto L_0044d701;
        case 0x0044d708u: goto L_0044d708;
        case 0x0044d70bu: goto L_0044d70b;
        case 0x0044d716u: goto L_0044d716;
        case 0x0044d71fu: goto L_0044d71f;
        case 0x0044d72bu: goto L_0044d72b;
        case 0x0044d73bu: goto L_0044d73b;
        case 0x0044d749u: goto L_0044d749;
        case 0x0044d750u: goto L_0044d750;
        case 0x0044d752u: goto L_0044d752;
        default: cpu->eip = entry_eip; return;
    }
L_0044d6e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044d6ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d6f0u;
        fn_0044d7a0(cpu, 0x0044d7a0u);
        if (__builtin_expect(cpu->eip != 0x0044d6f0u, 0)) cpu_run_trampoline(cpu, 0x0044d6f0u);
L_0044d6f0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044d752;
        }
L_0044d6f4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d6f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d6fdu;
        fn_0044db60(cpu, 0x0044db60u);
        if (__builtin_expect(cpu->eip != 0x0044d6fdu, 0)) cpu_run_trampoline(cpu, 0x0044d6fdu);
L_0044d6fd: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044d70b;
        }
L_0044d701: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d703u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d708u;
        fn_0044db80(cpu, 0x0044db80u);
        if (__builtin_expect(cpu->eip != 0x0044d708u, 0)) cpu_run_trampoline(cpu, 0x0044d708u);
L_0044d708: ;
        MEM32(cpu, (cpu->ebx + 0x10u)) = (uint32_t)(cpu->eax);
L_0044d70b: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0xd8u));
        cpu->last_call_va = 0x0044d711u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d716u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044d716u, 0)) cpu_run_trampoline(cpu, 0x0044d716u);
L_0044d716: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044d749;
        }
L_0044d71f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ebx + 0xd8u));
        cpu->last_call_va = 0x0044d726u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d72bu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044d72bu, 0)) cpu_run_trampoline(cpu, 0x0044d72bu);
L_0044d72b: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044d736u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d73bu;
        fn_0044d760(cpu, 0x0044d760u);
        if (__builtin_expect(cpu->eip != 0x0044d73bu, 0)) cpu_run_trampoline(cpu, 0x0044d73bu);
L_0044d73b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044d71f;
        }
L_0044d749: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d74bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d750u;
        fn_0044e070(cpu, 0x0044e070u);
        if (__builtin_expect(cpu->eip != 0x0044d750u, 0)) cpu_run_trampoline(cpu, 0x0044d750u);
L_0044d750: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0044d752: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044e170(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e170u: goto L_0044e170;
        case 0x0044e180u: goto L_0044e180;
        case 0x0044e18fu: goto L_0044e18f;
        case 0x0044e1aau: goto L_0044e1aa;
        case 0x0044e1b4u: goto L_0044e1b4;
        default: cpu->eip = entry_eip; return;
    }
L_0044e170: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x4u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0044e1b4;
        }
L_0044e180: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e18au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e18fu;
        fn_0044d760(cpu, 0x0044d760u);
        if (__builtin_expect(cpu->eip != 0x0044e18fu, 0)) cpu_run_trampoline(cpu, 0x0044e18fu);
L_0044e18f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->esi + 0xd8u));
        cpu->last_call_va = 0x0044e1a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e1aau;
        fn_0044b7c0(cpu, 0x0044b7c0u);
        if (__builtin_expect(cpu->eip != 0x0044e1aau, 0)) cpu_run_trampoline(cpu, 0x0044e1aau);
L_0044e1aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x9cu));
          cpu->last_call_va = 0x0044e1aeu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e1b4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e1b4u, 0)) cpu_run_trampoline(cpu, 0x0044e1b4u); }
L_0044e1b4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044efe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044efe0u: goto L_0044efe0;
        case 0x0044efedu: goto L_0044efed;
        case 0x0044eff4u: goto L_0044eff4;
        case 0x0044eff9u: goto L_0044eff9;
        case 0x0044f001u: goto L_0044f001;
        case 0x0044f015u: goto L_0044f015;
        case 0x0044f039u: goto L_0044f039;
        case 0x0044f051u: goto L_0044f051;
        default: cpu->eip = entry_eip; return;
    }
L_0044efe0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044efe8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044efedu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044efedu, 0)) cpu_run_trampoline(cpu, 0x0044efedu);
L_0044efed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        if (CC_E(cpu)) {
            goto L_0044f039;
        }
L_0044eff4: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_0044f015;
        }
L_0044eff9: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        if (CC_NE(cpu)) {
            goto L_0044f051;
        }
L_0044f001: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f015: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f039: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->ecx);
L_0044f051: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044fc60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fc60u: goto L_0044fc60;
        case 0x0044fc6bu: goto L_0044fc6b;
        default: cpu->eip = entry_eip; return;
    }
L_0044fc60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044fc66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fc6bu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044fc6bu, 0)) cpu_run_trampoline(cpu, 0x0044fc6bu);
L_0044fc6b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450650u: goto L_00450650;
        case 0x00450667u: goto L_00450667;
        case 0x0045066bu: goto L_0045066b;
        case 0x00450676u: goto L_00450676;
        case 0x0045067cu: goto L_0045067c;
        case 0x00450686u: goto L_00450686;
        case 0x00450692u: goto L_00450692;
        case 0x00450693u: goto L_00450693;
        default: cpu->eip = entry_eip; return;
    }
L_00450650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00450662u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450667u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00450667u, 0)) cpu_run_trampoline(cpu, 0x00450667u);
L_00450667: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00450693;
        }
L_0045066b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x4au)), (uint16_t)(SI(cpu)));
        if (CC_L(cpu)) {
            goto L_00450693;
        }
L_00450676: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x4b97d0u);
L_0045067c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00450681u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450686u;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x00450686u, 0)) cpu_run_trampoline(cpu, 0x00450686u);
L_00450686: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x4au))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045067c;
        }
L_00450692: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00450693: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004525d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004525d0u: goto L_004525d0;
        case 0x0045261au: goto L_0045261a;
        case 0x00452647u: goto L_00452647;
        case 0x00452674u: goto L_00452674;
        case 0x0045267eu: goto L_0045267e;
        case 0x0045268cu: goto L_0045268c;
        case 0x0045268eu: goto L_0045268e;
        case 0x00452693u: goto L_00452693;
        case 0x0045269du: goto L_0045269d;
        case 0x004526a2u: goto L_004526a2;
        case 0x004526bbu: goto L_004526bb;
        case 0x004526c9u: goto L_004526c9;
        case 0x004526cbu: goto L_004526cb;
        case 0x004526d0u: goto L_004526d0;
        case 0x004526dau: goto L_004526da;
        case 0x004526dfu: goto L_004526df;
        case 0x00452716u: goto L_00452716;
        case 0x0045271du: goto L_0045271d;
        default: cpu->eip = entry_eip; return;
    }
L_004525d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00452615u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045261au;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0045261au, 0)) cpu_run_trampoline(cpu, 0x0045261au);
L_0045261a: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM16(cpu, (cpu->esi + 0x256u)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x242u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00452642u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452647u;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x00452647u, 0)) cpu_run_trampoline(cpu, 0x00452647u);
L_00452647: ;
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
        cpu->last_call_va = 0x0045266fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452674u;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x00452674u, 0)) cpu_run_trampoline(cpu, 0x00452674u);
L_00452674: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045268e;
        }
L_0045267e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452687u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045268cu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0045268cu, 0)) cpu_run_trampoline(cpu, 0x0045268cu);
L_0045268c: ;
        goto L_004526a2;
L_0045268e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045269d;
        }
L_00452693: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004526a2;
        }
L_0045269d: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004526a2: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004526cb;
        }
L_004526bb: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004526c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004526c9u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004526c9u, 0)) cpu_run_trampoline(cpu, 0x004526c9u);
L_004526c9: ;
        goto L_004526df;
L_004526cb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004526da;
        }
L_004526d0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004526df;
        }
L_004526da: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004526df: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(0x10000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x452730u);
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0xc0u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00452711u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452716u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00452716u, 0)) cpu_run_trampoline(cpu, 0x00452716u);
L_00452716: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452718u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045271du;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x0045271du, 0)) cpu_run_trampoline(cpu, 0x0045271du);
L_0045271d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004543d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004543d0u: goto L_004543d0;
        case 0x004543e8u: goto L_004543e8;
        case 0x004543f9u: goto L_004543f9;
        case 0x0045441du: goto L_0045441d;
        case 0x00454421u: goto L_00454421;
        case 0x0045442bu: goto L_0045442b;
        case 0x00454437u: goto L_00454437;
        case 0x00454446u: goto L_00454446;
        case 0x0045444bu: goto L_0045444b;
        case 0x00454478u: goto L_00454478;
        case 0x0045447fu: goto L_0045447f;
        case 0x00454484u: goto L_00454484;
        case 0x0045448bu: goto L_0045448b;
        case 0x00454492u: goto L_00454492;
        case 0x0045449cu: goto L_0045449c;
        case 0x004544a8u: goto L_004544a8;
        case 0x004544afu: goto L_004544af;
        case 0x004544beu: goto L_004544be;
        case 0x004544c2u: goto L_004544c2;
        case 0x004544ceu: goto L_004544ce;
        case 0x004544d5u: goto L_004544d5;
        case 0x004544e4u: goto L_004544e4;
        case 0x004544e8u: goto L_004544e8;
        case 0x004544f2u: goto L_004544f2;
        case 0x004544fau: goto L_004544fa;
        case 0x00454500u: goto L_00454500;
        case 0x00454503u: goto L_00454503;
        case 0x00454520u: goto L_00454520;
        case 0x00454524u: goto L_00454524;
        case 0x0045452cu: goto L_0045452c;
        case 0x00454536u: goto L_00454536;
        case 0x00454541u: goto L_00454541;
        case 0x0045454au: goto L_0045454a;
        case 0x00454567u: goto L_00454567;
        case 0x0045456cu: goto L_0045456c;
        case 0x00454581u: goto L_00454581;
        case 0x004545a4u: goto L_004545a4;
        case 0x004545a8u: goto L_004545a8;
        case 0x004545b2u: goto L_004545b2;
        case 0x004545bau: goto L_004545ba;
        case 0x004545c0u: goto L_004545c0;
        case 0x004545c3u: goto L_004545c3;
        case 0x004545ceu: goto L_004545ce;
        case 0x004545d6u: goto L_004545d6;
        case 0x004545e0u: goto L_004545e0;
        case 0x004545ebu: goto L_004545eb;
        case 0x004545f4u: goto L_004545f4;
        case 0x0045460bu: goto L_0045460b;
        case 0x0045460eu: goto L_0045460e;
        case 0x00454612u: goto L_00454612;
        case 0x00454616u: goto L_00454616;
        case 0x00454620u: goto L_00454620;
        case 0x00454628u: goto L_00454628;
        case 0x0045462eu: goto L_0045462e;
        case 0x00454631u: goto L_00454631;
        case 0x00454637u: goto L_00454637;
        case 0x0045463fu: goto L_0045463f;
        case 0x00454649u: goto L_00454649;
        case 0x00454654u: goto L_00454654;
        case 0x0045465du: goto L_0045465d;
        case 0x00454688u: goto L_00454688;
        case 0x0045468fu: goto L_0045468f;
        case 0x004546aau: goto L_004546aa;
        case 0x004546b1u: goto L_004546b1;
        default: cpu->eip = entry_eip; return;
    }
L_004543d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00454492;
        }
L_004543e8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0045441d;
        }
L_004543f9: ;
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
            goto L_00454492;
        }
L_0045441d: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454446;
        }
L_00454421: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00454446;
        }
L_0045442b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00454446;
        }
L_00454437: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00454492;
        }
L_00454446: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00454478;
        }
L_0045444b: ;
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
            goto L_00454492;
        }
L_00454478: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045447au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045447fu;
        fn_0046d030(cpu, 0x0046d030u);
        if (__builtin_expect(cpu->eip != 0x0045447fu, 0)) cpu_run_trampoline(cpu, 0x0045447fu);
L_0045447f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004544c2;
        }
L_00454484: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454486u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045448bu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x0045448bu, 0)) cpu_run_trampoline(cpu, 0x0045448bu);
L_0045448b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00454492: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004544af;
        }
L_0045449c: ;
        cpu->edx = (uint32_t)(0x4546c0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004544a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004544a8u;
        fn_00451f20(cpu, 0x00451f20u);
        if (__builtin_expect(cpu->eip != 0x004544a8u, 0)) cpu_run_trampoline(cpu, 0x004544a8u);
L_004544a8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004544af: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004544b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004544beu;
        fn_0046cab0(cpu, 0x0046cab0u);
        if (__builtin_expect(cpu->eip != 0x004544beu, 0)) cpu_run_trampoline(cpu, 0x004544beu);
L_004544be: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004544d5;
        }
L_004544c2: ;
        cpu->edx = (uint32_t)(0x481960u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004544c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004544ceu;
        fn_00451f20(cpu, 0x00451f20u);
        if (__builtin_expect(cpu->eip != 0x004544ceu, 0)) cpu_run_trampoline(cpu, 0x004544ceu);
L_004544ce: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004544d5: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(DL(cpu));
        if (CC_E(cpu)) {
            goto L_004544e8;
        }
L_004544e4: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00454503;
L_004544e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004544fa;
        }
L_004544f2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_00454500;
L_004544fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_00454500: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00454503: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x100u));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045460e;
        }
L_00454520: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045452c;
        }
L_00454524: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_0045454a;
L_0045452c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00454541;
        }
L_00454536: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0045454a;
L_00454541: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0045454a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x104u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045460b;
        }
L_00454567: ;
        cpu->last_call_va = 0x00454567u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045456cu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0045456cu, 0)) cpu_run_trampoline(cpu, 0x0045456cu);
L_0045456c: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x180u);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045457cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454581u;
        fn_0046b900(cpu, 0x0046b900u);
        if (__builtin_expect(cpu->eip != 0x00454581u, 0)) cpu_run_trampoline(cpu, 0x00454581u);
L_00454581: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004545a8;
        }
L_004545a4: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_004545c3;
L_004545a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004545ba;
        }
L_004545b2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_004545c0;
L_004545ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_004545c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_004545c3: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004545d6;
        }
L_004545ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_004545f4;
L_004545d6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004545eb;
        }
L_004545e0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_004545f4;
L_004545eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004545f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xdfu))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        goto L_00454688;
L_0045460b: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
L_0045460e: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00454616;
        }
L_00454612: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00454631;
L_00454616: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00454628;
        }
L_00454620: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0045462e;
L_00454628: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0045462e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00454631: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045463f;
        }
L_00454637: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_0045465d;
L_0045463f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00454654;
        }
L_00454649: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0045465d;
L_00454654: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0045465d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xf4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x20u))));
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x20u)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->esi + 0x1acu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
L_00454688: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045468au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045468fu;
        fn_0046c920(cpu, 0x0046c920u);
        if (__builtin_expect(cpu->eip != 0x0045468fu, 0)) cpu_run_trampoline(cpu, 0x0045468fu);
L_0045468f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x4543d0u);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0x3fu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004546a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004546aau;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x004546aau, 0)) cpu_run_trampoline(cpu, 0x004546aau);
L_004546aa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004546acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004546b1u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x004546b1u, 0)) cpu_run_trampoline(cpu, 0x004546b1u);
L_004546b1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004569a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004569a0u: goto L_004569a0;
        case 0x004569bcu: goto L_004569bc;
        case 0x004569c9u: goto L_004569c9;
        case 0x004569d1u: goto L_004569d1;
        case 0x004569d8u: goto L_004569d8;
        case 0x004569dbu: goto L_004569db;
        case 0x004569efu: goto L_004569ef;
        case 0x004569fau: goto L_004569fa;
        case 0x00456a14u: goto L_00456a14;
        case 0x00456a1bu: goto L_00456a1b;
        case 0x00456a28u: goto L_00456a28;
        case 0x00456a30u: goto L_00456a30;
        case 0x00456a3du: goto L_00456a3d;
        case 0x00456a48u: goto L_00456a48;
        case 0x00456a53u: goto L_00456a53;
        case 0x00456a62u: goto L_00456a62;
        case 0x00456a95u: goto L_00456a95;
        case 0x00456a9du: goto L_00456a9d;
        case 0x00456aa3u: goto L_00456aa3;
        case 0x00456ac9u: goto L_00456ac9;
        case 0x00456aceu: goto L_00456ace;
        case 0x00456ad2u: goto L_00456ad2;
        case 0x00456ae1u: goto L_00456ae1;
        case 0x00456ae9u: goto L_00456ae9;
        case 0x00456aedu: goto L_00456aed;
        case 0x00456aefu: goto L_00456aef;
        case 0x00456af7u: goto L_00456af7;
        case 0x00456b02u: goto L_00456b02;
        case 0x00456b12u: goto L_00456b12;
        case 0x00456b38u: goto L_00456b38;
        case 0x00456b3du: goto L_00456b3d;
        case 0x00456b41u: goto L_00456b41;
        case 0x00456b50u: goto L_00456b50;
        case 0x00456b58u: goto L_00456b58;
        case 0x00456b5cu: goto L_00456b5c;
        default: cpu->eip = entry_eip; return;
    }
L_004569a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_004569ef;
        }
L_004569bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->esi = (uint32_t)((cpu->edx + cpu->eax));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004569d8;
        }
L_004569c9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00456b5c;
        }
L_004569d1: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        goto L_004569db;
L_004569d8: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
L_004569db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        goto L_00456a14;
L_004569ef: ;
        cpu->ecx = (uint32_t)((cpu->edx + cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00456b5c;
        }
L_004569fa: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_00456a14: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00456a48;
        }
L_00456a1b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->eax = (uint32_t)((cpu->ebx + cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_00456a3d;
        }
L_00456a28: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00456b5c;
        }
L_00456a30: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        goto L_00456a62;
L_00456a3d: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        goto L_00456a62;
L_00456a48: ;
        cpu->esi = (uint32_t)((cpu->ebx + cpu->ecx));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00456b5c;
        }
L_00456a53: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00456a62: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00456aef;
        }
L_00456a95: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        goto L_00456ae9;
L_00456a9d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_00456ac9;
L_00456aa3: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 2u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_00456ac9: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00456aa3;
        }
L_00456ace: ;
        cpu->ebp = (uint32_t)(op_or32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        if (CC_E(cpu)) {
            goto L_00456ae1;
        }
L_00456ad2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_00456ae1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)))));
L_00456ae9: ;
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        if (CC_NE(cpu)) {
            goto L_00456a9d;
        }
L_00456aed: ;
        goto L_00456b5c;
L_00456aef: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        goto L_00456b58;
L_00456af7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x1u));
        if (CC_B(cpu)) {
            goto L_00456b50;
        }
L_00456b02: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        goto L_00456b38;
L_00456b12: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 2u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_00456b38: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00456b12;
        }
L_00456b3d: ;
        cpu->ebp = (uint32_t)(op_or32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        if (CC_E(cpu)) {
            goto L_00456b50;
        }
L_00456b41: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_00456b50: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)))));
L_00456b58: ;
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        if (CC_NE(cpu)) {
            goto L_00456af7;
        }
L_00456b5c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_004586e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004586e0u: goto L_004586e0;
        case 0x004586fdu: goto L_004586fd;
        default: cpu->eip = entry_eip; return;
    }
L_004586e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x457b70u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004586f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004586fdu;
        fn_00458310(cpu, 0x00458310u);
        if (__builtin_expect(cpu->eip != 0x004586fdu, 0)) cpu_run_trampoline(cpu, 0x004586fdu);
L_004586fd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045bc60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045bc60u: goto L_0045bc60;
        case 0x0045bc8cu: goto L_0045bc8c;
        default: cpu->eip = entry_eip; return;
    }
L_0045bc60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45a950u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45a650u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4591b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x458fa0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045bc87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045bc8cu;
        fn_0045b410(cpu, 0x0045b410u);
        if (__builtin_expect(cpu->eip != 0x0045bc8cu, 0)) cpu_run_trampoline(cpu, 0x0045bc8cu);
L_0045bc8c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045dbe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045dbe0u: goto L_0045dbe0;
        case 0x0045dbebu: goto L_0045dbeb;
        case 0x0045dbf5u: goto L_0045dbf5;
        case 0x0045dbffu: goto L_0045dbff;
        default: cpu->eip = entry_eip; return;
    }
L_0045dbe0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54cb84u)));
        cpu->last_call_va = 0x0045dbe6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045dbebu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0045dbebu, 0)) cpu_run_trampoline(cpu, 0x0045dbebu);
L_0045dbeb: ;
        cpu->ecx = (uint32_t)(0x54cb10u);
        cpu->last_call_va = 0x0045dbf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045dbf5u;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0045dbf5u, 0)) cpu_run_trampoline(cpu, 0x0045dbf5u);
L_0045dbf5: ;
        cpu->ecx = (uint32_t)(0x54cb90u);
        cpu->last_call_va = 0x0045dbfau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045dbffu;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0045dbffu, 0)) cpu_run_trampoline(cpu, 0x0045dbffu);
L_0045dbff: ;
        cpu->ecx = (uint32_t)(0x54cb20u);
        cpu->eip = 0x0043dcd0u; fn_0043dcd0(cpu, 0x0043dcd0u); return;
}

void fn_0045ef70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ef70u: goto L_0045ef70;
        case 0x0045ef8cu: goto L_0045ef8c;
        case 0x0045ef90u: goto L_0045ef90;
        case 0x0045efa1u: goto L_0045efa1;
        case 0x0045efa5u: goto L_0045efa5;
        case 0x0045efacu: goto L_0045efac;
        case 0x0045efb6u: goto L_0045efb6;
        case 0x0045efbeu: goto L_0045efbe;
        case 0x0045efc3u: goto L_0045efc3;
        case 0x0045efccu: goto L_0045efcc;
        case 0x0045efd9u: goto L_0045efd9;
        case 0x0045efe8u: goto L_0045efe8;
        default: cpu->eip = entry_eip; return;
    }
L_0045ef70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        cpu->last_call_va = 0x0045ef87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ef8cu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0045ef8cu, 0)) cpu_run_trampoline(cpu, 0x0045ef8cu);
L_0045ef8c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045efc3;
        }
L_0045ef90: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x54cbe0u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0045ef9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045efa1u;
        fn_00403410(cpu, 0x00403410u);
        if (__builtin_expect(cpu->eip != 0x0045efa1u, 0)) cpu_run_trampoline(cpu, 0x0045efa1u);
L_0045efa1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045efc3;
        }
L_0045efa5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045efb6;
        }
L_0045efac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        SET_DL(cpu, (uint8_t)(0x1u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        goto L_0045efbe;
L_0045efb6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        SET_DL(cpu, (uint8_t)(0x2u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
L_0045efbe: ;
        cpu->last_call_va = 0x0045efbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045efc3u;
        fn_0047f470(cpu, 0x0047f470u);
        if (__builtin_expect(cpu->eip != 0x0045efc3u, 0)) cpu_run_trampoline(cpu, 0x0045efc3u);
L_0045efc3: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0045efc7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045efccu;
        fn_0043ecb0(cpu, 0x0043ecb0u);
        if (__builtin_expect(cpu->eip != 0x0045efccu, 0)) cpu_run_trampoline(cpu, 0x0045efccu);
L_0045efcc: ;
        MEM16(cpu, (cpu->ebx)) = (uint16_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x0045efd4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045efd9u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0045efd9u, 0)) cpu_run_trampoline(cpu, 0x0045efd9u);
L_0045efd9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0045efe3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045efe8u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0045efe8u, 0)) cpu_run_trampoline(cpu, 0x0045efe8u);
L_0045efe8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460049(CPU* cpu, uint32_t entry_eip) {
L_00460049: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->eip = 0x0046004cu; fn_0046004c(cpu, 0x0046004cu); return;
}

void fn_00462880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462880u: goto L_00462880;
        case 0x0046288au: goto L_0046288a;
        case 0x00462897u: goto L_00462897;
        case 0x004628a4u: goto L_004628a4;
        case 0x004628abu: goto L_004628ab;
        case 0x004628b6u: goto L_004628b6;
        case 0x004628bdu: goto L_004628bd;
        case 0x004628cdu: goto L_004628cd;
        case 0x004628d8u: goto L_004628d8;
        case 0x004628dfu: goto L_004628df;
        case 0x004628efu: goto L_004628ef;
        default: cpu->eip = entry_eip; return;
    }
L_00462880: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x4dbe40u);
L_0046288a: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(0x80u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4dbe40u)));
L_00462897: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->eax))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(SI(cpu));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00462897;
        }
L_004628a4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dfe40u));
        if (CC_L(cpu)) {
            goto L_0046288a;
        }
L_004628ab: ;
        cpu->esi = (uint32_t)(0x4dfe40u);
        cpu->edi = (uint32_t)((cpu->ebx + 0x4200u));
L_004628b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x004628b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004628bdu;
        fn_0045ec20(cpu, 0x0045ec20u);
        if (__builtin_expect(cpu->eip != 0x004628bdu, 0)) cpu_run_trampoline(cpu, 0x004628bdu);
L_004628bd: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4dff40u));
        if (CC_L(cpu)) {
            goto L_004628b6;
        }
L_004628cd: ;
        cpu->esi = (uint32_t)(0x4dbc40u);
        cpu->edi = (uint32_t)((cpu->ebx + 0x4000u));
L_004628d8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x004628dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004628dfu;
        fn_0045ec20(cpu, 0x0045ec20u);
        if (__builtin_expect(cpu->eip != 0x004628dfu, 0)) cpu_run_trampoline(cpu, 0x004628dfu);
L_004628df: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4dbe40u));
        if (CC_L(cpu)) {
            goto L_004628d8;
        }
L_004628ef: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463850u: goto L_00463850;
        case 0x0046385eu: goto L_0046385e;
        case 0x0046387fu: goto L_0046387f;
        case 0x00463888u: goto L_00463888;
        case 0x0046388fu: goto L_0046388f;
        case 0x00463896u: goto L_00463896;
        default: cpu->eip = entry_eip; return;
    }
L_00463850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046387f;
        }
L_0046385e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->edx = (uint32_t)(0x50u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471610u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffe00u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046387au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046387fu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0046387fu, 0)) cpu_run_trampoline(cpu, 0x0046387fu);
L_0046387f: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00463896;
        }
L_00463888: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046388au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046388fu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0046388fu, 0)) cpu_run_trampoline(cpu, 0x0046388fu);
L_0046388f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00463891u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463896u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00463896u, 0)) cpu_run_trampoline(cpu, 0x00463896u);
L_00463896: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464e70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464e70u: goto L_00464e70;
        case 0x00464e7au: goto L_00464e7a;
        case 0x00464e89u: goto L_00464e89;
        case 0x00464e90u: goto L_00464e90;
        case 0x00464e96u: goto L_00464e96;
        case 0x00464e9fu: goto L_00464e9f;
        case 0x00464ea6u: goto L_00464ea6;
        case 0x00464eb3u: goto L_00464eb3;
        case 0x00464eb9u: goto L_00464eb9;
        case 0x00464ec0u: goto L_00464ec0;
        case 0x00464ec6u: goto L_00464ec6;
        default: cpu->eip = entry_eip; return;
    }
L_00464e70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464e89;
        }
L_00464e7a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0xfffffffdu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00464e84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464e89u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00464e89u, 0)) cpu_run_trampoline(cpu, 0x00464e89u);
L_00464e89: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464ea6;
        }
L_00464e90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x48u));
          cpu->last_call_va = 0x00464e93u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464e96u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464e96u, 0)) cpu_run_trampoline(cpu, 0x00464e96u); }
L_00464e96: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x00464e9cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464e9fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464e9fu, 0)) cpu_run_trampoline(cpu, 0x00464e9fu); }
L_00464e9f: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
L_00464ea6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464eb9;
        }
L_00464eb3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        MEM32(cpu, (cpu->ecx + 0x48u)) = (uint32_t)(cpu->edx);
L_00464eb9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464ec6;
        }
L_00464ec0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        MEM32(cpu, (cpu->ecx + 0x44u)) = (uint32_t)(cpu->edx);
L_00464ec6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ee28u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax + 0x44u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x54ee28u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465cb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465cb0u: goto L_00465cb0;
        case 0x00465cbau: goto L_00465cba;
        case 0x00465ccau: goto L_00465cca;
        case 0x00465cd4u: goto L_00465cd4;
        case 0x00465ce4u: goto L_00465ce4;
        case 0x00465ce9u: goto L_00465ce9;
        default: cpu->eip = entry_eip; return;
    }
L_00465cb0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4000u));
        if (CC_L(cpu)) {
            goto L_00465ce9;
        }
L_00465cba: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0694u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffc000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00465ce9;
        }
L_00465cca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4000u));
        if (CC_L(cpu)) {
            goto L_00465ce9;
        }
L_00465cd4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffc000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00465ce9;
        }
L_00465ce4: ;
        cpu->eip = 0x00465da0u; fn_00465da0(cpu, 0x00465da0u); return;
L_00465ce9: ;
        cpu->eip = 0x00465ff0u; fn_00465ff0(cpu, 0x00465ff0u); return;
}

void fn_00467e80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00467e80u: goto L_00467e80;
        case 0x00467eaau: goto L_00467eaa;
        case 0x00467eb8u: goto L_00467eb8;
        case 0x00467ec6u: goto L_00467ec6;
        case 0x00467ed4u: goto L_00467ed4;
        case 0x00467edcu: goto L_00467edc;
        case 0x00467ef5u: goto L_00467ef5;
        case 0x00467efau: goto L_00467efa;
        case 0x00467effu: goto L_00467eff;
        case 0x00467f0du: goto L_00467f0d;
        case 0x00467f12u: goto L_00467f12;
        case 0x00467f17u: goto L_00467f17;
        case 0x00467f1eu: goto L_00467f1e;
        case 0x00467f3au: goto L_00467f3a;
        case 0x00467f47u: goto L_00467f47;
        case 0x00467f53u: goto L_00467f53;
        case 0x00467f56u: goto L_00467f56;
        case 0x00467f5bu: goto L_00467f5b;
        case 0x00467f5fu: goto L_00467f5f;
        case 0x00467f64u: goto L_00467f64;
        case 0x00467f72u: goto L_00467f72;
        case 0x00467f78u: goto L_00467f78;
        case 0x00467f7cu: goto L_00467f7c;
        case 0x00467f9au: goto L_00467f9a;
        case 0x00467fa3u: goto L_00467fa3;
        default: cpu->eip = entry_eip; return;
    }
L_00467e80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(0x271000u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00467f78;
        }
L_00467eaa: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00467f64;
        }
L_00467eb8: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x212u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00467f64;
        }
L_00467ec6: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00467ecfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467ed4u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00467ed4u, 0)) cpu_run_trampoline(cpu, 0x00467ed4u);
L_00467ed4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467f64;
        }
L_00467edc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)))));
        op_test32(cpu, cpu->eax, (uint32_t)(0xffffff00u));
        if (CC_LE(cpu)) {
            goto L_00467efa;
        }
L_00467ef5: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00467eff;
L_00467efa: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00467eff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)))));
        op_test32(cpu, cpu->ecx, (uint32_t)(0xffffff00u));
        if (CC_LE(cpu)) {
            goto L_00467f12;
        }
L_00467f0d: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        goto L_00467f17;
L_00467f12: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_00467f17: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00467f19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467f1eu;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x00467f1eu, 0)) cpu_run_trampoline(cpu, 0x00467f1eu);
L_00467f1e: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00467f47;
        }
L_00467f3a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u))));
        if (CC_G(cpu)) {
            goto L_00467f64;
        }
L_00467f47: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00467f56;
        }
L_00467f53: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x60u)));
L_00467f56: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x60u));
        if (CC_L(cpu)) {
            goto L_00467fa3;
        }
L_00467f5b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00467f64;
        }
L_00467f5f: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_00467f64: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00467eaa;
        }
L_00467f72: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00467f78: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467f9a;
        }
L_00467f7c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467f9a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467fa3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046b870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046b870u: goto L_0046b870;
        case 0x0046b87eu: goto L_0046b87e;
        case 0x0046b88cu: goto L_0046b88c;
        case 0x0046b891u: goto L_0046b891;
        case 0x0046b895u: goto L_0046b895;
        case 0x0046b899u: goto L_0046b899;
        case 0x0046b8b5u: goto L_0046b8b5;
        case 0x0046b8b9u: goto L_0046b8b9;
        case 0x0046b8c2u: goto L_0046b8c2;
        case 0x0046b8cfu: goto L_0046b8cf;
        case 0x0046b8d6u: goto L_0046b8d6;
        case 0x0046b8ddu: goto L_0046b8dd;
        case 0x0046b8f7u: goto L_0046b8f7;
        default: cpu->eip = entry_eip; return;
    }
L_0046b870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046b88c;
        }
L_0046b87e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x100u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_0046b891;
L_0046b88c: ;
        cpu->eax = (uint32_t)(0x300u);
L_0046b891: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046b8f7;
        }
L_0046b895: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046b8f7;
        }
L_0046b899: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046b8b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b8b5u;
        fn_0046b850(cpu, 0x0046b850u);
        if (__builtin_expect(cpu->eip != 0x0046b8b5u, 0)) cpu_run_trampoline(cpu, 0x0046b8b5u);
L_0046b8b5: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046b8f7;
        }
L_0046b8b9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x5cu)), (uint32_t)(0x82u));
        if (CC_NE(cpu)) {
            goto L_0046b8f7;
        }
L_0046b8c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x9cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x470u));
        if (CC_E(cpu)) {
            goto L_0046b8dd;
        }
L_0046b8cf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4b0u));
        if (CC_E(cpu)) {
            goto L_0046b8dd;
        }
L_0046b8d6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f0u));
        if (CC_NE(cpu)) {
            goto L_0046b8f7;
        }
L_0046b8dd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xdcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(0x530u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046b8f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b8f7u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0046b8f7u, 0)) cpu_run_trampoline(cpu, 0x0046b8f7u);
L_0046b8f7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0046d660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046d660u: goto L_0046d660;
        case 0x0046d67du: goto L_0046d67d;
        case 0x0046d68bu: goto L_0046d68b;
        case 0x0046d69cu: goto L_0046d69c;
        case 0x0046d6acu: goto L_0046d6ac;
        case 0x0046d6bau: goto L_0046d6ba;
        case 0x0046d6c1u: goto L_0046d6c1;
        case 0x0046d6c6u: goto L_0046d6c6;
        case 0x0046d6e1u: goto L_0046d6e1;
        case 0x0046d6e5u: goto L_0046d6e5;
        case 0x0046d6fau: goto L_0046d6fa;
        case 0x0046d6feu: goto L_0046d6fe;
        case 0x0046d700u: goto L_0046d700;
        case 0x0046d707u: goto L_0046d707;
        case 0x0046d70eu: goto L_0046d70e;
        case 0x0046d712u: goto L_0046d712;
        case 0x0046d71fu: goto L_0046d71f;
        case 0x0046d72du: goto L_0046d72d;
        case 0x0046d73bu: goto L_0046d73b;
        case 0x0046d742u: goto L_0046d742;
        default: cpu->eip = entry_eip; return;
    }
L_0046d660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x22u);
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0046d68b;
        }
L_0046d67d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_0046d69c;
L_0046d68b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d697u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d69cu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0046d69cu, 0)) cpu_run_trampoline(cpu, 0x0046d69cu);
L_0046d69c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1a4u)), (uint32_t)(0x190u));
        if (CC_GE(cpu)) {
            goto L_0046d73b;
        }
L_0046d6ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046d73b;
        }
L_0046d6ba: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x12u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046d73b;
        }
L_0046d6c1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x1cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046d72d;
        }
L_0046d6c6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0046d6e5;
        }
L_0046d6e1: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->eax);
L_0046d6e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0046d6fe;
        }
L_0046d6fa: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        goto L_0046d700;
L_0046d6fe: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_0046d700: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4u));
        if (CC_G(cpu)) {
            goto L_0046d72d;
        }
L_0046d707: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d709u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d70eu;
        fn_0045e970(cpu, 0x0045e970u);
        if (__builtin_expect(cpu->eip != 0x0046d70eu, 0)) cpu_run_trampoline(cpu, 0x0046d70eu);
L_0046d70e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046d72d;
        }
L_0046d712: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d71au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d71fu;
        fn_0045e9b0(cpu, 0x0045e9b0u);
        if (__builtin_expect(cpu->eip != 0x0046d71fu, 0)) cpu_run_trampoline(cpu, 0x0046d71fu);
L_0046d71f: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481750u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d72d: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46d750u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d73b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d73du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d742u;
        fn_0046e280(cpu, 0x0046e280u);
        if (__builtin_expect(cpu->eip != 0x0046d742u, 0)) cpu_run_trampoline(cpu, 0x0046d742u);
L_0046d742: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ea40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ea40u: goto L_0046ea40;
        case 0x0046ea4eu: goto L_0046ea4e;
        case 0x0046ea55u: goto L_0046ea55;
        case 0x0046ea6bu: goto L_0046ea6b;
        case 0x0046ea70u: goto L_0046ea70;
        case 0x0046ea74u: goto L_0046ea74;
        case 0x0046ea79u: goto L_0046ea79;
        case 0x0046ea7cu: goto L_0046ea7c;
        case 0x0046ea86u: goto L_0046ea86;
        default: cpu->eip = entry_eip; return;
    }
L_0046ea40: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551478u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x551478u));
        if (CC_E(cpu)) {
            goto L_0046ea86;
        }
L_0046ea4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ea7c;
        }
L_0046ea55: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec4u)))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x0u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, MEM32(cpu, (0x4b8ec0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_AE(cpu)) {
            goto L_0046ea70;
        }
L_0046ea6b: ;
        cpu->eax = (uint32_t)(0x1u);
L_0046ea70: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046ea79;
        }
L_0046ea74: ;
        cpu->eax = (uint32_t)(0x1u);
L_0046ea79: ;
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->eax);
L_0046ea7c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x551478u));
        if (CC_NE(cpu)) {
            goto L_0046ea4e;
        }
L_0046ea86: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f7d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f7d0u: goto L_0046f7d0;
        case 0x0046f7e6u: goto L_0046f7e6;
        case 0x0046f7f0u: goto L_0046f7f0;
        case 0x0046f802u: goto L_0046f802;
        case 0x0046f812u: goto L_0046f812;
        case 0x0046f816u: goto L_0046f816;
        case 0x0046f825u: goto L_0046f825;
        case 0x0046f82cu: goto L_0046f82c;
        case 0x0046f837u: goto L_0046f837;
        case 0x0046f842u: goto L_0046f842;
        case 0x0046f844u: goto L_0046f844;
        case 0x0046f847u: goto L_0046f847;
        case 0x0046f855u: goto L_0046f855;
        case 0x0046f85du: goto L_0046f85d;
        case 0x0046f873u: goto L_0046f873;
        case 0x0046f888u: goto L_0046f888;
        case 0x0046f89bu: goto L_0046f89b;
        case 0x0046f8a0u: goto L_0046f8a0;
        case 0x0046f8a2u: goto L_0046f8a2;
        case 0x0046f8a7u: goto L_0046f8a7;
        case 0x0046f8bau: goto L_0046f8ba;
        default: cpu->eip = entry_eip; return;
    }
L_0046f7d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0046f8ba;
        }
L_0046f7e6: ;
        cpu->ecx = (uint32_t)(0x4af818u);
        cpu->last_call_va = 0x0046f7ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f7f0u;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0046f7f0u, 0)) cpu_run_trampoline(cpu, 0x0046f7f0u);
L_0046f7f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0046f812;
        }
L_0046f802: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_0046f812: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0046f837;
        }
L_0046f816: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046f820u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f825u;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x0046f825u, 0)) cpu_run_trampoline(cpu, 0x0046f825u);
L_0046f825: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_A(cpu)) {
            goto L_0046f837;
        }
L_0046f82c: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->ecx);
L_0046f837: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046f8ba;
        }
L_0046f842: ;
        goto L_0046f847;
L_0046f844: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0046f847: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffe0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046f8ba;
        }
L_0046f855: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x10u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046f8ba;
        }
L_0046f85d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->ecx + 0x1u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_A(cpu)) {
            goto L_0046f8ba;
        }
L_0046f873: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->edi + 0x1u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xffffffffu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_A(cpu)) {
            goto L_0046f8ba;
        }
L_0046f888: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x3u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0046f8a2;
        }
L_0046f89b: ;
        cpu->last_call_va = 0x0046f89bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f8a0u;
        fn_004026d0(cpu, 0x004026d0u);
        if (__builtin_expect(cpu->eip != 0x0046f8a0u, 0)) cpu_run_trampoline(cpu, 0x0046f8a0u);
L_0046f8a0: ;
        goto L_0046f8a7;
L_0046f8a2: ;
        cpu->last_call_va = 0x0046f8a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f8a7u;
        fn_00402660(cpu, 0x00402660u);
        if (__builtin_expect(cpu->eip != 0x0046f8a7u, 0)) cpu_run_trampoline(cpu, 0x0046f8a7u);
L_0046f8a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046f844;
        }
L_0046f8ba: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_00470990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470990u: goto L_00470990;
        case 0x004709acu: goto L_004709ac;
        case 0x004709b6u: goto L_004709b6;
        case 0x004709b8u: goto L_004709b8;
        case 0x004709c2u: goto L_004709c2;
        case 0x004709c5u: goto L_004709c5;
        case 0x004709dau: goto L_004709da;
        case 0x004709deu: goto L_004709de;
        case 0x004709ebu: goto L_004709eb;
        case 0x004709f2u: goto L_004709f2;
        default: cpu->eip = entry_eip; return;
    }
L_00470990: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004709b8;
        }
L_004709ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004709c5;
        }
L_004709b6: ;
        goto L_004709c2;
L_004709b8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004709c5;
        }
L_004709c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
L_004709c5: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004709d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004709dau;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004709dau, 0)) cpu_run_trampoline(cpu, 0x004709dau);
L_004709da: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004709f2;
        }
L_004709de: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x004709e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004709ebu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x004709ebu, 0)) cpu_run_trampoline(cpu, 0x004709ebu);
L_004709eb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004709edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004709f2u;
        fn_00470be0(cpu, 0x00470be0u);
        if (__builtin_expect(cpu->eip != 0x004709f2u, 0)) cpu_run_trampoline(cpu, 0x004709f2u);
L_004709f2: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x470a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471f30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471f30u: goto L_00471f30;
        case 0x00471f6fu: goto L_00471f6f;
        case 0x00471f7au: goto L_00471f7a;
        case 0x00471f7eu: goto L_00471f7e;
        case 0x00471fadu: goto L_00471fad;
        default: cpu->eip = entry_eip; return;
    }
L_00471f30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x4312b0u);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00471f7a;
        }
L_00471f6f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ebx);
L_00471f7a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471fad;
        }
L_00471f7e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00471f7e;
        }
L_00471fad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x10000001u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472a50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472a50u: goto L_00472a50;
        case 0x00472a5cu: goto L_00472a5c;
        case 0x00472a67u: goto L_00472a67;
        default: cpu->eip = entry_eip; return;
    }
L_00472a50: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x90u)), (uint32_t)(0x488840u));
        if (CC_NE(cpu)) {
            goto L_00472a67;
        }
L_00472a5c: ;
        MEM32(cpu, (cpu->ecx + 0x94u)) = (uint32_t)(0x472a70u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00472a67: ;
        cpu->eip = 0x004729a0u; fn_004729a0(cpu, 0x004729a0u); return;
}

void fn_00474946(CPU* cpu, uint32_t entry_eip) {
L_00474946: ;
        cpu->eip = 0x00474951u; fn_004747f0(cpu, 0x00474951u); return;
}

void fn_00477000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00477000u: goto L_00477000;
        case 0x00477010u: goto L_00477010;
        case 0x0047701eu: goto L_0047701e;
        case 0x00477023u: goto L_00477023;
        case 0x0047702cu: goto L_0047702c;
        case 0x00477033u: goto L_00477033;
        case 0x00477045u: goto L_00477045;
        case 0x00477057u: goto L_00477057;
        case 0x00477071u: goto L_00477071;
        case 0x00477088u: goto L_00477088;
        case 0x0047709eu: goto L_0047709e;
        case 0x004770a0u: goto L_004770a0;
        case 0x004770a3u: goto L_004770a3;
        case 0x004770bdu: goto L_004770bd;
        case 0x004770d1u: goto L_004770d1;
        case 0x004770edu: goto L_004770ed;
        default: cpu->eip = entry_eip; return;
    }
L_00477000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0x8u);
L_00477010: ;
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->eax + 0xfffffffeu));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc4u));
        if (CC_LE(cpu)) {
            goto L_00477010;
        }
L_0047701e: ;
        cpu->last_call_va = 0x0047701eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00477023u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00477023u, 0)) cpu_run_trampoline(cpu, 0x00477023u);
L_00477023: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x552dc0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00477033;
        }
L_0047702c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00477033: ;
        cpu->ebx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x552918u);
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
L_00477045: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00477088;
        }
L_00477057: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        FPU_ST(cpu, 0) = sqrt(FPU_ST(cpu, 0));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab678u)));
        cpu->last_call_va = 0x0047706cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00477071u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x00477071u, 0)) cpu_run_trampoline(cpu, 0x00477071u);
L_00477071: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        SET_DL(cpu, (uint8_t)(op_sub8(cpu, DL(cpu), (uint8_t)(AL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->esi + 0xffffffffu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_00477057;
        }
L_00477088: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(CL(cpu));
        cpu->edi = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_004770d1;
        }
L_0047709e: ;
        goto L_004770a3;
L_004770a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004770a3: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        FPU_ST(cpu, 0) = sqrt(FPU_ST(cpu, 0));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab678u)));
        cpu->last_call_va = 0x004770b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004770bdu;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x004770bdu, 0)) cpu_run_trampoline(cpu, 0x004770bdu);
L_004770bd: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        SET_CL(cpu, (uint8_t)(op_sub8(cpu, CL(cpu), (uint8_t)(AL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffeu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->esi + 0xffffffffu)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_004770a0;
        }
L_004770d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5529d4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00477045;
        }
L_004770ed: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047cf30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047cf30u: goto L_0047cf30;
        case 0x0047cf41u: goto L_0047cf41;
        case 0x0047cf48u: goto L_0047cf48;
        default: cpu->eip = entry_eip; return;
    }
L_0047cf30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->last_call_va = 0x0047cf3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf41u;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047cf41u, 0)) cpu_run_trampoline(cpu, 0x0047cf41u);
L_0047cf41: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047cf43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf48u;
        fn_0047ce90(cpu, 0x0047ce90u);
        if (__builtin_expect(cpu->eip != 0x0047cf48u, 0)) cpu_run_trampoline(cpu, 0x0047cf48u);
L_0047cf48: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047eb80(CPU* cpu, uint32_t entry_eip) {
L_0047eb80: ;
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->eip = 0x0047eb20u; fn_0047eb20(cpu, 0x0047eb20u); return;
}

void fn_0047f560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f560u: goto L_0047f560;
        case 0x0047f56cu: goto L_0047f56c;
        case 0x0047f572u: goto L_0047f572;
        case 0x0047f58cu: goto L_0047f58c;
        default: cpu->eip = entry_eip; return;
    }
L_0047f560: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f567u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f56cu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f56cu, 0)) cpu_run_trampoline(cpu, 0x0047f56cu);
L_0047f56c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047f56du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f572u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f572u, 0)) cpu_run_trampoline(cpu, 0x0047f572u);
L_0047f572: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x3u);
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4d7820u)));
        cpu->last_call_va = 0x0047f587u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f58cu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0047f58cu, 0)) cpu_run_trampoline(cpu, 0x0047f58cu);
L_0047f58c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481970(CPU* cpu, uint32_t entry_eip) {
L_00481970: ;
        cpu->eip = 0x00468c60u; fn_00468c60(cpu, 0x00468c60u); return;
}

void fn_004847c0(CPU* cpu, uint32_t entry_eip) {
L_004847c0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x5bu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004867f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004867f0u: goto L_004867f0;
        case 0x0048681bu: goto L_0048681b;
        case 0x00486827u: goto L_00486827;
        case 0x0048682eu: goto L_0048682e;
        case 0x00486833u: goto L_00486833;
        case 0x0048683du: goto L_0048683d;
        case 0x0048684bu: goto L_0048684b;
        case 0x0048684du: goto L_0048684d;
        case 0x00486852u: goto L_00486852;
        case 0x0048685cu: goto L_0048685c;
        case 0x00486861u: goto L_00486861;
        case 0x0048687au: goto L_0048687a;
        case 0x00486888u: goto L_00486888;
        case 0x0048688au: goto L_0048688a;
        case 0x0048688fu: goto L_0048688f;
        case 0x00486899u: goto L_00486899;
        case 0x0048689eu: goto L_0048689e;
        case 0x004868b9u: goto L_004868b9;
        default: cpu->eip = entry_eip; return;
    }
L_004867f0: ;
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
        cpu->last_call_va = 0x00486816u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048681bu;
        fn_0041d780(cpu, 0x0041d780u);
        if (__builtin_expect(cpu->eip != 0x0048681bu, 0)) cpu_run_trampoline(cpu, 0x0048681bu);
L_0048681b: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x9000000u));
        if (CC_NE(cpu)) {
            goto L_00486833;
        }
L_00486827: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486829u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048682eu;
        fn_00486730(cpu, 0x00486730u);
        if (__builtin_expect(cpu->eip != 0x0048682eu, 0)) cpu_run_trampoline(cpu, 0x0048682eu);
L_0048682e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486833: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048684d;
        }
L_0048683d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486846u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048684bu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048684bu, 0)) cpu_run_trampoline(cpu, 0x0048684bu);
L_0048684b: ;
        goto L_00486861;
L_0048684d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048685c;
        }
L_00486852: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00486861;
        }
L_0048685c: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00486861: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048688a;
        }
L_0048687a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486883u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486888u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00486888u, 0)) cpu_run_trampoline(cpu, 0x00486888u);
L_00486888: ;
        goto L_0048689e;
L_0048688a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00486899;
        }
L_0048688f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048689e;
        }
L_00486899: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048689e: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x4868c0u);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004868b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004868b9u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x004868b9u, 0)) cpu_run_trampoline(cpu, 0x004868b9u);
L_004868b9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004887e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004887e0u: goto L_004887e0;
        case 0x004887f5u: goto L_004887f5;
        case 0x00488803u: goto L_00488803;
        case 0x00488814u: goto L_00488814;
        case 0x00488823u: goto L_00488823;
        case 0x0048882cu: goto L_0048882c;
        default: cpu->eip = entry_eip; return;
    }
L_004887e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00488803;
        }
L_004887f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00488814;
L_00488803: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048880fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488814u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00488814u, 0)) cpu_run_trampoline(cpu, 0x00488814u);
L_00488814: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048881eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488823u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00488823u, 0)) cpu_run_trampoline(cpu, 0x00488823u);
L_00488823: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488827u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048882cu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x0048882cu, 0)) cpu_run_trampoline(cpu, 0x0048882cu);
L_0048882c: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x488840u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a6d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a6d0u: goto L_0048a6d0;
        case 0x0048a6e2u: goto L_0048a6e2;
        case 0x0048a6eau: goto L_0048a6ea;
        case 0x0048a6efu: goto L_0048a6ef;
        case 0x0048a6f4u: goto L_0048a6f4;
        case 0x0048a6fbu: goto L_0048a6fb;
        case 0x0048a700u: goto L_0048a700;
        case 0x0048a707u: goto L_0048a707;
        case 0x0048a716u: goto L_0048a716;
        case 0x0048a729u: goto L_0048a729;
        case 0x0048a72eu: goto L_0048a72e;
        case 0x0048a733u: goto L_0048a733;
        case 0x0048a755u: goto L_0048a755;
        case 0x0048a760u: goto L_0048a760;
        case 0x0048a763u: goto L_0048a763;
        case 0x0048a766u: goto L_0048a766;
        case 0x0048a76cu: goto L_0048a76c;
        case 0x0048a77du: goto L_0048a77d;
        case 0x0048a783u: goto L_0048a783;
        case 0x0048a792u: goto L_0048a792;
        case 0x0048a79du: goto L_0048a79d;
        case 0x0048a7aeu: goto L_0048a7ae;
        default: cpu->eip = entry_eip; return;
    }
L_0048a6d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048a7ae;
        }
L_0048a6e2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0048a729;
        }
L_0048a6ea: ;
        cpu->last_call_va = 0x0048a6eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a6efu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048a6efu, 0)) cpu_run_trampoline(cpu, 0x0048a6efu);
L_0048a6ef: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        if (CC_NE(cpu)) {
            goto L_0048a6fb;
        }
L_0048a6f4: ;
        cpu->eax = (uint32_t)(0x8cu);
        goto L_0048a716;
L_0048a6fb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0048a707;
        }
L_0048a700: ;
        cpu->eax = (uint32_t)(0xb4u);
        goto L_0048a716;
L_0048a707: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xdcu)));
L_0048a716: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_0048a792;
L_0048a729: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x12u));
        if (CC_NE(cpu)) {
            goto L_0048a755;
        }
L_0048a72e: ;
        cpu->last_call_va = 0x0048a72eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a733u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048a733u, 0)) cpu_run_trampoline(cpu, 0x0048a733u);
L_0048a733: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x5cu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x150u)));
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_0048a792;
L_0048a755: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0048a766;
        }
L_0048a760: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048a77d;
        }
L_0048a763: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0048a7ae;
        }
L_0048a766: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048a77d;
        }
L_0048a76c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        goto L_0048a792;
L_0048a77d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x40u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048a7ae;
        }
L_0048a783: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
L_0048a792: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0048a798u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a79du;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048a79du, 0)) cpu_run_trampoline(cpu, 0x0048a79du);
L_0048a79d: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a860u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048a7ae: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048bd60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048bd60u: goto L_0048bd60;
        case 0x0048bd81u: goto L_0048bd81;
        case 0x0048bd8fu: goto L_0048bd8f;
        case 0x0048bdaau: goto L_0048bdaa;
        case 0x0048bdc8u: goto L_0048bdc8;
        case 0x0048bdd2u: goto L_0048bdd2;
        case 0x0048bdd6u: goto L_0048bdd6;
        case 0x0048be0du: goto L_0048be0d;
        case 0x0048be1eu: goto L_0048be1e;
        case 0x0048be25u: goto L_0048be25;
        case 0x0048be2du: goto L_0048be2d;
        case 0x0048be31u: goto L_0048be31;
        case 0x0048be37u: goto L_0048be37;
        case 0x0048be40u: goto L_0048be40;
        case 0x0048be54u: goto L_0048be54;
        case 0x0048be63u: goto L_0048be63;
        case 0x0048be69u: goto L_0048be69;
        case 0x0048be89u: goto L_0048be89;
        case 0x0048be97u: goto L_0048be97;
        case 0x0048bea1u: goto L_0048bea1;
        case 0x0048bea8u: goto L_0048bea8;
        case 0x0048bec6u: goto L_0048bec6;
        case 0x0048bee0u: goto L_0048bee0;
        case 0x0048beeau: goto L_0048beea;
        case 0x0048beefu: goto L_0048beef;
        case 0x0048bef9u: goto L_0048bef9;
        case 0x0048befeu: goto L_0048befe;
        case 0x0048bf00u: goto L_0048bf00;
        case 0x0048bf10u: goto L_0048bf10;
        case 0x0048bf18u: goto L_0048bf18;
        case 0x0048bf1du: goto L_0048bf1d;
        case 0x0048bf26u: goto L_0048bf26;
        case 0x0048bf34u: goto L_0048bf34;
        case 0x0048bf3bu: goto L_0048bf3b;
        case 0x0048bf4fu: goto L_0048bf4f;
        case 0x0048bf5eu: goto L_0048bf5e;
        case 0x0048bf6fu: goto L_0048bf6f;
        case 0x0048bf93u: goto L_0048bf93;
        case 0x0048bf97u: goto L_0048bf97;
        case 0x0048bfa1u: goto L_0048bfa1;
        case 0x0048bfadu: goto L_0048bfad;
        case 0x0048bfbcu: goto L_0048bfbc;
        case 0x0048bfc1u: goto L_0048bfc1;
        case 0x0048bfeeu: goto L_0048bfee;
        case 0x0048bffcu: goto L_0048bffc;
        case 0x0048c008u: goto L_0048c008;
        case 0x0048c015u: goto L_0048c015;
        case 0x0048c01eu: goto L_0048c01e;
        case 0x0048c037u: goto L_0048c037;
        case 0x0048c041u: goto L_0048c041;
        case 0x0048c046u: goto L_0048c046;
        case 0x0048c050u: goto L_0048c050;
        case 0x0048c055u: goto L_0048c055;
        case 0x0048c057u: goto L_0048c057;
        case 0x0048c067u: goto L_0048c067;
        case 0x0048c06fu: goto L_0048c06f;
        case 0x0048c07du: goto L_0048c07d;
        case 0x0048c084u: goto L_0048c084;
        case 0x0048c093u: goto L_0048c093;
        case 0x0048c098u: goto L_0048c098;
        case 0x0048c0c0u: goto L_0048c0c0;
        case 0x0048c0c4u: goto L_0048c0c4;
        case 0x0048c0ceu: goto L_0048c0ce;
        case 0x0048c0dau: goto L_0048c0da;
        case 0x0048c0edu: goto L_0048c0ed;
        case 0x0048c0f6u: goto L_0048c0f6;
        case 0x0048c127u: goto L_0048c127;
        case 0x0048c12cu: goto L_0048c12c;
        case 0x0048c138u: goto L_0048c138;
        case 0x0048c147u: goto L_0048c147;
        case 0x0048c14cu: goto L_0048c14c;
        case 0x0048c170u: goto L_0048c170;
        case 0x0048c174u: goto L_0048c174;
        case 0x0048c17eu: goto L_0048c17e;
        case 0x0048c18au: goto L_0048c18a;
        case 0x0048c199u: goto L_0048c199;
        case 0x0048c1a2u: goto L_0048c1a2;
        case 0x0048c1d3u: goto L_0048c1d3;
        case 0x0048c1d7u: goto L_0048c1d7;
        case 0x0048c1dfu: goto L_0048c1df;
        case 0x0048c1e1u: goto L_0048c1e1;
        case 0x0048c1e9u: goto L_0048c1e9;
        case 0x0048c1edu: goto L_0048c1ed;
        case 0x0048c1f5u: goto L_0048c1f5;
        case 0x0048c1f7u: goto L_0048c1f7;
        case 0x0048c204u: goto L_0048c204;
        case 0x0048c208u: goto L_0048c208;
        case 0x0048c210u: goto L_0048c210;
        case 0x0048c212u: goto L_0048c212;
        case 0x0048c219u: goto L_0048c219;
        case 0x0048c21du: goto L_0048c21d;
        case 0x0048c22eu: goto L_0048c22e;
        case 0x0048c23bu: goto L_0048c23b;
        case 0x0048c23fu: goto L_0048c23f;
        case 0x0048c243u: goto L_0048c243;
        case 0x0048c24bu: goto L_0048c24b;
        case 0x0048c24du: goto L_0048c24d;
        case 0x0048c256u: goto L_0048c256;
        case 0x0048c25eu: goto L_0048c25e;
        case 0x0048c26cu: goto L_0048c26c;
        case 0x0048c281u: goto L_0048c281;
        case 0x0048c290u: goto L_0048c290;
        case 0x0048c2a1u: goto L_0048c2a1;
        case 0x0048c2c5u: goto L_0048c2c5;
        case 0x0048c2c9u: goto L_0048c2c9;
        case 0x0048c2d3u: goto L_0048c2d3;
        case 0x0048c2dfu: goto L_0048c2df;
        case 0x0048c2eeu: goto L_0048c2ee;
        case 0x0048c2f3u: goto L_0048c2f3;
        case 0x0048c320u: goto L_0048c320;
        case 0x0048c32eu: goto L_0048c32e;
        default: cpu->eip = entry_eip; return;
    }
L_0048bd60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c32e;
        }
L_0048bd81: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->last_call_va = 0x0048bd8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bd8fu;
        fn_0047f5a0(cpu, 0x0047f5a0u);
        if (__builtin_expect(cpu->eip != 0x0048bd8fu, 0)) cpu_run_trampoline(cpu, 0x0048bd8fu);
L_0048bd8f: ;
        MEM32(cpu, (cpu->esi + 0x1e8u)) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM16(cpu, (cpu->esi + 0x214u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048bda5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bdaau;
        fn_00467420(cpu, 0x00467420u);
        if (__builtin_expect(cpu->eip != 0x0048bdaau, 0)) cpu_run_trampoline(cpu, 0x0048bdaau);
L_0048bdaa: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x1u));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0048be0d;
        }
L_0048bdc8: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048bdcdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bdd2u;
        fn_0046cab0(cpu, 0x0046cab0u);
        if (__builtin_expect(cpu->eip != 0x0048bdd2u, 0)) cpu_run_trampoline(cpu, 0x0048bdd2u);
L_0048bdd2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048be0d;
        }
L_0048bdd6: ;
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->edi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1fu);
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048be0d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(0x2u);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048be31;
        }
L_0048be1e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048be2d;
        }
L_0048be25: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        goto L_0048be37;
L_0048be2d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0048be37;
L_0048be31: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
L_0048be37: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0048c32e;
        }
L_0048be40: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x18u));
        if (CC_A(cpu)) {
            goto L_0048c281;
        }
L_0048be54: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x48c358u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x48c338u))) {
            case 0x0048be63u: goto L_0048be63;
            case 0x0048bec6u: goto L_0048bec6;
            case 0x0048bffcu: goto L_0048bffc;
            case 0x0048c12cu: goto L_0048c12c;
            case 0x0048c281u: goto L_0048c281;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x48c338u))); return;
        }
L_0048be63: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0048be89;
        }
L_0048be69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x216u)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x218u)) = (uint16_t)(DX(cpu));
L_0048be89: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x184u));
        cpu->last_call_va = 0x0048be92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048be97u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048be97u, 0)) cpu_run_trampoline(cpu, 0x0048be97u);
L_0048be97: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_0048bea8;
        }
L_0048bea1: ;
        { uint32_t _a = (cpu->esi + 0x2e9u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x4u)); MEM8(cpu, _a) = _v; }
L_0048bea8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x18u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048bec6: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048beef;
        }
L_0048bee0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048befe;
        }
L_0048beea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048bf00;
L_0048beef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048befe;
        }
L_0048bef9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048bf00;
L_0048befe: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048bf00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048bf0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bf10u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048bf10u, 0)) cpu_run_trampoline(cpu, 0x0048bf10u);
L_0048bf10: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048bffc;
        }
L_0048bf18: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x64u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048bf4f;
        }
L_0048bf1d: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048bf4f;
        }
L_0048bf26: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048bf2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bf34u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048bf34u, 0)) cpu_run_trampoline(cpu, 0x0048bf34u);
L_0048bf34: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048bf36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bf3bu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048bf3bu, 0)) cpu_run_trampoline(cpu, 0x0048bf3bu);
L_0048bf3b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        goto L_0048bffc;
L_0048bf4f: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048bffc;
        }
L_0048bf5e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048bf93;
        }
L_0048bf6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048c008;
        }
L_0048bf93: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048bfbc;
        }
L_0048bf97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048bfbc;
        }
L_0048bfa1: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048bfbc;
        }
L_0048bfad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048c008;
        }
L_0048bfbc: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048bfee;
        }
L_0048bfc1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c008;
        }
L_0048bfee: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x144u));
        cpu->last_call_va = 0x0048bff7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bffcu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048bffcu, 0)) cpu_run_trampoline(cpu, 0x0048bffcu);
L_0048bffc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0048c008: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0048c138;
        }
L_0048c015: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048c084;
        }
L_0048c01e: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048c046;
        }
L_0048c037: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048c055;
        }
L_0048c041: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048c057;
L_0048c046: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048c055;
        }
L_0048c050: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048c057;
L_0048c055: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048c057: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048c062u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c067u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048c067u, 0)) cpu_run_trampoline(cpu, 0x0048c067u);
L_0048c067: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048c32e;
        }
L_0048c06f: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x144u));
        cpu->last_call_va = 0x0048c078u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c07du;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048c07du, 0)) cpu_run_trampoline(cpu, 0x0048c07du);
L_0048c07d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048c084: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048c32e;
        }
L_0048c093: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048c0c0;
        }
L_0048c098: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048c32e;
        }
L_0048c0c0: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c0ed;
        }
L_0048c0c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c0ed;
        }
L_0048c0ce: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c0ed;
        }
L_0048c0da: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048c32e;
        }
L_0048c0ed: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048c320;
        }
L_0048c0f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c32e;
        }
L_0048c127: ;
        goto L_0048c320;
L_0048c12c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0048c138: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048c1d3;
        }
L_0048c147: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048c170;
        }
L_0048c14c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048c1d3;
        }
L_0048c170: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c199;
        }
L_0048c174: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c199;
        }
L_0048c17e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c199;
        }
L_0048c18a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048c1d3;
        }
L_0048c199: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048c25e;
        }
L_0048c1a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c25e;
        }
L_0048c1d3: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c1df;
        }
L_0048c1d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_0048c1e1;
L_0048c1df: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048c1e1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c32e;
        }
L_0048c1e9: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c1f5;
        }
L_0048c1ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_0048c1f7;
L_0048c1f5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048c1f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048c23f;
        }
L_0048c204: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c210;
        }
L_0048c208: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_0048c212;
L_0048c210: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048c212: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048c23b;
        }
L_0048c219: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c22e;
        }
L_0048c21d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x34u)));
        goto L_0048c256;
L_0048c22e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x34u)));
        goto L_0048c256;
L_0048c23b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0048c256;
L_0048c23f: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c24b;
        }
L_0048c243: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_0048c24d;
L_0048c24b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048c24d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
L_0048c256: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048c32e;
        }
L_0048c25e: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x144u));
        cpu->last_call_va = 0x0048c267u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c26cu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048c26cu, 0)) cpu_run_trampoline(cpu, 0x0048c26cu);
L_0048c26c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048c281: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048c32e;
        }
L_0048c290: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048c2c5;
        }
L_0048c2a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048c32e;
        }
L_0048c2c5: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c2ee;
        }
L_0048c2c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c2ee;
        }
L_0048c2d3: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c2ee;
        }
L_0048c2df: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048c32e;
        }
L_0048c2ee: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048c320;
        }
L_0048c2f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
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
            goto L_0048c32e;
        }
L_0048c320: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x154u));
        cpu->last_call_va = 0x0048c329u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c32eu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048c32eu, 0)) cpu_run_trampoline(cpu, 0x0048c32eu);
L_0048c32e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e220(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e220u: goto L_0048e220;
        case 0x0048e23fu: goto L_0048e23f;
        case 0x0048e24bu: goto L_0048e24b;
        case 0x0048e258u: goto L_0048e258;
        case 0x0048e25cu: goto L_0048e25c;
        case 0x0048e266u: goto L_0048e266;
        case 0x0048e26eu: goto L_0048e26e;
        case 0x0048e274u: goto L_0048e274;
        case 0x0048e277u: goto L_0048e277;
        case 0x0048e289u: goto L_0048e289;
        case 0x0048e28eu: goto L_0048e28e;
        case 0x0048e298u: goto L_0048e298;
        case 0x0048e2a0u: goto L_0048e2a0;
        case 0x0048e2a6u: goto L_0048e2a6;
        case 0x0048e2a9u: goto L_0048e2a9;
        case 0x0048e2beu: goto L_0048e2be;
        case 0x0048e2c7u: goto L_0048e2c7;
        case 0x0048e2d6u: goto L_0048e2d6;
        case 0x0048e2fcu: goto L_0048e2fc;
        case 0x0048e347u: goto L_0048e347;
        case 0x0048e35au: goto L_0048e35a;
        case 0x0048e368u: goto L_0048e368;
        case 0x0048e373u: goto L_0048e373;
        default: cpu->eip = entry_eip; return;
    }
L_0048e220: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471ec0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e23au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e23fu;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048e23fu, 0)) cpu_run_trampoline(cpu, 0x0048e23fu);
L_0048e23f: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x0048e246u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e24bu;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048e24bu, 0)) cpu_run_trampoline(cpu, 0x0048e24bu);
L_0048e24b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        if (CC_E(cpu)) {
            goto L_0048e25c;
        }
L_0048e258: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_0048e277;
L_0048e25c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048e26e;
        }
L_0048e266: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        goto L_0048e274;
L_0048e26e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
L_0048e274: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_0048e277: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0048e28e;
        }
L_0048e289: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048e2a9;
L_0048e28e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048e2a0;
        }
L_0048e298: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        goto L_0048e2a6;
L_0048e2a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
L_0048e2a6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0048e2a9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x38u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048e2d6;
        }
L_0048e2be: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048e2c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e2c7u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048e2c7u, 0)) cpu_run_trampoline(cpu, 0x0048e2c7u);
L_0048e2c7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x0048e2d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e2d6u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048e2d6u, 0)) cpu_run_trampoline(cpu, 0x0048e2d6u);
L_0048e2d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        MEM32(cpu, (cpu->edx + 0x44u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        cpu->last_call_va = 0x0048e2f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e2fcu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048e2fcu, 0)) cpu_run_trampoline(cpu, 0x0048e2fcu);
L_0048e2fc: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x554710u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x554910u))));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->eax + 0x48u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->edx + 0x4cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x34u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0048e368;
        }
L_0048e347: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e355u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e35au;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048e35au, 0)) cpu_run_trampoline(cpu, 0x0048e35au);
L_0048e35a: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48e390u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048e368: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e36eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e373u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048e373u, 0)) cpu_run_trampoline(cpu, 0x0048e373u);
L_0048e373: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48e390u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f8c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f8c0u: goto L_0048f8c0;
        case 0x0048f8d2u: goto L_0048f8d2;
        case 0x0048f8dau: goto L_0048f8da;
        case 0x0048f8e1u: goto L_0048f8e1;
        default: cpu->eip = entry_eip; return;
    }
L_0048f8c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x6du);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048f8cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f8d2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048f8d2u, 0)) cpu_run_trampoline(cpu, 0x0048f8d2u);
L_0048f8d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x0048f8d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f8dau;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048f8dau, 0)) cpu_run_trampoline(cpu, 0x0048f8dau);
L_0048f8da: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048f8dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f8e1u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0048f8e1u, 0)) cpu_run_trampoline(cpu, 0x0048f8e1u);
L_0048f8e1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490280u: goto L_00490280;
        case 0x00490292u: goto L_00490292;
        case 0x0049029au: goto L_0049029a;
        case 0x004902a1u: goto L_004902a1;
        default: cpu->eip = entry_eip; return;
    }
L_00490280: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x67u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0049028du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490292u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00490292u, 0)) cpu_run_trampoline(cpu, 0x00490292u);
L_00490292: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x00490295u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049029au;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0049029au, 0)) cpu_run_trampoline(cpu, 0x0049029au);
L_0049029a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049029cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004902a1u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x004902a1u, 0)) cpu_run_trampoline(cpu, 0x004902a1u);
L_004902a1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491430u: goto L_00491430;
        case 0x0049143eu: goto L_0049143e;
        default: cpu->eip = entry_eip; return;
    }
L_00491430: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00491439u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049143eu;
        fn_00491470(cpu, 0x00491470u);
        if (__builtin_expect(cpu->eip != 0x0049143eu, 0)) cpu_run_trampoline(cpu, 0x0049143eu);
L_0049143e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492140(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492140u: goto L_00492140;
        case 0x00492158u: goto L_00492158;
        case 0x00492160u: goto L_00492160;
        case 0x00492168u: goto L_00492168;
        case 0x00492173u: goto L_00492173;
        case 0x0049217cu: goto L_0049217c;
        case 0x00492188u: goto L_00492188;
        case 0x00492194u: goto L_00492194;
        case 0x0049219cu: goto L_0049219c;
        case 0x004921b0u: goto L_004921b0;
        case 0x004921d0u: goto L_004921d0;
        case 0x004921dcu: goto L_004921dc;
        case 0x004921f6u: goto L_004921f6;
        case 0x00492200u: goto L_00492200;
        case 0x00492210u: goto L_00492210;
        case 0x0049223cu: goto L_0049223c;
        case 0x00492244u: goto L_00492244;
        case 0x0049224cu: goto L_0049224c;
        case 0x00492254u: goto L_00492254;
        case 0x0049225cu: goto L_0049225c;
        case 0x00492264u: goto L_00492264;
        case 0x0049226cu: goto L_0049226c;
        case 0x0049227fu: goto L_0049227f;
        case 0x00492298u: goto L_00492298;
        case 0x004922a0u: goto L_004922a0;
        case 0x004922acu: goto L_004922ac;
        case 0x004922c0u: goto L_004922c0;
        case 0x004922d8u: goto L_004922d8;
        case 0x004922e8u: goto L_004922e8;
        case 0x004922f3u: goto L_004922f3;
        case 0x00492300u: goto L_00492300;
        case 0x0049230cu: goto L_0049230c;
        case 0x00492318u: goto L_00492318;
        case 0x00492324u: goto L_00492324;
        case 0x00492338u: goto L_00492338;
        case 0x0049234au: goto L_0049234a;
        case 0x00492358u: goto L_00492358;
        case 0x00492374u: goto L_00492374;
        case 0x00492380u: goto L_00492380;
        case 0x004923a6u: goto L_004923a6;
        case 0x004923d4u: goto L_004923d4;
        case 0x004923dcu: goto L_004923dc;
        case 0x004923e4u: goto L_004923e4;
        case 0x004923ecu: goto L_004923ec;
        case 0x004923f4u: goto L_004923f4;
        case 0x004923fcu: goto L_004923fc;
        case 0x00492404u: goto L_00492404;
        case 0x00492417u: goto L_00492417;
        case 0x00492430u: goto L_00492430;
        case 0x00492438u: goto L_00492438;
        case 0x00492448u: goto L_00492448;
        case 0x0049245cu: goto L_0049245c;
        default: cpu->eip = entry_eip; return;
    }
L_00492140: ;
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
            goto L_00492160;
        }
L_00492158: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_004922d8;
        }
L_00492160: ;
        op_test32(cpu, cpu->edi, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0049217c;
        }
L_00492168: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_0049219c;
        }
L_00492173: ;
        op_rep_movsd(cpu);
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x492288u))) {
            case 0x00492298u: goto L_00492298;
            case 0x004922a0u: goto L_004922a0;
            case 0x004922acu: goto L_004922ac;
            case 0x004922c0u: goto L_004922c0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x492288u))); return;
        }
L_0049217c: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        if (CC_B(cpu)) {
            goto L_00492194;
        }
L_00492188: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4921a0u))) {
            case 0x004921b0u: goto L_004921b0;
            case 0x004921dcu: goto L_004921dc;
            case 0x00492200u: goto L_00492200;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4921a0u))); return;
        }
L_00492194: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x492298u))) {
            case 0x00492298u: goto L_00492298;
            case 0x004922a0u: goto L_004922a0;
            case 0x004922acu: goto L_004922ac;
            case 0x004922c0u: goto L_004922c0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x492298u))); return;
        }
L_0049219c: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x49221cu))) {
            case 0x0049223cu: goto L_0049223c;
            case 0x00492244u: goto L_00492244;
            case 0x0049224cu: goto L_0049224c;
            case 0x00492254u: goto L_00492254;
            case 0x0049225cu: goto L_0049225c;
            case 0x00492264u: goto L_00492264;
            case 0x0049226cu: goto L_0049226c;
            case 0x0049227fu: goto L_0049227f;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x49221cu))); return;
        }
L_004921b0: ;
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
            goto L_0049219c;
        }
L_004921d0: ;
        op_rep_movsd(cpu);
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x492288u))) {
            case 0x00492298u: goto L_00492298;
            case 0x004922a0u: goto L_004922a0;
            case 0x004922acu: goto L_004922ac;
            case 0x004922c0u: goto L_004922c0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x492288u))); return;
        }
L_004921dc: ;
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
            goto L_0049219c;
        }
L_004921f6: ;
        op_rep_movsd(cpu);
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x492288u))) {
            case 0x00492298u: goto L_00492298;
            case 0x004922a0u: goto L_004922a0;
            case 0x004922acu: goto L_004922ac;
            case 0x004922c0u: goto L_004922c0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x492288u))); return;
        }
L_00492200: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_0049219c;
        }
L_00492210: ;
        op_rep_movsd(cpu);
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x492288u))) {
            case 0x00492298u: goto L_00492298;
            case 0x004922a0u: goto L_004922a0;
            case 0x004922acu: goto L_004922ac;
            case 0x004922c0u: goto L_004922c0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x492288u))); return;
        }
L_0049223c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xffffffe4u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xffffffe4u)) = (uint32_t)(cpu->eax);
L_00492244: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xffffffe8u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_0049224c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xffffffecu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_00492254: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xfffffff0u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_0049225c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xfffffff4u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_00492264: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xfffffff8u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0049226c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(((cpu->ecx * 4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_0049227f: ;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x492288u))) {
            case 0x00492298u: goto L_00492298;
            case 0x004922a0u: goto L_004922a0;
            case 0x004922acu: goto L_004922ac;
            case 0x004922c0u: goto L_004922c0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x492288u))); return;
        }
L_00492298: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004922a0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004922ac: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        MEM8(cpu, (cpu->edi + 0x1u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004922c0: ;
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
L_004922d8: ;
        cpu->esi = (uint32_t)((cpu->ecx + cpu->esi + 0xfffffffcu));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->edi + 0xfffffffcu));
        op_test32(cpu, cpu->edi, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0049230c;
        }
L_004922e8: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_00492300;
        }
L_004922f3: ;
        cpu->df = 1;
        op_rep_movsd(cpu);
        cpu->df = 0;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x492420u))) {
            case 0x00492430u: goto L_00492430;
            case 0x00492438u: goto L_00492438;
            case 0x00492448u: goto L_00492448;
            case 0x0049245cu: goto L_0049245c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x492420u))); return;
        }
L_00492300: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4923d0u))) {
            case 0x004923d4u: goto L_004923d4;
            case 0x004923dcu: goto L_004923dc;
            case 0x004923e4u: goto L_004923e4;
            case 0x004923ecu: goto L_004923ec;
            case 0x004923f4u: goto L_004923f4;
            case 0x004923fcu: goto L_004923fc;
            case 0x00492404u: goto L_00492404;
            case 0x00492417u: goto L_00492417;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4923d0u))); return;
        }
L_0049230c: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x3u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4u));
        if (CC_B(cpu)) {
            goto L_00492324;
        }
L_00492318: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x492328u))) {
            case 0x00492338u: goto L_00492338;
            case 0x00492358u: goto L_00492358;
            case 0x00492380u: goto L_00492380;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x492328u))); return;
        }
L_00492324: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x492420u))) {
            case 0x00492430u: goto L_00492430;
            case 0x00492438u: goto L_00492438;
            case 0x00492448u: goto L_00492448;
            case 0x0049245cu: goto L_0049245c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x492420u))); return;
        }
L_00492338: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_B(cpu)) {
            goto L_00492300;
        }
L_0049234a: ;
        cpu->df = 1;
        op_rep_movsd(cpu);
        cpu->df = 0;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x492420u))) {
            case 0x00492430u: goto L_00492430;
            case 0x00492438u: goto L_00492438;
            case 0x00492448u: goto L_00492448;
            case 0x0049245cu: goto L_0049245c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x492420u))); return;
        }
L_00492358: ;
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
            goto L_00492300;
        }
L_00492374: ;
        cpu->df = 1;
        op_rep_movsd(cpu);
        cpu->df = 0;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x492420u))) {
            case 0x00492430u: goto L_00492430;
            case 0x00492438u: goto L_00492438;
            case 0x00492448u: goto L_00492448;
            case 0x0049245cu: goto L_0049245c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x492420u))); return;
        }
L_00492380: ;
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
            goto L_00492300;
        }
L_004923a6: ;
        cpu->df = 1;
        op_rep_movsd(cpu);
        cpu->df = 0;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x492420u))) {
            case 0x00492430u: goto L_00492430;
            case 0x00492438u: goto L_00492438;
            case 0x00492448u: goto L_00492448;
            case 0x0049245cu: goto L_0049245c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x492420u))); return;
        }
L_004923d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x1cu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x1cu)) = (uint32_t)(cpu->eax);
L_004923dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x18u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x18u)) = (uint32_t)(cpu->eax);
L_004923e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x14u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x14u)) = (uint32_t)(cpu->eax);
L_004923ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x10u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x10u)) = (uint32_t)(cpu->eax);
L_004923f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xcu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xcu)) = (uint32_t)(cpu->eax);
L_004923fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
L_00492404: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x4u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(((cpu->ecx * 4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_00492417: ;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x492420u))) {
            case 0x00492430u: goto L_00492430;
            case 0x00492438u: goto L_00492438;
            case 0x00492448u: goto L_00492448;
            case 0x0049245cu: goto L_0049245c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x492420u))); return;
        }
L_00492430: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492438: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492448: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049245c: ;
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

void fn_00493012(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00493012u: goto L_00493012;
        case 0x0049302fu: goto L_0049302f;
        case 0x0049303eu: goto L_0049303e;
        case 0x00493044u: goto L_00493044;
        case 0x00493058u: goto L_00493058;
        case 0x00493066u: goto L_00493066;
        case 0x0049306au: goto L_0049306a;
        case 0x0049306cu: goto L_0049306c;
        default: cpu->eip = entry_eip; return;
    }
L_00493012: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffffeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x492ff0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
L_0049302f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049306c;
        }
L_0049303e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u))));
        if (CC_E(cpu)) {
            goto L_0049306c;
        }
L_00493044: ;
        cpu->esi = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->esi * 4u))));
        MEM32(cpu, (cpu->esp + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + (cpu->esi * 4u) + 0x4u)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0049306a;
        }
L_00493058: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x101u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->esi * 4u) + 0x8u)));
        cpu->last_call_va = 0x00493061u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493066u;
        fn_004930a6(cpu, 0x004930a6u);
        if (__builtin_expect(cpu->eip != 0x00493066u, 0)) cpu_run_trampoline(cpu, 0x00493066u);
L_00493066: ;
        { uint32_t _t = MEM32(cpu, (cpu->ebx + (cpu->esi * 4u) + 0x8u));
          cpu->last_call_va = 0x00493066u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049306au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049306au, 0)) cpu_run_trampoline(cpu, 0x0049306au); }
L_0049306a: ;
        goto L_0049302f;
L_0049306c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; MEM32(cpu, (cpu->fs_base)) = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494da0(CPU* cpu, uint32_t entry_eip) {
L_00494da0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xfffffffcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496b60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496b60u: goto L_00496b60;
        case 0x00496b6fu: goto L_00496b6f;
        case 0x00496b7au: goto L_00496b7a;
        case 0x00496b82u: goto L_00496b82;
        case 0x00496b86u: goto L_00496b86;
        case 0x00496b92u: goto L_00496b92;
        case 0x00496b97u: goto L_00496b97;
        case 0x00496baeu: goto L_00496bae;
        case 0x00496bb9u: goto L_00496bb9;
        case 0x00496bc3u: goto L_00496bc3;
        case 0x00496bd1u: goto L_00496bd1;
        case 0x00496be6u: goto L_00496be6;
        case 0x00496c00u: goto L_00496c00;
        case 0x00496c13u: goto L_00496c13;
        default: cpu->eip = entry_eip; return;
    }
L_00496b60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00496b6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496b6fu;
        fn_0049a360(cpu, 0x0049a360u);
        if (__builtin_expect(cpu->eip != 0x00496b6fu, 0)) cpu_run_trampoline(cpu, 0x00496b6fu);
L_00496b6f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00496c13;
        }
L_00496b7a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4da210u));
        if (CC_NE(cpu)) {
            goto L_00496b86;
        }
L_00496b82: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        goto L_00496b97;
L_00496b86: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4da230u));
        if (CC_NE(cpu)) {
            goto L_00496c13;
        }
L_00496b92: ;
        cpu->edi = (uint32_t)(0x1u);
L_00496b97: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5558a4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (0x5558a4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x10cu));
        if (CC_NE(cpu)) {
            goto L_00496c13;
        }
L_00496bae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x555528u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00496be6;
        }
L_00496bb9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000u);
        cpu->last_call_va = 0x00496bbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496bc3u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00496bc3u, 0)) cpu_run_trampoline(cpu, 0x00496bc3u);
L_00496bc3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, ((cpu->edi * 4u) + 0x555528u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00496be6;
        }
L_00496bd1: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x14u));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        goto L_00496c00;
L_00496be6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x555528u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x1000u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x1000u);
L_00496c00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x1102u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496c13: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497d30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497d30u: goto L_00497d30;
        case 0x00497d43u: goto L_00497d43;
        case 0x00497d4fu: goto L_00497d4f;
        case 0x00497d6bu: goto L_00497d6b;
        case 0x00497d71u: goto L_00497d71;
        case 0x00497d76u: goto L_00497d76;
        case 0x00497d7eu: goto L_00497d7e;
        case 0x00497d85u: goto L_00497d85;
        case 0x00497d8cu: goto L_00497d8c;
        case 0x00497d99u: goto L_00497d99;
        case 0x00497da6u: goto L_00497da6;
        case 0x00497dacu: goto L_00497dac;
        case 0x00497db1u: goto L_00497db1;
        case 0x00497db9u: goto L_00497db9;
        case 0x00497dc0u: goto L_00497dc0;
        case 0x00497dc7u: goto L_00497dc7;
        case 0x00497dd4u: goto L_00497dd4;
        case 0x00497de3u: goto L_00497de3;
        case 0x00497de8u: goto L_00497de8;
        case 0x00497e01u: goto L_00497e01;
        case 0x00497e1au: goto L_00497e1a;
        case 0x00497e22u: goto L_00497e22;
        case 0x00497e27u: goto L_00497e27;
        case 0x00497e2eu: goto L_00497e2e;
        case 0x00497e3du: goto L_00497e3d;
        case 0x00497e3fu: goto L_00497e3f;
        case 0x00497e60u: goto L_00497e60;
        case 0x00497e65u: goto L_00497e65;
        case 0x00497e70u: goto L_00497e70;
        case 0x00497e88u: goto L_00497e88;
        case 0x00497e90u: goto L_00497e90;
        case 0x00497ea0u: goto L_00497ea0;
        case 0x00497ea3u: goto L_00497ea3;
        case 0x00497eceu: goto L_00497ece;
        case 0x00497ed2u: goto L_00497ed2;
        case 0x00497ee2u: goto L_00497ee2;
        case 0x00497ee7u: goto L_00497ee7;
        case 0x00497eeeu: goto L_00497eee;
        case 0x00497ef0u: goto L_00497ef0;
        case 0x00497f1du: goto L_00497f1d;
        case 0x00497f22u: goto L_00497f22;
        case 0x00497f26u: goto L_00497f26;
        case 0x00497f5bu: goto L_00497f5b;
        default: cpu->eip = entry_eip; return;
    }
L_00497d30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d9fa0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ecx);
L_00497d43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00497dd4;
        }
L_00497d4f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ebp = (uint32_t)((cpu->ecx + 0x2018u));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x18u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_AE(cpu)) {
            goto L_00497d99;
        }
L_00497d6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_00497d8c;
        }
L_00497d71: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x4u)), (uint32_t)(cpu->ebx));
        if (CC_BE(cpu)) {
            goto L_00497d8c;
        }
L_00497d76: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00497d79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497d7eu;
        fn_00497f70(cpu, 0x00497f70u);
        if (__builtin_expect(cpu->eip != 0x00497d7eu, 0)) cpu_run_trampoline(cpu, 0x00497d7eu);
L_00497d7e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00497de8;
        }
L_00497d85: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ebx);
L_00497d8c: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x1000u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_B(cpu)) {
            goto L_00497d6b;
        }
L_00497d99: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0x18u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebp));
        if (CC_AE(cpu)) {
            goto L_00497dd4;
        }
L_00497da6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_00497dc7;
        }
L_00497dac: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x4u)), (uint32_t)(cpu->ebx));
        if (CC_BE(cpu)) {
            goto L_00497dc7;
        }
L_00497db1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00497db4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497db9u;
        fn_00497f70(cpu, 0x00497f70u);
        if (__builtin_expect(cpu->eip != 0x00497db9u, 0)) cpu_run_trampoline(cpu, 0x00497db9u);
L_00497db9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00497e01;
        }
L_00497dc0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
L_00497dc7: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x1000u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebp));
        if (CC_B(cpu)) {
            goto L_00497da6;
        }
L_00497dd4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d9fa0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00497e1a;
        }
L_00497de3: ;
        goto L_00497d43;
L_00497de8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        MEM32(cpu, (0x4d9fa0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497e01: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        MEM32(cpu, (0x4d9fa0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497e1a: ;
        cpu->ebp = (uint32_t)(0x4d7f80u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
L_00497e22: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x10u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00497e2e;
        }
L_00497e27: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00497e3f;
        }
L_00497e2e: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x4d7f80u));
        if (CC_E(cpu)) {
            goto L_00497f1d;
        }
L_00497e3d: ;
        goto L_00497e22;
L_00497e3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebp)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x18u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x3u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00497e70;
        }
L_00497e60: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x10u));
        if (CC_GE(cpu)) {
            goto L_00497e70;
        }
L_00497e65: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00497e60;
        }
L_00497e70: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab134u));
          cpu->last_call_va = 0x00497e82u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497e88u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497e88u, 0)) cpu_run_trampoline(cpu, 0x00497e88u); }
L_00497e88: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00497f5b;
        }
L_00497e90: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ecx = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_00497ed2;
        }
L_00497ea0: ;
        cpu->eax = (uint32_t)((cpu->edi + 0x4u));
L_00497ea3: ;
        cpu->edx = (uint32_t)((cpu->eax + 0x4u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0xf0u);
        MEM32(cpu, (cpu->eax + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->eax + 0xf4u)) = (uint8_t)(0xffu);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0xf0u);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(0xf1u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00497ea3;
        }
L_00497ece: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
L_00497ed2: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0x2018u));
        MEM32(cpu, (0x4d9fa0u)) = (uint32_t)(cpu->ebp);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00497ef0;
        }
L_00497ee2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00497eee;
        }
L_00497ee7: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_00497ee2;
        }
L_00497eee: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
L_00497ef0: ;
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->edi + 0x8u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->edi + cpu->ebx + 0x8u));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->edi + 0x100u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497f1d: ;
        cpu->last_call_va = 0x00497f1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497f22u;
        fn_004979d0(cpu, 0x004979d0u);
        if (__builtin_expect(cpu->eip != 0x00497f22u, 0)) cpu_run_trampoline(cpu, 0x00497f22u);
L_00497f22: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497f5b;
        }
L_00497f26: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        MEM8(cpu, (cpu->ecx + 0x8u)) = (uint8_t)(BL(cpu));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ebx + 0x8u));
        MEM32(cpu, (0x4d9fa0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0xf0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ecx + 0x100u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497f5b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498f31(CPU* cpu, uint32_t entry_eip) {
L_00498f31: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049a6e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a6e0u: goto L_0049a6e0;
        case 0x0049a6f3u: goto L_0049a6f3;
        case 0x0049a6fbu: goto L_0049a6fb;
        case 0x0049a712u: goto L_0049a712;
        case 0x0049a717u: goto L_0049a717;
        case 0x0049a721u: goto L_0049a721;
        case 0x0049a730u: goto L_0049a730;
        case 0x0049a738u: goto L_0049a738;
        case 0x0049a73du: goto L_0049a73d;
        case 0x0049a74du: goto L_0049a74d;
        case 0x0049a755u: goto L_0049a755;
        case 0x0049a75bu: goto L_0049a75b;
        case 0x0049a773u: goto L_0049a773;
        case 0x0049a77fu: goto L_0049a77f;
        case 0x0049a782u: goto L_0049a782;
        case 0x0049a787u: goto L_0049a787;
        case 0x0049a791u: goto L_0049a791;
        case 0x0049a797u: goto L_0049a797;
        case 0x0049a7afu: goto L_0049a7af;
        case 0x0049a7bbu: goto L_0049a7bb;
        case 0x0049a7beu: goto L_0049a7be;
        case 0x0049a7c3u: goto L_0049a7c3;
        case 0x0049a7ccu: goto L_0049a7cc;
        case 0x0049a7e4u: goto L_0049a7e4;
        case 0x0049a7f0u: goto L_0049a7f0;
        case 0x0049a7f3u: goto L_0049a7f3;
        case 0x0049a7f8u: goto L_0049a7f8;
        case 0x0049a801u: goto L_0049a801;
        case 0x0049a80bu: goto L_0049a80b;
        case 0x0049a816u: goto L_0049a816;
        case 0x0049a82cu: goto L_0049a82c;
        case 0x0049a83cu: goto L_0049a83c;
        default: cpu->eip = entry_eip; return;
    }
L_0049a6e0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xcu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0049a80b;
        }
L_0049a6f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049a712;
        }
L_0049a6fb: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        goto L_0049a717;
L_0049a712: ;
        cpu->eax = (uint32_t)(0x4da040u);
L_0049a717: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x4u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049a80b;
        }
L_0049a721: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049a72bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a730u;
        fn_0049a850(cpu, 0x0049a850u);
        if (__builtin_expect(cpu->eip != 0x0049a730u, 0)) cpu_run_trampoline(cpu, 0x0049a730u);
L_0049a730: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049a74d;
        }
L_0049a738: ;
        cpu->last_call_va = 0x0049a738u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a73du;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049a73du, 0)) cpu_run_trampoline(cpu, 0x0049a73du);
L_0049a73d: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x2au);
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(0xffffu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a74d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        if (CC_NE(cpu)) {
            goto L_0049a791;
        }
L_0049a755: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_0049a773;
        }
L_0049a75b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x8u))));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        goto L_0049a782;
L_0049a773: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esp + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049a77au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a77fu;
        fn_004937e0(cpu, 0x004937e0u);
        if (__builtin_expect(cpu->eip != 0x0049a77fu, 0)) cpu_run_trampoline(cpu, 0x0049a77fu);
L_0049a77f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0049a782: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049a7f8;
        }
L_0049a787: ;
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(0xffffu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a791: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_0049a7af;
        }
L_0049a797: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x8u))));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        goto L_0049a7be;
L_0049a7af: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esp + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049a7b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a7bbu;
        fn_004937e0(cpu, 0x004937e0u);
        if (__builtin_expect(cpu->eip != 0x0049a7bbu, 0)) cpu_run_trampoline(cpu, 0x0049a7bbu);
L_0049a7bb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0049a7be: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049a801;
        }
L_0049a7c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_0049a7e4;
        }
L_0049a7cc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x9u))));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x9u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        goto L_0049a7f3;
L_0049a7e4: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esp + 0x9u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049a7ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a7f0u;
        fn_004937e0(cpu, 0x004937e0u);
        if (__builtin_expect(cpu->eip != 0x0049a7f0u, 0)) cpu_run_trampoline(cpu, 0x0049a7f0u);
L_0049a7f0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0049a7f3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049a801;
        }
L_0049a7f8: ;
        SET_AX(cpu, (uint16_t)(DI(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a801: ;
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(0xffffu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a80b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_0049a82c;
        }
L_0049a816: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a82c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049a837u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a83cu;
        fn_0049dc80(cpu, 0x0049dc80u);
        if (__builtin_expect(cpu->eip != 0x0049a83cu, 0)) cpu_run_trampoline(cpu, 0x0049a83cu);
L_0049a83c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c360u: goto L_0049c360;
        case 0x0049c3adu: goto L_0049c3ad;
        case 0x0049c3b5u: goto L_0049c3b5;
        case 0x0049c3bcu: goto L_0049c3bc;
        case 0x0049c3c7u: goto L_0049c3c7;
        case 0x0049c3ceu: goto L_0049c3ce;
        case 0x0049c3d2u: goto L_0049c3d2;
        case 0x0049c3e7u: goto L_0049c3e7;
        case 0x0049c3f5u: goto L_0049c3f5;
        default: cpu->eip = entry_eip; return;
    }
L_0049c360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebp = (uint32_t)((cpu->eax + 0xffffffffu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->edi = (uint32_t)(0x1fu);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        op_test32(cpu, MEM32(cpu, (cpu->ebx + (cpu->esi * 4u))), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0049c3ce;
        }
L_0049c3ad: ;
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049c3b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c3b5u;
        fn_0049c280(cpu, 0x0049c280u);
        if (__builtin_expect(cpu->eip != 0x0049c3b5u, 0)) cpu_run_trampoline(cpu, 0x0049c3b5u);
L_0049c3b5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049c3ce;
        }
L_0049c3bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049c3c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c3c7u;
        fn_0049c2f0(cpu, 0x0049c2f0u);
        if (__builtin_expect(cpu->eip != 0x0049c3c7u, 0)) cpu_run_trampoline(cpu, 0x0049c3c7u);
L_0049c3c7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_0049c3d2;
L_0049c3ce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_0049c3d2: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->esi * 4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebx + (cpu->esi * 4u))) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x3u));
        if (CC_GE(cpu)) {
            goto L_0049c3f5;
        }
L_0049c3e7: ;
        cpu->ecx = (uint32_t)(0x3u);
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->esi * 4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
L_0049c3f5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049db50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049db50u: goto L_0049db50;
        case 0x0049db5eu: goto L_0049db5e;
        case 0x0049db69u: goto L_0049db69;
        case 0x0049db6fu: goto L_0049db6f;
        case 0x0049db7du: goto L_0049db7d;
        case 0x0049db86u: goto L_0049db86;
        case 0x0049db8eu: goto L_0049db8e;
        case 0x0049db9bu: goto L_0049db9b;
        case 0x0049dba0u: goto L_0049dba0;
        case 0x0049dba9u: goto L_0049dba9;
        case 0x0049dbabu: goto L_0049dbab;
        case 0x0049dbadu: goto L_0049dbad;
        case 0x0049dbb1u: goto L_0049dbb1;
        case 0x0049dbbau: goto L_0049dbba;
        case 0x0049dbbdu: goto L_0049dbbd;
        case 0x0049dbbfu: goto L_0049dbbf;
        case 0x0049dbd5u: goto L_0049dbd5;
        case 0x0049dbd9u: goto L_0049dbd9;
        default: cpu->eip = entry_eip; return;
    }
L_0049db50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5559dcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0049dba0;
        }
L_0049db5e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ac208u);
        { uint32_t _t = MEM32(cpu, (0x4ab078u));
          cpu->last_call_va = 0x0049db63u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049db69u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049db69u, 0)) cpu_run_trampoline(cpu, 0x0049db69u); }
L_0049db69: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049dbd9;
        }
L_0049db6f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab074u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7dd0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049db7bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049db7du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049db7du, 0)) cpu_run_trampoline(cpu, 0x0049db7du); }
L_0049db7d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x5559dcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0049dbd9;
        }
L_0049db86: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ac1f8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049db8cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049db8eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049db8eu, 0)) cpu_run_trampoline(cpu, 0x0049db8eu); }
L_0049db8e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ac1e4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x5559e0u)) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049db99u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049db9bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049db9bu, 0)) cpu_run_trampoline(cpu, 0x0049db9bu); }
L_0049db9b: ;
        MEM32(cpu, (0x5559e4u)) = (uint32_t)(cpu->eax);
L_0049dba0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5559e0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049dbad;
        }
L_0049dba9: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0049dba9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dbabu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049dbabu, 0)) cpu_run_trampoline(cpu, 0x0049dbabu); }
L_0049dbab: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_0049dbad: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0049dbbf;
        }
L_0049dbb1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5559e4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049dbbf;
        }
L_0049dbba: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0049dbbbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dbbdu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049dbbdu, 0)) cpu_run_trampoline(cpu, 0x0049dbbdu); }
L_0049dbbd: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_0049dbbf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x5559dcu));
          cpu->last_call_va = 0x0049dbcfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dbd5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049dbd5u, 0)) cpu_run_trampoline(cpu, 0x0049dbd5u); }
L_0049dbd5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049dbd9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0160(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0160u: goto L_004a0160;
        case 0x004a016cu: goto L_004a016c;
        case 0x004a017bu: goto L_004a017b;
        case 0x004a0182u: goto L_004a0182;
        case 0x004a0189u: goto L_004a0189;
        case 0x004a019du: goto L_004a019d;
        case 0x004a019fu: goto L_004a019f;
        case 0x004a01afu: goto L_004a01af;
        case 0x004a01b7u: goto L_004a01b7;
        case 0x004a01cbu: goto L_004a01cb;
        case 0x004a01cdu: goto L_004a01cd;
        case 0x004a01d8u: goto L_004a01d8;
        case 0x004a01e3u: goto L_004a01e3;
        case 0x004a01eau: goto L_004a01ea;
        case 0x004a0201u: goto L_004a0201;
        case 0x004a0208u: goto L_004a0208;
        case 0x004a0211u: goto L_004a0211;
        case 0x004a0218u: goto L_004a0218;
        default: cpu->eip = entry_eip; return;
    }
L_004a0160: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555888u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a0182;
        }
L_004a016c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a0176u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a017bu;
        fn_00491ce0(cpu, 0x00491ce0u);
        if (__builtin_expect(cpu->eip != 0x004a017bu, 0)) cpu_run_trampoline(cpu, 0x004a017bu);
L_004a017b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a0182: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->last_call_va = 0x004a0184u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0189u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x004a0189u, 0)) cpu_run_trampoline(cpu, 0x004a0189u);
L_004a0189: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        SET_SI(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->edi)))));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_004a01e3;
        }
L_004a019d: ;
        SET_CL(cpu, (uint8_t)(0x4u));
L_004a019f: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x555681u)), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a01cd;
        }
L_004a01af: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0201;
        }
L_004a01b7: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004a0211;
        }
L_004a01cb: ;
        goto L_004a01d8;
L_004a01cd: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a01e3;
        }
L_004a01d8: ;
        SET_SI(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->edi + 0x1u)))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_004a019f;
        }
L_004a01e3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->last_call_va = 0x004a01e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a01eau;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x004a01eau, 0)) cpu_run_trampoline(cpu, 0x004a01eau);
L_004a01ea: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a0201: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->last_call_va = 0x004a0203u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0208u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x004a0208u, 0)) cpu_run_trampoline(cpu, 0x004a0208u);
L_004a0208: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a0211: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->last_call_va = 0x004a0213u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0218u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x004a0218u, 0)) cpu_run_trampoline(cpu, 0x004a0218u);
L_004a0218: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->edi + 0xffffffffu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a10c6(CPU* cpu, uint32_t entry_eip) {
L_004a10c6: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (0x4ab01cu))); return;
}

void fn_004a199d(CPU* cpu, uint32_t entry_eip) {
L_004a199d: ;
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

void fn_004a23ed(CPU* cpu, uint32_t entry_eip) {
L_004a23ed: ;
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

void fn_004a2ea7(CPU* cpu, uint32_t entry_eip) {
L_004a2ea7: ;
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

void fn_004a3957(CPU* cpu, uint32_t entry_eip) {
L_004a3957: ;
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

void fn_004a43fd(CPU* cpu, uint32_t entry_eip) {
L_004a43fd: ;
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

void fn_004a4db0(CPU* cpu, uint32_t entry_eip) {
L_004a4db0: ;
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

void fn_004a5dae(CPU* cpu, uint32_t entry_eip) {
L_004a5dae: ;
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

void fn_004a656e(CPU* cpu, uint32_t entry_eip) {
L_004a656e: ;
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
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a6d2e(CPU* cpu, uint32_t entry_eip) {
L_004a6d2e: ;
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

void fn_004a74c2(CPU* cpu, uint32_t entry_eip) {
L_004a74c2: ;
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
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7cb1(CPU* cpu, uint32_t entry_eip) {
L_004a7cb1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a82f0(CPU* cpu, uint32_t entry_eip) {
L_004a82f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a8960u: goto L_004a8960;
        case 0x004a8968u: goto L_004a8968;
        case 0x004a896fu: goto L_004a896f;
        case 0x004a8975u: goto L_004a8975;
        case 0x004a8978u: goto L_004a8978;
        default: cpu->eip = entry_eip; return;
    }
L_004a8960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a8963u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a8968u;
        fn_004a8a50(cpu, 0x004a8a50u);
        if (__builtin_expect(cpu->eip != 0x004a8968u, 0)) cpu_run_trampoline(cpu, 0x004a8968u);
L_004a8968: ;
        op_test8(cpu, MEM8(cpu, (cpu->esp + 0x8u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004a8978;
        }
L_004a896f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004a8970u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a8975u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a8975u, 0)) cpu_run_trampoline(cpu, 0x004a8975u);
L_004a8975: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a8978: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a9bb0(CPU* cpu, uint32_t entry_eip) {
L_004a9bb0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044fa00u; fn_0044fa00(cpu, 0x0044fa00u); return;
}

void fn_004a9d8b(CPU* cpu, uint32_t entry_eip) {
L_004a9d8b: ;
        cpu->eax = (uint32_t)(0x4aca38u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9f6c(CPU* cpu, uint32_t entry_eip) {
L_004a9f6c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x188u)));
        cpu->eip = 0x0044c2c0u; fn_0044c2c0(cpu, 0x0044c2c0u); return;
}

void fn_004aa111(CPU* cpu, uint32_t entry_eip) {
L_004aa111: ;
        cpu->eax = (uint32_t)(0x4acd48u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

