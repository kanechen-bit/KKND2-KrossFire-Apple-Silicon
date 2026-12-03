#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401340(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401340u: goto L_00401340;
        case 0x00401346u: goto L_00401346;
        case 0x0040134du: goto L_0040134d;
        case 0x00401358u: goto L_00401358;
        case 0x00401363u: goto L_00401363;
        default: cpu->eip = entry_eip; return;
    }
L_00401340: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(0x4dba3cu);
L_00401346: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00401348u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040134du;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0040134du, 0)) cpu_run_trampoline(cpu, 0x0040134du);
L_0040134d: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x3cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4dbc58u));
        if (CC_L(cpu)) {
            goto L_00401346;
        }
L_00401358: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dbc24u)));
        cpu->last_call_va = 0x0040135eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401363u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00401363u, 0)) cpu_run_trampoline(cpu, 0x00401363u);
L_00401363: ;
        MEM32(cpu, (0x4dbc24u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402490(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402490u: goto L_00402490;
        case 0x00402497u: goto L_00402497;
        case 0x004024bau: goto L_004024ba;
        case 0x004024c1u: goto L_004024c1;
        case 0x004024c8u: goto L_004024c8;
        default: cpu->eip = entry_eip; return;
    }
L_00402490: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004024c8;
        }
L_00402497: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->last_call_va = 0x004024b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004024bau;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004024bau, 0)) cpu_run_trampoline(cpu, 0x004024bau);
L_004024ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x004024bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004024c1u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004024c1u, 0)) cpu_run_trampoline(cpu, 0x004024c1u);
L_004024c1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004024c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004024c8u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004024c8u, 0)) cpu_run_trampoline(cpu, 0x004024c8u);
L_004024c8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004033d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004033d0u: goto L_004033d0;
        case 0x004033ebu: goto L_004033eb;
        case 0x004033f2u: goto L_004033f2;
        case 0x004033f6u: goto L_004033f6;
        case 0x004033fcu: goto L_004033fc;
        case 0x0040340au: goto L_0040340a;
        default: cpu->eip = entry_eip; return;
    }
L_004033d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040340a;
        }
L_004033eb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004033edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004033f2u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x004033f2u, 0)) cpu_run_trampoline(cpu, 0x004033f2u);
L_004033f2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040340a;
        }
L_004033f6: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x8u)), (uint32_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0040340a;
        }
L_004033fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403405u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040340au;
        fn_004036f0(cpu, 0x004036f0u);
        if (__builtin_expect(cpu->eip != 0x0040340au, 0)) cpu_run_trampoline(cpu, 0x0040340au);
L_0040340a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004051d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004051d0u: goto L_004051d0;
        case 0x004051ddu: goto L_004051dd;
        case 0x004051e2u: goto L_004051e2;
        case 0x004051f8u: goto L_004051f8;
        case 0x00405201u: goto L_00405201;
        case 0x00405205u: goto L_00405205;
        case 0x0040520cu: goto L_0040520c;
        default: cpu->eip = entry_eip; return;
    }
L_004051d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_E(cpu)) {
            goto L_0040520c;
        }
L_004051dd: ;
        cpu->edx = (uint32_t)(0x1cu);
L_004051e2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x4ccb0cu)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00405205;
        }
L_004051f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_NE(cpu)) {
            goto L_004051e2;
        }
L_00405201: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405205: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040520c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405df0(CPU* cpu, uint32_t entry_eip) {
L_00405df0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x77u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406980u: goto L_00406980;
        case 0x00406988u: goto L_00406988;
        case 0x0040698fu: goto L_0040698f;
        case 0x00406994u: goto L_00406994;
        default: cpu->eip = entry_eip; return;
    }
L_00406980: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00406983u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406988u;
        fn_00440280(cpu, 0x00440280u);
        if (__builtin_expect(cpu->eip != 0x00406988u, 0)) cpu_run_trampoline(cpu, 0x00406988u);
L_00406988: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040698au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040698fu;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x0040698fu, 0)) cpu_run_trampoline(cpu, 0x0040698fu);
L_0040698f: ;
        cpu->last_call_va = 0x0040698fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406994u;
        fn_00407690(cpu, 0x00407690u);
        if (__builtin_expect(cpu->eip != 0x00406994u, 0)) cpu_run_trampoline(cpu, 0x00406994u);
L_00406994: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407800u: goto L_00407800;
        case 0x00407807u: goto L_00407807;
        case 0x0040780eu: goto L_0040780e;
        case 0x00407818u: goto L_00407818;
        case 0x00407824u: goto L_00407824;
        case 0x0040782bu: goto L_0040782b;
        default: cpu->eip = entry_eip; return;
    }
L_00407800: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x44u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040782b;
        }
L_00407807: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040782b;
        }
L_0040780e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00407824;
        }
L_00407818: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)))));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00407824: ;
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(0x0u);
L_0040782b: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004087f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004087f0u: goto L_004087f0;
        case 0x00408801u: goto L_00408801;
        default: cpu->eip = entry_eip; return;
    }
L_004087f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->last_call_va = 0x004087fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408801u;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x00408801u, 0)) cpu_run_trampoline(cpu, 0x00408801u);
L_00408801: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409e10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409e10u: goto L_00409e10;
        case 0x00409e27u: goto L_00409e27;
        case 0x00409e2eu: goto L_00409e2e;
        case 0x00409e41u: goto L_00409e41;
        default: cpu->eip = entry_eip; return;
    }
L_00409e10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x7u);
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu)))));
        cpu->last_call_va = 0x00409e22u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409e27u;
        fn_0043edb0(cpu, 0x0043edb0u);
        if (__builtin_expect(cpu->eip != 0x00409e27u, 0)) cpu_run_trampoline(cpu, 0x00409e27u);
L_00409e27: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00409e29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409e2eu;
        fn_00404050(cpu, 0x00404050u);
        if (__builtin_expect(cpu->eip != 0x00409e2eu, 0)) cpu_run_trampoline(cpu, 0x00409e2eu);
L_00409e2e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x168u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00409e3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409e41u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00409e41u, 0)) cpu_run_trampoline(cpu, 0x00409e41u);
L_00409e41: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040c9e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040c9e0u: goto L_0040c9e0;
        case 0x0040c9f0u: goto L_0040c9f0;
        case 0x0040c9fdu: goto L_0040c9fd;
        case 0x0040ca0au: goto L_0040ca0a;
        case 0x0040ca17u: goto L_0040ca17;
        case 0x0040ca24u: goto L_0040ca24;
        case 0x0040ca38u: goto L_0040ca38;
        case 0x0040ca41u: goto L_0040ca41;
        case 0x0040ca56u: goto L_0040ca56;
        case 0x0040ca76u: goto L_0040ca76;
        case 0x0040ca7au: goto L_0040ca7a;
        case 0x0040ca8au: goto L_0040ca8a;
        case 0x0040caa3u: goto L_0040caa3;
        case 0x0040cabau: goto L_0040caba;
        case 0x0040cad1u: goto L_0040cad1;
        case 0x0040cad5u: goto L_0040cad5;
        case 0x0040cad7u: goto L_0040cad7;
        case 0x0040cae7u: goto L_0040cae7;
        case 0x0040cafbu: goto L_0040cafb;
        case 0x0040cb04u: goto L_0040cb04;
        case 0x0040cb19u: goto L_0040cb19;
        case 0x0040cb34u: goto L_0040cb34;
        case 0x0040cb38u: goto L_0040cb38;
        case 0x0040cb48u: goto L_0040cb48;
        case 0x0040cb61u: goto L_0040cb61;
        case 0x0040cb78u: goto L_0040cb78;
        case 0x0040cb8fu: goto L_0040cb8f;
        case 0x0040cb93u: goto L_0040cb93;
        case 0x0040cba6u: goto L_0040cba6;
        case 0x0040cbb3u: goto L_0040cbb3;
        case 0x0040cbc6u: goto L_0040cbc6;
        case 0x0040cbd3u: goto L_0040cbd3;
        case 0x0040cbf0u: goto L_0040cbf0;
        case 0x0040cbf4u: goto L_0040cbf4;
        case 0x0040cbf6u: goto L_0040cbf6;
        case 0x0040cc06u: goto L_0040cc06;
        case 0x0040cc16u: goto L_0040cc16;
        case 0x0040cc1fu: goto L_0040cc1f;
        case 0x0040cc25u: goto L_0040cc25;
        case 0x0040cc2bu: goto L_0040cc2b;
        case 0x0040cc33u: goto L_0040cc33;
        case 0x0040cc39u: goto L_0040cc39;
        case 0x0040cc3bu: goto L_0040cc3b;
        case 0x0040cc52u: goto L_0040cc52;
        case 0x0040cc54u: goto L_0040cc54;
        case 0x0040cc60u: goto L_0040cc60;
        default: cpu->eip = entry_eip; return;
    }
L_0040c9e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4618u)));
        cpu->last_call_va = 0x0040c9ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c9f0u;
        fn_0040cc70(cpu, 0x0040cc70u);
        if (__builtin_expect(cpu->eip != 0x0040c9f0u, 0)) cpu_run_trampoline(cpu, 0x0040c9f0u);
L_0040c9f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x461cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040c9f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c9fdu;
        fn_0040cc70(cpu, 0x0040cc70u);
        if (__builtin_expect(cpu->eip != 0x0040c9fdu, 0)) cpu_run_trampoline(cpu, 0x0040c9fdu);
L_0040c9fd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4620u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040ca05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040ca0au;
        fn_0040cc70(cpu, 0x0040cc70u);
        if (__builtin_expect(cpu->eip != 0x0040ca0au, 0)) cpu_run_trampoline(cpu, 0x0040ca0au);
L_0040ca0a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4624u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040ca12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040ca17u;
        fn_0040cc70(cpu, 0x0040cc70u);
        if (__builtin_expect(cpu->eip != 0x0040ca17u, 0)) cpu_run_trampoline(cpu, 0x0040ca17u);
L_0040ca17: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4628u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040ca1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040ca24u;
        fn_0040cc70(cpu, 0x0040cc70u);
        if (__builtin_expect(cpu->eip != 0x0040ca24u, 0)) cpu_run_trampoline(cpu, 0x0040ca24u);
L_0040ca24: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3a50u)));
        cpu->eax = (uint32_t)((cpu->edi + 0x3a50u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040cae7;
        }
L_0040ca38: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040ca3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040ca41u;
        fn_0040cc70(cpu, 0x0040cc70u);
        if (__builtin_expect(cpu->eip != 0x0040ca41u, 0)) cpu_run_trampoline(cpu, 0x0040ca41u);
L_0040ca41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x324u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afbb0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040cad7;
        }
L_0040ca56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x33cu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 8u) + 0x32cu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 8u) + 0x32cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040cad5;
        }
L_0040ca76: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040cad5;
        }
L_0040ca7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x328u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x328u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0040caba;
        }
L_0040ca8a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040ca9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040caa3u;
        fn_0040b0d0(cpu, 0x0040b0d0u);
        if (__builtin_expect(cpu->eip != 0x0040caa3u, 0)) cpu_run_trampoline(cpu, 0x0040caa3u);
L_0040caa3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x33cu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 8u) + 0x32cu)) = (uint32_t)(cpu->esi);
        goto L_0040cad7;
L_0040caba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040caccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040cad1u;
        fn_0040b0d0(cpu, 0x0040b0d0u);
        if (__builtin_expect(cpu->eip != 0x0040cad1u, 0)) cpu_run_trampoline(cpu, 0x0040cad1u);
L_0040cad1: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        goto L_0040cad7;
L_0040cad5: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
L_0040cad7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->edi + 0x3a50u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040ca38;
        }
L_0040cae7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3e3cu)));
        cpu->eax = (uint32_t)((cpu->edi + 0x3e3cu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040cc06;
        }
L_0040cafb: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040caffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040cb04u;
        fn_0040cc70(cpu, 0x0040cc70u);
        if (__builtin_expect(cpu->eip != 0x0040cb04u, 0)) cpu_run_trampoline(cpu, 0x0040cb04u);
L_0040cb04: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x324u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4afbb0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040cbf6;
        }
L_0040cb19: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x33cu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u) + 0x32cu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040cb93;
        }
L_0040cb34: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040cb93;
        }
L_0040cb38: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x328u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x328u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0040cb78;
        }
L_0040cb48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040cb5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040cb61u;
        fn_0040b0d0(cpu, 0x0040b0d0u);
        if (__builtin_expect(cpu->eip != 0x0040cb61u, 0)) cpu_run_trampoline(cpu, 0x0040cb61u);
L_0040cb61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x33cu)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 8u) + 0x32cu)) = (uint32_t)(cpu->esi);
        goto L_0040cbf6;
L_0040cb78: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040cb8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040cb8fu;
        fn_0040b0d0(cpu, 0x0040b0d0u);
        if (__builtin_expect(cpu->eip != 0x0040cb8fu, 0)) cpu_run_trampoline(cpu, 0x0040cb8fu);
L_0040cb8f: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        goto L_0040cbf6;
L_0040cb93: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4904u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3c4u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0040cbf4;
        }
L_0040cba6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4908u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0040cbf4;
        }
L_0040cbb3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48fcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3c8u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0040cbf4;
        }
L_0040cbc6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4900u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0040cbf4;
        }
L_0040cbd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4618u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040cbebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040cbf0u;
        fn_0040b0d0(cpu, 0x0040b0d0u);
        if (__builtin_expect(cpu->eip != 0x0040cbf0u, 0)) cpu_run_trampoline(cpu, 0x0040cbf0u);
L_0040cbf0: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        goto L_0040cbf6;
L_0040cbf4: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
L_0040cbf6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->edi + 0x3e3cu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040cafb;
        }
L_0040cc06: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4228u)));
        cpu->ebx = (uint32_t)((cpu->edi + 0x4228u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040cc60;
        }
L_0040cc16: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040cc1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040cc1fu;
        fn_0040cc70(cpu, 0x0040cc70u);
        if (__builtin_expect(cpu->eip != 0x0040cc1fu, 0)) cpu_run_trampoline(cpu, 0x0040cc1fu);
L_0040cc1f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040cc54;
        }
L_0040cc25: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x32cu)));
L_0040cc2b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x32cu))));
        if (CC_E(cpu)) {
            goto L_0040cc3b;
        }
L_0040cc33: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040cc2b;
        }
L_0040cc39: ;
        goto L_0040cc54;
L_0040cc3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040cc4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040cc52u;
        fn_0040b0d0(cpu, 0x0040b0d0u);
        if (__builtin_expect(cpu->eip != 0x0040cc52u, 0)) cpu_run_trampoline(cpu, 0x0040cc52u);
L_0040cc52: ;
        cpu->esi = (uint32_t)(cpu->ebx);
L_0040cc54: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->edi + 0x4228u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040cc16;
        }
L_0040cc60: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00410d50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410d50u: goto L_00410d50;
        case 0x00410d5au: goto L_00410d5a;
        case 0x00410d63u: goto L_00410d63;
        case 0x00410d69u: goto L_00410d69;
        case 0x00410d6du: goto L_00410d6d;
        case 0x00410d79u: goto L_00410d79;
        case 0x00410d7bu: goto L_00410d7b;
        case 0x00410d86u: goto L_00410d86;
        default: cpu->eip = entry_eip; return;
    }
L_00410d50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410d86;
        }
L_00410d5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f50u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410d86;
        }
L_00410d63: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00410d6d;
        }
L_00410d69: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00410d7b;
        }
L_00410d6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e1f50u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00410d63;
        }
L_00410d79: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00410d7b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (0x4e1f50u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00410d86: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411960u: goto L_00411960;
        case 0x0041198au: goto L_0041198a;
        case 0x004119a8u: goto L_004119a8;
        case 0x004119c1u: goto L_004119c1;
        case 0x004119d2u: goto L_004119d2;
        case 0x004119dbu: goto L_004119db;
        case 0x004119e2u: goto L_004119e2;
        case 0x004119ebu: goto L_004119eb;
        case 0x004119fau: goto L_004119fa;
        case 0x004119ffu: goto L_004119ff;
        case 0x00411a07u: goto L_00411a07;
        case 0x00411a0bu: goto L_00411a0b;
        case 0x00411a16u: goto L_00411a16;
        case 0x00411a21u: goto L_00411a21;
        case 0x00411a2eu: goto L_00411a2e;
        case 0x00411a33u: goto L_00411a33;
        case 0x00411a57u: goto L_00411a57;
        case 0x00411a70u: goto L_00411a70;
        case 0x00411a85u: goto L_00411a85;
        case 0x00411a87u: goto L_00411a87;
        case 0x00411a8au: goto L_00411a8a;
        case 0x00411a93u: goto L_00411a93;
        case 0x00411a9au: goto L_00411a9a;
        case 0x00411aa3u: goto L_00411aa3;
        case 0x00411ab4u: goto L_00411ab4;
        case 0x00411ab9u: goto L_00411ab9;
        case 0x00411ac1u: goto L_00411ac1;
        case 0x00411ac5u: goto L_00411ac5;
        case 0x00411ac9u: goto L_00411ac9;
        case 0x00411ad0u: goto L_00411ad0;
        case 0x00411ad2u: goto L_00411ad2;
        case 0x00411ad5u: goto L_00411ad5;
        case 0x00411ae0u: goto L_00411ae0;
        case 0x00411aefu: goto L_00411aef;
        case 0x00411af8u: goto L_00411af8;
        case 0x00411affu: goto L_00411aff;
        case 0x00411b33u: goto L_00411b33;
        case 0x00411b3cu: goto L_00411b3c;
        case 0x00411b41u: goto L_00411b41;
        case 0x00411b44u: goto L_00411b44;
        case 0x00411b4fu: goto L_00411b4f;
        case 0x00411b59u: goto L_00411b59;
        case 0x00411b62u: goto L_00411b62;
        case 0x00411b69u: goto L_00411b69;
        case 0x00411b82u: goto L_00411b82;
        case 0x00411b98u: goto L_00411b98;
        case 0x00411b9du: goto L_00411b9d;
        case 0x00411ba4u: goto L_00411ba4;
        default: cpu->eip = entry_eip; return;
    }
L_00411960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_00411a33;
        }
L_0041198a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00411ba4;
        }
L_004119a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00411ba4;
        }
L_004119c1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x4u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411af8;
        }
L_004119d2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00411af8;
        }
L_004119db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411a21;
        }
L_004119e2: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00411a21;
        }
L_004119eb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        if (CC_NE(cpu)) {
            goto L_004119ff;
        }
L_004119fa: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x8u)));
        goto L_00411a07;
L_004119ff: ;
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
L_00411a07: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411a16;
        }
L_00411a0b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x18u))));
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->eax)); MEM32(cpu, _a) = _v; }
L_00411a16: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_004119eb;
        }
L_00411a21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004119d2;
        }
L_00411a2e: ;
        goto L_00411af8;
L_00411a33: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00411ba4;
        }
L_00411a57: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00411ba4;
        }
L_00411a70: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411ba4;
        }
L_00411a85: ;
        goto L_00411a8a;
L_00411a87: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00411a8a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00411ba4;
        }
L_00411a93: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411ae0;
        }
L_00411a9a: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00411ae0;
        }
L_00411aa3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        if (CC_NE(cpu)) {
            goto L_00411ab9;
        }
L_00411ab4: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x8u)));
        goto L_00411ac1;
L_00411ab9: ;
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
L_00411ac1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411ad5;
        }
L_00411ac5: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00411ad0;
        }
L_00411ac9: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x18u))));
        goto L_00411ad2;
L_00411ad0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00411ad2: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->eax)); MEM32(cpu, _a) = _v; }
L_00411ad5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00411aa3;
        }
L_00411ae0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00411a87;
        }
L_00411aef: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00411af8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411b33;
        }
L_00411aff: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x13u)));
        op_idiv32(cpu, cpu->ecx);
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_00411b4f;
L_00411b33: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esi = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_00411b41;
        }
L_00411b3c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00411b44;
L_00411b41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
L_00411b44: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 2u) + 0x18u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_00411b4f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0xe4u)), (uint16_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00411b69;
        }
L_00411b59: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x98u)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00411b69;
        }
L_00411b62: ;
        cpu->esi = (uint32_t)(0x1eu);
        goto L_00411b82;
L_00411b69: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)((cpu->esi + cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->esi = (uint32_t)(cpu->eax);
L_00411b82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x9u)));
        op_idiv32(cpu, cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_00411b9d;
        }
L_00411b98: ;
        cpu->eax = (uint32_t)(0x1u);
L_00411b9d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00411ba4: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        goto L_00411af8;
}

void fn_00419560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419560u: goto L_00419560;
        case 0x0041956eu: goto L_0041956e;
        case 0x00419578u: goto L_00419578;
        case 0x00419580u: goto L_00419580;
        case 0x00419587u: goto L_00419587;
        case 0x0041958bu: goto L_0041958b;
        default: cpu->eip = entry_eip; return;
    }
L_00419560: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0041958b;
        }
L_0041956e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1a8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_00419587;
        }
L_00419578: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0041956e;
        }
L_00419580: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00419587: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041958b: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041aba0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041aba0u: goto L_0041aba0;
        case 0x0041abd1u: goto L_0041abd1;
        case 0x0041abe5u: goto L_0041abe5;
        case 0x0041abebu: goto L_0041abeb;
        case 0x0041abf1u: goto L_0041abf1;
        case 0x0041ac09u: goto L_0041ac09;
        case 0x0041ac0fu: goto L_0041ac0f;
        default: cpu->eip = entry_eip; return;
    }
L_0041aba0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041abeb;
        }
L_0041abd1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041abe0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041abe5u;
        fn_0041aad0(cpu, 0x0041aad0u);
        if (__builtin_expect(cpu->eip != 0x0041abe5u, 0)) cpu_run_trampoline(cpu, 0x0041abe5u);
L_0041abe5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041abeb: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_NE(cpu)) {
            goto L_0041ac0f;
        }
L_0041abf1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041ac04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ac09u;
        fn_0041aad0(cpu, 0x0041aad0u);
        if (__builtin_expect(cpu->eip != 0x0041ac09u, 0)) cpu_run_trampoline(cpu, 0x0041ac09u);
L_0041ac09: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041ac0f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041c860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c860u: goto L_0041c860;
        case 0x0041c87au: goto L_0041c87a;
        case 0x0041c87fu: goto L_0041c87f;
        case 0x0041c881u: goto L_0041c881;
        case 0x0041c88fu: goto L_0041c88f;
        case 0x0041c893u: goto L_0041c893;
        case 0x0041c8a7u: goto L_0041c8a7;
        case 0x0041c8afu: goto L_0041c8af;
        case 0x0041c8c2u: goto L_0041c8c2;
        default: cpu->eip = entry_eip; return;
    }
L_0041c860: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b0578u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1ffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4cca20u));
        cpu->ecx = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0041c881;
        }
L_0041c87a: ;
        cpu->last_call_va = 0x0041c87au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c87fu;
        fn_00428fe0(cpu, 0x00428fe0u);
        if (__builtin_expect(cpu->eip != 0x0041c87fu, 0)) cpu_run_trampoline(cpu, 0x0041c87fu);
L_0041c87f: ;
        goto L_0041c88f;
L_0041c881: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax + 0x64u)));
L_0041c88f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c8af;
        }
L_0041c893: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + (cpu->esi * 2u) + 0x18u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1738u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041c8a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c8a7u;
        fn_00491aa0(cpu, 0x00491aa0u);
        if (__builtin_expect(cpu->eip != 0x0041c8a7u, 0)) cpu_run_trampoline(cpu, 0x0041c8a7u);
L_0041c8a7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041c8af: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1748u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1740u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041c8bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c8c2u;
        fn_00491aa0(cpu, 0x00491aa0u);
        if (__builtin_expect(cpu->eip != 0x0041c8c2u, 0)) cpu_run_trampoline(cpu, 0x0041c8c2u);
L_0041c8c2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041e8a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041e8a0u: goto L_0041e8a0;
        case 0x0041e8aau: goto L_0041e8aa;
        case 0x0041e8b4u: goto L_0041e8b4;
        case 0x0041e8beu: goto L_0041e8be;
        case 0x0041e8c8u: goto L_0041e8c8;
        case 0x0041e8d2u: goto L_0041e8d2;
        default: cpu->eip = entry_eip; return;
    }
L_0041e8a0: ;
        cpu->ecx = (uint32_t)(0x4e3910u);
        cpu->last_call_va = 0x0041e8a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e8aau;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0041e8aau, 0)) cpu_run_trampoline(cpu, 0x0041e8aau);
L_0041e8aa: ;
        cpu->ecx = (uint32_t)(0x4e3920u);
        cpu->last_call_va = 0x0041e8afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e8b4u;
        fn_0043dcd0(cpu, 0x0043dcd0u);
        if (__builtin_expect(cpu->eip != 0x0041e8b4u, 0)) cpu_run_trampoline(cpu, 0x0041e8b4u);
L_0041e8b4: ;
        cpu->ecx = (uint32_t)(0x4e3940u);
        cpu->last_call_va = 0x0041e8b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e8beu;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0041e8beu, 0)) cpu_run_trampoline(cpu, 0x0041e8beu);
L_0041e8be: ;
        cpu->ecx = (uint32_t)(0x4e3930u);
        cpu->last_call_va = 0x0041e8c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e8c8u;
        fn_0043dcd0(cpu, 0x0043dcd0u);
        if (__builtin_expect(cpu->eip != 0x0041e8c8u, 0)) cpu_run_trampoline(cpu, 0x0041e8c8u);
L_0041e8c8: ;
        cpu->ecx = (uint32_t)(0x4e3900u);
        cpu->last_call_va = 0x0041e8cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e8d2u;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0041e8d2u, 0)) cpu_run_trampoline(cpu, 0x0041e8d2u);
L_0041e8d2: ;
        cpu->ecx = (uint32_t)(0x4e38e0u);
        cpu->eip = 0x0043dcd0u; fn_0043dcd0(cpu, 0x0043dcd0u); return;
}

void fn_00420028(CPU* cpu, uint32_t entry_eip) {
L_00420028: ;
        cpu->esp = (uint32_t)(0x75000002u);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eip = 0x0042002eu; fn_0041fee0(cpu, 0x0042002eu); return;
}

void fn_004209d0(CPU* cpu, uint32_t entry_eip) {
L_004209d0: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e498cu)))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421710u: goto L_00421710;
        case 0x00421724u: goto L_00421724;
        case 0x0042173cu: goto L_0042173c;
        case 0x00421744u: goto L_00421744;
        case 0x0042174bu: goto L_0042174b;
        default: cpu->eip = entry_eip; return;
    }
L_00421710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000u);
        cpu->edx = (uint32_t)(0x421200u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042171fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421724u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x00421724u, 0)) cpu_run_trampoline(cpu, 0x00421724u);
L_00421724: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00421737u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042173cu;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0042173cu, 0)) cpu_run_trampoline(cpu, 0x0042173cu);
L_0042173c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x0042173fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421744u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00421744u, 0)) cpu_run_trampoline(cpu, 0x00421744u);
L_00421744: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00421746u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042174bu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0042174bu, 0)) cpu_run_trampoline(cpu, 0x0042174bu);
L_0042174b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422ac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422ac0u: goto L_00422ac0;
        case 0x00422af8u: goto L_00422af8;
        case 0x00422b02u: goto L_00422b02;
        case 0x00422b07u: goto L_00422b07;
        case 0x00422b17u: goto L_00422b17;
        case 0x00422b1eu: goto L_00422b1e;
        case 0x00422b24u: goto L_00422b24;
        case 0x00422b2au: goto L_00422b2a;
        case 0x00422b3bu: goto L_00422b3b;
        case 0x00422b40u: goto L_00422b40;
        case 0x00422b47u: goto L_00422b47;
        case 0x00422b4du: goto L_00422b4d;
        case 0x00422b53u: goto L_00422b53;
        case 0x00422b59u: goto L_00422b59;
        case 0x00422b66u: goto L_00422b66;
        case 0x00422b73u: goto L_00422b73;
        case 0x00422b79u: goto L_00422b79;
        case 0x00422b8fu: goto L_00422b8f;
        case 0x00422b92u: goto L_00422b92;
        case 0x00422b98u: goto L_00422b98;
        case 0x00422b9eu: goto L_00422b9e;
        case 0x00422ba4u: goto L_00422ba4;
        case 0x00422bacu: goto L_00422bac;
        case 0x00422bb2u: goto L_00422bb2;
        case 0x00422bb7u: goto L_00422bb7;
        case 0x00422bc7u: goto L_00422bc7;
        case 0x00422bd4u: goto L_00422bd4;
        case 0x00422bdeu: goto L_00422bde;
        case 0x00422be5u: goto L_00422be5;
        case 0x00422be9u: goto L_00422be9;
        case 0x00422bf1u: goto L_00422bf1;
        case 0x00422bf9u: goto L_00422bf9;
        case 0x00422bfeu: goto L_00422bfe;
        case 0x00422c03u: goto L_00422c03;
        case 0x00422c0au: goto L_00422c0a;
        case 0x00422c11u: goto L_00422c11;
        case 0x00422c17u: goto L_00422c17;
        case 0x00422c21u: goto L_00422c21;
        case 0x00422c29u: goto L_00422c29;
        case 0x00422c2du: goto L_00422c2d;
        case 0x00422c38u: goto L_00422c38;
        case 0x00422c3du: goto L_00422c3d;
        case 0x00422c45u: goto L_00422c45;
        case 0x00422c5au: goto L_00422c5a;
        case 0x00422c62u: goto L_00422c62;
        case 0x00422c6au: goto L_00422c6a;
        case 0x00422c7au: goto L_00422c7a;
        case 0x00422c82u: goto L_00422c82;
        case 0x00422c87u: goto L_00422c87;
        default: cpu->eip = entry_eip; return;
    }
L_00422ac0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0xbfffffffu);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x384u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x00422af3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422af8u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00422af8u, 0)) cpu_run_trampoline(cpu, 0x00422af8u);
L_00422af8: ;
        cpu->ecx = (uint32_t)(0x4b3bb8u);
        cpu->last_call_va = 0x00422afdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422b02u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00422b02u, 0)) cpu_run_trampoline(cpu, 0x00422b02u);
L_00422b02: ;
        cpu->last_call_va = 0x00422b02u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422b07u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00422b07u, 0)) cpu_run_trampoline(cpu, 0x00422b07u);
L_00422b07: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0654u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00422b17;
L_00422b17: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00422b19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422b1eu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00422b1eu, 0)) cpu_run_trampoline(cpu, 0x00422b1eu);
L_00422b1e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00422b4d;
        }
L_00422b24: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00422b2a;
L_00422b2a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00422b36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422b3bu;
        fn_00408180(cpu, 0x00408180u);
        if (__builtin_expect(cpu->eip != 0x00422b3bu, 0)) cpu_run_trampoline(cpu, 0x00422b3bu);
L_00422b3b: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00422b40;
L_00422b40: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00422b42u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422b47u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00422b47u, 0)) cpu_run_trampoline(cpu, 0x00422b47u);
L_00422b47: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00422b24;
        }
L_00422b4d: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00422b53;
L_00422b53: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00422b59;
L_00422b59: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00422b66;
L_00422b66: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab058u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x408930u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00422b71u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422b73u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00422b73u, 0)) cpu_run_trampoline(cpu, 0x00422b73u); }
L_00422b73: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00422b79;
L_00422b79: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(0x4243474bu);
        cpu->eax = (uint32_t)(0x4u);
        /* int3 at 0x00422b84: handled by UnhandledExceptionFilter -> continue */
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00422b8f;
L_00422b8f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00422b90u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422b92u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00422b92u, 0)) cpu_run_trampoline(cpu, 0x00422b92u); }
L_00422b92: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00422b98;
L_00422b98: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff4u)), (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00422bac;
        }
L_00422b9e: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00422ba4;
L_00422ba4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x00422ba7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422bacu;
        fn_00422c90(cpu, 0x00422c90u);
        if (__builtin_expect(cpu->eip != 0x00422bacu, 0)) cpu_run_trampoline(cpu, 0x00422bacu);
L_00422bac: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00422bb2;
L_00422bb2: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00422bb7;
L_00422bb7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00422bc2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422bc7u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00422bc7u, 0)) cpu_run_trampoline(cpu, 0x00422bc7u);
L_00422bc7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00422bcfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422bd4u;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x00422bd4u, 0)) cpu_run_trampoline(cpu, 0x00422bd4u);
L_00422bd4: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00422c62;
        }
L_00422bde: ;
        SET_CL(cpu, (uint8_t)(0x1fu));
        cpu->last_call_va = 0x00422be0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422be5u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00422be5u, 0)) cpu_run_trampoline(cpu, 0x00422be5u);
L_00422be5: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00422c5a;
        }
L_00422be9: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd4u));
        cpu->last_call_va = 0x00422becu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422bf1u;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x00422bf1u, 0)) cpu_run_trampoline(cpu, 0x00422bf1u);
L_00422bf1: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f6b78u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00422c03;
        }
L_00422bf9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffecu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00422c03;
        }
L_00422bfe: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff0u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00422c0a;
        }
L_00422c03: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x384u);
L_00422c0a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00422c17;
        }
L_00422c11: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00422c5a;
L_00422c17: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0658u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_GE(cpu)) {
            goto L_00422c45;
        }
L_00422c21: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x64u));
        cpu->last_call_va = 0x00422c24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422c29u;
        fn_00436e00(cpu, 0x00436e00u);
        if (__builtin_expect(cpu->eip != 0x00422c29u, 0)) cpu_run_trampoline(cpu, 0x00422c29u);
L_00422c29: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00422c3d;
        }
L_00422c2d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0658u)));
        cpu->last_call_va = 0x00422c33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422c38u;
        fn_00433440(cpu, 0x00433440u);
        if (__builtin_expect(cpu->eip != 0x00422c38u, 0)) cpu_run_trampoline(cpu, 0x00422c38u);
L_00422c38: ;
        cpu->esi = (uint32_t)(0x424fa0u);
L_00422c3d: ;
        { uint32_t _a = (0x4f0658u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_00422c5a;
L_00422c45: ;
        MEM32(cpu, (0x4f0658u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f0654u)) = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(0x423d90u);
L_00422c5a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00422bb7;
        }
L_00422c62: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x422ce0u));
        if (CC_E(cpu)) {
            goto L_00422c7a;
        }
L_00422c6a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00422c7a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x00422c7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422c82u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00422c82u, 0)) cpu_run_trampoline(cpu, 0x00422c82u);
L_00422c82: ;
        cpu->last_call_va = 0x00422c82u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422c87u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00422c87u, 0)) cpu_run_trampoline(cpu, 0x00422c87u);
L_00422c87: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424b10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424b10u: goto L_00424b10;
        case 0x00424b2cu: goto L_00424b2c;
        case 0x00424b32u: goto L_00424b32;
        default: cpu->eip = entry_eip; return;
    }
L_00424b10: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (0x4e5a70u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0480u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e5a68u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e5a74u)) = (uint32_t)(cpu->ecx);
        if (CC_B(cpu)) {
            goto L_00424b32;
        }
L_00424b2c: ;
        MEM32(cpu, (0x4e5a74u)) = (uint32_t)(cpu->edx);
L_00424b32: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425770u: goto L_00425770;
        case 0x0042577eu: goto L_0042577e;
        case 0x00425783u: goto L_00425783;
        case 0x00425789u: goto L_00425789;
        case 0x0042578au: goto L_0042578a;
        case 0x00425795u: goto L_00425795;
        case 0x004257a4u: goto L_004257a4;
        case 0x004257b0u: goto L_004257b0;
        case 0x004257bfu: goto L_004257bf;
        case 0x004257c9u: goto L_004257c9;
        case 0x004257d0u: goto L_004257d0;
        case 0x004257d6u: goto L_004257d6;
        case 0x004257d7u: goto L_004257d7;
        default: cpu->eip = entry_eip; return;
    }
L_00425770: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_004257d7;
        }
L_0042577e: ;
        cpu->last_call_va = 0x0042577eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425783u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00425783u, 0)) cpu_run_trampoline(cpu, 0x00425783u);
L_00425783: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004257d7;
        }
L_00425789: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
L_0042578a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffd9u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xau));
        if (CC_A(cpu)) {
            goto L_004257c9;
        }
L_00425795: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x4257f4u))));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4257dcu))) {
            case 0x004257a4u: goto L_004257a4;
            case 0x004257b0u: goto L_004257b0;
            case 0x004257c9u: goto L_004257c9;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4257dcu))); return;
        }
L_004257a4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        MEM32(cpu, ((cpu->edi * 4u) + 0x4e5a88u)) = (uint32_t)(cpu->ecx);
        goto L_004257c9;
L_004257b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004257bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004257bfu;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x004257bfu, 0)) cpu_run_trampoline(cpu, 0x004257bfu);
L_004257bf: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, ((cpu->edi * 4u) + 0x4e5a88u)) = (uint32_t)(cpu->eax);
L_004257c9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004257cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004257d0u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x004257d0u, 0)) cpu_run_trampoline(cpu, 0x004257d0u);
L_004257d0: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042578a;
        }
L_004257d6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_004257d7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004281f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004281f0u: goto L_004281f0;
        case 0x00428204u: goto L_00428204;
        case 0x0042821cu: goto L_0042821c;
        case 0x00428224u: goto L_00428224;
        case 0x0042822bu: goto L_0042822b;
        default: cpu->eip = entry_eip; return;
    }
L_004281f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8000u);
        cpu->edx = (uint32_t)(0x4276e0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004281ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428204u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x00428204u, 0)) cpu_run_trampoline(cpu, 0x00428204u);
L_00428204: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00428217u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042821cu;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0042821cu, 0)) cpu_run_trampoline(cpu, 0x0042821cu);
L_0042821c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x0042821fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428224u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00428224u, 0)) cpu_run_trampoline(cpu, 0x00428224u);
L_00428224: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428226u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042822bu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0042822bu, 0)) cpu_run_trampoline(cpu, 0x0042822bu);
L_0042822b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042a3a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042a3a0u: goto L_0042a3a0;
        case 0x0042a3bdu: goto L_0042a3bd;
        case 0x0042a3c7u: goto L_0042a3c7;
        case 0x0042a3d1u: goto L_0042a3d1;
        case 0x0042a3e0u: goto L_0042a3e0;
        case 0x0042a3e8u: goto L_0042a3e8;
        case 0x0042a3efu: goto L_0042a3ef;
        case 0x0042a3f6u: goto L_0042a3f6;
        case 0x0042a3fdu: goto L_0042a3fd;
        case 0x0042a404u: goto L_0042a404;
        case 0x0042a40bu: goto L_0042a40b;
        case 0x0042a412u: goto L_0042a412;
        case 0x0042a419u: goto L_0042a419;
        case 0x0042a420u: goto L_0042a420;
        case 0x0042a427u: goto L_0042a427;
        case 0x0042a42cu: goto L_0042a42c;
        case 0x0042a430u: goto L_0042a430;
        case 0x0042a434u: goto L_0042a434;
        case 0x0042a43bu: goto L_0042a43b;
        case 0x0042a43fu: goto L_0042a43f;
        case 0x0042a444u: goto L_0042a444;
        case 0x0042a44fu: goto L_0042a44f;
        case 0x0042a456u: goto L_0042a456;
        case 0x0042a464u: goto L_0042a464;
        case 0x0042a467u: goto L_0042a467;
        case 0x0042a475u: goto L_0042a475;
        case 0x0042a478u: goto L_0042a478;
        case 0x0042a47fu: goto L_0042a47f;
        case 0x0042a484u: goto L_0042a484;
        case 0x0042a489u: goto L_0042a489;
        case 0x0042a490u: goto L_0042a490;
        case 0x0042a497u: goto L_0042a497;
        default: cpu->eip = entry_eip; return;
    }
L_0042a3a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0042a3b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a3bdu;
        fn_004076e0(cpu, 0x004076e0u);
        if (__builtin_expect(cpu->eip != 0x0042a3bdu, 0)) cpu_run_trampoline(cpu, 0x0042a3bdu);
L_0042a3bd: ;
        cpu->ecx = (uint32_t)(0x4b38e0u);
        cpu->last_call_va = 0x0042a3c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a3c7u;
        fn_00444d90(cpu, 0x00444d90u);
        if (__builtin_expect(cpu->eip != 0x0042a3c7u, 0)) cpu_run_trampoline(cpu, 0x0042a3c7u);
L_0042a3c7: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0042a3ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a3d1u;
        fn_00427930(cpu, 0x00427930u);
        if (__builtin_expect(cpu->eip != 0x0042a3d1u, 0)) cpu_run_trampoline(cpu, 0x0042a3d1u);
L_0042a3d1: ;
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0042a3dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a3e0u;
        fn_004281e0(cpu, 0x004281e0u);
        if (__builtin_expect(cpu->eip != 0x0042a3e0u, 0)) cpu_run_trampoline(cpu, 0x0042a3e0u);
L_0042a3e0: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_A(cpu)) {
            goto L_0042a427;
        }
L_0042a3e8: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x42a49cu))) {
            case 0x0042a3efu: goto L_0042a3ef;
            case 0x0042a3f6u: goto L_0042a3f6;
            case 0x0042a3fdu: goto L_0042a3fd;
            case 0x0042a404u: goto L_0042a404;
            case 0x0042a40bu: goto L_0042a40b;
            case 0x0042a412u: goto L_0042a412;
            case 0x0042a419u: goto L_0042a419;
            case 0x0042a420u: goto L_0042a420;
            case 0x0042a456u: goto L_0042a456;
            case 0x0042a467u: goto L_0042a467;
            case 0x0042a478u: goto L_0042a478;
            case 0x0042a47fu: goto L_0042a47f;
            case 0x0042a490u: goto L_0042a490;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x42a49cu))); return;
        }
L_0042a3ef: ;
        cpu->esi = (uint32_t)(0x428760u);
        goto L_0042a42c;
L_0042a3f6: ;
        cpu->esi = (uint32_t)(0x428750u);
        goto L_0042a42c;
L_0042a3fd: ;
        cpu->esi = (uint32_t)(0x428990u);
        goto L_0042a42c;
L_0042a404: ;
        cpu->esi = (uint32_t)(0x428770u);
        goto L_0042a42c;
L_0042a40b: ;
        cpu->esi = (uint32_t)(0x424710u);
        goto L_0042a42c;
L_0042a412: ;
        cpu->esi = (uint32_t)(0x424bf0u);
        goto L_0042a42c;
L_0042a419: ;
        cpu->esi = (uint32_t)(0x42a4e0u);
        goto L_0042a42c;
L_0042a420: ;
        cpu->esi = (uint32_t)(0x42a5f0u);
        goto L_0042a42c;
L_0042a427: ;
        cpu->esi = (uint32_t)(0x42a2e0u);
L_0042a42c: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042a43f;
        }
L_0042a430: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0042a432u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a434u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042a434u, 0)) cpu_run_trampoline(cpu, 0x0042a434u); }
L_0042a434: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042a436u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a43bu;
        fn_00423400(cpu, 0x00423400u);
        if (__builtin_expect(cpu->eip != 0x0042a43bu, 0)) cpu_run_trampoline(cpu, 0x0042a43bu);
L_0042a43b: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042a430;
        }
L_0042a43f: ;
        cpu->last_call_va = 0x0042a43fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a444u;
        fn_00444db0(cpu, 0x00444db0u);
        if (__builtin_expect(cpu->eip != 0x0042a444u, 0)) cpu_run_trampoline(cpu, 0x0042a444u);
L_0042a444: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f047cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_A(cpu)) {
            goto L_0042a490;
        }
L_0042a44f: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x42a4bcu))) {
            case 0x0042a3efu: goto L_0042a3ef;
            case 0x0042a3f6u: goto L_0042a3f6;
            case 0x0042a3fdu: goto L_0042a3fd;
            case 0x0042a404u: goto L_0042a404;
            case 0x0042a40bu: goto L_0042a40b;
            case 0x0042a412u: goto L_0042a412;
            case 0x0042a419u: goto L_0042a419;
            case 0x0042a420u: goto L_0042a420;
            case 0x0042a456u: goto L_0042a456;
            case 0x0042a467u: goto L_0042a467;
            case 0x0042a478u: goto L_0042a478;
            case 0x0042a47fu: goto L_0042a47f;
            case 0x0042a490u: goto L_0042a490;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x42a4bcu))); return;
        }
L_0042a456: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042a45fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a464u;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x0042a464u, 0)) cpu_run_trampoline(cpu, 0x0042a464u);
L_0042a464: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042a467: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x4u)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042a470u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a475u;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x0042a475u, 0)) cpu_run_trampoline(cpu, 0x0042a475u);
L_0042a475: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042a478: ;
        cpu->ecx = (uint32_t)(0x3u);
        goto L_0042a484;
L_0042a47f: ;
        cpu->ecx = (uint32_t)(0x4u);
L_0042a484: ;
        cpu->last_call_va = 0x0042a484u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a489u;
        fn_00433b60(cpu, 0x00433b60u);
        if (__builtin_expect(cpu->eip != 0x0042a489u, 0)) cpu_run_trampoline(cpu, 0x0042a489u);
L_0042a489: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x20u)); MEM8(cpu, _a) = _v; }
L_0042a490: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042a492u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a497u;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x0042a497u, 0)) cpu_run_trampoline(cpu, 0x0042a497u);
L_0042a497: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c6d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c6d0u: goto L_0042c6d0;
        case 0x0042c6d4u: goto L_0042c6d4;
        case 0x0042c6ddu: goto L_0042c6dd;
        case 0x0042c6e1u: goto L_0042c6e1;
        case 0x0042c6e9u: goto L_0042c6e9;
        case 0x0042c706u: goto L_0042c706;
        case 0x0042c70cu: goto L_0042c70c;
        case 0x0042c716u: goto L_0042c716;
        case 0x0042c729u: goto L_0042c729;
        default: cpu->eip = entry_eip; return;
    }
L_0042c6d0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0042c729;
        }
L_0042c6d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0042c729;
        }
L_0042c6dd: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0042c729;
        }
L_0042c6e1: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_GE(cpu)) {
            goto L_0042c729;
        }
L_0042c6e9: ;
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x1cu))));
        op_test8(cpu, CL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0042c729;
        }
L_0042c706: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042c729;
        }
L_0042c70c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042c729;
        }
L_0042c716: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(0x3u));
        SET_DL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042c729: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042d730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d730u: goto L_0042d730;
        case 0x0042d73cu: goto L_0042d73c;
        case 0x0042d743u: goto L_0042d743;
        case 0x0042d74au: goto L_0042d74a;
        case 0x0042d758u: goto L_0042d758;
        default: cpu->eip = entry_eip; return;
    }
L_0042d730: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x4f0714u);
        cpu->esi = (uint32_t)(0x4f098cu);
L_0042d73c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0042d73eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d743u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042d743u, 0)) cpu_run_trampoline(cpu, 0x0042d743u);
L_0042d743: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x0042d745u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d74au;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042d74au, 0)) cpu_run_trampoline(cpu, 0x0042d74au);
L_0042d74a: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x44u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f0b18u));
        if (CC_L(cpu)) {
            goto L_0042d73c;
        }
L_0042d758: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e860u: goto L_0042e860;
        case 0x0042e87du: goto L_0042e87d;
        case 0x0042e882u: goto L_0042e882;
        case 0x0042e889u: goto L_0042e889;
        case 0x0042e88eu: goto L_0042e88e;
        case 0x0042e8c4u: goto L_0042e8c4;
        default: cpu->eip = entry_eip; return;
    }
L_0042e860: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xe0u))));
        MEM32(cpu, (0x4f0c10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xe0u))));
        MEM32(cpu, (0x4f0c14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e8c4;
        }
L_0042e87d: ;
        cpu->last_call_va = 0x0042e87du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e882u;
        fn_0043b350(cpu, 0x0043b350u);
        if (__builtin_expect(cpu->eip != 0x0042e882u, 0)) cpu_run_trampoline(cpu, 0x0042e882u);
L_0042e882: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x12cu));
        if (CC_LE(cpu)) {
            goto L_0042e88e;
        }
L_0042e889: ;
        cpu->eax = (uint32_t)(0x12cu);
L_0042e88e: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x1b4e81b5u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f0b68u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
L_0042e8c4: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042fd50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042fd50u: goto L_0042fd50;
        case 0x0042fd6bu: goto L_0042fd6b;
        case 0x0042fd76u: goto L_0042fd76;
        case 0x0042fd7du: goto L_0042fd7d;
        case 0x0042fd88u: goto L_0042fd88;
        case 0x0042fd93u: goto L_0042fd93;
        case 0x0042fda4u: goto L_0042fda4;
        case 0x0042fdc5u: goto L_0042fdc5;
        case 0x0042fe59u: goto L_0042fe59;
        case 0x0042fe66u: goto L_0042fe66;
        case 0x0042fe6du: goto L_0042fe6d;
        case 0x0042fe73u: goto L_0042fe73;
        case 0x0042fe77u: goto L_0042fe77;
        case 0x0042fe84u: goto L_0042fe84;
        case 0x0042fe8bu: goto L_0042fe8b;
        case 0x0042fe95u: goto L_0042fe95;
        case 0x0042fe9fu: goto L_0042fe9f;
        case 0x0042fec1u: goto L_0042fec1;
        case 0x0042fed5u: goto L_0042fed5;
        case 0x0042feedu: goto L_0042feed;
        case 0x0042fef5u: goto L_0042fef5;
        case 0x0042ff5au: goto L_0042ff5a;
        case 0x0042ff83u: goto L_0042ff83;
        case 0x0042ffb6u: goto L_0042ffb6;
        case 0x0042ffbbu: goto L_0042ffbb;
        case 0x00430010u: goto L_00430010;
        case 0x00430017u: goto L_00430017;
        case 0x00430019u: goto L_00430019;
        case 0x0043001bu: goto L_0043001b;
        case 0x004301b3u: goto L_004301b3;
        default: cpu->eip = entry_eip; return;
    }
L_0042fd50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xacu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004301b3;
        }
L_0042fd6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x60u));
          cpu->last_call_va = 0x0042fd73u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fd76u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fd76u, 0)) cpu_run_trampoline(cpu, 0x0042fd76u); }
L_0042fd76: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x887601c2u));
        if (CC_NE(cpu)) {
            goto L_0042fd88;
        }
L_0042fd7d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x6cu));
          cpu->last_call_va = 0x0042fd85u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fd88u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fd88u, 0)) cpu_run_trampoline(cpu, 0x0042fd88u); }
L_0042fd88: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->last_call_va = 0x0042fd8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fd93u;
        fn_0042fc80(cpu, 0x0042fc80u);
        if (__builtin_expect(cpu->eip != 0x0042fd93u, 0)) cpu_run_trampoline(cpu, 0x0042fd93u);
L_0042fd93: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x4f0c3cu);
        cpu->last_call_va = 0x0042fd9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fda4u;
        fn_0042fcd0(cpu, 0x0042fcd0u);
        if (__builtin_expect(cpu->eip != 0x0042fda4u, 0)) cpu_run_trampoline(cpu, 0x0042fda4u);
L_0042fda4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff54u)) = (uint32_t)(0x6cu);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab264u));
          cpu->last_call_va = 0x0042fdbfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fdc5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fdc5u, 0)) cpu_run_trampoline(cpu, 0x0042fdc5u); }
L_0042fdc5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c3cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c40u)));
        MEM32(cpu, (0x4f0c4cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->eax + cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c44u)));
        cpu->ebx = (uint32_t)((cpu->eax + cpu->edx));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c48u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4f0c54u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c18u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c1cu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c20u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c24u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c5cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c48u)));
        MEM32(cpu, (0x4f0c50u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4f0c58u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042fe8b;
        }
L_0042fe59: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x48u));
          cpu->last_call_va = 0x0042fe63u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fe66u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fe66u, 0)) cpu_run_trampoline(cpu, 0x0042fe66u); }
L_0042fe66: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8876021cu));
        if (CC_NE(cpu)) {
            goto L_0042fe8b;
        }
L_0042fe6d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab064u)));
L_0042fe73: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0042fe75u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fe77u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fe77u, 0)) cpu_run_trampoline(cpu, 0x0042fe77u); }
L_0042fe77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x48u));
          cpu->last_call_va = 0x0042fe81u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fe84u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fe84u, 0)) cpu_run_trampoline(cpu, 0x0042fe84u); }
L_0042fe84: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8876021cu));
        if (CC_E(cpu)) {
            goto L_0042fe73;
        }
L_0042fe8b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042fec1;
        }
L_0042fe95: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042fec1;
        }
L_0042fe9f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000000u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0c4cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x14u));
          cpu->last_call_va = 0x0042febeu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fec1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fec1u, 0)) cpu_run_trampoline(cpu, 0x0042fec1u); }
L_0042fec1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0c3cu);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffc0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0c18u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab20cu));
          cpu->last_call_va = 0x0042fecfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fed5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fed5u, 0)) cpu_run_trampoline(cpu, 0x0042fed5u); }
L_0042fed5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff54u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x64u));
          cpu->last_call_va = 0x0042feeau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042feedu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042feedu, 0)) cpu_run_trampoline(cpu, 0x0042feedu); }
L_0042feed: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004301b3;
        }
L_0042fef5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c40u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c5cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c3cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff78u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c1cu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c38u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c18u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042ff55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ff5au;
        fn_0042fc00(cpu, 0x0042fc00u);
        if (__builtin_expect(cpu->eip != 0x0042ff5au, 0)) cpu_run_trampoline(cpu, 0x0042ff5au);
L_0042ff5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff78u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c5cu)));
        cpu->edx = (uint32_t)((cpu->eax + 0x40u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0042ff7eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ff83u;
        fn_0042fc00(cpu, 0x0042fc00u);
        if (__builtin_expect(cpu->eip != 0x0042ff83u, 0)) cpu_run_trampoline(cpu, 0x0042ff83u);
L_0042ff83: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff64u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff78u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d64u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (0x4f0c70u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f0c9cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043001b;
        }
L_0042ffb6: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0043001b;
        }
L_0042ffbb: ;
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(0x4b66b8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0c3cu)))));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f0c40u)))));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_00430017;
        }
L_00430010: ;
        cpu->edx = (uint32_t)(0x3u);
        goto L_00430019;
L_00430017: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00430019: ;
        { uint32_t _t = MEM32(cpu, (cpu->eax));
          cpu->last_call_va = 0x00430019u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043001bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043001bu, 0)) cpu_run_trampoline(cpu, 0x0043001bu); }
L_0043001b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->eip = 0x00430020u; fn_00430020(cpu, 0x00430020u); return;
L_004301b3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00431b60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00431b60u: goto L_00431b60;
        case 0x00431b65u: goto L_00431b65;
        case 0x00431b6au: goto L_00431b6a;
        case 0x00431b70u: goto L_00431b70;
        case 0x00431b75u: goto L_00431b75;
        case 0x00431b7au: goto L_00431b7a;
        case 0x00431b80u: goto L_00431b80;
        default: cpu->eip = entry_eip; return;
    }
L_00431b60: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x41u));
        if (CC_L(cpu)) {
            goto L_00431b70;
        }
L_00431b65: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5au));
        if (CC_G(cpu)) {
            goto L_00431b70;
        }
L_00431b6a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00431b70: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x30u));
        if (CC_L(cpu)) {
            goto L_00431b80;
        }
L_00431b75: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_00431b80;
        }
L_00431b7a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00431b80: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004335e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004335e0u: goto L_004335e0;
        case 0x004335efu: goto L_004335ef;
        case 0x004335f8u: goto L_004335f8;
        case 0x004335fcu: goto L_004335fc;
        case 0x00433606u: goto L_00433606;
        case 0x0043360bu: goto L_0043360b;
        case 0x00433610u: goto L_00433610;
        case 0x0043361fu: goto L_0043361f;
        case 0x0043362du: goto L_0043362d;
        case 0x00433643u: goto L_00433643;
        default: cpu->eip = entry_eip; return;
    }
L_004335e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004335eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004335efu;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x004335efu, 0)) cpu_run_trampoline(cpu, 0x004335efu);
L_004335ef: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004335fc;
        }
L_004335f8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_0043362d;
L_004335fc: ;
        cpu->ecx = (uint32_t)(0x80u);
        cpu->last_call_va = 0x00433601u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433606u;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x00433606u, 0)) cpu_run_trampoline(cpu, 0x00433606u);
L_00433606: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0043361f;
        }
L_0043360b: ;
        cpu->last_call_va = 0x0043360bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433610u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00433610u, 0)) cpu_run_trampoline(cpu, 0x00433610u);
L_00433610: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b6d64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_0043362d;
L_0043361f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f2638u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b6d68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
L_0043362d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bbf70u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b719cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043363eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433643u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00433643u, 0)) cpu_run_trampoline(cpu, 0x00433643u);
L_00433643: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00434160(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434160u: goto L_00434160;
        case 0x00434169u: goto L_00434169;
        case 0x00434172u: goto L_00434172;
        case 0x00434176u: goto L_00434176;
        case 0x00434177u: goto L_00434177;
        case 0x0043417du: goto L_0043417d;
        default: cpu->eip = entry_eip; return;
    }
L_00434160: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00434169: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043416du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434172u;
        fn_00434100(cpu, 0x00434100u);
        if (__builtin_expect(cpu->eip != 0x00434172u, 0)) cpu_run_trampoline(cpu, 0x00434172u);
L_00434172: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434177;
        }
L_00434176: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
L_00434177: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x11u));
        if (CC_L(cpu)) {
            goto L_00434169;
        }
L_0043417d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436a80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436a80u: goto L_00436a80;
        case 0x00436a89u: goto L_00436a89;
        case 0x00436a8du: goto L_00436a8d;
        case 0x00436a9du: goto L_00436a9d;
        case 0x00436aaau: goto L_00436aaa;
        case 0x00436ab9u: goto L_00436ab9;
        case 0x00436ac2u: goto L_00436ac2;
        case 0x00436ad0u: goto L_00436ad0;
        case 0x00436ad4u: goto L_00436ad4;
        case 0x00436ae6u: goto L_00436ae6;
        case 0x00436b18u: goto L_00436b18;
        case 0x00436b1bu: goto L_00436b1b;
        default: cpu->eip = entry_eip; return;
    }
L_00436a80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00436a84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436a89u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00436a89u, 0)) cpu_run_trampoline(cpu, 0x00436a89u);
L_00436a89: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_00436aaa;
        }
L_00436a8d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1ed0u)));
        cpu->eax = (uint32_t)(0x4cca20u);
        cpu->ecx = (uint32_t)(0x2a3cu);
L_00436a9d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00436a9d;
        }
L_00436aaa: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x00436ab4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436ab9u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00436ab9u, 0)) cpu_run_trampoline(cpu, 0x00436ab9u);
L_00436ab9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f650cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00436b1b;
        }
L_00436ac2: ;
        cpu->edx = (uint32_t)((cpu->edi + 0xffffffffu));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (0x4f6510u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00436ae6;
        }
L_00436ad0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edx);
L_00436ad4: ;
        cpu->edi = (uint32_t)((cpu->eax + cpu->ecx + 0x1cu));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f650cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1cu)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00436ad4;
        }
L_00436ae6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4374a0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x437580u);
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x4f64f0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4f64f0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f64f4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00436b13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436b18u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00436b18u, 0)) cpu_run_trampoline(cpu, 0x00436b18u);
L_00436b18: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00436b1b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004380f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004380f0u: goto L_004380f0;
        case 0x00438103u: goto L_00438103;
        case 0x0043811du: goto L_0043811d;
        case 0x00438132u: goto L_00438132;
        case 0x00438141u: goto L_00438141;
        case 0x0043814cu: goto L_0043814c;
        case 0x00438156u: goto L_00438156;
        case 0x00438166u: goto L_00438166;
        case 0x0043816bu: goto L_0043816b;
        case 0x00438182u: goto L_00438182;
        case 0x00438188u: goto L_00438188;
        case 0x004381b2u: goto L_004381b2;
        case 0x004381ceu: goto L_004381ce;
        case 0x004381d3u: goto L_004381d3;
        case 0x004381d8u: goto L_004381d8;
        case 0x004381ddu: goto L_004381dd;
        case 0x004381dfu: goto L_004381df;
        case 0x004381e4u: goto L_004381e4;
        case 0x004381ebu: goto L_004381eb;
        case 0x004381f1u: goto L_004381f1;
        case 0x004381fbu: goto L_004381fb;
        case 0x00438200u: goto L_00438200;
        case 0x00438219u: goto L_00438219;
        case 0x0043822bu: goto L_0043822b;
        case 0x00438233u: goto L_00438233;
        case 0x00438239u: goto L_00438239;
        case 0x00438246u: goto L_00438246;
        case 0x0043824du: goto L_0043824d;
        default: cpu->eip = entry_eip; return;
    }
L_004380f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004380feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438103u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00438103u, 0)) cpu_run_trampoline(cpu, 0x00438103u);
L_00438103: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x1a5e0u);
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8ca0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00438118u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043811du;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043811du, 0)) cpu_run_trampoline(cpu, 0x0043811du);
L_0043811d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0043814c;
        }
L_00438132: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043814c;
        }
L_00438141: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0043814c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438156;
L_00438156: ;
        cpu->edx = (uint32_t)(0x4b6da0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->last_call_va = 0x00438161u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438166u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00438166u, 0)) cpu_run_trampoline(cpu, 0x00438166u);
L_00438166: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043816b;
L_0043816b: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab080u));
          cpu->last_call_va = 0x0043817cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438182u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438182u, 0)) cpu_run_trampoline(cpu, 0x00438182u); }
L_00438182: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00438188;
L_00438188: ;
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
        goto L_004381b2;
L_004381b2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab168u));
          cpu->last_call_va = 0x004381c8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004381ceu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004381ceu, 0)) cpu_run_trampoline(cpu, 0x004381ceu); }
L_004381ce: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_004381d3;
L_004381d3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_004381df;
        }
L_004381d8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_004381dd;
L_004381dd: ;
        goto L_00438219;
L_004381df: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_004381e4;
L_004381e4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x004381e5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004381ebu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004381ebu, 0)) cpu_run_trampoline(cpu, 0x004381ebu); }
L_004381eb: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_004381f1;
L_004381f1: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab07cu));
          cpu->last_call_va = 0x004381f5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004381fbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004381fbu, 0)) cpu_run_trampoline(cpu, 0x004381fbu); }
L_004381fb: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438200;
L_00438200: ;
        cpu->eax = (uint32_t)(0xcccccccdu);
        op_mul32(cpu, MEM32(cpu, (0x4b7c3cu)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x3u)));
        MEM32(cpu, (0x4b7c3cu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438219;
L_00438219: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00438239;
        }
L_0043822b: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00438239;
        }
L_00438233: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00438239: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x38u)));
        cpu->last_call_va = 0x00438241u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438246u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00438246u, 0)) cpu_run_trampoline(cpu, 0x00438246u);
L_00438246: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00438248u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043824du;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0043824du, 0)) cpu_run_trampoline(cpu, 0x0043824du);
L_0043824d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ae90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ae90u: goto L_0043ae90;
        case 0x0043ae9bu: goto L_0043ae9b;
        case 0x0043aea4u: goto L_0043aea4;
        case 0x0043aeaeu: goto L_0043aeae;
        case 0x0043aeb3u: goto L_0043aeb3;
        case 0x0043aec7u: goto L_0043aec7;
        default: cpu->eip = entry_eip; return;
    }
L_0043ae90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6894u)));
        cpu->last_call_va = 0x0043ae96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ae9bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043ae9bu, 0)) cpu_run_trampoline(cpu, 0x0043ae9bu);
L_0043ae9b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f68acu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043aec7;
        }
L_0043aea4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f68a8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043aec7;
        }
L_0043aeae: ;
        cpu->last_call_va = 0x0043aeaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aeb3u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043aeb3u, 0)) cpu_run_trampoline(cpu, 0x0043aeb3u);
L_0043aeb3: ;
        MEM32(cpu, (0x4f68acu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f68a8u)) = (uint32_t)(0x0u);
L_0043aec7: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043be80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043be80u: goto L_0043be80;
        case 0x0043be88u: goto L_0043be88;
        case 0x0043be8bu: goto L_0043be8b;
        case 0x0043be92u: goto L_0043be92;
        case 0x0043be99u: goto L_0043be99;
        case 0x0043be9au: goto L_0043be9a;
        default: cpu->eip = entry_eip; return;
    }
L_0043be80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043be9a;
        }
L_0043be88: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
L_0043be8b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043be8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043be92u;
        fn_00420710(cpu, 0x00420710u);
        if (__builtin_expect(cpu->eip != 0x0043be92u, 0)) cpu_run_trampoline(cpu, 0x0043be92u);
L_0043be92: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043be8b;
        }
L_0043be99: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0043be9a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ced0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ced0u: goto L_0043ced0;
        case 0x0043cedfu: goto L_0043cedf;
        case 0x0043cee4u: goto L_0043cee4;
        case 0x0043cee9u: goto L_0043cee9;
        case 0x0043ceeeu: goto L_0043ceee;
        case 0x0043cf03u: goto L_0043cf03;
        case 0x0043cf08u: goto L_0043cf08;
        case 0x0043cf1cu: goto L_0043cf1c;
        default: cpu->eip = entry_eip; return;
    }
L_0043ced0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        op_test8(cpu, BH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0043cf1c;
        }
L_0043cedf: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0043cee9;
        }
L_0043cee4: ;
        cpu->last_call_va = 0x0043cee4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cee9u;
        fn_0043ceb0(cpu, 0x0043ceb0u);
        if (__builtin_expect(cpu->eip != 0x0043cee9u, 0)) cpu_run_trampoline(cpu, 0x0043cee9u);
L_0043cee9: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0043cf03;
        }
L_0043ceee: ;
        MEM16(cpu, (0x4b8e40u)) = (uint16_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4f69c0u)) = (uint32_t)(cpu->ecx);
L_0043cf03: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0043cf1c;
        }
L_0043cf08: ;
        MEM16(cpu, (0x4b8e40u)) = (uint16_t)(0x2u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        MEM32(cpu, (0x4f69c0u)) = (uint32_t)(cpu->eax);
L_0043cf1c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e0f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e030u: goto L_0043e030;
        case 0x0043e037u: goto L_0043e037;
        case 0x0043e042u: goto L_0043e042;
        case 0x0043e04bu: goto L_0043e04b;
        case 0x0043e052u: goto L_0043e052;
        case 0x0043e056u: goto L_0043e056;
        case 0x0043e05eu: goto L_0043e05e;
        case 0x0043e064u: goto L_0043e064;
        case 0x0043e079u: goto L_0043e079;
        case 0x0043e07au: goto L_0043e07a;
        case 0x0043e0f0u: goto L_0043e0f0;
        default: cpu->eip = entry_eip; return;
    }
L_0043e030: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043e07a;
        }
L_0043e037: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0043e052;
        }
L_0043e042: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x89u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0043e052;
        }
L_0043e04b: ;
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(0x0u);
L_0043e052: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043e064;
        }
L_0043e056: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->last_call_va = 0x0043e059u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e05eu;
        fn_0043e080(cpu, 0x0043e080u);
        if (__builtin_expect(cpu->eip != 0x0043e05eu, 0)) cpu_run_trampoline(cpu, 0x0043e05eu);
L_0043e05e: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0043e056;
        }
L_0043e064: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043e074u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e079u;
        fn_0043e080(cpu, 0x0043e080u);
        if (__builtin_expect(cpu->eip != 0x0043e079u, 0)) cpu_run_trampoline(cpu, 0x0043e079u);
L_0043e079: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0043e07a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043e0f0: ;
        goto L_0043e030;
}

void fn_0043f690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f690u: goto L_0043f690;
        case 0x0043f698u: goto L_0043f698;
        case 0x0043f6a0u: goto L_0043f6a0;
        case 0x0043f6a5u: goto L_0043f6a5;
        case 0x0043f6aau: goto L_0043f6aa;
        case 0x0043f6afu: goto L_0043f6af;
        case 0x0043f6b8u: goto L_0043f6b8;
        case 0x0043f6bdu: goto L_0043f6bd;
        case 0x0043f6c2u: goto L_0043f6c2;
        default: cpu->eip = entry_eip; return;
    }
L_0043f690: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab210u));
          cpu->last_call_va = 0x0043f692u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f698u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f698u, 0)) cpu_run_trampoline(cpu, 0x0043f698u); }
L_0043f698: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0d70u))));
        if (CC_E(cpu)) {
            goto L_0043f6aa;
        }
L_0043f6a0: ;
        cpu->last_call_va = 0x0043f6a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f6a5u;
        fn_0043f600(cpu, 0x0043f600u);
        if (__builtin_expect(cpu->eip != 0x0043f6a5u, 0)) cpu_run_trampoline(cpu, 0x0043f6a5u);
L_0043f6a5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043f6aa: ;
        cpu->last_call_va = 0x0043f6aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f6afu;
        fn_0043f670(cpu, 0x0043f670u);
        if (__builtin_expect(cpu->eip != 0x0043f6afu, 0)) cpu_run_trampoline(cpu, 0x0043f6afu);
L_0043f6af: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043f6bd;
        }
L_0043f6b8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043f6bd: ;
        cpu->last_call_va = 0x0043f6bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f6c2u;
        fn_0043f720(cpu, 0x0043f720u);
        if (__builtin_expect(cpu->eip != 0x0043f6c2u, 0)) cpu_run_trampoline(cpu, 0x0043f6c2u);
L_0043f6c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b48u)));
        cpu->esi = (uint32_t)(0x4f6b48u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->edi = (uint32_t)(0x4f6b20u);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b8ec8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b6cu)));
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6b54u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b48u)));
        cpu->edx = (uint32_t)((uint32_t)(~(cpu->edx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(0x8u);
        MEM32(cpu, (0x4f6b4cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6b48u)));
        cpu->edx = (uint32_t)((uint32_t)(~(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4f6b50u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b48u)));
        op_rep_movsd(cpu);
        MEM32(cpu, (0x4f6b6cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441620u: goto L_00441620;
        case 0x00441633u: goto L_00441633;
        case 0x00441639u: goto L_00441639;
        case 0x0044163bu: goto L_0044163b;
        case 0x0044164du: goto L_0044164d;
        case 0x0044165eu: goto L_0044165e;
        case 0x0044166cu: goto L_0044166c;
        case 0x00441671u: goto L_00441671;
        case 0x0044167au: goto L_0044167a;
        case 0x0044167cu: goto L_0044167c;
        case 0x00441683u: goto L_00441683;
        case 0x0044168fu: goto L_0044168f;
        case 0x0044169fu: goto L_0044169f;
        case 0x004416a9u: goto L_004416a9;
        case 0x004416b3u: goto L_004416b3;
        case 0x004416bau: goto L_004416ba;
        case 0x004416c3u: goto L_004416c3;
        case 0x0044170cu: goto L_0044170c;
        case 0x00441713u: goto L_00441713;
        case 0x00441725u: goto L_00441725;
        case 0x00441730u: goto L_00441730;
        case 0x00441734u: goto L_00441734;
        case 0x00441741u: goto L_00441741;
        case 0x0044174au: goto L_0044174a;
        case 0x00441751u: goto L_00441751;
        default: cpu->eip = entry_eip; return;
    }
L_00441620: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x7fffu));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00441639;
        }
L_00441633: ;
        SET_AX(cpu, (uint16_t)(0xau));
        goto L_0044163b;
L_00441639: ;
        SET_AX(cpu, (uint16_t)(op_inc16(cpu, AX(cpu))));
L_0044163b: ;
        MEM16(cpu, (0x4f6fd0u)) = (uint16_t)(AX(cpu));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0044167c;
        }
L_0044164d: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x5u);
        cpu->last_call_va = 0x00441659u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044165eu;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x0044165eu, 0)) cpu_run_trampoline(cpu, 0x0044165eu);
L_0044165e: ;
        cpu->edx = (uint32_t)(0x12u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00441667u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044166cu;
        fn_00441280(cpu, 0x00441280u);
        if (__builtin_expect(cpu->eip != 0x0044166cu, 0)) cpu_run_trampoline(cpu, 0x0044166cu);
L_0044166c: ;
        cpu->last_call_va = 0x0044166cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441671u;
        fn_00440d00(cpu, 0x00440d00u);
        if (__builtin_expect(cpu->eip != 0x00441671u, 0)) cpu_run_trampoline(cpu, 0x00441671u);
L_00441671: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00441675u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044167au;
        fn_00442dd0(cpu, 0x00442dd0u);
        if (__builtin_expect(cpu->eip != 0x0044167au, 0)) cpu_run_trampoline(cpu, 0x0044167au);
L_0044167a: ;
        goto L_004416c3;
L_0044167c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004416c3;
        }
L_00441683: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_004416c3;
        }
L_0044168f: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x226u)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004416ba;
        }
L_0044169f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004416ba;
        }
L_004416a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004416ba;
        }
L_004416b3: ;
        MEM16(cpu, (cpu->eax + 0x226u)) = (uint16_t)(SI(cpu));
L_004416ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0044168f;
        }
L_004416c3: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        MEM16(cpu, (0x4f6fd8u)) = (uint16_t)(SI(cpu));
        MEM16(cpu, (0x4f6ef4u)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->edi + 0x226u)) = (uint16_t)(SI(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM16(cpu, (0x4f7045u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x3u);
        cpu->last_call_va = 0x00441707u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044170cu;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x0044170cu, 0)) cpu_run_trampoline(cpu, 0x0044170cu);
L_0044170c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044170eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441713u;
        fn_0042dd00(cpu, 0x0042dd00u);
        if (__builtin_expect(cpu->eip != 0x00441713u, 0)) cpu_run_trampoline(cpu, 0x00441713u);
L_00441713: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x11u);
        cpu->last_call_va = 0x00441720u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441725u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00441725u, 0)) cpu_run_trampoline(cpu, 0x00441725u);
L_00441725: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x0044172bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441730u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00441730u, 0)) cpu_run_trampoline(cpu, 0x00441730u);
L_00441730: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00441741;
        }
L_00441734: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x110u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044173cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441741u;
        fn_00440db0(cpu, 0x00440db0u);
        if (__builtin_expect(cpu->eip != 0x00441741u, 0)) cpu_run_trampoline(cpu, 0x00441741u);
L_00441741: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00441745u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044174au;
        fn_00441310(cpu, 0x00441310u);
        if (__builtin_expect(cpu->eip != 0x0044174au, 0)) cpu_run_trampoline(cpu, 0x0044174au);
L_0044174a: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044174cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441751u;
        fn_00441560(cpu, 0x00441560u);
        if (__builtin_expect(cpu->eip != 0x00441751u, 0)) cpu_run_trampoline(cpu, 0x00441751u);
L_00441751: ;
        MEM32(cpu, (0x4f6ef8u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004453b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004453b0u: goto L_004453b0;
        case 0x004453beu: goto L_004453be;
        case 0x004453d4u: goto L_004453d4;
        case 0x004453d7u: goto L_004453d7;
        case 0x004453e4u: goto L_004453e4;
        case 0x004453f0u: goto L_004453f0;
        default: cpu->eip = entry_eip; return;
    }
L_004453b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_B(cpu)) {
            goto L_004453f0;
        }
L_004453be: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_bsr32(cpu, cpu->ecx, cpu->eax));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->edi = (uint32_t)(cpu->edi);
L_004453d4: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_S(cpu)) {
            goto L_004453f0;
        }
L_004453d7: ;
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->eax * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_A(cpu)) {
            goto L_004453d4;
        }
L_004453e4: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->edi);
        goto L_004453d4;
L_004453f0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446580u: goto L_00446580;
        case 0x00446590u: goto L_00446590;
        case 0x00446597u: goto L_00446597;
        case 0x004465a0u: goto L_004465a0;
        case 0x004465acu: goto L_004465ac;
        case 0x004465b5u: goto L_004465b5;
        case 0x004465c1u: goto L_004465c1;
        default: cpu->eip = entry_eip; return;
    }
L_00446580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab064u));
          cpu->last_call_va = 0x0044658au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446590u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00446590u, 0)) cpu_run_trampoline(cpu, 0x00446590u); }
L_00446590: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00446592u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446597u;
        fn_0044e330(cpu, 0x0044e330u);
        if (__builtin_expect(cpu->eip != 0x00446597u, 0)) cpu_run_trampoline(cpu, 0x00446597u);
L_00446597: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044659bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004465a0u;
        fn_0044d820(cpu, 0x0044d820u);
        if (__builtin_expect(cpu->eip != 0x004465a0u, 0)) cpu_run_trampoline(cpu, 0x004465a0u);
L_004465a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f739cu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004465a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004465acu;
        fn_00446500(cpu, 0x00446500u);
        if (__builtin_expect(cpu->eip != 0x004465acu, 0)) cpu_run_trampoline(cpu, 0x004465acu);
L_004465ac: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004465b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004465b5u;
        fn_0044d820(cpu, 0x0044d820u);
        if (__builtin_expect(cpu->eip != 0x004465b5u, 0)) cpu_run_trampoline(cpu, 0x004465b5u);
L_004465b5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f74a4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004465bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004465c1u;
        fn_00446500(cpu, 0x00446500u);
        if (__builtin_expect(cpu->eip != 0x004465c1u, 0)) cpu_run_trampoline(cpu, 0x004465c1u);
L_004465c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004486f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004486f0u: goto L_004486f0;
        case 0x004486f9u: goto L_004486f9;
        default: cpu->eip = entry_eip; return;
    }
L_004486f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004486f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004486f9u;
        fn_004256c0(cpu, 0x004256c0u);
        if (__builtin_expect(cpu->eip != 0x004486f9u, 0)) cpu_run_trampoline(cpu, 0x004486f9u);
L_004486f9: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(0x4b0u);
        cpu->esi = (uint32_t)(0x4f1280u);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_rep_movsd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x12c1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449c20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449c20u: goto L_00449c20;
        case 0x00449c32u: goto L_00449c32;
        case 0x00449c41u: goto L_00449c41;
        case 0x00449c4cu: goto L_00449c4c;
        case 0x00449c56u: goto L_00449c56;
        case 0x00449c6au: goto L_00449c6a;
        case 0x00449c72u: goto L_00449c72;
        case 0x00449c78u: goto L_00449c78;
        default: cpu->eip = entry_eip; return;
    }
L_00449c20: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449c4c;
        }
L_00449c32: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00449c4c;
        }
L_00449c41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00449c4c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x00449c51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449c56u;
        fn_00449c80(cpu, 0x00449c80u);
        if (__builtin_expect(cpu->eip != 0x00449c56u, 0)) cpu_run_trampoline(cpu, 0x00449c56u);
L_00449c56: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449c78;
        }
L_00449c6a: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00449c78;
        }
L_00449c72: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00449c78: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b4a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b4a0u: goto L_0044b4a0;
        case 0x0044b4b9u: goto L_0044b4b9;
        case 0x0044b4d5u: goto L_0044b4d5;
        case 0x0044b4dcu: goto L_0044b4dc;
        case 0x0044b4e2u: goto L_0044b4e2;
        case 0x0044b4ebu: goto L_0044b4eb;
        case 0x0044b4f7u: goto L_0044b4f7;
        case 0x0044b500u: goto L_0044b500;
        default: cpu->eip = entry_eip; return;
    }
L_0044b4a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b9674u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044b4b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b4b9u;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0044b4b9u, 0)) cpu_run_trampoline(cpu, 0x0044b4b9u);
L_0044b4b9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc0000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab168u));
          cpu->last_call_va = 0x0044b4cfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b4d5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044b4d5u, 0)) cpu_run_trampoline(cpu, 0x0044b4d5u); }
L_0044b4d5: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0044b4eb;
        }
L_0044b4dc: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x0044b4dcu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b4e2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044b4e2u, 0)) cpu_run_trampoline(cpu, 0x0044b4e2u); }
L_0044b4e2: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044b4eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab0a4u));
          cpu->last_call_va = 0x0044b4f1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b4f7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044b4f7u, 0)) cpu_run_trampoline(cpu, 0x0044b4f7u); }
L_0044b4f7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x0044b4fau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b500u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044b500u, 0)) cpu_run_trampoline(cpu, 0x0044b500u); }
L_0044b500: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044bd80(CPU* cpu, uint32_t entry_eip) {
L_0044bd80: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_0044cba0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044cba0u: goto L_0044cba0;
        case 0x0044cbc3u: goto L_0044cbc3;
        case 0x0044cbcfu: goto L_0044cbcf;
        case 0x0044cbd4u: goto L_0044cbd4;
        case 0x0044cbdbu: goto L_0044cbdb;
        case 0x0044cbdfu: goto L_0044cbdf;
        case 0x0044cbe6u: goto L_0044cbe6;
        case 0x0044cbedu: goto L_0044cbed;
        case 0x0044cbf1u: goto L_0044cbf1;
        case 0x0044cbf3u: goto L_0044cbf3;
        case 0x0044cbfau: goto L_0044cbfa;
        default: cpu->eip = entry_eip; return;
    }
L_0044cba0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab0b0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x90u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0044cbc3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0044cbcdu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cbcfu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cbcfu, 0)) cpu_run_trampoline(cpu, 0x0044cbcfu); }
L_0044cbcf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0044cbf3;
        }
L_0044cbd4: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044cbd6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cbdbu;
        fn_0044eee0(cpu, 0x0044eee0u);
        if (__builtin_expect(cpu->eip != 0x0044cbdbu, 0)) cpu_run_trampoline(cpu, 0x0044cbdbu);
L_0044cbdb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044cbc3;
        }
L_0044cbdf: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044cbe1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cbe6u;
        fn_0044e300(cpu, 0x0044e300u);
        if (__builtin_expect(cpu->eip != 0x0044cbe6u, 0)) cpu_run_trampoline(cpu, 0x0044cbe6u);
L_0044cbe6: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044cbe8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cbedu;
        fn_0044eee0(cpu, 0x0044eee0u);
        if (__builtin_expect(cpu->eip != 0x0044cbedu, 0)) cpu_run_trampoline(cpu, 0x0044cbedu);
L_0044cbed: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044cbdf;
        }
L_0044cbf1: ;
        goto L_0044cbc3;
L_0044cbf3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044cbf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cbfau;
        fn_00493220(cpu, 0x00493220u);
        if (__builtin_expect(cpu->eip != 0x0044cbfau, 0)) cpu_run_trampoline(cpu, 0x0044cbfau);
L_0044cbfa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044dab0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044dab0u: goto L_0044dab0;
        case 0x0044dabau: goto L_0044daba;
        case 0x0044dac9u: goto L_0044dac9;
        case 0x0044dacdu: goto L_0044dacd;
        case 0x0044dad8u: goto L_0044dad8;
        default: cpu->eip = entry_eip; return;
    }
L_0044dab0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x14u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044dad8;
        }
L_0044daba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xd8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044dac4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dac9u;
        fn_0044b780(cpu, 0x0044b780u);
        if (__builtin_expect(cpu->eip != 0x0044dac9u, 0)) cpu_run_trampoline(cpu, 0x0044dac9u);
L_0044dac9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044dad8;
        }
L_0044dacd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044dad3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dad8u;
        fn_0044b5d0(cpu, 0x0044b5d0u);
        if (__builtin_expect(cpu->eip != 0x0044dad8u, 0)) cpu_run_trampoline(cpu, 0x0044dad8u);
L_0044dad8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044e370(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e370u: goto L_0044e370;
        case 0x0044e37du: goto L_0044e37d;
        case 0x0044e382u: goto L_0044e382;
        case 0x0044e387u: goto L_0044e387;
        case 0x0044e395u: goto L_0044e395;
        case 0x0044e39fu: goto L_0044e39f;
        case 0x0044e3a6u: goto L_0044e3a6;
        case 0x0044e3b7u: goto L_0044e3b7;
        case 0x0044e3beu: goto L_0044e3be;
        case 0x0044e3ceu: goto L_0044e3ce;
        case 0x0044e3d2u: goto L_0044e3d2;
        case 0x0044e3e2u: goto L_0044e3e2;
        case 0x0044e3f1u: goto L_0044e3f1;
        case 0x0044e3f5u: goto L_0044e3f5;
        case 0x0044e405u: goto L_0044e405;
        case 0x0044e40du: goto L_0044e40d;
        case 0x0044e41du: goto L_0044e41d;
        default: cpu->eip = entry_eip; return;
    }
L_0044e370: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541080u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0044e387;
        }
L_0044e37d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        if (CC_LE(cpu)) {
            goto L_0044e387;
        }
L_0044e382: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044e387: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x89u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e41d;
        }
L_0044e395: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x8au))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e41d;
        }
L_0044e39f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044e41d;
        }
L_0044e3a6: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x3cu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x541080u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e3b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e3b7u;
        fn_0044e9e0(cpu, 0x0044e9e0u);
        if (__builtin_expect(cpu->eip != 0x0044e3b7u, 0)) cpu_run_trampoline(cpu, 0x0044e3b7u);
L_0044e3b7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x887700beu));
        if (CC_NE(cpu)) {
            goto L_0044e3ce;
        }
L_0044e3be: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541080u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x541080u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044e3ce: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0044e3e2;
        }
L_0044e3d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541080u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x541080u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044e3e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0xd8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e3ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e3f1u;
        fn_0044b850(cpu, 0x0044b850u);
        if (__builtin_expect(cpu->eip != 0x0044e3f1u, 0)) cpu_run_trampoline(cpu, 0x0044e3f1u);
L_0044e3f1: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e405;
        }
L_0044e3f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541080u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x541080u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044e405: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x6cu));
          cpu->last_call_va = 0x0044e40au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e40du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e40du, 0)) cpu_run_trampoline(cpu, 0x0044e40du); }
L_0044e40d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541080u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x541080u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044e41d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044f400(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f400u: goto L_0044f400;
        case 0x0044f408u: goto L_0044f408;
        case 0x0044f40cu: goto L_0044f40c;
        case 0x0044f415u: goto L_0044f415;
        case 0x0044f41au: goto L_0044f41a;
        default: cpu->eip = entry_eip; return;
    }
L_0044f400: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044f403u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f408u;
        fn_0044f380(cpu, 0x0044f380u);
        if (__builtin_expect(cpu->eip != 0x0044f408u, 0)) cpu_run_trampoline(cpu, 0x0044f408u);
L_0044f408: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f41a;
        }
L_0044f40c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f410u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f415u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044f415u, 0)) cpu_run_trampoline(cpu, 0x0044f415u);
L_0044f415: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044f41a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044fe80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fe80u: goto L_0044fe80;
        case 0x0044fe93u: goto L_0044fe93;
        case 0x0044fe98u: goto L_0044fe98;
        case 0x0044fea1u: goto L_0044fea1;
        case 0x0044fea8u: goto L_0044fea8;
        case 0x0044feadu: goto L_0044fead;
        case 0x0044feb5u: goto L_0044feb5;
        case 0x0044feccu: goto L_0044fecc;
        case 0x0044fed0u: goto L_0044fed0;
        case 0x0044fed5u: goto L_0044fed5;
        case 0x0044fed9u: goto L_0044fed9;
        case 0x0044fee0u: goto L_0044fee0;
        case 0x0044fee5u: goto L_0044fee5;
        case 0x0044fefcu: goto L_0044fefc;
        case 0x0044ff05u: goto L_0044ff05;
        case 0x0044ff08u: goto L_0044ff08;
        case 0x0044ff1au: goto L_0044ff1a;
        case 0x0044ff1eu: goto L_0044ff1e;
        case 0x0044ff24u: goto L_0044ff24;
        case 0x0044ff2du: goto L_0044ff2d;
        case 0x0044ff34u: goto L_0044ff34;
        case 0x0044ff3cu: goto L_0044ff3c;
        case 0x0044ff40u: goto L_0044ff40;
        case 0x0044ff44u: goto L_0044ff44;
        case 0x0044ff4bu: goto L_0044ff4b;
        case 0x0044ff50u: goto L_0044ff50;
        case 0x0044ff66u: goto L_0044ff66;
        case 0x0044ff6fu: goto L_0044ff6f;
        case 0x0044ff78u: goto L_0044ff78;
        case 0x0044ff7bu: goto L_0044ff7b;
        case 0x0044ff8cu: goto L_0044ff8c;
        case 0x0044ff95u: goto L_0044ff95;
        case 0x0044ff99u: goto L_0044ff99;
        case 0x0044ff9eu: goto L_0044ff9e;
        case 0x0044ffa6u: goto L_0044ffa6;
        default: cpu->eip = entry_eip; return;
    }
L_0044fe80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x7ffffffdu));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_BE(cpu)) {
            goto L_0044fe98;
        }
L_0044fe93: ;
        cpu->last_call_va = 0x0044fe93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fe98u;
        fn_004a0280(cpu, 0x004a0280u);
        if (__builtin_expect(cpu->eip != 0x0044fe98u, 0)) cpu_run_trampoline(cpu, 0x0044fe98u);
L_0044fe98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044fecc;
        }
L_0044fea1: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044fecc;
        }
L_0044fea8: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_0044fecc;
        }
L_0044fead: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0044ff9e;
        }
L_0044feb5: ;
        SET_CL(cpu, (uint8_t)(op_dec8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044fecc: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0044ff2d;
        }
L_0044fed0: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp + 0xcu)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044ff1a;
        }
L_0044fed5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044ff08;
        }
L_0044fed9: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044fefc;
        }
L_0044fee0: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_0044fefc;
        }
L_0044fee5: ;
        SET_CL(cpu, (uint8_t)(op_dec8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044fefc: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044ff00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ff05u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044ff05u, 0)) cpu_run_trampoline(cpu, 0x0044ff05u);
L_0044ff05: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044ff08: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044ff1a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044ff24;
        }
L_0044ff1e: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(BX(cpu));
L_0044ff24: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044ff2d: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xcu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044ff99;
        }
L_0044ff34: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_0044ff40;
        }
L_0044ff3c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0044ff95;
        }
L_0044ff40: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044ff7b;
        }
L_0044ff44: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044ff6f;
        }
L_0044ff4b: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_0044ff6f;
        }
L_0044ff50: ;
        SET_CL(cpu, (uint8_t)(op_dec8(cpu, CL(cpu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044ff61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ff66u;
        fn_004500e0(cpu, 0x004500e0u);
        if (__builtin_expect(cpu->eip != 0x0044ff66u, 0)) cpu_run_trampoline(cpu, 0x0044ff66u);
L_0044ff66: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044ff6f: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044ff73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ff78u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044ff78u, 0)) cpu_run_trampoline(cpu, 0x0044ff78u);
L_0044ff78: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044ff7b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044ff87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ff8cu;
        fn_004500e0(cpu, 0x004500e0u);
        if (__builtin_expect(cpu->eip != 0x0044ff8cu, 0)) cpu_run_trampoline(cpu, 0x0044ff8cu);
L_0044ff8c: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044ff95: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044ffa6;
        }
L_0044ff99: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0044ffa6;
        }
L_0044ff9e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ffa1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ffa6u;
        fn_004500e0(cpu, 0x004500e0u);
        if (__builtin_expect(cpu->eip != 0x0044ffa6u, 0)) cpu_run_trampoline(cpu, 0x0044ffa6u);
L_0044ffa6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00450ad0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450ad0u: goto L_00450ad0;
        case 0x00450adfu: goto L_00450adf;
        default: cpu->eip = entry_eip; return;
    }
L_00450ad0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x5eu);
        cpu->last_call_va = 0x00450adau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450adfu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00450adfu, 0)) cpu_run_trampoline(cpu, 0x00450adfu);
L_00450adf: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452c50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452c50u: goto L_00452c50;
        case 0x00452c5du: goto L_00452c5d;
        case 0x00452c67u: goto L_00452c67;
        case 0x00452c8eu: goto L_00452c8e;
        case 0x00452c95u: goto L_00452c95;
        case 0x00452c99u: goto L_00452c99;
        case 0x00452ca0u: goto L_00452ca0;
        default: cpu->eip = entry_eip; return;
    }
L_00452c50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00452c99;
        }
L_00452c5d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x204u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00452c99;
        }
L_00452c67: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(0x7fu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00452ca0;
        }
L_00452c8e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452c90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452c95u;
        fn_0046cfa0(cpu, 0x0046cfa0u);
        if (__builtin_expect(cpu->eip != 0x00452c95u, 0)) cpu_run_trampoline(cpu, 0x00452c95u);
L_00452c95: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00452ca0;
        }
L_00452c99: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452c9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452ca0u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00452ca0u, 0)) cpu_run_trampoline(cpu, 0x00452ca0u);
L_00452ca0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004553c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004553c0u: goto L_004553c0;
        case 0x004553eeu: goto L_004553ee;
        case 0x00455408u: goto L_00455408;
        case 0x00455410u: goto L_00455410;
        case 0x00455414u: goto L_00455414;
        case 0x00455418u: goto L_00455418;
        case 0x00455435u: goto L_00455435;
        case 0x0045543cu: goto L_0045543c;
        case 0x00455443u: goto L_00455443;
        case 0x00455447u: goto L_00455447;
        case 0x00455451u: goto L_00455451;
        case 0x00455455u: goto L_00455455;
        case 0x00455459u: goto L_00455459;
        case 0x0045545bu: goto L_0045545b;
        case 0x0045545fu: goto L_0045545f;
        case 0x00455474u: goto L_00455474;
        default: cpu->eip = entry_eip; return;
    }
L_004553c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x100u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00455474;
        }
L_004553ee: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x104u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00455474;
        }
L_00455408: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00455414;
        }
L_00455410: ;
        cpu->esi = (uint32_t)(cpu->edx);
        goto L_00455418;
L_00455414: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(cpu->eax);
L_00455418: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xecu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffff0000u)));
        if (CC_LE(cpu)) {
            goto L_0045543c;
        }
L_00455435: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_00455443;
L_0045543c: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_00455443: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00455474;
        }
L_00455447: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_00455455;
        }
L_00455451: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->edi);
L_00455455: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_0045545b;
        }
L_00455459: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0045545b: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00455474;
        }
L_0045545f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->esi);
L_00455474: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004573c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004573c0u: goto L_004573c0;
        case 0x004573e8u: goto L_004573e8;
        default: cpu->eip = entry_eip; return;
    }
L_004573c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x456bf0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x456bb0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004573e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004573e8u;
        fn_004571d0(cpu, 0x004571d0u);
        if (__builtin_expect(cpu->eip != 0x004573e8u, 0)) cpu_run_trampoline(cpu, 0x004573e8u);
L_004573e8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00458da0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458da0u: goto L_00458da0;
        case 0x00458db4u: goto L_00458db4;
        case 0x00458dbbu: goto L_00458dbb;
        case 0x00458ddbu: goto L_00458ddb;
        case 0x00458de2u: goto L_00458de2;
        case 0x00458e0cu: goto L_00458e0c;
        case 0x00458e10u: goto L_00458e10;
        case 0x00458e2eu: goto L_00458e2e;
        case 0x00458e32u: goto L_00458e32;
        case 0x00458e39u: goto L_00458e39;
        case 0x00458e63u: goto L_00458e63;
        case 0x00458e67u: goto L_00458e67;
        case 0x00458e8au: goto L_00458e8a;
        default: cpu->eip = entry_eip; return;
    }
L_00458da0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00458e63;
        }
L_00458db4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00458e32;
        }
L_00458dbb: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        if (CC_LE(cpu)) {
            goto L_00458e0c;
        }
L_00458ddb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00458de2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00458de2;
        }
L_00458e0c: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00458e2e;
        }
L_00458e10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
L_00458e2e: ;
        { uint32_t _a = (cpu->edx); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_00458e63;
L_00458e32: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00458e39: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00458e39;
        }
L_00458e63: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00458e8a;
        }
L_00458e67: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
L_00458e8a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045cd70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045cd70u: goto L_0045cd70;
        case 0x0045cd7bu: goto L_0045cd7b;
        case 0x0045cd87u: goto L_0045cd87;
        case 0x0045cd8fu: goto L_0045cd8f;
        case 0x0045cd9bu: goto L_0045cd9b;
        case 0x0045cdaau: goto L_0045cdaa;
        case 0x0045cdb5u: goto L_0045cdb5;
        case 0x0045cdbbu: goto L_0045cdbb;
        case 0x0045cdccu: goto L_0045cdcc;
        case 0x0045cdd9u: goto L_0045cdd9;
        case 0x0045cde1u: goto L_0045cde1;
        case 0x0045cdefu: goto L_0045cdef;
        case 0x0045ce07u: goto L_0045ce07;
        case 0x0045ce0du: goto L_0045ce0d;
        case 0x0045ce2cu: goto L_0045ce2c;
        case 0x0045ce33u: goto L_0045ce33;
        case 0x0045ce39u: goto L_0045ce39;
        case 0x0045ce51u: goto L_0045ce51;
        case 0x0045ce58u: goto L_0045ce58;
        case 0x0045ce5fu: goto L_0045ce5f;
        case 0x0045ce68u: goto L_0045ce68;
        case 0x0045ce78u: goto L_0045ce78;
        case 0x0045ce84u: goto L_0045ce84;
        case 0x0045ceabu: goto L_0045ceab;
        case 0x0045ceb2u: goto L_0045ceb2;
        case 0x0045cebbu: goto L_0045cebb;
        case 0x0045cedeu: goto L_0045cede;
        default: cpu->eip = entry_eip; return;
    }
L_0045cd70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_0045cdaa;
        }
L_0045cd7b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->esi = (uint32_t)((cpu->edx + 0x20u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045cd9b;
        }
L_0045cd87: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0045cede;
        }
L_0045cd8f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        goto L_0045cdbb;
L_0045cd9b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->eax = (uint32_t)(0x20u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        goto L_0045cdbb;
L_0045cdaa: ;
        cpu->eax = (uint32_t)((cpu->edx + 0x20u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045cede;
        }
L_0045cdb5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
L_0045cdbb: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0045ce58;
        }
L_0045cdcc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->ebx = (uint32_t)((cpu->ecx + 0x20u));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0045cdef;
        }
L_0045cdd9: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0045cede;
        }
L_0045cde1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        goto L_0045ce68;
L_0045cdef: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045ce33;
        }
L_0045ce07: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
L_0045ce0d: ;
        cpu->ecx = (uint32_t)(0xfu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->edx + 0x2u));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(0x0u);
        op_rep_stosd(cpu);
        op_stosw(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045ce0d;
        }
L_0045ce2c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045ce33: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
L_0045ce39: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045ce39;
        }
L_0045ce51: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045ce58: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0045cede;
        }
L_0045ce5f: ;
        cpu->esi = (uint32_t)((cpu->ecx + cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
L_0045ce68: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045ceb2;
        }
L_0045ce78: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0045ce84: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->edx + 0x2u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(0x0u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0045ce84;
        }
L_0045ceab: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045ceb2: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0045cebb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045cebb;
        }
L_0045cede: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045e850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045e850u: goto L_0045e850;
        case 0x0045e859u: goto L_0045e859;
        case 0x0045e864u: goto L_0045e864;
        case 0x0045e86eu: goto L_0045e86e;
        default: cpu->eip = entry_eip; return;
    }
L_0045e850: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cbdcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045e86e;
        }
L_0045e859: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54cbd4u)));
        cpu->last_call_va = 0x0045e85fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e864u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0045e864u, 0)) cpu_run_trampoline(cpu, 0x0045e864u);
L_0045e864: ;
        MEM32(cpu, (0x54cbdcu)) = (uint32_t)(0x0u);
L_0045e86e: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f6e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f6e0u: goto L_0045f6e0;
        case 0x0045f6efu: goto L_0045f6ef;
        case 0x0045f700u: goto L_0045f700;
        case 0x0045f707u: goto L_0045f707;
        case 0x0045f713u: goto L_0045f713;
        case 0x0045f71bu: goto L_0045f71b;
        case 0x0045f722u: goto L_0045f722;
        case 0x0045f730u: goto L_0045f730;
        case 0x0045f73au: goto L_0045f73a;
        case 0x0045f746u: goto L_0045f746;
        case 0x0045f74fu: goto L_0045f74f;
        case 0x0045f754u: goto L_0045f754;
        case 0x0045f76cu: goto L_0045f76c;
        case 0x0045f771u: goto L_0045f771;
        case 0x0045f782u: goto L_0045f782;
        case 0x0045f792u: goto L_0045f792;
        case 0x0045f794u: goto L_0045f794;
        default: cpu->eip = entry_eip; return;
    }
L_0045f6e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045f794;
        }
L_0045f6ef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_0045f700: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0045f713;
        }
L_0045f707: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x7c00u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        goto L_0045f71b;
L_0045f713: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x7c00u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
L_0045f71b: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0045f730;
        }
L_0045f722: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3e0u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0045f73a;
L_0045f730: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3e0u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0045f73a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0045f74f;
        }
L_0045f746: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0045f754;
L_0045f74f: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0045f754: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0045f782;
        }
L_0045f76c: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0045f782;
        }
L_0045f771: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
L_0045f782: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045f700;
        }
L_0045f792: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0045f794: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004603b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004603b0u: goto L_004603b0;
        case 0x004603bdu: goto L_004603bd;
        case 0x004603c5u: goto L_004603c5;
        case 0x004604fau: goto L_004604fa;
        default: cpu->eip = entry_eip; return;
    }
L_004603b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x5e8u);
        cpu->last_call_va = 0x004603b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004603bdu;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x004603bdu, 0)) cpu_run_trampoline(cpu, 0x004603bdu);
L_004603bd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004604fa;
        }
L_004603c5: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x5e8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->eax + 0x4bcu));
        cpu->ecx = (uint32_t)(0x3cu);
        cpu->esi = (uint32_t)(0x4f63f0u);
        op_rep_movsd(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f1258u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x4u));
        cpu->edi = (uint32_t)((cpu->eax + 0x34cu));
        cpu->esi = (uint32_t)(0x553660u);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f125cu)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f1260u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(0x51u);
        op_rep_movsd(cpu);
        cpu->edi = (uint32_t)((cpu->eax + 0x10u));
        cpu->ecx = (uint32_t)(0xcfu);
        cpu->esi = (uint32_t)(0x551b20u);
        op_rep_movsd(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dbc28u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x490u));
        cpu->edi = (uint32_t)((cpu->eax + 0x5acu));
        cpu->esi = (uint32_t)(0x4f6f00u);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dbc2cu)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dbc30u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dbc34u)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4dbc38u))));
        MEM16(cpu, (cpu->ecx + 0x10u)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(0xbu);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e4908u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5418acu)));
        MEM32(cpu, (cpu->eax + 0x4a4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5418b0u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x4a8u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x5550a8u))));
        MEM32(cpu, (cpu->eax + 0x4acu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x554708u)));
        MEM32(cpu, (cpu->eax + 0x4b0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4f093cu))));
        MEM32(cpu, (cpu->eax + 0x4b4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4f06d4u))));
        MEM32(cpu, (cpu->eax + 0x4b8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        MEM32(cpu, (cpu->eax + 0x5d8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f63e8u)));
        MEM32(cpu, (cpu->eax + 0x5dcu)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        MEM16(cpu, (cpu->eax + 0x5e0u)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4f6ef4u))));
        MEM16(cpu, (cpu->eax + 0x5e2u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd0u))));
        MEM16(cpu, (cpu->eax + 0x5e4u)) = (uint16_t)(DX(cpu));
L_004604fa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463050(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463050u: goto L_00463050;
        case 0x0046305au: goto L_0046305a;
        case 0x00463066u: goto L_00463066;
        case 0x0046306fu: goto L_0046306f;
        case 0x0046307du: goto L_0046307d;
        case 0x00463081u: goto L_00463081;
        case 0x00463093u: goto L_00463093;
        case 0x004630b8u: goto L_004630b8;
        case 0x004630bcu: goto L_004630bc;
        case 0x004630c2u: goto L_004630c2;
        case 0x004630ceu: goto L_004630ce;
        default: cpu->eip = entry_eip; return;
    }
L_00463050: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(0x10u));
        cpu->last_call_va = 0x00463055u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046305au;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0046305au, 0)) cpu_run_trampoline(cpu, 0x0046305au);
L_0046305a: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x00463061u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463066u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00463066u, 0)) cpu_run_trampoline(cpu, 0x00463066u);
L_00463066: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x54ec38u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004630bc;
        }
L_0046306f: ;
        cpu->edx = (uint32_t)((cpu->edi + 0xffffffffu));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (0x54ec3cu)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00463093;
        }
L_0046307d: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edx);
L_00463081: ;
        cpu->ebx = (uint32_t)((cpu->eax + cpu->ecx + 0x10u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec38u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00463081;
        }
L_00463093: ;
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x54ec08u);
        MEM32(cpu, (cpu->esi + cpu->eax)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x54ec28u);
        MEM32(cpu, (0x54ec28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ec2cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004630b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004630b8u;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x004630b8u, 0)) cpu_run_trampoline(cpu, 0x004630b8u);
L_004630b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004630c2;
        }
L_004630bc: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004630c2: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x54ec18u);
        cpu->last_call_va = 0x004630c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004630ceu;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x004630ceu, 0)) cpu_run_trampoline(cpu, 0x004630ceu);
L_004630ce: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463bc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463bc0u: goto L_00463bc0;
        case 0x00463be7u: goto L_00463be7;
        case 0x00463be9u: goto L_00463be9;
        case 0x00463bf5u: goto L_00463bf5;
        case 0x00463c05u: goto L_00463c05;
        case 0x00463c0du: goto L_00463c0d;
        case 0x00463c25u: goto L_00463c25;
        case 0x00463c34u: goto L_00463c34;
        case 0x00463c3fu: goto L_00463c3f;
        case 0x00463c4cu: goto L_00463c4c;
        case 0x00463c56u: goto L_00463c56;
        case 0x00463c9du: goto L_00463c9d;
        case 0x00463ca1u: goto L_00463ca1;
        case 0x00463cbfu: goto L_00463cbf;
        case 0x00463cc3u: goto L_00463cc3;
        case 0x00463cd1u: goto L_00463cd1;
        case 0x00463cd7u: goto L_00463cd7;
        case 0x00463cdbu: goto L_00463cdb;
        case 0x00463ce1u: goto L_00463ce1;
        case 0x00463ce7u: goto L_00463ce7;
        case 0x00463ceeu: goto L_00463cee;
        case 0x00463cf4u: goto L_00463cf4;
        case 0x00463cfbu: goto L_00463cfb;
        case 0x00463d01u: goto L_00463d01;
        case 0x00463d10u: goto L_00463d10;
        case 0x00463d22u: goto L_00463d22;
        case 0x00463d2au: goto L_00463d2a;
        case 0x00463d30u: goto L_00463d30;
        case 0x00463d3du: goto L_00463d3d;
        case 0x00463d48u: goto L_00463d48;
        case 0x00463d4cu: goto L_00463d4c;
        case 0x00463d56u: goto L_00463d56;
        case 0x00463d62u: goto L_00463d62;
        case 0x00463d64u: goto L_00463d64;
        case 0x00463d70u: goto L_00463d70;
        case 0x00463d79u: goto L_00463d79;
        case 0x00463d89u: goto L_00463d89;
        case 0x00463d8bu: goto L_00463d8b;
        case 0x00463d9bu: goto L_00463d9b;
        case 0x00463dadu: goto L_00463dad;
        case 0x00463db5u: goto L_00463db5;
        case 0x00463dbbu: goto L_00463dbb;
        case 0x00463dc8u: goto L_00463dc8;
        case 0x00463dccu: goto L_00463dcc;
        case 0x00463dd0u: goto L_00463dd0;
        default: cpu->eip = entry_eip; return;
    }
L_00463bc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x30u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00463be9;
        }
L_00463be7: ;
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
L_00463be9: ;
        op_cmp32(cpu, MEM32(cpu, (0x54ee48u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00463d3d;
        }
L_00463bf5: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd0u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00463c00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463c05u;
        fn_00463de0(cpu, 0x00463de0u);
        if (__builtin_expect(cpu->eip != 0x00463c05u, 0)) cpu_run_trampoline(cpu, 0x00463c05u);
L_00463c05: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463d3d;
        }
L_00463c0d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00463c3f;
        }
L_00463c25: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00463c3f;
        }
L_00463c34: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00463c3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x00463c47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463c4cu;
        fn_00464360(cpu, 0x00464360u);
        if (__builtin_expect(cpu->eip != 0x00463c4cu, 0)) cpu_run_trampoline(cpu, 0x00463c4cu);
L_00463c4c: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00463d10;
        }
L_00463c56: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0xfffffffeu);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x14u);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x100e0u);
        cpu->last_call_va = 0x00463c98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463c9du;
        fn_00463f90(cpu, 0x00463f90u);
        if (__builtin_expect(cpu->eip != 0x00463c9du, 0)) cpu_run_trampoline(cpu, 0x00463c9du);
L_00463c9d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463ce7;
        }
L_00463ca1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0xcu));
          cpu->last_call_va = 0x00463cbcu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463cbfu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463cbfu, 0)) cpu_run_trampoline(cpu, 0x00463cbfu); }
L_00463cbf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00463ce7;
        }
L_00463cc3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00463cccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463cd1u;
        fn_00463ee0(cpu, 0x00463ee0u);
        if (__builtin_expect(cpu->eip != 0x00463cd1u, 0)) cpu_run_trampoline(cpu, 0x00463cd1u);
L_00463cd1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        if (CC_NE(cpu)) {
            goto L_00463d48;
        }
L_00463cd7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463ce7;
        }
L_00463cdb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x00463cdeu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463ce1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463ce1u, 0)) cpu_run_trampoline(cpu, 0x00463ce1u); }
L_00463ce1: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x0u);
L_00463ce7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463cf4;
        }
L_00463cee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        MEM32(cpu, (cpu->eax + 0x48u)) = (uint32_t)(cpu->edx);
L_00463cf4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463d01;
        }
L_00463cfb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        MEM32(cpu, (cpu->eax + 0x44u)) = (uint32_t)(cpu->ecx);
L_00463d01: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ee28u)));
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x54ee28u)) = (uint32_t)(cpu->esi);
L_00463d10: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00463d30;
        }
L_00463d22: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00463d30;
        }
L_00463d2a: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00463d30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00463d38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463d3du;
        fn_00463eb0(cpu, 0x00463eb0u);
        if (__builtin_expect(cpu->eip != 0x00463d3du, 0)) cpu_run_trampoline(cpu, 0x00463d3du);
L_00463d3d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00463d48: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463d70;
        }
L_00463d4c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x3cu));
          cpu->last_call_va = 0x00463d53u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463d56u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463d56u, 0)) cpu_run_trampoline(cpu, 0x00463d56u); }
L_00463d56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee44u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        if (CC_E(cpu)) {
            goto L_00463d64;
        }
L_00463d62: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00463d64: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x40u));
          cpu->last_call_va = 0x00463d6du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463d70u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463d70u, 0)) cpu_run_trampoline(cpu, 0x00463d70u); }
L_00463d70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00463d8b;
        }
L_00463d79: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x30u));
          cpu->last_call_va = 0x00463d86u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463d89u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463d89u, 0)) cpu_run_trampoline(cpu, 0x00463d89u); }
L_00463d89: ;
        goto L_00463d9b;
L_00463d8b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
L_00463d9b: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00463dbb;
        }
L_00463dad: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00463dbb;
        }
L_00463db5: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00463dbb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00463dc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463dc8u;
        fn_00463eb0(cpu, 0x00463eb0u);
        if (__builtin_expect(cpu->eip != 0x00463dc8u, 0)) cpu_run_trampoline(cpu, 0x00463dc8u);
L_00463dc8: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00463dd0;
        }
L_00463dcc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
L_00463dd0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_004653e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004653e0u: goto L_004653e0;
        case 0x004653f1u: goto L_004653f1;
        case 0x004653f8u: goto L_004653f8;
        case 0x004653fau: goto L_004653fa;
        case 0x00465401u: goto L_00465401;
        default: cpu->eip = entry_eip; return;
    }
L_004653e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004653ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004653f1u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x004653f1u, 0)) cpu_run_trampoline(cpu, 0x004653f1u);
L_004653f1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004653fa;
        }
L_004653f8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004653fa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004653fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465401u;
        fn_00465430(cpu, 0x00465430u);
        if (__builtin_expect(cpu->eip != 0x00465401u, 0)) cpu_run_trampoline(cpu, 0x00465401u);
L_00465401: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00466440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466440u: goto L_00466440;
        case 0x0046645cu: goto L_0046645c;
        case 0x00466463u: goto L_00466463;
        case 0x00466465u: goto L_00466465;
        case 0x00466474u: goto L_00466474;
        case 0x00466482u: goto L_00466482;
        case 0x00466493u: goto L_00466493;
        case 0x004664afu: goto L_004664af;
        default: cpu->eip = entry_eip; return;
    }
L_00466440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00466465;
        }
L_0046645c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046645eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466463u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00466463u, 0)) cpu_run_trampoline(cpu, 0x00466463u);
L_00466463: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466465: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00466482;
        }
L_00466474: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        goto L_00466493;
L_00466482: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046648eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466493u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00466493u, 0)) cpu_run_trampoline(cpu, 0x00466493u);
L_00466493: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x004664aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004664afu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004664afu, 0)) cpu_run_trampoline(cpu, 0x004664afu);
L_004664af: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4664c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00468f60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00468f60u: goto L_00468f60;
        case 0x00468f72u: goto L_00468f72;
        case 0x00468f7eu: goto L_00468f7e;
        case 0x00468f89u: goto L_00468f89;
        case 0x00468f97u: goto L_00468f97;
        case 0x00468f99u: goto L_00468f99;
        case 0x00468f9eu: goto L_00468f9e;
        case 0x00468fa8u: goto L_00468fa8;
        case 0x00468fadu: goto L_00468fad;
        case 0x00468fc4u: goto L_00468fc4;
        case 0x00468fd2u: goto L_00468fd2;
        case 0x00468fd4u: goto L_00468fd4;
        case 0x00468fd9u: goto L_00468fd9;
        case 0x00468fe3u: goto L_00468fe3;
        case 0x00468fe8u: goto L_00468fe8;
        case 0x00469002u: goto L_00469002;
        case 0x00469028u: goto L_00469028;
        case 0x0046902cu: goto L_0046902c;
        default: cpu->eip = entry_eip; return;
    }
L_00468f60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00468f6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468f72u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00468f72u, 0)) cpu_run_trampoline(cpu, 0x00468f72u);
L_00468f72: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046902c;
        }
L_00468f7e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00468f99;
        }
L_00468f89: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00468f92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468f97u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00468f97u, 0)) cpu_run_trampoline(cpu, 0x00468f97u);
L_00468f97: ;
        goto L_00468fad;
L_00468f99: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00468fa8;
        }
L_00468f9e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00468fad;
        }
L_00468fa8: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00468fad: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00468fd4;
        }
L_00468fc4: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00468fcdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468fd2u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00468fd2u, 0)) cpu_run_trampoline(cpu, 0x00468fd2u);
L_00468fd2: ;
        goto L_00468fe8;
L_00468fd4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00468fe3;
        }
L_00468fd9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00468fe8;
        }
L_00468fe3: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00468fe8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00468ffdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469002u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x00469002u, 0)) cpu_run_trampoline(cpu, 0x00469002u);
L_00469002: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1dcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->esi + 0x222u)) = (uint16_t)(BX(cpu));
        MEM16(cpu, (cpu->esi + 0x224u)) = (uint16_t)(DI(cpu));
        cpu->last_call_va = 0x00469023u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469028u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00469028u, 0)) cpu_run_trampoline(cpu, 0x00469028u);
L_00469028: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0046902c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0046c8b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046c8b0u: goto L_0046c8b0;
        case 0x0046c8c3u: goto L_0046c8c3;
        case 0x0046c8ccu: goto L_0046c8cc;
        case 0x0046c8dcu: goto L_0046c8dc;
        case 0x0046c8e2u: goto L_0046c8e2;
        case 0x0046c8f4u: goto L_0046c8f4;
        case 0x0046c8fdu: goto L_0046c8fd;
        case 0x0046c90du: goto L_0046c90d;
        case 0x0046c913u: goto L_0046c913;
        default: cpu->eip = entry_eip; return;
    }
L_0046c8b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0046c8cc;
        }
L_0046c8c3: ;
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(0x4000u);
        goto L_0046c8e2;
L_0046c8cc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0046c8e2;
        }
L_0046c8dc: ;
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->esi);
L_0046c8e2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0046c8fd;
        }
L_0046c8f4: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x4000u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046c8fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0046c913;
        }
L_0046c90d: ;
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
L_0046c913: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046df90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046df90u: goto L_0046df90;
        case 0x0046dfc6u: goto L_0046dfc6;
        case 0x0046dfd5u: goto L_0046dfd5;
        case 0x0046dfe6u: goto L_0046dfe6;
        case 0x0046e00au: goto L_0046e00a;
        case 0x0046e00eu: goto L_0046e00e;
        case 0x0046e018u: goto L_0046e018;
        case 0x0046e024u: goto L_0046e024;
        case 0x0046e033u: goto L_0046e033;
        case 0x0046e038u: goto L_0046e038;
        case 0x0046e065u: goto L_0046e065;
        case 0x0046e06cu: goto L_0046e06c;
        case 0x0046e070u: goto L_0046e070;
        case 0x0046e08au: goto L_0046e08a;
        default: cpu->eip = entry_eip; return;
    }
L_0046df90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046dfc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dfc6u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0046dfc6u, 0)) cpu_run_trampoline(cpu, 0x0046dfc6u);
L_0046dfc6: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046e070;
        }
L_0046dfd5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046e00a;
        }
L_0046dfe6: ;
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
            goto L_0046e070;
        }
L_0046e00a: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046e033;
        }
L_0046e00e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046e033;
        }
L_0046e018: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046e033;
        }
L_0046e024: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046e070;
        }
L_0046e033: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046e065;
        }
L_0046e038: ;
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
        if (CC_NE(cpu)) {
            goto L_0046e070;
        }
L_0046e065: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e067u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e06cu;
        fn_0046e280(cpu, 0x0046e280u);
        if (__builtin_expect(cpu->eip != 0x0046e06cu, 0)) cpu_run_trampoline(cpu, 0x0046e06cu);
L_0046e06c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e070: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x46e090u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046e085u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e08au;
        fn_004889b0(cpu, 0x004889b0u);
        if (__builtin_expect(cpu->eip != 0x0046e08au, 0)) cpu_run_trampoline(cpu, 0x0046e08au);
L_0046e08a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046eea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046eea0u: goto L_0046eea0;
        case 0x0046eeb9u: goto L_0046eeb9;
        case 0x0046eefau: goto L_0046eefa;
        case 0x0046eeffu: goto L_0046eeff;
        case 0x0046ef0cu: goto L_0046ef0c;
        case 0x0046ef15u: goto L_0046ef15;
        case 0x0046ef1au: goto L_0046ef1a;
        case 0x0046ef1eu: goto L_0046ef1e;
        case 0x0046ef30u: goto L_0046ef30;
        case 0x0046ef41u: goto L_0046ef41;
        case 0x0046ef45u: goto L_0046ef45;
        case 0x0046ef51u: goto L_0046ef51;
        case 0x0046ef55u: goto L_0046ef55;
        case 0x0046ef68u: goto L_0046ef68;
        case 0x0046ef78u: goto L_0046ef78;
        case 0x0046ef82u: goto L_0046ef82;
        case 0x0046ef90u: goto L_0046ef90;
        case 0x0046ef9bu: goto L_0046ef9b;
        case 0x0046efb1u: goto L_0046efb1;
        case 0x0046efbcu: goto L_0046efbc;
        case 0x0046efc7u: goto L_0046efc7;
        case 0x0046efceu: goto L_0046efce;
        case 0x0046efdfu: goto L_0046efdf;
        case 0x0046efe4u: goto L_0046efe4;
        case 0x0046effbu: goto L_0046effb;
        case 0x0046f006u: goto L_0046f006;
        case 0x0046f01cu: goto L_0046f01c;
        case 0x0046f024u: goto L_0046f024;
        case 0x0046f02cu: goto L_0046f02c;
        case 0x0046f033u: goto L_0046f033;
        case 0x0046f045u: goto L_0046f045;
        case 0x0046f047u: goto L_0046f047;
        case 0x0046f059u: goto L_0046f059;
        case 0x0046f05bu: goto L_0046f05b;
        case 0x0046f06du: goto L_0046f06d;
        case 0x0046f06fu: goto L_0046f06f;
        case 0x0046f07bu: goto L_0046f07b;
        case 0x0046f082u: goto L_0046f082;
        case 0x0046f096u: goto L_0046f096;
        case 0x0046f09bu: goto L_0046f09b;
        case 0x0046f0a7u: goto L_0046f0a7;
        case 0x0046f0aeu: goto L_0046f0ae;
        case 0x0046f0b5u: goto L_0046f0b5;
        case 0x0046f0bcu: goto L_0046f0bc;
        case 0x0046f0d7u: goto L_0046f0d7;
        case 0x0046f0eau: goto L_0046f0ea;
        default: cpu->eip = entry_eip; return;
    }
L_0046eea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0046eeb4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046eeb9u;
        fn_00463800(cpu, 0x00463800u);
        if (__builtin_expect(cpu->eip != 0x0046eeb9u, 0)) cpu_run_trampoline(cpu, 0x0046eeb9u);
L_0046eeb9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xd4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffff7fffu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xbu));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046ef0c;
        }
L_0046eefa: ;
        cpu->last_call_va = 0x0046eefau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046eeffu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0046eeffu, 0)) cpu_run_trampoline(cpu, 0x0046eeffu);
L_0046eeff: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xbu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x6u);
        op_idiv32(cpu, cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
L_0046ef0c: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x6u));
        if (CC_GE(cpu)) {
            goto L_0046efdf;
        }
L_0046ef15: ;
        cpu->last_call_va = 0x0046ef15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ef1au;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0046ef1au, 0)) cpu_run_trampoline(cpu, 0x0046ef1au);
L_0046ef1a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ef82;
        }
L_0046ef1e: ;
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x551b20u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046ef82;
        }
L_0046ef30: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46edd0u);
        cpu->last_call_va = 0x0046ef3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ef41u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0046ef41u, 0)) cpu_run_trampoline(cpu, 0x0046ef41u);
L_0046ef41: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ef68;
        }
L_0046ef45: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(0x96u);
        cpu->last_call_va = 0x0046ef4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ef51u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x0046ef51u, 0)) cpu_run_trampoline(cpu, 0x0046ef51u);
L_0046ef51: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ef68;
        }
L_0046ef55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->edx = (uint32_t)(0x52u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0046ef63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ef68u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046ef68u, 0)) cpu_run_trampoline(cpu, 0x0046ef68u);
L_0046ef68: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046ef73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ef78u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0046ef78u, 0)) cpu_run_trampoline(cpu, 0x0046ef78u);
L_0046ef78: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046ef82: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4cb860u)));
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x0046ef8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ef90u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x0046ef90u, 0)) cpu_run_trampoline(cpu, 0x0046ef90u);
L_0046ef90: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046f0a7;
        }
L_0046ef9b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4cb860u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x0046efacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046efb1u;
        fn_0047da30(cpu, 0x0047da30u);
        if (__builtin_expect(cpu->eip != 0x0046efb1u, 0)) cpu_run_trampoline(cpu, 0x0046efb1u);
L_0046efb1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046f0a7;
        }
L_0046efbc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0046efce;
        }
L_0046efc7: ;
        { uint32_t _a = (cpu->eax + 0x198u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x2u)); MEM32(cpu, _a) = _v; }
L_0046efce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        MEM32(cpu, (cpu->edx + 0x6cu)) = (uint32_t)(cpu->eax);
        goto L_0046f0a7;
L_0046efdf: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_GE(cpu)) {
            goto L_0046f024;
        }
L_0046efe4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        cpu->edi = (uint32_t)((cpu->edi + (cpu->edx * 2u)));
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4cb860u)));
        cpu->last_call_va = 0x0046eff6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046effbu;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x0046effbu, 0)) cpu_run_trampoline(cpu, 0x0046effbu);
L_0046effb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046f0a7;
        }
L_0046f006: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4cb860u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046f017u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f01cu;
        fn_0047da30(cpu, 0x0047da30u);
        if (__builtin_expect(cpu->eip != 0x0046f01cu, 0)) cpu_run_trampoline(cpu, 0x0046f01cu);
L_0046f01c: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        goto L_0046f0a7;
L_0046f024: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xfffffff8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x6u));
        if (CC_A(cpu)) {
            goto L_0046f0a7;
        }
L_0046f02c: ;
        switch (MEM32(cpu, ((cpu->edi * 4u) + 0x46f0f4u))) {
            case 0x0046f033u: goto L_0046f033;
            case 0x0046f047u: goto L_0046f047;
            case 0x0046f05bu: goto L_0046f05b;
            case 0x0046f06fu: goto L_0046f06f;
            case 0x0046f09bu: goto L_0046f09b;
            case 0x0046f0a7u: goto L_0046f0a7;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edi * 4u) + 0x46f0f4u))); return;
        }
L_0046f033: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0046f040u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f045u;
        fn_0046ede0(cpu, 0x0046ede0u);
        if (__builtin_expect(cpu->eip != 0x0046f045u, 0)) cpu_run_trampoline(cpu, 0x0046f045u);
L_0046f045: ;
        goto L_0046f0a7;
L_0046f047: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0046f054u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f059u;
        fn_0046ede0(cpu, 0x0046ede0u);
        if (__builtin_expect(cpu->eip != 0x0046f059u, 0)) cpu_run_trampoline(cpu, 0x0046f059u);
L_0046f059: ;
        goto L_0046f0a7;
L_0046f05b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0046f068u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f06du;
        fn_0046ede0(cpu, 0x0046ede0u);
        if (__builtin_expect(cpu->eip != 0x0046f06du, 0)) cpu_run_trampoline(cpu, 0x0046f06du);
L_0046f06d: ;
        goto L_0046f0a7;
L_0046f06f: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(0x7fu);
        cpu->last_call_va = 0x0046f076u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f07bu;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x0046f07bu, 0)) cpu_run_trampoline(cpu, 0x0046f07bu);
L_0046f07b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046f0a7;
        }
L_0046f082: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x7fu);
        cpu->last_call_va = 0x0046f091u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f096u;
        fn_0047da30(cpu, 0x0047da30u);
        if (__builtin_expect(cpu->eip != 0x0046f096u, 0)) cpu_run_trampoline(cpu, 0x0046f096u);
L_0046f096: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        goto L_0046f0a7;
L_0046f09b: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0046f0a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f0a7u;
        fn_0046ee40(cpu, 0x0046ee40u);
        if (__builtin_expect(cpu->eip != 0x0046f0a7u, 0)) cpu_run_trampoline(cpu, 0x0046f0a7u);
L_0046f0a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046f0b5;
        }
L_0046f0ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046f0bc;
        }
L_0046f0b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046f0d7;
        }
L_0046f0bc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->edx + 0x6cu)) = (uint32_t)(0x3u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46edd0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046f0d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1f4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046f0e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f0eau;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0046f0eau, 0)) cpu_run_trampoline(cpu, 0x0046f0eau);
L_0046f0ea: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047004e(CPU* cpu, uint32_t entry_eip) {
L_0047004e: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00471610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471610u: goto L_00471610;
        case 0x00471617u: goto L_00471617;
        case 0x00471670u: goto L_00471670;
        default: cpu->eip = entry_eip; return;
    }
L_00471610: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471670;
        }
L_00471617: ;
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
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00471670: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472440(CPU* cpu, uint32_t entry_eip) {
L_00472440: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x200000u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473310(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473310u: goto L_00473310;
        case 0x00473329u: goto L_00473329;
        case 0x00473336u: goto L_00473336;
        case 0x00473361u: goto L_00473361;
        case 0x00473374u: goto L_00473374;
        case 0x00473378u: goto L_00473378;
        case 0x00473390u: goto L_00473390;
        case 0x0047339au: goto L_0047339a;
        case 0x0047339fu: goto L_0047339f;
        case 0x004733a9u: goto L_004733a9;
        case 0x004733aeu: goto L_004733ae;
        case 0x004733b0u: goto L_004733b0;
        case 0x004733bfu: goto L_004733bf;
        case 0x004733c3u: goto L_004733c3;
        case 0x004733d0u: goto L_004733d0;
        case 0x004733d7u: goto L_004733d7;
        case 0x004733deu: goto L_004733de;
        case 0x004733efu: goto L_004733ef;
        case 0x004733f9u: goto L_004733f9;
        case 0x004733feu: goto L_004733fe;
        case 0x00473408u: goto L_00473408;
        case 0x0047340du: goto L_0047340d;
        case 0x0047340fu: goto L_0047340f;
        case 0x00473423u: goto L_00473423;
        case 0x00473427u: goto L_00473427;
        case 0x0047342eu: goto L_0047342e;
        case 0x00473435u: goto L_00473435;
        case 0x0047343bu: goto L_0047343b;
        case 0x00473443u: goto L_00473443;
        case 0x00473453u: goto L_00473453;
        case 0x0047345eu: goto L_0047345e;
        case 0x00473467u: goto L_00473467;
        case 0x0047346bu: goto L_0047346b;
        case 0x00473473u: goto L_00473473;
        case 0x00473483u: goto L_00473483;
        case 0x0047348eu: goto L_0047348e;
        case 0x00473497u: goto L_00473497;
        case 0x004734abu: goto L_004734ab;
        case 0x004734cfu: goto L_004734cf;
        case 0x004734d6u: goto L_004734d6;
        case 0x004734ddu: goto L_004734dd;
        default: cpu->eip = entry_eip; return;
    }
L_00473310: ;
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
            goto L_004734d6;
        }
L_00473329: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e8u)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_004734d6;
        }
L_00473336: ;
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
            goto L_004734dd;
        }
L_00473361: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->edx = (uint32_t)((cpu->esi + 0x164u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047336fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473374u;
        fn_0046b940(cpu, 0x0046b940u);
        if (__builtin_expect(cpu->eip != 0x00473374u, 0)) cpu_run_trampoline(cpu, 0x00473374u);
L_00473374: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004733de;
        }
L_00473378: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0047339f;
        }
L_00473390: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004733ae;
        }
L_0047339a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004733b0;
L_0047339f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004733ae;
        }
L_004733a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004733b0;
L_004733ae: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004733b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004733bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004733bfu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004733bfu, 0)) cpu_run_trampoline(cpu, 0x004733bfu);
L_004733bf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004733de;
        }
L_004733c3: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x004733cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004733d0u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x004733d0u, 0)) cpu_run_trampoline(cpu, 0x004733d0u);
L_004733d0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004733d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004733d7u;
        fn_0048ac30(cpu, 0x0048ac30u);
        if (__builtin_expect(cpu->eip != 0x004733d7u, 0)) cpu_run_trampoline(cpu, 0x004733d7u);
L_004733d7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004733de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(0x0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_004733fe;
        }
L_004733ef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0047340d;
        }
L_004733f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047340f;
L_004733fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0047340d;
        }
L_00473408: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047340f;
L_0047340d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047340f: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047341eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473423u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00473423u, 0)) cpu_run_trampoline(cpu, 0x00473423u);
L_00473423: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00473435;
        }
L_00473427: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473429u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047342eu;
        fn_00481610(cpu, 0x00481610u);
        if (__builtin_expect(cpu->eip != 0x0047342eu, 0)) cpu_run_trampoline(cpu, 0x0047342eu);
L_0047342e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00473435: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00473443;
        }
L_0047343b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_00473467;
L_00473443: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047345e;
        }
L_00473453: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00473467;
L_0047345e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00473467: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00473473;
        }
L_0047346b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_00473497;
L_00473473: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047348e;
        }
L_00473483: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00473497;
L_0047348e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_00473497: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x004734a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004734abu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004734abu, 0)) cpu_run_trampoline(cpu, 0x004734abu);
L_004734ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x004734cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004734cfu;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x004734cfu, 0)) cpu_run_trampoline(cpu, 0x004734cfu);
L_004734cf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004734d6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004734d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004734ddu;
        fn_0048adf0(cpu, 0x0048adf0u);
        if (__builtin_expect(cpu->eip != 0x004734ddu, 0)) cpu_run_trampoline(cpu, 0x004734ddu);
L_004734dd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475220(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475220u: goto L_00475220;
        case 0x00475228u: goto L_00475228;
        case 0x00475232u: goto L_00475232;
        case 0x00475237u: goto L_00475237;
        default: cpu->eip = entry_eip; return;
    }
L_00475220: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00475223u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475228u;
        fn_00401420(cpu, 0x00401420u);
        if (__builtin_expect(cpu->eip != 0x00475228u, 0)) cpu_run_trampoline(cpu, 0x00475228u);
L_00475228: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            cpu->eip = 0x00475241u; fn_00475241(cpu, 0x00475241u); return;
        }
L_00475232: ;
        cpu->last_call_va = 0x00475232u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475237u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00475237u, 0)) cpu_run_trampoline(cpu, 0x00475237u);
L_00475237: ;
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(0x0u);
        cpu->eip = 0x00475241u; fn_00475241(cpu, 0x00475241u); return;
}

void fn_0047b720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047b720u: goto L_0047b720;
        case 0x0047b72bu: goto L_0047b72b;
        default: cpu->eip = entry_eip; return;
    }
L_0047b720: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552dc0u)));
        cpu->last_call_va = 0x0047b726u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b72bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047b72bu, 0)) cpu_run_trampoline(cpu, 0x0047b72bu);
L_0047b72b: ;
        MEM32(cpu, (0x552dc0u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047dc30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047dc30u: goto L_0047dc30;
        case 0x0047dc72u: goto L_0047dc72;
        case 0x0047dc78u: goto L_0047dc78;
        case 0x0047dc81u: goto L_0047dc81;
        case 0x0047dc8cu: goto L_0047dc8c;
        case 0x0047dcb4u: goto L_0047dcb4;
        case 0x0047dcbbu: goto L_0047dcbb;
        case 0x0047dcc4u: goto L_0047dcc4;
        case 0x0047dccbu: goto L_0047dccb;
        case 0x0047dcd6u: goto L_0047dcd6;
        case 0x0047dcf2u: goto L_0047dcf2;
        default: cpu->eip = entry_eip; return;
    }
L_0047dc30: ;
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
        cpu->last_call_va = 0x0047dc6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dc72u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0047dc72u, 0)) cpu_run_trampoline(cpu, 0x0047dc72u);
L_0047dc72: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0047dc8c;
        }
L_0047dc78: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047dc7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dc81u;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047dc81u, 0)) cpu_run_trampoline(cpu, 0x0047dc81u);
L_0047dc81: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0047dc8c: ;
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
        cpu->last_call_va = 0x0047dcafu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dcb4u;
        fn_0047d4d0(cpu, 0x0047d4d0u);
        if (__builtin_expect(cpu->eip != 0x0047dcb4u, 0)) cpu_run_trampoline(cpu, 0x0047dcb4u);
L_0047dcb4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047dcd6;
        }
L_0047dcbb: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047dcbfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dcc4u;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047dcc4u, 0)) cpu_run_trampoline(cpu, 0x0047dcc4u);
L_0047dcc4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047dcc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dccbu;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0047dccbu, 0)) cpu_run_trampoline(cpu, 0x0047dccbu);
L_0047dccb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0047dcd6: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30au))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->eax + 0x30au)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x10cu));
          cpu->last_call_va = 0x0047dcecu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dcf2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047dcf2u, 0)) cpu_run_trampoline(cpu, 0x0047dcf2u); }
L_0047dcf2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0047ef20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ef20u: goto L_0047ef20;
        case 0x0047ef2bu: goto L_0047ef2b;
        case 0x0047ef49u: goto L_0047ef49;
        default: cpu->eip = entry_eip; return;
    }
L_0047ef20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047ef26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ef2bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047ef2bu, 0)) cpu_run_trampoline(cpu, 0x0047ef2bu);
L_0047ef2b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0x82u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047ef44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ef49u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047ef49u, 0)) cpu_run_trampoline(cpu, 0x0047ef49u);
L_0047ef49: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00480200(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00480200u: goto L_00480200;
        case 0x00480208u: goto L_00480208;
        case 0x00480222u: goto L_00480222;
        case 0x00480226u: goto L_00480226;
        case 0x0048022bu: goto L_0048022b;
        case 0x00480233u: goto L_00480233;
        case 0x00480245u: goto L_00480245;
        default: cpu->eip = entry_eip; return;
    }
L_00480200: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00480203u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480208u;
        fn_0047ff40(cpu, 0x0047ff40u);
        if (__builtin_expect(cpu->eip != 0x00480208u, 0)) cpu_run_trampoline(cpu, 0x00480208u);
L_00480208: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi + 0x198u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0048021du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480222u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00480222u, 0)) cpu_run_trampoline(cpu, 0x00480222u);
L_00480222: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00480245;
        }
L_00480226: ;
        cpu->last_call_va = 0x00480226u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048022bu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0048022bu, 0)) cpu_run_trampoline(cpu, 0x0048022bu);
L_0048022b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu))));
        if (CC_E(cpu)) {
            goto L_00480245;
        }
L_00480233: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x8u);
        cpu->last_call_va = 0x00480240u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480245u;
        fn_0045d390(cpu, 0x0045d390u);
        if (__builtin_expect(cpu->eip != 0x00480245u, 0)) cpu_run_trampoline(cpu, 0x00480245u);
L_00480245: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481fb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481fb0u: goto L_00481fb0;
        case 0x00481fe9u: goto L_00481fe9;
        case 0x00481ff2u: goto L_00481ff2;
        case 0x0048200cu: goto L_0048200c;
        case 0x0048201eu: goto L_0048201e;
        case 0x0048202cu: goto L_0048202c;
        case 0x0048202eu: goto L_0048202e;
        case 0x00482033u: goto L_00482033;
        case 0x0048203du: goto L_0048203d;
        case 0x00482042u: goto L_00482042;
        case 0x00482060u: goto L_00482060;
        case 0x0048206eu: goto L_0048206e;
        case 0x00482070u: goto L_00482070;
        case 0x00482075u: goto L_00482075;
        case 0x0048207fu: goto L_0048207f;
        case 0x00482084u: goto L_00482084;
        case 0x004820aau: goto L_004820aa;
        case 0x004820cau: goto L_004820ca;
        case 0x004820d9u: goto L_004820d9;
        case 0x004820e0u: goto L_004820e0;
        case 0x004820eeu: goto L_004820ee;
        case 0x004820f0u: goto L_004820f0;
        case 0x004820f5u: goto L_004820f5;
        case 0x004820ffu: goto L_004820ff;
        case 0x00482104u: goto L_00482104;
        case 0x0048211fu: goto L_0048211f;
        case 0x00482123u: goto L_00482123;
        case 0x00482131u: goto L_00482131;
        case 0x00482133u: goto L_00482133;
        case 0x00482138u: goto L_00482138;
        case 0x00482142u: goto L_00482142;
        case 0x00482147u: goto L_00482147;
        case 0x0048215au: goto L_0048215a;
        case 0x0048215eu: goto L_0048215e;
        case 0x0048216cu: goto L_0048216c;
        case 0x0048216eu: goto L_0048216e;
        case 0x00482173u: goto L_00482173;
        case 0x0048217du: goto L_0048217d;
        case 0x00482182u: goto L_00482182;
        case 0x00482195u: goto L_00482195;
        case 0x0048219fu: goto L_0048219f;
        case 0x004821adu: goto L_004821ad;
        case 0x004821afu: goto L_004821af;
        case 0x004821b4u: goto L_004821b4;
        case 0x004821beu: goto L_004821be;
        case 0x004821c3u: goto L_004821c3;
        case 0x004821d8u: goto L_004821d8;
        case 0x004821e2u: goto L_004821e2;
        case 0x004821f0u: goto L_004821f0;
        case 0x004821f2u: goto L_004821f2;
        case 0x004821f7u: goto L_004821f7;
        case 0x00482201u: goto L_00482201;
        case 0x00482206u: goto L_00482206;
        case 0x00482219u: goto L_00482219;
        case 0x00482223u: goto L_00482223;
        case 0x00482231u: goto L_00482231;
        case 0x00482233u: goto L_00482233;
        case 0x00482238u: goto L_00482238;
        case 0x00482242u: goto L_00482242;
        case 0x00482247u: goto L_00482247;
        case 0x0048225au: goto L_0048225a;
        case 0x00482264u: goto L_00482264;
        case 0x00482270u: goto L_00482270;
        case 0x00482274u: goto L_00482274;
        case 0x00482281u: goto L_00482281;
        case 0x00482287u: goto L_00482287;
        case 0x00482290u: goto L_00482290;
        case 0x0048229eu: goto L_0048229e;
        case 0x004822a8u: goto L_004822a8;
        case 0x004822b6u: goto L_004822b6;
        case 0x004822b8u: goto L_004822b8;
        case 0x004822bdu: goto L_004822bd;
        case 0x004822c7u: goto L_004822c7;
        case 0x004822ccu: goto L_004822cc;
        case 0x004822eau: goto L_004822ea;
        case 0x004822f8u: goto L_004822f8;
        case 0x004822fau: goto L_004822fa;
        case 0x004822ffu: goto L_004822ff;
        case 0x00482309u: goto L_00482309;
        case 0x0048230eu: goto L_0048230e;
        case 0x0048232cu: goto L_0048232c;
        case 0x00482337u: goto L_00482337;
        case 0x00482367u: goto L_00482367;
        case 0x00482374u: goto L_00482374;
        case 0x0048237fu: goto L_0048237f;
        case 0x004823b7u: goto L_004823b7;
        case 0x004823c3u: goto L_004823c3;
        case 0x004823d1u: goto L_004823d1;
        case 0x004823e2u: goto L_004823e2;
        case 0x004823e7u: goto L_004823e7;
        default: cpu->eip = entry_eip; return;
    }
L_00481fb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x216u)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        MEM16(cpu, (cpu->esi + 0x218u)) = (uint16_t)(DX(cpu));
        if (CC_E(cpu)) {
            goto L_00481ff2;
        }
L_00481fe9: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x9u);
L_00481ff2: ;
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xfbu))));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004820aa;
        }
L_0048200c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048202e;
        }
L_0048201e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482027u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048202cu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048202cu, 0)) cpu_run_trampoline(cpu, 0x0048202cu);
L_0048202c: ;
        goto L_00482042;
L_0048202e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048203d;
        }
L_00482033: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482042;
        }
L_0048203d: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482042: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00482070;
        }
L_00482060: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482069u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048206eu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0048206eu, 0)) cpu_run_trampoline(cpu, 0x0048206eu);
L_0048206e: ;
        goto L_00482084;
L_00482070: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048207f;
        }
L_00482075: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482084;
        }
L_0048207f: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482084: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->ebx);
L_004820aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffbu)));
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x602u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004820c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004820cau;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x004820cau, 0)) cpu_run_trampoline(cpu, 0x004820cau);
L_004820ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00482274;
        }
L_004820d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004820f0;
        }
L_004820e0: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004820e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004820eeu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004820eeu, 0)) cpu_run_trampoline(cpu, 0x004820eeu);
L_004820ee: ;
        goto L_00482104;
L_004820f0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004820ff;
        }
L_004820f5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482104;
        }
L_004820ff: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482104: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1fffu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0048215a;
        }
L_0048211f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00482133;
        }
L_00482123: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048212cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482131u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00482131u, 0)) cpu_run_trampoline(cpu, 0x00482131u);
L_00482131: ;
        goto L_00482147;
L_00482133: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482142;
        }
L_00482138: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482147;
        }
L_00482142: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482147: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x1fffu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        goto L_00482195;
L_0048215a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048216e;
        }
L_0048215e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482167u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048216cu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048216cu, 0)) cpu_run_trampoline(cpu, 0x0048216cu);
L_0048216c: ;
        goto L_00482182;
L_0048216e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048217d;
        }
L_00482173: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482182;
        }
L_0048217d: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482182: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(cpu->eax);
L_00482195: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004821af;
        }
L_0048219f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004821a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004821adu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004821adu, 0)) cpu_run_trampoline(cpu, 0x004821adu);
L_004821ad: ;
        goto L_004821c3;
L_004821af: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004821be;
        }
L_004821b4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004821c3;
        }
L_004821be: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004821c3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fffu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00482219;
        }
L_004821d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004821f2;
        }
L_004821e2: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004821ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004821f0u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004821f0u, 0)) cpu_run_trampoline(cpu, 0x004821f0u);
L_004821f0: ;
        goto L_00482206;
L_004821f2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482201;
        }
L_004821f7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482206;
        }
L_00482201: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482206: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1fffu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        goto L_0048225a;
L_00482219: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00482233;
        }
L_00482223: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048222cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482231u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00482231u, 0)) cpu_run_trampoline(cpu, 0x00482231u);
L_00482231: ;
        goto L_00482247;
L_00482233: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482242;
        }
L_00482238: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482247;
        }
L_00482242: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482247: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_0048225a: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x300u));
        if (CC_L(cpu)) {
            goto L_00482274;
        }
L_00482264: ;
        cpu->edx = (uint32_t)(0x481fb0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048226bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482270u;
        fn_00482630(cpu, 0x00482630u);
        if (__builtin_expect(cpu->eip != 0x00482270u, 0)) cpu_run_trampoline(cpu, 0x00482270u);
L_00482270: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00482274: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00482290;
        }
L_00482281: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9u));
        if (CC_E(cpu)) {
            goto L_00482290;
        }
L_00482287: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
L_00482290: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482299u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048229eu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0048229eu, 0)) cpu_run_trampoline(cpu, 0x0048229eu);
L_0048229e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004822b8;
        }
L_004822a8: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004822b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004822b6u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004822b6u, 0)) cpu_run_trampoline(cpu, 0x004822b6u);
L_004822b6: ;
        goto L_004822cc;
L_004822b8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004822c7;
        }
L_004822bd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004822cc;
        }
L_004822c7: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004822cc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004822fa;
        }
L_004822ea: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004822f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004822f8u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004822f8u, 0)) cpu_run_trampoline(cpu, 0x004822f8u);
L_004822f8: ;
        goto L_0048230e;
L_004822fa: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482309;
        }
L_004822ff: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048230e;
        }
L_00482309: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048230e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00482367;
        }
L_0048232c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00482367;
        }
L_00482337: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, ((cpu->edi * 4u) + 0x4b2cf0u)));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xf8u)) = (uint32_t)(cpu->ebx);
L_00482367: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004823b7;
        }
L_00482374: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf4u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_004823b7;
        }
L_0048237f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->eax = (uint32_t)(0x57619f1u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xf8u)) = (uint32_t)(cpu->ebx);
L_004823b7: ;
        op_test32(cpu, MEM32(cpu, (cpu->edi + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004823d1;
        }
L_004823c3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        goto L_004823e2;
L_004823d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004823ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004823e2u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004823e2u, 0)) cpu_run_trampoline(cpu, 0x004823e2u);
L_004823e2: ;
        cpu->last_call_va = 0x004823e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004823e7u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004823e7u, 0)) cpu_run_trampoline(cpu, 0x004823e7u);
L_004823e7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x482410u);
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004852c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004852c0u: goto L_004852c0;
        case 0x004852d2u: goto L_004852d2;
        case 0x004852e0u: goto L_004852e0;
        case 0x004852f1u: goto L_004852f1;
        case 0x0048530eu: goto L_0048530e;
        case 0x0048531fu: goto L_0048531f;
        default: cpu->eip = entry_eip; return;
    }
L_004852c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004852e0;
        }
L_004852d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004852f1;
L_004852e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004852ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004852f1u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004852f1u, 0)) cpu_run_trampoline(cpu, 0x004852f1u);
L_004852f1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x00485309u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048530eu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0048530eu, 0)) cpu_run_trampoline(cpu, 0x0048530eu);
L_0048530e: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x184u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x144u));
        cpu->last_call_va = 0x0048531au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048531fu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048531fu, 0)) cpu_run_trampoline(cpu, 0x0048531fu);
L_0048531f: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x485330u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487290u: goto L_00487290;
        case 0x004872a2u: goto L_004872a2;
        case 0x004872b0u: goto L_004872b0;
        case 0x004872c1u: goto L_004872c1;
        case 0x004872d0u: goto L_004872d0;
        default: cpu->eip = entry_eip; return;
    }
L_00487290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004872b0;
        }
L_004872a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004872c1;
L_004872b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004872bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004872c1u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004872c1u, 0)) cpu_run_trampoline(cpu, 0x004872c1u);
L_004872c1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004872cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004872d0u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004872d0u, 0)) cpu_run_trampoline(cpu, 0x004872d0u);
L_004872d0: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4872e0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00489050(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00489050u: goto L_00489050;
        case 0x00489084u: goto L_00489084;
        case 0x004890b1u: goto L_004890b1;
        case 0x004890b8u: goto L_004890b8;
        case 0x004890bdu: goto L_004890bd;
        case 0x004890d2u: goto L_004890d2;
        case 0x004890dau: goto L_004890da;
        case 0x004890ebu: goto L_004890eb;
        case 0x004890fbu: goto L_004890fb;
        case 0x00489114u: goto L_00489114;
        case 0x0048911du: goto L_0048911d;
        case 0x00489127u: goto L_00489127;
        case 0x0048913eu: goto L_0048913e;
        case 0x0048914fu: goto L_0048914f;
        case 0x0048915cu: goto L_0048915c;
        case 0x0048918eu: goto L_0048918e;
        case 0x004891a5u: goto L_004891a5;
        case 0x004891a9u: goto L_004891a9;
        case 0x004891c6u: goto L_004891c6;
        case 0x004891cdu: goto L_004891cd;
        case 0x004891d4u: goto L_004891d4;
        case 0x004891dcu: goto L_004891dc;
        case 0x004891edu: goto L_004891ed;
        case 0x004891f1u: goto L_004891f1;
        case 0x004891f3u: goto L_004891f3;
        case 0x004891fcu: goto L_004891fc;
        case 0x004891feu: goto L_004891fe;
        case 0x00489206u: goto L_00489206;
        case 0x00489264u: goto L_00489264;
        case 0x00489268u: goto L_00489268;
        case 0x0048926cu: goto L_0048926c;
        case 0x00489273u: goto L_00489273;
        case 0x0048927au: goto L_0048927a;
        case 0x00489283u: goto L_00489283;
        case 0x0048928au: goto L_0048928a;
        case 0x00489291u: goto L_00489291;
        case 0x004892a7u: goto L_004892a7;
        case 0x004892bcu: goto L_004892bc;
        case 0x004892cfu: goto L_004892cf;
        case 0x004892dcu: goto L_004892dc;
        case 0x004892f3u: goto L_004892f3;
        case 0x004892f7u: goto L_004892f7;
        case 0x004892fbu: goto L_004892fb;
        case 0x0048930cu: goto L_0048930c;
        case 0x00489310u: goto L_00489310;
        case 0x00489312u: goto L_00489312;
        case 0x00489322u: goto L_00489322;
        case 0x00489335u: goto L_00489335;
        case 0x00489342u: goto L_00489342;
        case 0x00489349u: goto L_00489349;
        case 0x00489352u: goto L_00489352;
        case 0x00489377u: goto L_00489377;
        case 0x00489385u: goto L_00489385;
        case 0x00489387u: goto L_00489387;
        case 0x0048938cu: goto L_0048938c;
        case 0x00489396u: goto L_00489396;
        case 0x0048939bu: goto L_0048939b;
        case 0x004893b9u: goto L_004893b9;
        case 0x004893c7u: goto L_004893c7;
        case 0x004893c9u: goto L_004893c9;
        case 0x004893ceu: goto L_004893ce;
        case 0x004893d8u: goto L_004893d8;
        case 0x004893ddu: goto L_004893dd;
        case 0x0048940du: goto L_0048940d;
        case 0x00489415u: goto L_00489415;
        case 0x0048943du: goto L_0048943d;
        default: cpu->eip = entry_eip; return;
    }
L_00489050: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(0x7u);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0048911d;
        }
L_00489084: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x004890acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004890b1u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004890b1u, 0)) cpu_run_trampoline(cpu, 0x004890b1u);
L_004890b1: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048911d;
        }
L_004890b8: ;
        cpu->last_call_va = 0x004890b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004890bdu;
        fn_00467380(cpu, 0x00467380u);
        if (__builtin_expect(cpu->eip != 0x004890bdu, 0)) cpu_run_trampoline(cpu, 0x004890bdu);
L_004890bd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004890da;
        }
L_004890d2: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004890eb;
L_004890da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004890e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004890ebu;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x004890ebu, 0)) cpu_run_trampoline(cpu, 0x004890ebu);
L_004890eb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2au))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004890f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004890fbu;
        fn_0047c800(cpu, 0x0047c800u);
        if (__builtin_expect(cpu->eip != 0x004890fbu, 0)) cpu_run_trampoline(cpu, 0x004890fbu);
L_004890fb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2au))));
        cpu->last_call_va = 0x0048910fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489114u;
        fn_0047c880(cpu, 0x0047c880u);
        if (__builtin_expect(cpu->eip != 0x00489114u, 0)) cpu_run_trampoline(cpu, 0x00489114u);
L_00489114: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->eax);
L_0048911d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048918e;
        }
L_00489127: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x21au))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0048914f;
        }
L_0048913e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x21cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048918e;
        }
L_0048914f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489157u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048915cu;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x0048915cu, 0)) cpu_run_trampoline(cpu, 0x0048915cu);
L_0048915c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x222u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x224u))));
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->esi + 0x21au)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->esi + 0x21cu)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->esi + 0x1dcu)) = (uint32_t)(0x0u);
L_0048918e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004891a9;
        }
L_004891a5: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_004891a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_004891cd;
        }
L_004891c6: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_004891d4;
L_004891cd: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_004891d4: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0048943d;
        }
L_004891dc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004891f1;
        }
L_004891ed: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        goto L_004891f3;
L_004891f1: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
L_004891f3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004891fe;
        }
L_004891fc: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004891fe: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0048943d;
        }
L_00489206: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x11acu);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfbu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xbcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048927a;
        }
L_00489264: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00489266u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489268u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00489268u, 0)) cpu_run_trampoline(cpu, 0x00489268u); }
L_00489268: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048927a;
        }
L_0048926c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048926eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489273u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00489273u, 0)) cpu_run_trampoline(cpu, 0x00489273u);
L_00489273: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048927a: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00489291;
        }
L_00489283: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489285u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048928au;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x0048928au, 0)) cpu_run_trampoline(cpu, 0x0048928au);
L_0048928a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489291: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(0xffffe000u));
        if (CC_NE(cpu)) {
            goto L_004892dc;
        }
L_004892a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xffffe000u));
        if (CC_NE(cpu)) {
            goto L_004892dc;
        }
L_004892bc: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdcu))));
        MEM8(cpu, (cpu->esi + 0x309u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004892cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004892cfu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x004892cfu, 0)) cpu_run_trampoline(cpu, 0x004892cfu);
L_004892cf: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004892dc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x108u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004892f7;
        }
L_004892f3: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_004892fb;
L_004892f7: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_004892fb: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00489310;
        }
L_0048930c: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00489312;
L_00489310: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
L_00489312: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fdu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00489342;
        }
L_00489322: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdcu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x309u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x00489330u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489335u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00489335u, 0)) cpu_run_trampoline(cpu, 0x00489335u);
L_00489335: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489342: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489344u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489349u;
        fn_00480df0(cpu, 0x00480df0u);
        if (__builtin_expect(cpu->eip != 0x00489349u, 0)) cpu_run_trampoline(cpu, 0x00489349u);
L_00489349: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0048943d;
        }
L_00489352: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x11d7u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00489387;
        }
L_00489377: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489380u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489385u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00489385u, 0)) cpu_run_trampoline(cpu, 0x00489385u);
L_00489385: ;
        goto L_0048939b;
L_00489387: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00489396;
        }
L_0048938c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048939b;
        }
L_00489396: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048939b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004893c9;
        }
L_004893b9: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004893c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004893c7u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004893c7u, 0)) cpu_run_trampoline(cpu, 0x004893c7u);
L_004893c7: ;
        goto L_004893dd;
L_004893c9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004893d8;
        }
L_004893ce: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004893dd;
        }
L_004893d8: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004893dd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x00489408u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048940du;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048940du, 0)) cpu_run_trampoline(cpu, 0x0048940du);
L_0048940d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->last_call_va = 0x00489410u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489415u;
        fn_00467380(cpu, 0x00467380u);
        if (__builtin_expect(cpu->eip != 0x00489415u, 0)) cpu_run_trampoline(cpu, 0x00489415u);
L_00489415: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x488fc0u);
L_0048943d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048aa70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048aa70u: goto L_0048aa70;
        case 0x0048aaa2u: goto L_0048aaa2;
        default: cpu->eip = entry_eip; return;
    }
L_0048aa70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->esi + 0x164u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x168u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x16cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0048aa9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048aaa2u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048aaa2u, 0)) cpu_run_trampoline(cpu, 0x0048aaa2u);
L_0048aaa2: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x48aab0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048d270(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048d270u: goto L_0048d270;
        case 0x0048d2deu: goto L_0048d2de;
        case 0x0048d2f8u: goto L_0048d2f8;
        case 0x0048d2fdu: goto L_0048d2fd;
        case 0x0048d311u: goto L_0048d311;
        case 0x0048d316u: goto L_0048d316;
        case 0x0048d31du: goto L_0048d31d;
        case 0x0048d329u: goto L_0048d329;
        case 0x0048d32eu: goto L_0048d32e;
        case 0x0048d332u: goto L_0048d332;
        case 0x0048d35bu: goto L_0048d35b;
        case 0x0048d38au: goto L_0048d38a;
        case 0x0048d398u: goto L_0048d398;
        case 0x0048d39au: goto L_0048d39a;
        case 0x0048d39fu: goto L_0048d39f;
        case 0x0048d3a9u: goto L_0048d3a9;
        case 0x0048d3aeu: goto L_0048d3ae;
        case 0x0048d3cau: goto L_0048d3ca;
        case 0x0048d3d8u: goto L_0048d3d8;
        case 0x0048d3dau: goto L_0048d3da;
        case 0x0048d3dfu: goto L_0048d3df;
        case 0x0048d3e9u: goto L_0048d3e9;
        case 0x0048d3eeu: goto L_0048d3ee;
        default: cpu->eip = entry_eip; return;
    }
L_0048d270: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x308u))));
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x309u))));
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0048d2de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0048d2f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d2f8u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0048d2f8u, 0)) cpu_run_trampoline(cpu, 0x0048d2f8u);
L_0048d2f8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0048d316;
        }
L_0048d2fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0048d2de;
        }
L_0048d311: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        goto L_0048d32e;
L_0048d316: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048d329;
        }
L_0048d31d: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048d329: ;
        cpu->eax = (uint32_t)(0x1u);
L_0048d32e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048d35b;
        }
L_0048d332: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2dcu)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2deu)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048d35b: ;
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b8u)))));
        SET_DX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u)))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->esi + 0x2dcu)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->esi + 0x2deu)) = (uint16_t)(BX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048d39a;
        }
L_0048d38a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048d393u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d398u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048d398u, 0)) cpu_run_trampoline(cpu, 0x0048d398u);
L_0048d398: ;
        goto L_0048d3ae;
L_0048d39a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d3a9;
        }
L_0048d39f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048d3ae;
        }
L_0048d3a9: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048d3ae: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2dcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048d3da;
        }
L_0048d3ca: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048d3d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d3d8u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0048d3d8u, 0)) cpu_run_trampoline(cpu, 0x0048d3d8u);
L_0048d3d8: ;
        goto L_0048d3ee;
L_0048d3da: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d3e9;
        }
L_0048d3df: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048d3ee;
        }
L_0048d3e9: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048d3ee: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2deu))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e8a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e8a0u: goto L_0048e8a0;
        case 0x0048e8b2u: goto L_0048e8b2;
        case 0x0048e8bau: goto L_0048e8ba;
        case 0x0048e8c1u: goto L_0048e8c1;
        default: cpu->eip = entry_eip; return;
    }
L_0048e8a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x6fu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e8adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e8b2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048e8b2u, 0)) cpu_run_trampoline(cpu, 0x0048e8b2u);
L_0048e8b2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x0048e8b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e8bau;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048e8bau, 0)) cpu_run_trampoline(cpu, 0x0048e8bau);
L_0048e8ba: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e8bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e8c1u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0048e8c1u, 0)) cpu_run_trampoline(cpu, 0x0048e8c1u);
L_0048e8c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048ffe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ffe0u: goto L_0048ffe0;
        case 0x0048ffeau: goto L_0048ffea;
        case 0x0048fff6u: goto L_0048fff6;
        default: cpu->eip = entry_eip; return;
    }
L_0048ffe0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1au))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048fff6;
        }
L_0048ffea: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(0x490000u);
        MEM8(cpu, (cpu->ecx + 0x1au)) = (uint8_t)(AL(cpu));
L_0048fff6: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx + 0x3cu))); return;
}

void fn_004907e0(CPU* cpu, uint32_t entry_eip) {
L_004907e0: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->eip = 0x004902b0u; fn_004907c0(cpu, 0x004902b0u); return;
}

void fn_00491660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491660u: goto L_00491660;
        case 0x0049166au: goto L_0049166a;
        case 0x00491676u: goto L_00491676;
        case 0x00491679u: goto L_00491679;
        case 0x00491685u: goto L_00491685;
        case 0x00491688u: goto L_00491688;
        case 0x0049168fu: goto L_0049168f;
        case 0x00491691u: goto L_00491691;
        case 0x00491696u: goto L_00491696;
        case 0x004916a2u: goto L_004916a2;
        case 0x004916a8u: goto L_004916a8;
        case 0x004916b4u: goto L_004916b4;
        case 0x004916beu: goto L_004916be;
        case 0x004916c1u: goto L_004916c1;
        case 0x004916c8u: goto L_004916c8;
        case 0x004916cau: goto L_004916ca;
        case 0x004916cfu: goto L_004916cf;
        case 0x004916dbu: goto L_004916db;
        case 0x004916e1u: goto L_004916e1;
        case 0x004916edu: goto L_004916ed;
        case 0x004916efu: goto L_004916ef;
        case 0x004916f7u: goto L_004916f7;
        default: cpu->eip = entry_eip; return;
    }
L_00491660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00491665u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049166au;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x0049166au, 0)) cpu_run_trampoline(cpu, 0x0049166au);
L_0049166a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00491679;
        }
L_00491676: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00491679: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_004916b4;
        }
L_00491685: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
L_00491688: ;
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        cpu->edx = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004916a2;
        }
L_0049168f: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
L_00491691: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_004916a2;
        }
L_00491696: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00491691;
        }
L_004916a2: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edx)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004916b4;
        }
L_004916a8: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00491688;
        }
L_004916b4: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->ebp = (uint32_t)(cpu->edi);
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_004916f7;
        }
L_004916be: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
L_004916c1: ;
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        cpu->edx = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004916db;
        }
L_004916c8: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
L_004916ca: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_004916db;
        }
L_004916cf: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004916ca;
        }
L_004916db: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edx)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004916ef;
        }
L_004916e1: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_004916c1;
        }
L_004916ed: ;
        goto L_004916f7;
L_004916ef: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(0x0u);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_004916f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492720u: goto L_00492720;
        case 0x00492729u: goto L_00492729;
        case 0x00492732u: goto L_00492732;
        case 0x00492737u: goto L_00492737;
        case 0x0049273bu: goto L_0049273b;
        case 0x00492749u: goto L_00492749;
        case 0x00492758u: goto L_00492758;
        case 0x0049275fu: goto L_0049275f;
        case 0x00492766u: goto L_00492766;
        case 0x00492770u: goto L_00492770;
        case 0x00492772u: goto L_00492772;
        case 0x0049277cu: goto L_0049277c;
        case 0x00492785u: goto L_00492785;
        case 0x0049278cu: goto L_0049278c;
        case 0x00492795u: goto L_00492795;
        case 0x0049279cu: goto L_0049279c;
        case 0x004927a1u: goto L_004927a1;
        default: cpu->eip = entry_eip; return;
    }
L_00492720: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049273b;
        }
L_00492729: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x41u));
        if (CC_L(cpu)) {
            goto L_004927a1;
        }
L_00492732: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5au));
        if (CC_G(cpu)) {
            goto L_004927a1;
        }
L_00492737: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049273b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = MEM32(cpu, (0x4ab0dcu));
          cpu->last_call_va = 0x00492743u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492749u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00492749u, 0)) cpu_run_trampoline(cpu, 0x00492749u); }
L_00492749: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b68u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab0d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00492770;
        }
L_00492758: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049275du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049275fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049275fu, 0)) cpu_run_trampoline(cpu, 0x0049275fu); }
L_0049275f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x00492761u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492766u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00492766u, 0)) cpu_run_trampoline(cpu, 0x00492766u);
L_00492766: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(0x1u);
        goto L_00492772;
L_00492770: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00492772: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00492777u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049277cu;
        fn_004927b0(cpu, 0x004927b0u);
        if (__builtin_expect(cpu->eip != 0x0049277cu, 0)) cpu_run_trampoline(cpu, 0x0049277cu);
L_0049277c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00492795;
        }
L_00492785: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x00492787u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049278cu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049278cu, 0)) cpu_run_trampoline(cpu, 0x0049278cu);
L_0049278c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492795: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049279au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049279cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049279cu, 0)) cpu_run_trampoline(cpu, 0x0049279cu); }
L_0049279c: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_004927a1: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004931f2(CPU* cpu, uint32_t entry_eip) {
L_004931f2: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004931f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004931feu;
        fn_00491450(cpu, 0x00491450u);
        if (__builtin_expect(cpu->eip != 0x004931feu, 0)) cpu_run_trampoline(cpu, 0x004931feu);
        cpu->eip = 0x004931feu; fn_00493170(cpu, 0x004931feu); return;
}

void fn_00495030(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00495030u: goto L_00495030;
        case 0x00495036u: goto L_00495036;
        case 0x0049503cu: goto L_0049503c;
        case 0x00495046u: goto L_00495046;
        case 0x0049504fu: goto L_0049504f;
        case 0x00495058u: goto L_00495058;
        case 0x00495065u: goto L_00495065;
        case 0x00495069u: goto L_00495069;
        case 0x0049506fu: goto L_0049506f;
        case 0x00495078u: goto L_00495078;
        case 0x00495088u: goto L_00495088;
        default: cpu->eip = entry_eip; return;
    }
L_00495030: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00495031u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495036u;
        fn_00494de0(cpu, 0x00494de0u);
        if (__builtin_expect(cpu->eip != 0x00495036u, 0)) cpu_run_trampoline(cpu, 0x00495036u);
L_00495036: ;
        { uint32_t _t = MEM32(cpu, (0x4ab114u));
          cpu->last_call_va = 0x00495036u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049503cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049503cu, 0)) cpu_run_trampoline(cpu, 0x0049503cu); }
L_0049503c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        MEM32(cpu, (0x4d7c88u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00495088;
        }
L_00495046: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x74u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049504au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049504fu;
        fn_00498f80(cpu, 0x00498f80u);
        if (__builtin_expect(cpu->eip != 0x0049504fu, 0)) cpu_run_trampoline(cpu, 0x0049504fu);
L_0049504f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00495088;
        }
L_00495058: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0f0u));
          cpu->last_call_va = 0x0049505fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495065u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00495065u, 0)) cpu_run_trampoline(cpu, 0x00495065u); }
L_00495065: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495088;
        }
L_00495069: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049506au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049506fu;
        fn_00495090(cpu, 0x00495090u);
        if (__builtin_expect(cpu->eip != 0x0049506fu, 0)) cpu_run_trampoline(cpu, 0x0049506fu);
L_0049506f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _t = MEM32(cpu, (0x4ab0ecu));
          cpu->last_call_va = 0x00495072u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495078u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00495078u, 0)) cpu_run_trampoline(cpu, 0x00495078u); }
L_00495078: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00495088: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497120(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497120u: goto L_00497120;
        case 0x0049712eu: goto L_0049712e;
        case 0x00497136u: goto L_00497136;
        case 0x00497141u: goto L_00497141;
        case 0x0049714cu: goto L_0049714c;
        case 0x00497151u: goto L_00497151;
        case 0x0049715fu: goto L_0049715f;
        case 0x00497163u: goto L_00497163;
        case 0x0049716eu: goto L_0049716e;
        case 0x0049717bu: goto L_0049717b;
        default: cpu->eip = entry_eip; return;
    }
L_00497120: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00497129u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049712eu;
        fn_00492720(cpu, 0x00492720u);
        if (__builtin_expect(cpu->eip != 0x0049712eu, 0)) cpu_run_trampoline(cpu, 0x0049712eu);
L_0049712e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x65u));
        if (CC_E(cpu)) {
            goto L_00497163;
        }
L_00497136: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00497151;
        }
L_00497141: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00497147u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049714cu;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x0049714cu, 0)) cpu_run_trampoline(cpu, 0x0049714cu);
L_0049714c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049715f;
L_00497151: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049715f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00497136;
        }
L_00497163: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4d7c80u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(CL(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_0049716e: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(AL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049716e;
        }
L_0049717b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004988d3(CPU* cpu, uint32_t entry_eip) {
L_004988d3: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 8u))));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        cpu->eip = 0x00498882u; fn_00498850(cpu, 0x00498882u); return;
}

void fn_00499670(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499670u: goto L_00499670;
        case 0x0049967eu: goto L_0049967e;
        default: cpu->eip = entry_eip; return;
    }
L_00499670: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00499679u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049967eu;
        fn_00499690(cpu, 0x00499690u);
        if (__builtin_expect(cpu->eip != 0x0049967eu, 0)) cpu_run_trampoline(cpu, 0x0049967eu);
L_0049967e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049af90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049af90u: goto L_0049af90;
        case 0x0049afb1u: goto L_0049afb1;
        default: cpu->eip = entry_eip; return;
    }
L_0049af90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u) + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab110u));
          cpu->last_call_va = 0x0049afabu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049afb1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049afb1u, 0)) cpu_run_trampoline(cpu, 0x0049afb1u); }
L_0049afb1: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c7a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c7a0u: goto L_0049c7a0;
        case 0x0049c7c0u: goto L_0049c7c0;
        case 0x0049c7c2u: goto L_0049c7c2;
        case 0x0049c7c8u: goto L_0049c7c8;
        case 0x0049c7ceu: goto L_0049c7ce;
        case 0x0049c7d3u: goto L_0049c7d3;
        case 0x0049c7dau: goto L_0049c7da;
        case 0x0049c7deu: goto L_0049c7de;
        case 0x0049c7e5u: goto L_0049c7e5;
        case 0x0049c7eau: goto L_0049c7ea;
        case 0x0049c7f3u: goto L_0049c7f3;
        case 0x0049c7ffu: goto L_0049c7ff;
        case 0x0049c801u: goto L_0049c801;
        case 0x0049c807u: goto L_0049c807;
        case 0x0049c80fu: goto L_0049c80f;
        default: cpu->eip = entry_eip; return;
    }
L_0049c7a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->ebp + 0x1u));
        MEM8(cpu, (cpu->ebp)) = (uint8_t)(0x30u);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->eax = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_0049c7de;
        }
L_0049c7c0: ;
        cpu->ebx = (uint32_t)(cpu->esi);
L_0049c7c2: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049c7ce;
        }
L_0049c7c8: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(CL(cpu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        goto L_0049c7d3;
L_0049c7ce: ;
        cpu->ecx = (uint32_t)(0x30u);
L_0049c7d3: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049c7c2;
        }
L_0049c7da: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
L_0049c7de: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        if (CC_L(cpu)) {
            goto L_0049c801;
        }
L_0049c7e5: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edx)), (uint8_t)(0x35u));
        if (CC_L(cpu)) {
            goto L_0049c801;
        }
L_0049c7ea: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x39u));
        if (CC_NE(cpu)) {
            goto L_0049c7ff;
        }
L_0049c7f3: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x30u);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x39u));
        if (CC_E(cpu)) {
            goto L_0049c7f3;
        }
L_0049c7ff: ;
        { uint32_t _a = (cpu->eax); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
L_0049c801: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp)), (uint8_t)(0x31u));
        if (CC_NE(cpu)) {
            goto L_0049c80f;
        }
L_0049c807: ;
        { uint32_t _a = (cpu->ecx + 0x4u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c80f: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049e3f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049e3f0u: goto L_0049e3f0;
        case 0x0049e406u: goto L_0049e406;
        case 0x0049e40du: goto L_0049e40d;
        case 0x0049e41cu: goto L_0049e41c;
        case 0x0049e423u: goto L_0049e423;
        case 0x0049e426u: goto L_0049e426;
        case 0x0049e437u: goto L_0049e437;
        case 0x0049e43eu: goto L_0049e43e;
        case 0x0049e441u: goto L_0049e441;
        case 0x0049e452u: goto L_0049e452;
        default: cpu->eip = entry_eip; return;
    }
L_0049e3f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049e401u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e406u;
        fn_0049e3c0(cpu, 0x0049e3c0u);
        if (__builtin_expect(cpu->eip != 0x0049e406u, 0)) cpu_run_trampoline(cpu, 0x0049e406u);
L_0049e406: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e426;
        }
L_0049e40d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049e417u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e41cu;
        fn_0049e3c0(cpu, 0x0049e3c0u);
        if (__builtin_expect(cpu->eip != 0x0049e41cu, 0)) cpu_run_trampoline(cpu, 0x0049e41cu);
L_0049e41c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e426;
        }
L_0049e423: ;
        { uint32_t _a = (cpu->esi + 0x8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0049e426: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049e432u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e437u;
        fn_0049e3c0(cpu, 0x0049e3c0u);
        if (__builtin_expect(cpu->eip != 0x0049e437u, 0)) cpu_run_trampoline(cpu, 0x0049e437u);
L_0049e437: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e441;
        }
L_0049e43e: ;
        { uint32_t _a = (cpu->esi + 0x8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0049e441: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049e44du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e452u;
        fn_0049e3c0(cpu, 0x0049e3c0u);
        if (__builtin_expect(cpu->eip != 0x0049e452u, 0)) cpu_run_trampoline(cpu, 0x0049e452u);
L_0049e452: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0740u: goto L_004a0740;
        case 0x004a074eu: goto L_004a074e;
        case 0x004a0753u: goto L_004a0753;
        case 0x004a075cu: goto L_004a075c;
        case 0x004a0763u: goto L_004a0763;
        case 0x004a0768u: goto L_004a0768;
        case 0x004a0770u: goto L_004a0770;
        case 0x004a0786u: goto L_004a0786;
        case 0x004a078au: goto L_004a078a;
        case 0x004a0790u: goto L_004a0790;
        case 0x004a0794u: goto L_004a0794;
        case 0x004a079eu: goto L_004a079e;
        case 0x004a07a2u: goto L_004a07a2;
        case 0x004a07b7u: goto L_004a07b7;
        case 0x004a07bdu: goto L_004a07bd;
        case 0x004a07c0u: goto L_004a07c0;
        case 0x004a07d1u: goto L_004a07d1;
        case 0x004a07d5u: goto L_004a07d5;
        case 0x004a07dau: goto L_004a07da;
        case 0x004a07e2u: goto L_004a07e2;
        case 0x004a07eau: goto L_004a07ea;
        case 0x004a07f2u: goto L_004a07f2;
        case 0x004a07f6u: goto L_004a07f6;
        case 0x004a07fau: goto L_004a07fa;
        case 0x004a0804u: goto L_004a0804;
        case 0x004a0808u: goto L_004a0808;
        case 0x004a081du: goto L_004a081d;
        case 0x004a0825u: goto L_004a0825;
        case 0x004a082bu: goto L_004a082b;
        case 0x004a082eu: goto L_004a082e;
        case 0x004a083fu: goto L_004a083f;
        case 0x004a0847u: goto L_004a0847;
        case 0x004a084bu: goto L_004a084b;
        case 0x004a0850u: goto L_004a0850;
        case 0x004a0858u: goto L_004a0858;
        default: cpu->eip = entry_eip; return;
    }
L_004a0740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xfffffffdu));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_BE(cpu)) {
            goto L_004a0753;
        }
L_004a074e: ;
        cpu->last_call_va = 0x004a074eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0753u;
        fn_004a0280(cpu, 0x004a0280u);
        if (__builtin_expect(cpu->eip != 0x004a0753u, 0)) cpu_run_trampoline(cpu, 0x004a0753u);
L_004a0753: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004a0786;
        }
L_004a075c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0786;
        }
L_004a0763: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a0786;
        }
L_004a0768: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004a0850;
        }
L_004a0770: ;
        SET_CL(cpu, (uint8_t)(op_dec8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004a0786: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004a07e2;
        }
L_004a078a: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esp + 0x14u)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a07d1;
        }
L_004a0790: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004a07c0;
        }
L_004a0794: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a07b7;
        }
L_004a079e: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a07b7;
        }
L_004a07a2: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004a07b7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a07b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a07bdu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a07bdu, 0)) cpu_run_trampoline(cpu, 0x004a07bdu);
L_004a07bd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a07c0: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004a07d1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004a07da;
        }
L_004a07d5: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
L_004a07da: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004a07e2: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x14u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a084b;
        }
L_004a07ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_004a07f6;
        }
L_004a07f2: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_004a0847;
        }
L_004a07f6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004a082e;
        }
L_004a07fa: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0825;
        }
L_004a0804: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a0825;
        }
L_004a0808: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0818u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a081du;
        fn_004a0620(cpu, 0x004a0620u);
        if (__builtin_expect(cpu->eip != 0x004a081du, 0)) cpu_run_trampoline(cpu, 0x004a081du);
L_004a081d: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004a0825: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a0826u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a082bu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a082bu, 0)) cpu_run_trampoline(cpu, 0x004a082bu);
L_004a082b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a082e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a083au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a083fu;
        fn_004a0620(cpu, 0x004a0620u);
        if (__builtin_expect(cpu->eip != 0x004a083fu, 0)) cpu_run_trampoline(cpu, 0x004a083fu);
L_004a083f: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004a0847: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004a0858;
        }
L_004a084b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_004a0858;
        }
L_004a0850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004a0853u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0858u;
        fn_004a0620(cpu, 0x004a0620u);
        if (__builtin_expect(cpu->eip != 0x004a0858u, 0)) cpu_run_trampoline(cpu, 0x004a0858u);
L_004a0858: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004a123f(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a123fu: goto L_004a123f;
        case 0x004a124bu: goto L_004a124b;
        default: cpu->eip = entry_eip; return;
    }
L_004a123f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
L_004a124b: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1cc3(CPU* cpu, uint32_t entry_eip) {
L_004a1cc3: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a2756(CPU* cpu, uint32_t entry_eip) {
L_004a2756: ;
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
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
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

void fn_004a31f3(CPU* cpu, uint32_t entry_eip) {
L_004a31f3: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3cd0(CPU* cpu, uint32_t entry_eip) {
L_004a3cd0: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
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

void fn_004a46f1(CPU* cpu, uint32_t entry_eip) {
L_004a46f1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5097(CPU* cpu, uint32_t entry_eip) {
L_004a5097: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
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

void fn_004a601a(CPU* cpu, uint32_t entry_eip) {
L_004a601a: ;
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
        SET_AL(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a67da(CPU* cpu, uint32_t entry_eip) {
L_004a67da: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6f6e(CPU* cpu, uint32_t entry_eip) {
L_004a6f6e: ;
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

void fn_004a7741(CPU* cpu, uint32_t entry_eip) {
L_004a7741: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7eb3(CPU* cpu, uint32_t entry_eip) {
L_004a7eb3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a84d9(CPU* cpu, uint32_t entry_eip) {
L_004a84d9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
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

void fn_004a9a90(CPU* cpu, uint32_t entry_eip) {
L_004a9a90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044c850u; fn_0044c850(cpu, 0x0044c850u); return;
}

void fn_004a9c40(CPU* cpu, uint32_t entry_eip) {
L_004a9c40: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044fa00u; fn_0044fa00(cpu, 0x0044fa00u); return;
}

void fn_004a9e2b(CPU* cpu, uint32_t entry_eip) {
L_004a9e2b: ;
        cpu->eax = (uint32_t)(0x4acb00u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9ff6(CPU* cpu, uint32_t entry_eip) {
L_004a9ff6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x98u)));
        cpu->eip = 0x0044afe0u; fn_0044afe0(cpu, 0x0044afe0u); return;
}

void fn_004aa190(CPU* cpu, uint32_t entry_eip) {
L_004aa190: ;
        cpu->eax = (uint32_t)(0x4acee0u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

