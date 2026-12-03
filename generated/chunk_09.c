#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401500(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401500u: goto L_00401500;
        case 0x0040150fu: goto L_0040150f;
        case 0x00401533u: goto L_00401533;
        case 0x0040153bu: goto L_0040153b;
        case 0x00401555u: goto L_00401555;
        case 0x00401574u: goto L_00401574;
        case 0x0040158cu: goto L_0040158c;
        case 0x004015a4u: goto L_004015a4;
        default: cpu->eip = entry_eip; return;
    }
L_00401500: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->last_call_va = 0x0040150au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040150fu;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x0040150fu, 0)) cpu_run_trampoline(cpu, 0x0040150fu);
L_0040150f: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        { uint32_t _a = ((cpu->ecx * 2u) + 0x4dbc28u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x4dbc28u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040153b;
        }
L_00401533: ;
        MEM16(cpu, ((cpu->ecx * 2u) + 0x4dbc28u)) = (uint16_t)(AX(cpu));
L_0040153b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4dbc28u))));
        MEM16(cpu, (cpu->edi + 0x4au)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00401550u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401555u;
        fn_0042e290(cpu, 0x0042e290u);
        if (__builtin_expect(cpu->eip != 0x00401555u, 0)) cpu_run_trampoline(cpu, 0x00401555u);
L_00401555: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x4dbc28u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4ae0b0u)));
        cpu->last_call_va = 0x0040156fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401574u;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x00401574u, 0)) cpu_run_trampoline(cpu, 0x00401574u);
L_00401574: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(0x3du);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4cc9d8u))));
        cpu->last_call_va = 0x00401587u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040158cu;
        fn_00405340(cpu, 0x00405340u);
        if (__builtin_expect(cpu->eip != 0x0040158cu, 0)) cpu_run_trampoline(cpu, 0x0040158cu);
L_0040158c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(0x3du);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4cc9e0u))));
        cpu->last_call_va = 0x0040159fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004015a4u;
        fn_00405340(cpu, 0x00405340u);
        if (__builtin_expect(cpu->eip != 0x004015a4u, 0)) cpu_run_trampoline(cpu, 0x004015a4u);
L_004015a4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402740u: goto L_00402740;
        case 0x00402748u: goto L_00402748;
        case 0x0040274eu: goto L_0040274e;
        case 0x00402755u: goto L_00402755;
        case 0x0040275bu: goto L_0040275b;
        case 0x00402762u: goto L_00402762;
        case 0x00402769u: goto L_00402769;
        case 0x00402775u: goto L_00402775;
        case 0x00402778u: goto L_00402778;
        case 0x0040277fu: goto L_0040277f;
        case 0x00402786u: goto L_00402786;
        case 0x0040278eu: goto L_0040278e;
        case 0x0040279au: goto L_0040279a;
        case 0x0040279du: goto L_0040279d;
        default: cpu->eip = entry_eip; return;
    }
L_00402740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0040274e;
        }
L_00402748: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edx);
L_0040274e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0040275b;
        }
L_00402755: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
L_0040275b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00402769;
        }
L_00402762: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u))));
        if (CC_BE(cpu)) {
            goto L_00402775;
        }
L_00402769: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_00402778;
        }
L_00402775: ;
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
L_00402778: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0040278e;
        }
L_0040277f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u))));
        if (CC_A(cpu)) {
            goto L_0040278e;
        }
L_00402786: ;
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0040278e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_0040279d;
        }
L_0040279a: ;
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
L_0040279d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00403810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00403810u: goto L_00403810;
        case 0x0040381eu: goto L_0040381e;
        case 0x00403837u: goto L_00403837;
        default: cpu->eip = entry_eip; return;
    }
L_00403810: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_00403837;
        }
L_0040381e: ;
        MEM32(cpu, (cpu->ecx + 0x1e8u)) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        MEM16(cpu, (cpu->ecx + 0x214u)) = (uint16_t)(DX(cpu));
        cpu->last_call_va = 0x00403832u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403837u;
        fn_00467420(cpu, 0x00467420u);
        if (__builtin_expect(cpu->eip != 0x00403837u, 0)) cpu_run_trampoline(cpu, 0x00403837u);
L_00403837: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405490(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405490u: goto L_00405490;
        case 0x004054a2u: goto L_004054a2;
        default: cpu->eip = entry_eip; return;
    }
L_00405490: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0040549du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004054a2u;
        fn_004053a0(cpu, 0x004053a0u);
        if (__builtin_expect(cpu->eip != 0x004054a2u, 0)) cpu_run_trampoline(cpu, 0x004054a2u);
L_004054a2: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405f30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405f30u: goto L_00405f30;
        case 0x00405f3eu: goto L_00405f3e;
        case 0x00405f51u: goto L_00405f51;
        default: cpu->eip = entry_eip; return;
    }
L_00405f30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e44u)));
        cpu->last_call_va = 0x00405f39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405f3eu;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x00405f3eu, 0)) cpu_run_trampoline(cpu, 0x00405f3eu);
L_00405f3e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e44u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00405f4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405f51u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00405f51u, 0)) cpu_run_trampoline(cpu, 0x00405f51u);
L_00405f51: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406b80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406b80u: goto L_00406b80;
        case 0x00406b8fu: goto L_00406b8f;
        case 0x00406b9fu: goto L_00406b9f;
        case 0x00406c0fu: goto L_00406c0f;
        default: cpu->eip = entry_eip; return;
    }
L_00406b80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x12u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00406c0f;
        }
L_00406b8f: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffdu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->esi + 0x12u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00406b9au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406b9fu;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00406b9fu, 0)) cpu_run_trampoline(cpu, 0x00406b9fu);
L_00406b9f: ;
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
        { uint32_t _a = (0x4e0e34u); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af390u))));
        { uint32_t _a = (0x4e0e38u); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af394u))));
        SET_DX(cpu, (uint16_t)((uint16_t)(~(DX(cpu)))));
        { uint32_t _a = (0x4e0e3cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->last_call_va = 0x00406c0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406c0fu;
        fn_004069f0(cpu, 0x004069f0u);
        if (__builtin_expect(cpu->eip != 0x00406c0fu, 0)) cpu_run_trampoline(cpu, 0x00406c0fu);
L_00406c0f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407a90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407a90u: goto L_00407a90;
        case 0x00407ab6u: goto L_00407ab6;
        case 0x00407abeu: goto L_00407abe;
        case 0x00407af4u: goto L_00407af4;
        case 0x00407b05u: goto L_00407b05;
        case 0x00407b0cu: goto L_00407b0c;
        case 0x00407b17u: goto L_00407b17;
        case 0x00407b20u: goto L_00407b20;
        case 0x00407b27u: goto L_00407b27;
        case 0x00407b33u: goto L_00407b33;
        case 0x00407b49u: goto L_00407b49;
        case 0x00407b4eu: goto L_00407b4e;
        case 0x00407b64u: goto L_00407b64;
        default: cpu->eip = entry_eip; return;
    }
L_00407a90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00407b49;
        }
L_00407ab6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00407ab9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407abeu;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x00407abeu, 0)) cpu_run_trampoline(cpu, 0x00407abeu);
L_00407abe: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x280u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00407aefu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407af4u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00407af4u, 0)) cpu_run_trampoline(cpu, 0x00407af4u);
L_00407af4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00407b00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407b05u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x00407b05u, 0)) cpu_run_trampoline(cpu, 0x00407b05u);
L_00407b05: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00407b17;
        }
L_00407b0c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->edx + 0x40u)) = (uint32_t)(cpu->ecx);
        goto L_00407b20;
L_00407b17: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ecx + 0x44u)) = (uint32_t)(cpu->edx);
L_00407b20: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00407b33;
        }
L_00407b27: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00407b2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407b33u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00407b33u, 0)) cpu_run_trampoline(cpu, 0x00407b33u);
L_00407b33: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x44u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00407b49: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x8u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00407b64;
        }
L_00407b4e: ;
        MEM32(cpu, (cpu->ecx + 0x40u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x44u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00407b64: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ecx + 0x44u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004089d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004089d0u: goto L_004089d0;
        case 0x004089dfu: goto L_004089df;
        case 0x004089e8u: goto L_004089e8;
        default: cpu->eip = entry_eip; return;
    }
L_004089d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ee4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab1b0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x004089ddu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004089dfu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004089dfu, 0)) cpu_run_trampoline(cpu, 0x004089dfu); }
L_004089df: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ee0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x004089e6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004089e8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004089e8u, 0)) cpu_run_trampoline(cpu, 0x004089e8u); }
L_004089e8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409ea0(CPU* cpu, uint32_t entry_eip) {
L_00409ea0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x2au);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_0040d810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040d810u: goto L_0040d810;
        case 0x0040d819u: goto L_0040d819;
        case 0x0040d825u: goto L_0040d825;
        case 0x0040d82fu: goto L_0040d82f;
        case 0x0040d84cu: goto L_0040d84c;
        case 0x0040d855u: goto L_0040d855;
        case 0x0040d857u: goto L_0040d857;
        default: cpu->eip = entry_eip; return;
    }
L_0040d810: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0040d855;
        }
L_0040d819: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541890u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x541890u));
        if (CC_E(cpu)) {
            goto L_0040d855;
        }
L_0040d825: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040d84c;
        }
L_0040d82f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        SET_BL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffe000u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        if (CC_NE(cpu)) {
            goto L_0040d857;
        }
L_0040d84c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x541890u));
        if (CC_NE(cpu)) {
            goto L_0040d825;
        }
L_0040d855: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040d857: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00410ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410ef0u: goto L_00410ef0;
        case 0x00410f04u: goto L_00410f04;
        case 0x00410f08u: goto L_00410f08;
        case 0x00410f17u: goto L_00410f17;
        case 0x00410f2fu: goto L_00410f2f;
        case 0x00410f40u: goto L_00410f40;
        case 0x00410f4cu: goto L_00410f4c;
        case 0x00410f53u: goto L_00410f53;
        default: cpu->eip = entry_eip; return;
    }
L_00410ef0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00410effu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410f04u;
        fn_00450410(cpu, 0x00450410u);
        if (__builtin_expect(cpu->eip != 0x00410f04u, 0)) cpu_run_trampoline(cpu, 0x00410f04u);
L_00410f04: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410f4c;
        }
L_00410f08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00410f2f;
        }
L_00410f17: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x410f60u);
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00410f2f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00410f3bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410f40u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00410f40u, 0)) cpu_run_trampoline(cpu, 0x00410f40u);
L_00410f40: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x410f60u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00410f4c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00410f4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410f53u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00410f53u, 0)) cpu_run_trampoline(cpu, 0x00410f53u);
L_00410f53: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00412f50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00412f50u: goto L_00412f50;
        case 0x00412f57u: goto L_00412f57;
        case 0x00412f5bu: goto L_00412f5b;
        case 0x00412f65u: goto L_00412f65;
        case 0x00412f70u: goto L_00412f70;
        case 0x00412f81u: goto L_00412f81;
        case 0x00412f92u: goto L_00412f92;
        case 0x00412fa3u: goto L_00412fa3;
        case 0x00412faeu: goto L_00412fae;
        case 0x00412fb9u: goto L_00412fb9;
        case 0x00412fbfu: goto L_00412fbf;
        case 0x00412fc7u: goto L_00412fc7;
        case 0x00412fccu: goto L_00412fcc;
        default: cpu->eip = entry_eip; return;
    }
L_00412f50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00412f52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412f57u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00412f57u, 0)) cpu_run_trampoline(cpu, 0x00412f57u);
L_00412f57: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00412f5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4e3768u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00412fbf;
        }
L_00412f65: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3a48u)));
        cpu->last_call_va = 0x00412f6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412f70u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00412f70u, 0)) cpu_run_trampoline(cpu, 0x00412f70u);
L_00412f70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4e3768u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x365cu)));
        cpu->last_call_va = 0x00412f7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412f81u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00412f81u, 0)) cpu_run_trampoline(cpu, 0x00412f81u);
L_00412f81: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4e3768u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x32e4u)));
        cpu->last_call_va = 0x00412f8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412f92u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00412f92u, 0)) cpu_run_trampoline(cpu, 0x00412f92u);
L_00412f92: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4e3768u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x104u)));
        cpu->last_call_va = 0x00412f9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412fa3u;
        fn_0048dd90(cpu, 0x0048dd90u);
        if (__builtin_expect(cpu->eip != 0x00412fa3u, 0)) cpu_run_trampoline(cpu, 0x00412fa3u);
L_00412fa3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4e3768u)));
        cpu->last_call_va = 0x00412fa9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412faeu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00412faeu, 0)) cpu_run_trampoline(cpu, 0x00412faeu);
L_00412fae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4e36a0u)));
        cpu->last_call_va = 0x00412fb4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412fb9u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x00412fb9u, 0)) cpu_run_trampoline(cpu, 0x00412fb9u);
L_00412fb9: ;
        MEM32(cpu, (cpu->esi + 0x4e3768u)) = (uint32_t)(cpu->edi);
L_00412fbf: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x24u));
        if (CC_L(cpu)) {
            goto L_00412f5b;
        }
L_00412fc7: ;
        cpu->last_call_va = 0x00412fc7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412fccu;
        fn_0048da10(cpu, 0x0048da10u);
        if (__builtin_expect(cpu->eip != 0x00412fccu, 0)) cpu_run_trampoline(cpu, 0x00412fccu);
L_00412fcc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419750u: goto L_00419750;
        case 0x0041975au: goto L_0041975a;
        default: cpu->eip = entry_eip; return;
    }
L_00419750: ;
        cpu->ecx = (uint32_t)(0x4e37a0u);
        cpu->last_call_va = 0x00419755u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041975au;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0041975au, 0)) cpu_run_trampoline(cpu, 0x0041975au);
L_0041975a: ;
        cpu->ecx = (uint32_t)(0x4e3790u);
        cpu->eip = 0x0043dcd0u; fn_0043dcd0(cpu, 0x0043dcd0u); return;
}

void fn_0041ae30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ae30u: goto L_0041ae30;
        case 0x0041ae45u: goto L_0041ae45;
        case 0x0041ae4du: goto L_0041ae4d;
        case 0x0041ae50u: goto L_0041ae50;
        case 0x0041ae57u: goto L_0041ae57;
        case 0x0041ae6au: goto L_0041ae6a;
        case 0x0041ae7cu: goto L_0041ae7c;
        case 0x0041ae80u: goto L_0041ae80;
        case 0x0041ae86u: goto L_0041ae86;
        case 0x0041ae90u: goto L_0041ae90;
        case 0x0041aea0u: goto L_0041aea0;
        case 0x0041aeaeu: goto L_0041aeae;
        case 0x0041aec0u: goto L_0041aec0;
        case 0x0041aec4u: goto L_0041aec4;
        case 0x0041aecau: goto L_0041aeca;
        case 0x0041aed4u: goto L_0041aed4;
        case 0x0041aeeau: goto L_0041aeea;
        case 0x0041aeedu: goto L_0041aeed;
        default: cpu->eip = entry_eip; return;
    }
L_0041ae30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1fdu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041aeed;
        }
L_0041ae45: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x47u)));
        if (CC_E(cpu)) {
            goto L_0041aeae;
        }
L_0041ae4d: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041ae6a;
        }
L_0041ae50: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041aeed;
        }
L_0041ae57: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x41adf0u);
        MEM8(cpu, (cpu->esi + 0x1fdu)) = (uint8_t)(AL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041ae6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->last_call_va = 0x0041ae77u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ae7cu;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x0041ae7cu, 0)) cpu_run_trampoline(cpu, 0x0041ae7cu);
L_0041ae7c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041ae86;
        }
L_0041ae80: ;
        { uint32_t _a = (cpu->esi + 0x1f8u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_0041ae86: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041aeed;
        }
L_0041ae90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041ae9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041aea0u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0041aea0u, 0)) cpu_run_trampoline(cpu, 0x0041aea0u);
L_0041aea0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x41ace0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041aeae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->last_call_va = 0x0041aebbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041aec0u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x0041aec0u, 0)) cpu_run_trampoline(cpu, 0x0041aec0u);
L_0041aec0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041aeca;
        }
L_0041aec4: ;
        { uint32_t _a = (cpu->esi + 0x1f8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0041aeca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041aeed;
        }
L_0041aed4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x41ad60u);
        cpu->last_call_va = 0x0041aee5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041aeeau;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0041aeeau, 0)) cpu_run_trampoline(cpu, 0x0041aeeau);
L_0041aeea: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_0041aeed: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0041cc60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041cc60u: goto L_0041cc60;
        case 0x0041cc84u: goto L_0041cc84;
        case 0x0041cc88u: goto L_0041cc88;
        case 0x0041cc97u: goto L_0041cc97;
        case 0x0041cca9u: goto L_0041cca9;
        case 0x0041ccb6u: goto L_0041ccb6;
        case 0x0041ccbbu: goto L_0041ccbb;
        case 0x0041ccbfu: goto L_0041ccbf;
        case 0x0041cceau: goto L_0041ccea;
        case 0x0041cceeu: goto L_0041ccee;
        case 0x0041cd0au: goto L_0041cd0a;
        case 0x0041cd1du: goto L_0041cd1d;
        case 0x0041cd20u: goto L_0041cd20;
        case 0x0041cd30u: goto L_0041cd30;
        case 0x0041cd32u: goto L_0041cd32;
        case 0x0041cd41u: goto L_0041cd41;
        case 0x0041cd44u: goto L_0041cd44;
        case 0x0041cd67u: goto L_0041cd67;
        case 0x0041cd6bu: goto L_0041cd6b;
        case 0x0041cd87u: goto L_0041cd87;
        case 0x0041cd9au: goto L_0041cd9a;
        case 0x0041cd9du: goto L_0041cd9d;
        case 0x0041cdadu: goto L_0041cdad;
        case 0x0041cdafu: goto L_0041cdaf;
        case 0x0041cdbeu: goto L_0041cdbe;
        case 0x0041cdc1u: goto L_0041cdc1;
        case 0x0041cdcbu: goto L_0041cdcb;
        case 0x0041cdd5u: goto L_0041cdd5;
        case 0x0041cddcu: goto L_0041cddc;
        default: cpu->eip = entry_eip; return;
    }
L_0041cc60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xfcu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20019u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab588u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000002u);
        { uint32_t _t = MEM32(cpu, (0x4ab004u));
          cpu->last_call_va = 0x0041cc7eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cc84u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041cc84u, 0)) cpu_run_trampoline(cpu, 0x0041cc84u); }
L_0041cc84: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ccbf;
        }
L_0041cc88: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b17c0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6da0u);
        cpu->last_call_va = 0x0041cc92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cc97u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041cc97u, 0)) cpu_run_trampoline(cpu, 0x0041cc97u);
L_0041cc97: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b17c0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6e90u);
        cpu->last_call_va = 0x0041cca4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cca9u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041cca9u, 0)) cpu_run_trampoline(cpu, 0x0041cca9u);
L_0041cca9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(0x40u);
        cpu->last_call_va = 0x0041ccb1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ccb6u;
        fn_00420b50(cpu, 0x00420b50u);
        if (__builtin_expect(cpu->eip != 0x0041ccb6u, 0)) cpu_run_trampoline(cpu, 0x0041ccb6u);
L_0041ccb6: ;
        cpu->last_call_va = 0x0041ccb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ccbbu;
        fn_00408b70(cpu, 0x00408b70u);
        if (__builtin_expect(cpu->eip != 0x0041ccbbu, 0)) cpu_run_trampoline(cpu, 0x0041ccbbu);
L_0041ccbb: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041ccbf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab008u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff04u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b17b4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xf0u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0041cce8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cceau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041cceau, 0)) cpu_run_trampoline(cpu, 0x0041cceau); }
L_0041ccea: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041cd32;
        }
L_0041ccee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff04u));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        MEM8(cpu, (cpu->ebp + cpu->edx + 0xffffff04u)) = (uint8_t)(AL(cpu));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0041cd20;
        }
L_0041cd0a: ;
        cpu->eax = (uint32_t)((cpu->ebp + cpu->ecx + 0xffffff03u));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + cpu->ecx + 0xffffff03u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x5cu));
        if (CC_NE(cpu)) {
            goto L_0041cd20;
        }
L_0041cd1d: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
L_0041cd20: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff04u));
        cpu->ecx = (uint32_t)(0x4b6e90u);
        cpu->last_call_va = 0x0041cd2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cd30u;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x0041cd30u, 0)) cpu_run_trampoline(cpu, 0x0041cd30u);
L_0041cd30: ;
        goto L_0041cd44;
L_0041cd32: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b17c0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6e90u);
        cpu->last_call_va = 0x0041cd3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cd41u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041cd41u, 0)) cpu_run_trampoline(cpu, 0x0041cd41u);
L_0041cd41: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0041cd44: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff04u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b17acu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xf0u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0041cd65u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cd67u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041cd67u, 0)) cpu_run_trampoline(cpu, 0x0041cd67u); }
L_0041cd67: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041cdaf;
        }
L_0041cd6b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff04u));
        MEM8(cpu, (cpu->ebp + cpu->ecx + 0xffffff04u)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0041cd9d;
        }
L_0041cd87: ;
        cpu->eax = (uint32_t)((cpu->ebp + cpu->ecx + 0xffffff03u));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + cpu->ecx + 0xffffff03u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x5cu));
        if (CC_NE(cpu)) {
            goto L_0041cd9d;
        }
L_0041cd9a: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
L_0041cd9d: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff04u));
        cpu->ecx = (uint32_t)(0x4b6da0u);
        cpu->last_call_va = 0x0041cda8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cdadu;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x0041cdadu, 0)) cpu_run_trampoline(cpu, 0x0041cdadu);
L_0041cdad: ;
        goto L_0041cdc1;
L_0041cdaf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b17c0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6da0u);
        cpu->last_call_va = 0x0041cdb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cdbeu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041cdbeu, 0)) cpu_run_trampoline(cpu, 0x0041cdbeu);
L_0041cdbe: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0041cdc1: ;
        cpu->ecx = (uint32_t)(0x40u);
        cpu->last_call_va = 0x0041cdc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cdcbu;
        fn_00420b50(cpu, 0x00420b50u);
        if (__builtin_expect(cpu->eip != 0x0041cdcbu, 0)) cpu_run_trampoline(cpu, 0x0041cdcbu);
L_0041cdcb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab00cu));
          cpu->last_call_va = 0x0041cdcfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cdd5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041cdd5u, 0)) cpu_run_trampoline(cpu, 0x0041cdd5u); }
L_0041cdd5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->last_call_va = 0x0041cdd7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cddcu;
        fn_00408b70(cpu, 0x00408b70u);
        if (__builtin_expect(cpu->eip != 0x0041cddcu, 0)) cpu_run_trampoline(cpu, 0x0041cddcu);
L_0041cddc: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ea70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ea70u: goto L_0041ea70;
        case 0x0041ea85u: goto L_0041ea85;
        case 0x0041ea89u: goto L_0041ea89;
        case 0x0041eaa9u: goto L_0041eaa9;
        case 0x0041eaafu: goto L_0041eaaf;
        case 0x0041eabbu: goto L_0041eabb;
        case 0x0041eafbu: goto L_0041eafb;
        case 0x0041eb0cu: goto L_0041eb0c;
        default: cpu->eip = entry_eip; return;
    }
L_0041ea70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041ea89;
        }
L_0041ea85: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041ea89: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3910u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3920u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x41eb20u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x5u);
        cpu->last_call_va = 0x0041eaa4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041eaa9u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0041eaa9u, 0)) cpu_run_trampoline(cpu, 0x0041eaa9u);
L_0041eaa9: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041eb0c;
        }
L_0041eaaf: ;
        cpu->edx = (uint32_t)(0x328u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041eab6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041eabbu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0041eabbu, 0)) cpu_run_trampoline(cpu, 0x0041eabbu);
L_0041eabb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(0x471e50u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(0x100u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1300u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041eaf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041eafbu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0041eafbu, 0)) cpu_run_trampoline(cpu, 0x0041eafbu);
L_0041eafb: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x20u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x68u)) = (uint32_t)(cpu->eax);
L_0041eb0c: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420063(CPU* cpu, uint32_t entry_eip) {
L_00420063: ;
        { uint32_t _a = (cpu->eax); uint8_t _v = op_add8(cpu, MEM8(cpu, _a), (uint8_t)(AL(cpu))); MEM8(cpu, _a) = _v; }
        cpu->eip = 0x00420065u; fn_0042005f(cpu, 0x00420065u); return;
}

void fn_00420b30(CPU* cpu, uint32_t entry_eip) {
L_00420b30: ;
        MEM32(cpu, (0x4e4c28u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421a40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421a40u: goto L_00421a40;
        case 0x00421a5bu: goto L_00421a5b;
        case 0x00421a62u: goto L_00421a62;
        case 0x00421a6du: goto L_00421a6d;
        case 0x00421a73u: goto L_00421a73;
        case 0x00421a7du: goto L_00421a7d;
        default: cpu->eip = entry_eip; return;
    }
L_00421a40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x10u)));
        cpu->esi = (uint32_t)((cpu->edi + (cpu->eax * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00421a56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421a5bu;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00421a5bu, 0)) cpu_run_trampoline(cpu, 0x00421a5bu);
L_00421a5b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00421a73;
        }
L_00421a62: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(0x1fu));
        cpu->last_call_va = 0x00421a68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421a6du;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00421a6du, 0)) cpu_run_trampoline(cpu, 0x00421a6du);
L_00421a6d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00421a73: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(0x1fu));
        cpu->last_call_va = 0x00421a78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421a7du;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00421a7du, 0)) cpu_run_trampoline(cpu, 0x00421a7du);
L_00421a7d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004233b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004233b0u: goto L_004233b0;
        case 0x004233c1u: goto L_004233c1;
        case 0x004233c7u: goto L_004233c7;
        case 0x004233cfu: goto L_004233cf;
        case 0x004233d6u: goto L_004233d6;
        case 0x004233dcu: goto L_004233dc;
        default: cpu->eip = entry_eip; return;
    }
L_004233b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x004233bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004233c1u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004233c1u, 0)) cpu_run_trampoline(cpu, 0x004233c1u);
L_004233c1: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004233dc;
        }
L_004233c7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x004233cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004233cfu;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x004233cfu, 0)) cpu_run_trampoline(cpu, 0x004233cfu);
L_004233cf: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004233d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004233d6u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x004233d6u, 0)) cpu_run_trampoline(cpu, 0x004233d6u);
L_004233d6: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004233c7;
        }
L_004233dc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424ed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424ed0u: goto L_00424ed0;
        case 0x00424ed5u: goto L_00424ed5;
        case 0x00424edfu: goto L_00424edf;
        case 0x00424ee4u: goto L_00424ee4;
        default: cpu->eip = entry_eip; return;
    }
L_00424ed0: ;
        cpu->last_call_va = 0x00424ed0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424ed5u;
        fn_00423710(cpu, 0x00423710u);
        if (__builtin_expect(cpu->eip != 0x00424ed5u, 0)) cpu_run_trampoline(cpu, 0x00424ed5u);
L_00424ed5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        cpu->eax = (uint32_t)(0x423750u);
        if (CC_E(cpu)) {
            goto L_00424ee4;
        }
L_00424edf: ;
        cpu->eax = (uint32_t)(0x424ef0u);
L_00424ee4: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425dd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425dd0u: goto L_00425dd0;
        case 0x00425de8u: goto L_00425de8;
        case 0x00425df9u: goto L_00425df9;
        case 0x00425e08u: goto L_00425e08;
        case 0x00425e0eu: goto L_00425e0e;
        case 0x00425e12u: goto L_00425e12;
        case 0x00425e23u: goto L_00425e23;
        case 0x00425e36u: goto L_00425e36;
        case 0x00425e3au: goto L_00425e3a;
        case 0x00425e47u: goto L_00425e47;
        case 0x00425e53u: goto L_00425e53;
        case 0x00425e5bu: goto L_00425e5b;
        case 0x00425e6au: goto L_00425e6a;
        case 0x00425e77u: goto L_00425e77;
        case 0x00425e81u: goto L_00425e81;
        case 0x00425e86u: goto L_00425e86;
        case 0x00425e91u: goto L_00425e91;
        case 0x00425e98u: goto L_00425e98;
        case 0x00425ea8u: goto L_00425ea8;
        case 0x00425eb2u: goto L_00425eb2;
        case 0x00425eb7u: goto L_00425eb7;
        case 0x00425ec1u: goto L_00425ec1;
        case 0x00425ecbu: goto L_00425ecb;
        case 0x00425ed0u: goto L_00425ed0;
        case 0x00425edbu: goto L_00425edb;
        case 0x00425ee5u: goto L_00425ee5;
        case 0x00425eeau: goto L_00425eea;
        case 0x00425ef5u: goto L_00425ef5;
        case 0x00425effu: goto L_00425eff;
        case 0x00425f04u: goto L_00425f04;
        case 0x00425f0fu: goto L_00425f0f;
        case 0x00425f19u: goto L_00425f19;
        case 0x00425f1eu: goto L_00425f1e;
        case 0x00425f29u: goto L_00425f29;
        case 0x00425f33u: goto L_00425f33;
        case 0x00425f38u: goto L_00425f38;
        case 0x00425f48u: goto L_00425f48;
        case 0x00425f53u: goto L_00425f53;
        case 0x00425f57u: goto L_00425f57;
        case 0x00425f5cu: goto L_00425f5c;
        case 0x00425f79u: goto L_00425f79;
        case 0x00425f7du: goto L_00425f7d;
        case 0x00425f86u: goto L_00425f86;
        case 0x00425f91u: goto L_00425f91;
        case 0x00425f9cu: goto L_00425f9c;
        case 0x00425fa0u: goto L_00425fa0;
        case 0x00425fa5u: goto L_00425fa5;
        case 0x00425faau: goto L_00425faa;
        case 0x00425fb1u: goto L_00425fb1;
        case 0x00425fb5u: goto L_00425fb5;
        case 0x00425fb7u: goto L_00425fb7;
        case 0x00425fbeu: goto L_00425fbe;
        case 0x00425fc4u: goto L_00425fc4;
        case 0x00425fd3u: goto L_00425fd3;
        case 0x00425fd6u: goto L_00425fd6;
        case 0x00425fdbu: goto L_00425fdb;
        case 0x00425fe0u: goto L_00425fe0;
        case 0x00425fe5u: goto L_00425fe5;
        case 0x00425feau: goto L_00425fea;
        case 0x00425fefu: goto L_00425fef;
        case 0x00425ff8u: goto L_00425ff8;
        case 0x00426011u: goto L_00426011;
        case 0x00426016u: goto L_00426016;
        case 0x00426029u: goto L_00426029;
        case 0x00426030u: goto L_00426030;
        case 0x0042603du: goto L_0042603d;
        case 0x00426047u: goto L_00426047;
        case 0x0042604fu: goto L_0042604f;
        case 0x00426057u: goto L_00426057;
        case 0x00426064u: goto L_00426064;
        case 0x0042606bu: goto L_0042606b;
        case 0x00426074u: goto L_00426074;
        case 0x0042607eu: goto L_0042607e;
        case 0x0042608au: goto L_0042608a;
        case 0x00426099u: goto L_00426099;
        case 0x004260a5u: goto L_004260a5;
        case 0x004260adu: goto L_004260ad;
        case 0x004260b6u: goto L_004260b6;
        case 0x004260c0u: goto L_004260c0;
        case 0x004260ccu: goto L_004260cc;
        case 0x004260dbu: goto L_004260db;
        case 0x004260e7u: goto L_004260e7;
        case 0x004260edu: goto L_004260ed;
        case 0x004260f2u: goto L_004260f2;
        case 0x004260f7u: goto L_004260f7;
        case 0x004260ffu: goto L_004260ff;
        case 0x0042610au: goto L_0042610a;
        case 0x00426113u: goto L_00426113;
        case 0x00426121u: goto L_00426121;
        case 0x00426124u: goto L_00426124;
        case 0x0042612bu: goto L_0042612b;
        case 0x00426146u: goto L_00426146;
        case 0x0042614bu: goto L_0042614b;
        case 0x00426162u: goto L_00426162;
        case 0x00426167u: goto L_00426167;
        case 0x00426182u: goto L_00426182;
        case 0x00426187u: goto L_00426187;
        case 0x00426194u: goto L_00426194;
        case 0x0042619fu: goto L_0042619f;
        case 0x004261acu: goto L_004261ac;
        case 0x004261d2u: goto L_004261d2;
        case 0x004261dau: goto L_004261da;
        case 0x004261dfu: goto L_004261df;
        case 0x004261e4u: goto L_004261e4;
        case 0x004261edu: goto L_004261ed;
        case 0x004261f1u: goto L_004261f1;
        case 0x00426212u: goto L_00426212;
        case 0x00426219u: goto L_00426219;
        case 0x00426232u: goto L_00426232;
        case 0x00426237u: goto L_00426237;
        case 0x0042623cu: goto L_0042623c;
        case 0x00426241u: goto L_00426241;
        case 0x0042624cu: goto L_0042624c;
        case 0x0042625bu: goto L_0042625b;
        case 0x00426274u: goto L_00426274;
        case 0x00426279u: goto L_00426279;
        case 0x00426282u: goto L_00426282;
        case 0x00426289u: goto L_00426289;
        case 0x00426291u: goto L_00426291;
        case 0x00426296u: goto L_00426296;
        case 0x0042629bu: goto L_0042629b;
        case 0x004262a0u: goto L_004262a0;
        case 0x004262a8u: goto L_004262a8;
        case 0x004262adu: goto L_004262ad;
        case 0x004262b6u: goto L_004262b6;
        case 0x004262bbu: goto L_004262bb;
        case 0x004262c0u: goto L_004262c0;
        case 0x004262d9u: goto L_004262d9;
        case 0x004262deu: goto L_004262de;
        case 0x004262e8u: goto L_004262e8;
        case 0x004262edu: goto L_004262ed;
        case 0x004262f1u: goto L_004262f1;
        case 0x004262fbu: goto L_004262fb;
        case 0x0042630cu: goto L_0042630c;
        case 0x00426313u: goto L_00426313;
        case 0x0042631au: goto L_0042631a;
        case 0x0042631fu: goto L_0042631f;
        case 0x00426320u: goto L_00426320;
        case 0x0042632au: goto L_0042632a;
        case 0x00426333u: goto L_00426333;
        case 0x0042633au: goto L_0042633a;
        case 0x0042633fu: goto L_0042633f;
        case 0x0042634fu: goto L_0042634f;
        case 0x00426351u: goto L_00426351;
        case 0x00426356u: goto L_00426356;
        case 0x00426366u: goto L_00426366;
        case 0x00426379u: goto L_00426379;
        case 0x00426384u: goto L_00426384;
        case 0x0042638bu: goto L_0042638b;
        case 0x0042638du: goto L_0042638d;
        case 0x00426399u: goto L_00426399;
        case 0x004263c1u: goto L_004263c1;
        case 0x004263ccu: goto L_004263cc;
        case 0x004263d0u: goto L_004263d0;
        case 0x004263d5u: goto L_004263d5;
        case 0x004263dau: goto L_004263da;
        case 0x004263e1u: goto L_004263e1;
        case 0x004263e5u: goto L_004263e5;
        case 0x004263e7u: goto L_004263e7;
        case 0x004263f3u: goto L_004263f3;
        case 0x00426400u: goto L_00426400;
        case 0x00426412u: goto L_00426412;
        case 0x00426417u: goto L_00426417;
        case 0x0042641eu: goto L_0042641e;
        case 0x00426430u: goto L_00426430;
        case 0x00426433u: goto L_00426433;
        case 0x00426440u: goto L_00426440;
        case 0x00426445u: goto L_00426445;
        case 0x0042644eu: goto L_0042644e;
        case 0x00426453u: goto L_00426453;
        case 0x00426458u: goto L_00426458;
        case 0x0042645du: goto L_0042645d;
        case 0x00426465u: goto L_00426465;
        case 0x00426471u: goto L_00426471;
        case 0x00426479u: goto L_00426479;
        case 0x00426489u: goto L_00426489;
        case 0x0042648eu: goto L_0042648e;
        case 0x004264a7u: goto L_004264a7;
        case 0x004264c0u: goto L_004264c0;
        case 0x004264c5u: goto L_004264c5;
        case 0x004264cau: goto L_004264ca;
        case 0x004264cfu: goto L_004264cf;
        case 0x004264dau: goto L_004264da;
        case 0x004264e5u: goto L_004264e5;
        case 0x004264f0u: goto L_004264f0;
        case 0x004264fbu: goto L_004264fb;
        case 0x00426506u: goto L_00426506;
        case 0x0042650du: goto L_0042650d;
        case 0x00426512u: goto L_00426512;
        case 0x0042653au: goto L_0042653a;
        case 0x00426543u: goto L_00426543;
        case 0x00426559u: goto L_00426559;
        case 0x00426563u: goto L_00426563;
        case 0x00426568u: goto L_00426568;
        case 0x00426572u: goto L_00426572;
        case 0x0042657cu: goto L_0042657c;
        case 0x00426581u: goto L_00426581;
        case 0x0042658bu: goto L_0042658b;
        default: cpu->eip = entry_eip; return;
    }
L_00425dd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x21cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00425e5b;
        }
L_00425de8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1eu);
        cpu->edx = (uint32_t)(0x4b16acu);
        cpu->ecx = (uint32_t)(0x4b16a4u);
        cpu->last_call_va = 0x00425df4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425df9u;
        fn_0041cde0(cpu, 0x0041cde0u);
        if (__builtin_expect(cpu->eip != 0x00425df9u, 0)) cpu_run_trampoline(cpu, 0x00425df9u);
L_00425df9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(0x54f328u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_00425e08: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00425e47;
        }
L_00425e0e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00425e36;
        }
L_00425e12: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ebp + cpu->eax + 0xffffffc4u)) = (uint8_t)(BL(cpu));
        cpu->last_call_va = 0x00425e1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425e23u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00425e23u, 0)) cpu_run_trampoline(cpu, 0x00425e23u);
L_00425e23: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(0x1eu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        goto L_00425e3a;
L_00425e36: ;
        MEM8(cpu, (cpu->ebp + cpu->eax + 0xffffffc4u)) = (uint8_t)(BL(cpu));
L_00425e3a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x78u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00425e47: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x78u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x550138u));
        if (CC_L(cpu)) {
            goto L_00425e08;
        }
L_00425e53: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4b5c88u)) = (uint32_t)(cpu->eax);
        goto L_00425e77;
L_00425e5b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7a98u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54f328u);
        cpu->last_call_va = 0x00425e65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425e6au;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00425e6au, 0)) cpu_run_trampoline(cpu, 0x00425e6au);
L_00425e6a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (0x4b5c88u)) = (uint32_t)(0x2u);
L_00425e77: ;
        cpu->ecx = (uint32_t)(0x4b5e68u);
        cpu->last_call_va = 0x00425e7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425e81u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00425e81u, 0)) cpu_run_trampoline(cpu, 0x00425e81u);
L_00425e81: ;
        cpu->last_call_va = 0x00425e81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425e86u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00425e86u, 0)) cpu_run_trampoline(cpu, 0x00425e86u);
L_00425e86: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00425ea8;
        }
L_00425e91: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425e93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425e98u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00425e98u, 0)) cpu_run_trampoline(cpu, 0x00425e98u);
L_00425e98: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00425ea3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425ea8u;
        fn_00408180(cpu, 0x00408180u);
        if (__builtin_expect(cpu->eip != 0x00425ea8u, 0)) cpu_run_trampoline(cpu, 0x00425ea8u);
L_00425ea8: ;
        cpu->ecx = (uint32_t)(0x4b5e10u);
        cpu->last_call_va = 0x00425eadu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425eb2u;
        fn_00407e80(cpu, 0x00407e80u);
        if (__builtin_expect(cpu->eip != 0x00425eb2u, 0)) cpu_run_trampoline(cpu, 0x00425eb2u);
L_00425eb2: ;
        cpu->last_call_va = 0x00425eb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425eb7u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00425eb7u, 0)) cpu_run_trampoline(cpu, 0x00425eb7u);
L_00425eb7: ;
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00425ebcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425ec1u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00425ec1u, 0)) cpu_run_trampoline(cpu, 0x00425ec1u);
L_00425ec1: ;
        cpu->ecx = (uint32_t)(0x4b5960u);
        cpu->last_call_va = 0x00425ec6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425ecbu;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x00425ecbu, 0)) cpu_run_trampoline(cpu, 0x00425ecbu);
L_00425ecb: ;
        cpu->last_call_va = 0x00425ecbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425ed0u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00425ed0u, 0)) cpu_run_trampoline(cpu, 0x00425ed0u);
L_00425ed0: ;
        MEM16(cpu, (0x4b2d5cu)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00425ed6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425edbu;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00425edbu, 0)) cpu_run_trampoline(cpu, 0x00425edbu);
L_00425edb: ;
        cpu->ecx = (uint32_t)(0x4b57b0u);
        cpu->last_call_va = 0x00425ee0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425ee5u;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x00425ee5u, 0)) cpu_run_trampoline(cpu, 0x00425ee5u);
L_00425ee5: ;
        cpu->last_call_va = 0x00425ee5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425eeau;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00425eeau, 0)) cpu_run_trampoline(cpu, 0x00425eeau);
L_00425eea: ;
        MEM16(cpu, (0x4b2d4cu)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00425ef0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425ef5u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00425ef5u, 0)) cpu_run_trampoline(cpu, 0x00425ef5u);
L_00425ef5: ;
        cpu->ecx = (uint32_t)(0x4b5600u);
        cpu->last_call_va = 0x00425efau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425effu;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x00425effu, 0)) cpu_run_trampoline(cpu, 0x00425effu);
L_00425eff: ;
        cpu->last_call_va = 0x00425effu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f04u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00425f04u, 0)) cpu_run_trampoline(cpu, 0x00425f04u);
L_00425f04: ;
        MEM16(cpu, (0x4b2d58u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00425f0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f0fu;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00425f0fu, 0)) cpu_run_trampoline(cpu, 0x00425f0fu);
L_00425f0f: ;
        cpu->ecx = (uint32_t)(0x4b5b10u);
        cpu->last_call_va = 0x00425f14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f19u;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x00425f19u, 0)) cpu_run_trampoline(cpu, 0x00425f19u);
L_00425f19: ;
        cpu->last_call_va = 0x00425f19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f1eu;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00425f1eu, 0)) cpu_run_trampoline(cpu, 0x00425f1eu);
L_00425f1e: ;
        MEM16(cpu, (0x4b2d54u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00425f24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f29u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00425f29u, 0)) cpu_run_trampoline(cpu, 0x00425f29u);
L_00425f29: ;
        cpu->ecx = (uint32_t)(0x4b5bd0u);
        cpu->last_call_va = 0x00425f2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f33u;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x00425f33u, 0)) cpu_run_trampoline(cpu, 0x00425f33u);
L_00425f33: ;
        cpu->last_call_va = 0x00425f33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f38u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00425f38u, 0)) cpu_run_trampoline(cpu, 0x00425f38u);
L_00425f38: ;
        cpu->ecx = (uint32_t)(0x4b3700u);
        MEM16(cpu, (0x4b2d50u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00425f43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f48u;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x00425f48u, 0)) cpu_run_trampoline(cpu, 0x00425f48u);
L_00425f48: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d5cu)));
        cpu->last_call_va = 0x00425f4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f53u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00425f53u, 0)) cpu_run_trampoline(cpu, 0x00425f53u);
L_00425f53: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425f7d;
        }
L_00425f57: ;
        cpu->esi = (uint32_t)(0x40000000u);
L_00425f5c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00425f74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f79u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00425f79u, 0)) cpu_run_trampoline(cpu, 0x00425f79u);
L_00425f79: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00425f5c;
        }
L_00425f7d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00425f91;
        }
L_00425f86: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d50u)));
        cpu->last_call_va = 0x00425f8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f91u;
        fn_00408220(cpu, 0x00408220u);
        if (__builtin_expect(cpu->eip != 0x00425f91u, 0)) cpu_run_trampoline(cpu, 0x00425f91u);
L_00425f91: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d50u)));
        cpu->last_call_va = 0x00425f97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425f9cu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00425f9cu, 0)) cpu_run_trampoline(cpu, 0x00425f9cu);
L_00425f9c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425fd6;
        }
L_00425fa0: ;
        cpu->esi = (uint32_t)(0x29u);
L_00425fa5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00425fb7;
        }
L_00425faa: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00425facu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425fb1u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00425fb1u, 0)) cpu_run_trampoline(cpu, 0x00425fb1u);
L_00425fb1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00425fa5;
        }
L_00425fb5: ;
        goto L_00425fd6;
L_00425fb7: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(0x4f1280u);
L_00425fbe: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edx)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00425fd3;
        }
L_00425fc4: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xf0u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4f2540u));
        if (CC_L(cpu)) {
            goto L_00425fbe;
        }
L_00425fd3: ;
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->ecx);
L_00425fd6: ;
        cpu->last_call_va = 0x00425fd6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425fdbu;
        fn_00425800(cpu, 0x00425800u);
        if (__builtin_expect(cpu->eip != 0x00425fdbu, 0)) cpu_run_trampoline(cpu, 0x00425fdbu);
L_00425fdb: ;
        cpu->last_call_va = 0x00425fdbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425fe0u;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x00425fe0u, 0)) cpu_run_trampoline(cpu, 0x00425fe0u);
L_00425fe0: ;
        cpu->last_call_va = 0x00425fe0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425fe5u;
        fn_00425c90(cpu, 0x00425c90u);
        if (__builtin_expect(cpu->eip != 0x00425fe5u, 0)) cpu_run_trampoline(cpu, 0x00425fe5u);
L_00425fe5: ;
        cpu->last_call_va = 0x00425fe5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425feau;
        fn_00425d40(cpu, 0x00425d40u);
        if (__builtin_expect(cpu->eip != 0x00425feau, 0)) cpu_run_trampoline(cpu, 0x00425feau);
L_00425fea: ;
        cpu->last_call_va = 0x00425feau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425fefu;
        fn_00425250(cpu, 0x00425250u);
        if (__builtin_expect(cpu->eip != 0x00425fefu, 0)) cpu_run_trampoline(cpu, 0x00425fefu);
L_00425fef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a88u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426016;
        }
L_00425ff8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a90u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4f1280u)));
        cpu->last_call_va = 0x0042600cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426011u;
        fn_00425380(cpu, 0x00425380u);
        if (__builtin_expect(cpu->eip != 0x00426011u, 0)) cpu_run_trampoline(cpu, 0x00426011u);
L_00426011: ;
        cpu->last_call_va = 0x00426011u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426016u;
        fn_00425280(cpu, 0x00425280u);
        if (__builtin_expect(cpu->eip != 0x00426016u, 0)) cpu_run_trampoline(cpu, 0x00426016u);
L_00426016: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426030;
        }
L_00426029: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042602bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426030u;
        fn_00449a00(cpu, 0x00449a00u);
        if (__builtin_expect(cpu->eip != 0x00426030u, 0)) cpu_run_trampoline(cpu, 0x00426030u);
L_00426030: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x74u)));
        cpu->last_call_va = 0x00426038u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042603du;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x0042603du, 0)) cpu_run_trampoline(cpu, 0x0042603du);
L_0042603d: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00426042u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426047u;
        fn_00432160(cpu, 0x00432160u);
        if (__builtin_expect(cpu->eip != 0x00426047u, 0)) cpu_run_trampoline(cpu, 0x00426047u);
L_00426047: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004260f2;
        }
L_0042604f: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->last_call_va = 0x00426052u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426057u;
        fn_00431920(cpu, 0x00431920u);
        if (__builtin_expect(cpu->eip != 0x00426057u, 0)) cpu_run_trampoline(cpu, 0x00426057u);
L_00426057: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_A(cpu)) {
            goto L_004260f2;
        }
L_00426064: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x426594u))) {
            case 0x0042606bu: goto L_0042606b;
            case 0x0042608au: goto L_0042608a;
            case 0x004260adu: goto L_004260ad;
            case 0x004260ccu: goto L_004260cc;
            case 0x004260f2u: goto L_004260f2;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x426594u))); return;
        }
L_0042606b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0670u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004260f2;
        }
L_00426074: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x10u)));
        MEM32(cpu, (0x4f0670u)) = (uint32_t)(cpu->eax);
        if (CC_NS(cpu)) {
            goto L_004260ed;
        }
L_0042607e: ;
        MEM32(cpu, (0x4f0670u)) = (uint32_t)(0x0u);
        goto L_004260ed;
L_0042608a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0670u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a60u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004260f2;
        }
L_00426099: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (0x4f0670u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_004260ed;
        }
L_004260a5: ;
        MEM32(cpu, (0x4f0670u)) = (uint32_t)(cpu->ecx);
        goto L_004260ed;
L_004260ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0674u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004260f2;
        }
L_004260b6: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x10u)));
        MEM32(cpu, (0x4f0674u)) = (uint32_t)(cpu->eax);
        if (CC_NS(cpu)) {
            goto L_004260ed;
        }
L_004260c0: ;
        MEM32(cpu, (0x4f0674u)) = (uint32_t)(0x0u);
        goto L_004260ed;
L_004260cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0674u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004260f2;
        }
L_004260db: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (0x4f0674u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_004260ed;
        }
L_004260e7: ;
        MEM32(cpu, (0x4f0674u)) = (uint32_t)(cpu->ecx);
L_004260ed: ;
        cpu->last_call_va = 0x004260edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004260f2u;
        fn_004252b0(cpu, 0x004252b0u);
        if (__builtin_expect(cpu->eip != 0x004260f2u, 0)) cpu_run_trampoline(cpu, 0x004260f2u);
L_004260f2: ;
        cpu->last_call_va = 0x004260f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004260f7u;
        fn_00425280(cpu, 0x00425280u);
        if (__builtin_expect(cpu->eip != 0x004260f7u, 0)) cpu_run_trampoline(cpu, 0x004260f7u);
L_004260f7: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004262de;
        }
L_004260ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->last_call_va = 0x00426105u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042610au;
        fn_00408500(cpu, 0x00408500u);
        if (__builtin_expect(cpu->eip != 0x0042610au, 0)) cpu_run_trampoline(cpu, 0x0042610au);
L_0042610a: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (0x4b2d54u))));
        if (CC_NE(cpu)) {
            goto L_00426187;
        }
L_00426113: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_00426167;
        }
L_00426121: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042614b;
        }
L_00426124: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004262d9;
        }
L_0042612b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x10000000u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x10000000u));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        cpu->last_call_va = 0x00426141u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426146u;
        fn_00426680(cpu, 0x00426680u);
        if (__builtin_expect(cpu->eip != 0x00426146u, 0)) cpu_run_trampoline(cpu, 0x00426146u);
L_00426146: ;
        goto L_004262d9;
L_0042614b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x10000000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x10000000u));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->last_call_va = 0x0042615du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426162u;
        fn_004265c0(cpu, 0x004265c0u);
        if (__builtin_expect(cpu->eip != 0x00426162u, 0)) cpu_run_trampoline(cpu, 0x00426162u);
L_00426162: ;
        goto L_004262d9;
L_00426167: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x10000000u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x10000000u));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        cpu->last_call_va = 0x0042617du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426182u;
        fn_00426620(cpu, 0x00426620u);
        if (__builtin_expect(cpu->eip != 0x00426182u, 0)) cpu_run_trampoline(cpu, 0x00426182u);
L_00426182: ;
        goto L_004262d9;
L_00426187: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004262d9;
        }
L_00426194: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->last_call_va = 0x0042619au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042619fu;
        fn_00408500(cpu, 0x00408500u);
        if (__builtin_expect(cpu->eip != 0x0042619fu, 0)) cpu_run_trampoline(cpu, 0x0042619fu);
L_0042619f: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (0x4b2d50u))));
        if (CC_NE(cpu)) {
            goto L_00426241;
        }
L_004261ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a90u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e5a88u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffde4u));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4f1280u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004261cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004261d2u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x004261d2u, 0)) cpu_run_trampoline(cpu, 0x004261d2u);
L_004261d2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->last_call_va = 0x004261d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004261dau;
        fn_00425770(cpu, 0x00425770u);
        if (__builtin_expect(cpu->eip != 0x004261dau, 0)) cpu_run_trampoline(cpu, 0x004261dau);
L_004261da: ;
        cpu->last_call_va = 0x004261dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004261dfu;
        fn_00425800(cpu, 0x00425800u);
        if (__builtin_expect(cpu->eip != 0x004261dfu, 0)) cpu_run_trampoline(cpu, 0x004261dfu);
L_004261df: ;
        cpu->last_call_va = 0x004261dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004261e4u;
        fn_00425250(cpu, 0x00425250u);
        if (__builtin_expect(cpu->eip != 0x004261e4u, 0)) cpu_run_trampoline(cpu, 0x004261e4u);
L_004261e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a88u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426237;
        }
L_004261ed: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00426219;
        }
L_004261f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a90u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffde4u));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4f1280u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042620du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426212u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00426212u, 0)) cpu_run_trampoline(cpu, 0x00426212u);
L_00426212: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426237;
        }
L_00426219: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a90u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4f1280u)));
        cpu->last_call_va = 0x0042622du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426232u;
        fn_00425380(cpu, 0x00425380u);
        if (__builtin_expect(cpu->eip != 0x00426232u, 0)) cpu_run_trampoline(cpu, 0x00426232u);
L_00426232: ;
        cpu->last_call_va = 0x00426232u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426237u;
        fn_00425280(cpu, 0x00425280u);
        if (__builtin_expect(cpu->eip != 0x00426237u, 0)) cpu_run_trampoline(cpu, 0x00426237u);
L_00426237: ;
        cpu->last_call_va = 0x00426237u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042623cu;
        fn_00425070(cpu, 0x00425070u);
        if (__builtin_expect(cpu->eip != 0x0042623cu, 0)) cpu_run_trampoline(cpu, 0x0042623cu);
L_0042623c: ;
        goto L_004262d9;
L_00426241: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->last_call_va = 0x00426247u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042624cu;
        fn_00408500(cpu, 0x00408500u);
        if (__builtin_expect(cpu->eip != 0x0042624cu, 0)) cpu_run_trampoline(cpu, 0x0042624cu);
L_0042624c: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (0x4b2d4cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        if (CC_NE(cpu)) {
            goto L_004262a8;
        }
L_0042625b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esi = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x551b20u)));
        cpu->last_call_va = 0x0042626fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426274u;
        fn_00425b50(cpu, 0x00425b50u);
        if (__builtin_expect(cpu->eip != 0x00426274u, 0)) cpu_run_trampoline(cpu, 0x00426274u);
L_00426274: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00426291;
        }
L_00426279: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00426291;
        }
L_00426282: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00426284u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426289u;
        fn_00422020(cpu, 0x00422020u);
        if (__builtin_expect(cpu->eip != 0x00426289u, 0)) cpu_run_trampoline(cpu, 0x00426289u);
L_00426289: ;
        SET_BL(cpu, (uint8_t)(op_dec8(cpu, BL(cpu))));
        MEM8(cpu, (cpu->esi + 0x551b78u)) = (uint8_t)(BL(cpu));
L_00426291: ;
        cpu->last_call_va = 0x00426291u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426296u;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x00426296u, 0)) cpu_run_trampoline(cpu, 0x00426296u);
L_00426296: ;
        cpu->last_call_va = 0x00426296u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042629bu;
        fn_00425d40(cpu, 0x00425d40u);
        if (__builtin_expect(cpu->eip != 0x0042629bu, 0)) cpu_run_trampoline(cpu, 0x0042629bu);
L_0042629b: ;
        cpu->last_call_va = 0x0042629bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004262a0u;
        fn_00425060(cpu, 0x00425060u);
        if (__builtin_expect(cpu->eip != 0x004262a0u, 0)) cpu_run_trampoline(cpu, 0x004262a0u);
L_004262a0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_004262d9;
L_004262a8: ;
        cpu->last_call_va = 0x004262a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004262adu;
        fn_00408500(cpu, 0x00408500u);
        if (__builtin_expect(cpu->eip != 0x004262adu, 0)) cpu_run_trampoline(cpu, 0x004262adu);
L_004262ad: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (0x4b2d58u))));
        if (CC_NE(cpu)) {
            goto L_004262d9;
        }
L_004262b6: ;
        cpu->last_call_va = 0x004262b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004262bbu;
        fn_00425b50(cpu, 0x00425b50u);
        if (__builtin_expect(cpu->eip != 0x004262bbu, 0)) cpu_run_trampoline(cpu, 0x004262bbu);
L_004262bb: ;
        cpu->last_call_va = 0x004262bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004262c0u;
        fn_00425060(cpu, 0x00425060u);
        if (__builtin_expect(cpu->eip != 0x004262c0u, 0)) cpu_run_trampoline(cpu, 0x004262c0u);
L_004262c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x28u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u))));
        cpu->last_call_va = 0x004262d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004262d9u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x004262d9u, 0)) cpu_run_trampoline(cpu, 0x004262d9u);
L_004262d9: ;
        cpu->last_call_va = 0x004262d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004262deu;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x004262deu, 0)) cpu_run_trampoline(cpu, 0x004262deu);
L_004262de: ;
        op_cmp16(cpu, MEM16(cpu, (0x550b68u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0042630c;
        }
L_004262e8: ;
        cpu->last_call_va = 0x004262e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004262edu;
        fn_00432160(cpu, 0x00432160u);
        if (__builtin_expect(cpu->eip != 0x004262edu, 0)) cpu_run_trampoline(cpu, 0x004262edu);
L_004262ed: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042630c;
        }
L_004262f1: ;
        cpu->ecx = (uint32_t)(0x550b68u);
        cpu->last_call_va = 0x004262f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004262fbu;
        fn_004266e0(cpu, 0x004266e0u);
        if (__builtin_expect(cpu->eip != 0x004262fbu, 0)) cpu_run_trampoline(cpu, 0x004262fbu);
L_004262fb: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x550b68u);
        op_rep_stosd(cpu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0042630c: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x551b7cu);
L_00426313: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042631f;
        }
L_0042631a: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00426320;
        }
L_0042631f: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
L_00426320: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00426313;
        }
L_0042632a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426366;
        }
L_00426333: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        cpu->ecx = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00426351;
        }
L_0042633a: ;
        cpu->last_call_va = 0x0042633au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042633fu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x0042633fu, 0)) cpu_run_trampoline(cpu, 0x0042633fu);
L_0042633f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042634au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042634fu;
        fn_004080f0(cpu, 0x004080f0u);
        if (__builtin_expect(cpu->eip != 0x0042634fu, 0)) cpu_run_trampoline(cpu, 0x0042634fu);
L_0042634f: ;
        goto L_00426366;
L_00426351: ;
        cpu->last_call_va = 0x00426351u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426356u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00426356u, 0)) cpu_run_trampoline(cpu, 0x00426356u);
L_00426356: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00426361u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426366u;
        fn_00408180(cpu, 0x00408180u);
        if (__builtin_expect(cpu->eip != 0x00426366u, 0)) cpu_run_trampoline(cpu, 0x00426366u);
L_00426366: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00426374u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426379u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00426379u, 0)) cpu_run_trampoline(cpu, 0x00426379u);
L_00426379: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x424ff0u));
        if (CC_NE(cpu)) {
            goto L_0042638d;
        }
L_00426384: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00426386u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042638bu;
        fn_00449b70(cpu, 0x00449b70u);
        if (__builtin_expect(cpu->eip != 0x0042638bu, 0)) cpu_run_trampoline(cpu, 0x0042638bu);
L_0042638b: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_0042638d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x424fe0u));
        if (CC_NE(cpu)) {
            goto L_00426445;
        }
L_00426399: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4e4c30u))));
        cpu->ecx = (uint32_t)(0x3bu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffed6u));
        MEM16(cpu, (cpu->ebp + 0xfffffed4u)) = (uint16_t)(DX(cpu));
        op_rep_stosd(cpu);
        op_stosw(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426433;
        }
L_004263c1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d50u)));
        cpu->last_call_va = 0x004263c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004263ccu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004263ccu, 0)) cpu_run_trampoline(cpu, 0x004263ccu);
L_004263cc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426433;
        }
L_004263d0: ;
        cpu->esi = (uint32_t)(0x4c20c0u);
L_004263d5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004263e7;
        }
L_004263da: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004263dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004263e1u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x004263e1u, 0)) cpu_run_trampoline(cpu, 0x004263e1u);
L_004263e1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004263d5;
        }
L_004263e5: ;
        goto L_00426433;
L_004263e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e5ab0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00426417;
        }
L_004263f3: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + cpu->eax + 0xffffffc3u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004263fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426400u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x00426400u, 0)) cpu_run_trampoline(cpu, 0x00426400u);
L_00426400: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffed4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b166cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042640du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426412u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00426412u, 0)) cpu_run_trampoline(cpu, 0x00426412u);
L_00426412: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_00426433;
L_00426417: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00426419u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042641eu;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0042641eu, 0)) cpu_run_trampoline(cpu, 0x0042641eu);
L_0042641e: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffed4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b63acu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0042642bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426430u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00426430u, 0)) cpu_run_trampoline(cpu, 0x00426430u);
L_00426430: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00426433: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffed4u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042643bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426440u;
        fn_00449c20(cpu, 0x00449c20u);
        if (__builtin_expect(cpu->eip != 0x00426440u, 0)) cpu_run_trampoline(cpu, 0x00426440u);
L_00426440: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_00426445: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042645d;
        }
L_0042644e: ;
        cpu->last_call_va = 0x0042644eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426453u;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x00426453u, 0)) cpu_run_trampoline(cpu, 0x00426453u);
L_00426453: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042645d;
        }
L_00426458: ;
        cpu->ebx = (uint32_t)(0x424fe0u);
L_0042645d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x424fe0u));
        if (CC_E(cpu)) {
            goto L_00426479;
        }
L_00426465: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x424ff0u));
        if (CC_NE(cpu)) {
            goto L_00426030;
        }
L_00426471: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x424fe0u));
        if (CC_NE(cpu)) {
            goto L_004264ca;
        }
L_00426479: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4e5a90u))));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00426484u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426489u;
        fn_00433ba0(cpu, 0x00433ba0u);
        if (__builtin_expect(cpu->eip != 0x00426489u, 0)) cpu_run_trampoline(cpu, 0x00426489u);
L_00426489: ;
        cpu->last_call_va = 0x00426489u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042648eu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0042648eu, 0)) cpu_run_trampoline(cpu, 0x0042648eu);
L_0042648e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b24u)));
        cpu->last_call_va = 0x004264a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004264a7u;
        fn_00433af0(cpu, 0x00433af0u);
        if (__builtin_expect(cpu->eip != 0x004264a7u, 0)) cpu_run_trampoline(cpu, 0x004264a7u);
L_004264a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a90u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4f1280u)));
        cpu->last_call_va = 0x004264bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004264c0u;
        fn_00425380(cpu, 0x00425380u);
        if (__builtin_expect(cpu->eip != 0x004264c0u, 0)) cpu_run_trampoline(cpu, 0x004264c0u);
L_004264c0: ;
        cpu->last_call_va = 0x004264c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004264c5u;
        fn_00425280(cpu, 0x00425280u);
        if (__builtin_expect(cpu->eip != 0x004264c5u, 0)) cpu_run_trampoline(cpu, 0x004264c5u);
L_004264c5: ;
        cpu->last_call_va = 0x004264c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004264cau;
        fn_00445dd0(cpu, 0x00445dd0u);
        if (__builtin_expect(cpu->eip != 0x004264cau, 0)) cpu_run_trampoline(cpu, 0x004264cau);
L_004264ca: ;
        cpu->last_call_va = 0x004264cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004264cfu;
        fn_00423d70(cpu, 0x00423d70u);
        if (__builtin_expect(cpu->eip != 0x004264cfu, 0)) cpu_run_trampoline(cpu, 0x004264cfu);
L_004264cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d50u)));
        cpu->last_call_va = 0x004264d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004264dau;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004264dau, 0)) cpu_run_trampoline(cpu, 0x004264dau);
L_004264da: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d54u)));
        cpu->last_call_va = 0x004264e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004264e5u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004264e5u, 0)) cpu_run_trampoline(cpu, 0x004264e5u);
L_004264e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d58u)));
        cpu->last_call_va = 0x004264ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004264f0u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004264f0u, 0)) cpu_run_trampoline(cpu, 0x004264f0u);
L_004264f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d4cu)));
        cpu->last_call_va = 0x004264f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004264fbu;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004264fbu, 0)) cpu_run_trampoline(cpu, 0x004264fbu);
L_004264fb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d5cu)));
        cpu->last_call_va = 0x00426501u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426506u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00426506u, 0)) cpu_run_trampoline(cpu, 0x00426506u);
L_00426506: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00426508u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042650du;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x0042650du, 0)) cpu_run_trampoline(cpu, 0x0042650du);
L_0042650d: ;
        cpu->last_call_va = 0x0042650du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426512u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00426512u, 0)) cpu_run_trampoline(cpu, 0x00426512u);
L_00426512: ;
        cpu->eax = (uint32_t)(0xffffu);
        MEM16(cpu, (0x4b2d58u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4b2d4cu)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4b2d50u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4b2d54u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4b2d5cu)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00426535u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042653au;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x0042653au, 0)) cpu_run_trampoline(cpu, 0x0042653au);
L_0042653a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0680u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426559;
        }
L_00426543: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f0680u)) = (uint32_t)(0x0u);
L_00426559: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f067cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00426572;
        }
L_00426563: ;
        cpu->last_call_va = 0x00426563u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426568u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00426568u, 0)) cpu_run_trampoline(cpu, 0x00426568u);
L_00426568: ;
        MEM32(cpu, (0x4f067cu)) = (uint32_t)(0x0u);
L_00426572: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0678u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042658b;
        }
L_0042657c: ;
        cpu->last_call_va = 0x0042657cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426581u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00426581u, 0)) cpu_run_trampoline(cpu, 0x00426581u);
L_00426581: ;
        MEM32(cpu, (0x4f0678u)) = (uint32_t)(0x0u);
L_0042658b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428760(CPU* cpu, uint32_t entry_eip) {
L_00428760: ;
        cpu->edx = (uint32_t)(0x1cu);
        cpu->eip = 0x00423f40u; fn_00423f40(cpu, 0x00423f40u); return;
}

void fn_0042aa50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042aa50u: goto L_0042aa50;
        case 0x0042aa5bu: goto L_0042aa5b;
        case 0x0042aa70u: goto L_0042aa70;
        default: cpu->eip = entry_eip; return;
    }
L_0042aa50: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->last_call_va = 0x0042aa56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042aa5bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042aa5bu, 0)) cpu_run_trampoline(cpu, 0x0042aa5bu);
L_0042aa5b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06ccu)));
        MEM32(cpu, (0x4f06c8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0042aa6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042aa70u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042aa70u, 0)) cpu_run_trampoline(cpu, 0x0042aa70u);
L_0042aa70: ;
        MEM32(cpu, (0x4f06ccu)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c840u: goto L_0042c840;
        case 0x0042c853u: goto L_0042c853;
        case 0x0042c859u: goto L_0042c859;
        case 0x0042c866u: goto L_0042c866;
        case 0x0042c870u: goto L_0042c870;
        case 0x0042c87eu: goto L_0042c87e;
        case 0x0042c884u: goto L_0042c884;
        default: cpu->eip = entry_eip; return;
    }
L_0042c840: ;
        { uint32_t _a = (cpu->edx + 0x1du); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(0x4u);
L_0042c853: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042c87e;
        }
L_0042c859: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0042c870;
        }
L_0042c866: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042c87e;
        }
L_0042c870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x47u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042c879u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042c87eu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042c87eu, 0)) cpu_run_trampoline(cpu, 0x0042c87eu);
L_0042c87e: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0042c853;
        }
L_0042c884: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042d8d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d8d0u: goto L_0042d8d0;
        case 0x0042d8e1u: goto L_0042d8e1;
        case 0x0042d8eeu: goto L_0042d8ee;
        case 0x0042d906u: goto L_0042d906;
        case 0x0042d90du: goto L_0042d90d;
        case 0x0042d912u: goto L_0042d912;
        case 0x0042d919u: goto L_0042d919;
        case 0x0042d920u: goto L_0042d920;
        case 0x0042d92bu: goto L_0042d92b;
        case 0x0042d937u: goto L_0042d937;
        case 0x0042d93bu: goto L_0042d93b;
        case 0x0042d942u: goto L_0042d942;
        case 0x0042d956u: goto L_0042d956;
        case 0x0042d95fu: goto L_0042d95f;
        case 0x0042d966u: goto L_0042d966;
        case 0x0042d975u: goto L_0042d975;
        case 0x0042d97fu: goto L_0042d97f;
        case 0x0042d983u: goto L_0042d983;
        case 0x0042d9ceu: goto L_0042d9ce;
        case 0x0042d9d9u: goto L_0042d9d9;
        case 0x0042d9e8u: goto L_0042d9e8;
        case 0x0042d9f2u: goto L_0042d9f2;
        case 0x0042d9f6u: goto L_0042d9f6;
        case 0x0042da3eu: goto L_0042da3e;
        case 0x0042da49u: goto L_0042da49;
        case 0x0042da58u: goto L_0042da58;
        case 0x0042da62u: goto L_0042da62;
        case 0x0042da66u: goto L_0042da66;
        case 0x0042daaeu: goto L_0042daae;
        case 0x0042dab9u: goto L_0042dab9;
        case 0x0042dac8u: goto L_0042dac8;
        case 0x0042dad2u: goto L_0042dad2;
        case 0x0042dad6u: goto L_0042dad6;
        case 0x0042db1eu: goto L_0042db1e;
        case 0x0042db29u: goto L_0042db29;
        default: cpu->eip = entry_eip; return;
    }
L_0042d8d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4af818u);
        cpu->last_call_va = 0x0042d8dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d8e1u;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0042d8e1u, 0)) cpu_run_trampoline(cpu, 0x0042d8e1u);
L_0042d8e1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0042d8e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d8eeu;
        fn_00402350(cpu, 0x00402350u);
        if (__builtin_expect(cpu->eip != 0x0042d8eeu, 0)) cpu_run_trampoline(cpu, 0x0042d8eeu);
L_0042d8ee: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        MEM32(cpu, (0x4f0c08u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0bdcu)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(0x50u);
        cpu->esi = (uint32_t)(0x551b7cu);
L_0042d906: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042d912;
        }
L_0042d90d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042d920;
        }
L_0042d912: ;
        SET_CL(cpu, (uint8_t)(0x7u));
        cpu->last_call_va = 0x0042d914u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d919u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0042d919u, 0)) cpu_run_trampoline(cpu, 0x0042d919u);
L_0042d919: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
L_0042d920: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_0042d906;
        }
L_0042d92b: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4f0bf8u);
        cpu->last_call_va = 0x0042d932u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d937u;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x0042d937u, 0)) cpu_run_trampoline(cpu, 0x0042d937u);
L_0042d937: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042d942;
        }
L_0042d93b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d942: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0bf8u);
        cpu->edx = (uint32_t)(0x472440u);
        cpu->ecx = (uint32_t)(0x4f0c10u);
        cpu->last_call_va = 0x0042d951u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d956u;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0042d956u, 0)) cpu_run_trampoline(cpu, 0x0042d956u);
L_0042d956: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f0c0cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0042d966;
        }
L_0042d95f: ;
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_0042d966: ;
        cpu->ebx = (uint32_t)(0x4f0b40u);
        cpu->esi = (uint32_t)(0x16cu);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0042d975: ;
        cpu->ecx = (uint32_t)(0x43u);
        cpu->last_call_va = 0x0042d97au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d97fu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042d97fu, 0)) cpu_run_trampoline(cpu, 0x0042d97fu);
L_0042d97f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d9ce;
        }
L_0042d983: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0bdcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ebx)));
        cpu->edx = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x7u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x430f90u);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0x20u));
        cpu->esi = (uint32_t)((cpu->ecx + 0x10u));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->ecx = (uint32_t)(0x8u);
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0042d9ce: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4f0b68u));
        if (CC_L(cpu)) {
            goto L_0042d975;
        }
L_0042d9d9: ;
        cpu->ebx = (uint32_t)(0x4f0be0u);
        cpu->esi = (uint32_t)(0x154u);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0042d9e8: ;
        cpu->ecx = (uint32_t)(0xc0u);
        cpu->last_call_va = 0x0042d9edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d9f2u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042d9f2u, 0)) cpu_run_trampoline(cpu, 0x0042d9f2u);
L_0042d9f2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042da3e;
        }
L_0042d9f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0bdcu)));
        cpu->edx = (uint32_t)(0x20u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->ebx)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0x20u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x430f90u);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0x10u));
        cpu->ecx = (uint32_t)(0x28u);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0042da3e: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4f0bf8u));
        if (CC_L(cpu)) {
            goto L_0042d9e8;
        }
L_0042da49: ;
        cpu->ebx = (uint32_t)(0x4f0b10u);
        cpu->esi = (uint32_t)(0x128u);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0042da58: ;
        cpu->ecx = (uint32_t)(0xc0u);
        cpu->last_call_va = 0x0042da5du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042da62u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042da62u, 0)) cpu_run_trampoline(cpu, 0x0042da62u);
L_0042da62: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042daae;
        }
L_0042da66: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0bdcu)));
        cpu->edx = (uint32_t)(0x20u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->ebx)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0x20u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x430f90u);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0x10u));
        cpu->ecx = (uint32_t)(0x28u);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0042daae: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4f0b3cu));
        if (CC_L(cpu)) {
            goto L_0042da58;
        }
L_0042dab9: ;
        cpu->ebx = (uint32_t)(0x4f0b68u);
        cpu->esi = (uint32_t)(0xb4u);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0042dac8: ;
        cpu->ecx = (uint32_t)(0xc0u);
        cpu->last_call_va = 0x0042dacdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dad2u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042dad2u, 0)) cpu_run_trampoline(cpu, 0x0042dad2u);
L_0042dad2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042db1e;
        }
L_0042dad6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0bdcu)));
        cpu->edx = (uint32_t)(0x20u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->ebx)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0x20u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x430f90u);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0x10u));
        cpu->ecx = (uint32_t)(0x28u);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0042db1e: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4f0bdcu));
        if (CC_L(cpu)) {
            goto L_0042dac8;
        }
L_0042db29: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042eaa0(CPU* cpu, uint32_t entry_eip) {
L_0042eaa0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x13u);
        cpu->eip = 0x004045f0u; fn_004045f0(cpu, 0x004045f0u); return;
}

void fn_004301c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004301c0u: goto L_004301c0;
        case 0x004301d8u: goto L_004301d8;
        case 0x004301e4u: goto L_004301e4;
        case 0x004301fbu: goto L_004301fb;
        case 0x00430232u: goto L_00430232;
        case 0x0043023du: goto L_0043023d;
        case 0x0043024au: goto L_0043024a;
        case 0x00430251u: goto L_00430251;
        case 0x00430254u: goto L_00430254;
        case 0x00430261u: goto L_00430261;
        case 0x00430268u: goto L_00430268;
        case 0x00430288u: goto L_00430288;
        case 0x0043028du: goto L_0043028d;
        case 0x00430290u: goto L_00430290;
        case 0x00430297u: goto L_00430297;
        case 0x004302b7u: goto L_004302b7;
        default: cpu->eip = entry_eip; return;
    }
L_004301c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004302b7;
        }
L_004301d8: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0d58u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004302b7;
        }
L_004301e4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab264u));
          cpu->last_call_va = 0x004301f5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004301fbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004301fbu, 0)) cpu_run_trampoline(cpu, 0x004301fbu); }
L_004301fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d48u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00430297;
        }
L_00430232: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab064u)));
        cpu->ebx = (uint32_t)(0x4u);
L_0043023d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x48u));
          cpu->last_call_va = 0x00430247u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043024au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043024au, 0)) cpu_run_trampoline(cpu, 0x0043024au); }
L_0043024a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8876021cu));
        if (CC_NE(cpu)) {
            goto L_00430268;
        }
L_00430251: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00430252u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430254u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00430254u, 0)) cpu_run_trampoline(cpu, 0x00430254u); }
L_00430254: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x48u));
          cpu->last_call_va = 0x0043025eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430261u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00430261u, 0)) cpu_run_trampoline(cpu, 0x00430261u); }
L_00430261: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8876021cu));
        if (CC_E(cpu)) {
            goto L_00430251;
        }
L_00430268: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000000u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x14u));
          cpu->last_call_va = 0x00430285u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430288u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00430288u, 0)) cpu_run_trampoline(cpu, 0x00430288u); }
L_00430288: ;
        cpu->last_call_va = 0x00430288u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043028du;
        fn_0042f870(cpu, 0x0042f870u);
        if (__builtin_expect(cpu->eip != 0x0043028du, 0)) cpu_run_trampoline(cpu, 0x0043028du);
L_0043028d: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043023d;
        }
L_00430290: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430297: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000000u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x14u));
          cpu->last_call_va = 0x004302b4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004302b7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004302b7u, 0)) cpu_run_trampoline(cpu, 0x004302b7u); }
L_004302b7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432170(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00432170u: goto L_00432170;
        case 0x00432179u: goto L_00432179;
        case 0x00432188u: goto L_00432188;
        default: cpu->eip = entry_eip; return;
    }
L_00432170: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f10b8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00432188;
        }
L_00432179: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00432183u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432188u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00432188u, 0)) cpu_run_trampoline(cpu, 0x00432188u);
L_00432188: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433ac0(CPU* cpu, uint32_t entry_eip) {
L_00433ac0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4b6d60u))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004344c0(CPU* cpu, uint32_t entry_eip) {
L_004344c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->edx + 0xeu));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00436bf0(CPU* cpu, uint32_t entry_eip) {
L_00436bf0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f67f0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00438650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00438650u: goto L_00438650;
        case 0x00438664u: goto L_00438664;
        case 0x00438668u: goto L_00438668;
        case 0x00438671u: goto L_00438671;
        case 0x0043867bu: goto L_0043867b;
        case 0x00438682u: goto L_00438682;
        case 0x0043868cu: goto L_0043868c;
        case 0x00438690u: goto L_00438690;
        case 0x00438699u: goto L_00438699;
        case 0x004386a1u: goto L_004386a1;
        case 0x004386b0u: goto L_004386b0;
        case 0x004386b5u: goto L_004386b5;
        case 0x004386b9u: goto L_004386b9;
        case 0x004386c5u: goto L_004386c5;
        case 0x004386ddu: goto L_004386dd;
        case 0x004386e5u: goto L_004386e5;
        case 0x004386eau: goto L_004386ea;
        case 0x004386f3u: goto L_004386f3;
        case 0x004386f5u: goto L_004386f5;
        case 0x00438701u: goto L_00438701;
        case 0x00438706u: goto L_00438706;
        case 0x00438713u: goto L_00438713;
        case 0x00438866u: goto L_00438866;
        case 0x0043886au: goto L_0043886a;
        case 0x004388b3u: goto L_004388b3;
        case 0x004388b8u: goto L_004388b8;
        case 0x004388bfu: goto L_004388bf;
        case 0x004388c4u: goto L_004388c4;
        case 0x004388ceu: goto L_004388ce;
        case 0x004388d7u: goto L_004388d7;
        case 0x004388deu: goto L_004388de;
        case 0x004388e3u: goto L_004388e3;
        case 0x004388edu: goto L_004388ed;
        case 0x004388efu: goto L_004388ef;
        case 0x004388f4u: goto L_004388f4;
        case 0x004388feu: goto L_004388fe;
        case 0x00438903u: goto L_00438903;
        case 0x00438908u: goto L_00438908;
        case 0x0043890du: goto L_0043890d;
        case 0x00438914u: goto L_00438914;
        case 0x00438919u: goto L_00438919;
        case 0x0043891eu: goto L_0043891e;
        case 0x00438923u: goto L_00438923;
        case 0x0043892au: goto L_0043892a;
        case 0x0043892fu: goto L_0043892f;
        case 0x00438937u: goto L_00438937;
        case 0x0043893fu: goto L_0043893f;
        case 0x00438944u: goto L_00438944;
        case 0x0043894bu: goto L_0043894b;
        case 0x0043895fu: goto L_0043895f;
        case 0x00438964u: goto L_00438964;
        case 0x00438979u: goto L_00438979;
        case 0x0043897eu: goto L_0043897e;
        case 0x00438983u: goto L_00438983;
        case 0x00438988u: goto L_00438988;
        case 0x00438997u: goto L_00438997;
        case 0x0043899cu: goto L_0043899c;
        case 0x004389a1u: goto L_004389a1;
        case 0x004389a6u: goto L_004389a6;
        case 0x004389abu: goto L_004389ab;
        case 0x004389b0u: goto L_004389b0;
        case 0x004389b5u: goto L_004389b5;
        case 0x004389dbu: goto L_004389db;
        case 0x004389e0u: goto L_004389e0;
        case 0x004389e2u: goto L_004389e2;
        case 0x004389eau: goto L_004389ea;
        case 0x004389f6u: goto L_004389f6;
        case 0x00438a02u: goto L_00438a02;
        case 0x00438a07u: goto L_00438a07;
        case 0x00438a0bu: goto L_00438a0b;
        case 0x00438a17u: goto L_00438a17;
        case 0x00438a1cu: goto L_00438a1c;
        case 0x00438a20u: goto L_00438a20;
        case 0x00438a2au: goto L_00438a2a;
        case 0x00438a32u: goto L_00438a32;
        case 0x00438a37u: goto L_00438a37;
        case 0x00438a3fu: goto L_00438a3f;
        case 0x00438a45u: goto L_00438a45;
        case 0x00438a55u: goto L_00438a55;
        case 0x00438a5au: goto L_00438a5a;
        case 0x00438a74u: goto L_00438a74;
        case 0x00438a79u: goto L_00438a79;
        case 0x00438a85u: goto L_00438a85;
        case 0x00438a8au: goto L_00438a8a;
        case 0x00438aa7u: goto L_00438aa7;
        case 0x00438aadu: goto L_00438aad;
        case 0x00438acau: goto L_00438aca;
        case 0x00438acfu: goto L_00438acf;
        case 0x00438ad3u: goto L_00438ad3;
        case 0x00438adcu: goto L_00438adc;
        case 0x00438ae8u: goto L_00438ae8;
        case 0x00438af4u: goto L_00438af4;
        case 0x00438afeu: goto L_00438afe;
        case 0x00438b00u: goto L_00438b00;
        case 0x00438b0cu: goto L_00438b0c;
        case 0x00438b1eu: goto L_00438b1e;
        case 0x00438b2au: goto L_00438b2a;
        case 0x00438b2cu: goto L_00438b2c;
        case 0x00438b39u: goto L_00438b39;
        case 0x00438c86u: goto L_00438c86;
        case 0x00438c8au: goto L_00438c8a;
        case 0x00438cd3u: goto L_00438cd3;
        case 0x00438cd8u: goto L_00438cd8;
        case 0x00438cddu: goto L_00438cdd;
        case 0x00438ce2u: goto L_00438ce2;
        case 0x00438ce9u: goto L_00438ce9;
        case 0x00438cf2u: goto L_00438cf2;
        case 0x00438cf9u: goto L_00438cf9;
        case 0x00438cfeu: goto L_00438cfe;
        case 0x00438d08u: goto L_00438d08;
        case 0x00438d0au: goto L_00438d0a;
        case 0x00438d0fu: goto L_00438d0f;
        case 0x00438d19u: goto L_00438d19;
        case 0x00438d1eu: goto L_00438d1e;
        case 0x00438d23u: goto L_00438d23;
        case 0x00438d28u: goto L_00438d28;
        case 0x00438d2fu: goto L_00438d2f;
        case 0x00438d34u: goto L_00438d34;
        case 0x00438d39u: goto L_00438d39;
        case 0x00438d3eu: goto L_00438d3e;
        case 0x00438d45u: goto L_00438d45;
        case 0x00438d4au: goto L_00438d4a;
        case 0x00438d52u: goto L_00438d52;
        case 0x00438d5au: goto L_00438d5a;
        case 0x00438d5fu: goto L_00438d5f;
        case 0x00438d66u: goto L_00438d66;
        case 0x00438d75u: goto L_00438d75;
        case 0x00438d7au: goto L_00438d7a;
        case 0x00438d93u: goto L_00438d93;
        case 0x00438d98u: goto L_00438d98;
        case 0x00438d9du: goto L_00438d9d;
        case 0x00438da2u: goto L_00438da2;
        case 0x00438db5u: goto L_00438db5;
        case 0x00438dbau: goto L_00438dba;
        case 0x00438dbfu: goto L_00438dbf;
        case 0x00438dc4u: goto L_00438dc4;
        case 0x00438dc9u: goto L_00438dc9;
        case 0x00438dceu: goto L_00438dce;
        case 0x00438dd3u: goto L_00438dd3;
        case 0x00438df9u: goto L_00438df9;
        case 0x00438dfeu: goto L_00438dfe;
        case 0x00438e0bu: goto L_00438e0b;
        case 0x00438e10u: goto L_00438e10;
        default: cpu->eip = entry_eip; return;
    }
L_00438650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xfcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->last_call_va = 0x0043865fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438664u;
        fn_00438e20(cpu, 0x00438e20u);
        if (__builtin_expect(cpu->eip != 0x00438664u, 0)) cpu_run_trampoline(cpu, 0x00438664u);
L_00438664: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00438671;
        }
L_00438668: ;
        cpu->eax = (uint32_t)(0x1u);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00438671: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00438676u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043867bu;
        fn_00420a80(cpu, 0x00420a80u);
        if (__builtin_expect(cpu->eip != 0x0043867bu, 0)) cpu_run_trampoline(cpu, 0x0043867bu);
L_0043867b: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043867du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438682u;
        fn_00420ad0(cpu, 0x00420ad0u);
        if (__builtin_expect(cpu->eip != 0x00438682u, 0)) cpu_run_trampoline(cpu, 0x00438682u);
L_00438682: ;
        cpu->ecx = (uint32_t)(0x100u);
        cpu->last_call_va = 0x00438687u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043868cu;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x0043868cu, 0)) cpu_run_trampoline(cpu, 0x0043868cu);
L_0043868c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004386f3;
        }
L_00438690: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00438694u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438699u;
        fn_004394a0(cpu, 0x004394a0u);
        if (__builtin_expect(cpu->eip != 0x00438699u, 0)) cpu_run_trampoline(cpu, 0x00438699u);
L_00438699: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00438e0b;
        }
L_004386a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55546cu)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00438e0b;
        }
L_004386b0: ;
        cpu->last_call_va = 0x004386b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004386b5u;
        fn_00439000(cpu, 0x00439000u);
        if (__builtin_expect(cpu->eip != 0x004386b5u, 0)) cpu_run_trampoline(cpu, 0x004386b5u);
L_004386b5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004386f5;
        }
L_004386b9: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0654u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00438e0b;
        }
L_004386c5: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4f0654u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b7b50u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004386d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004386ddu;
        fn_004394a0(cpu, 0x004394a0u);
        if (__builtin_expect(cpu->eip != 0x004386ddu, 0)) cpu_run_trampoline(cpu, 0x004386ddu);
L_004386dd: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004386b0;
        }
L_004386e5: ;
        cpu->last_call_va = 0x004386e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004386eau;
        fn_00438f80(cpu, 0x00438f80u);
        if (__builtin_expect(cpu->eip != 0x004386eau, 0)) cpu_run_trampoline(cpu, 0x004386eau);
L_004386ea: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004386f3: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004386f5: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00438e0b;
        }
L_00438701: ;
        cpu->last_call_va = 0x00438701u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438706u;
        fn_00408960(cpu, 0x00408960u);
        if (__builtin_expect(cpu->eip != 0x00438706u, 0)) cpu_run_trampoline(cpu, 0x00438706u);
L_00438706: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f683cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00438866;
        }
L_00438713: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab078u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab074u)));
        MEM32(cpu, (0x4b7c68u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab168u)));
        MEM32(cpu, (0x4b7c70u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab040u)));
        MEM32(cpu, (0x4b7c78u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab044u)));
        MEM32(cpu, (0x4b7c80u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab088u)));
        MEM32(cpu, (0x4b7c88u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab050u)));
        MEM32(cpu, (0x4b7c90u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab1b0u)));
        MEM32(cpu, (0x4b7c98u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab084u)));
        MEM32(cpu, (0x4b7ca0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab080u)));
        MEM32(cpu, (0x4b7ca8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab07cu)));
        MEM32(cpu, (0x4b7cb0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab1c0u)));
        MEM32(cpu, (0x4b7cb8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab068u)));
        MEM32(cpu, (0x4b7cc0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab05cu)));
        MEM32(cpu, (0x4b7cc8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab060u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (0x4b7c6cu)) = (uint32_t)(0x4b7f34u);
        MEM8(cpu, (0x4f683cu)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (0x4b7c74u)) = (uint32_t)(0x4b7f28u);
        MEM32(cpu, (0x4b7c7cu)) = (uint32_t)(0x4b7f1cu);
        MEM32(cpu, (0x4b7c84u)) = (uint32_t)(0x4b7f10u);
        MEM32(cpu, (0x4b7c8cu)) = (uint32_t)(0x4b7f04u);
        MEM32(cpu, (0x4b7c94u)) = (uint32_t)(0x4b7ef4u);
        MEM32(cpu, (0x4b7c9cu)) = (uint32_t)(0x4b7ee8u);
        MEM32(cpu, (0x4b7ca4u)) = (uint32_t)(0x4b7ed4u);
        MEM32(cpu, (0x4b7cacu)) = (uint32_t)(0x4b7ec0u);
        MEM32(cpu, (0x4b7cb4u)) = (uint32_t)(0x4b7eb4u);
        MEM32(cpu, (0x4b7cbcu)) = (uint32_t)(0x4b7e9cu);
        MEM32(cpu, (0x4b7cc4u)) = (uint32_t)(0x4b7e8cu);
        MEM32(cpu, (0x4b7cccu)) = (uint32_t)(0x4b7e7cu);
        MEM32(cpu, (0x4b7cd0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b7cd4u)) = (uint32_t)(0x4b7e6cu);
        MEM32(cpu, (0x4b7cd8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b7cdcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b7ce0u)) = (uint32_t)(cpu->ebx);
L_00438866: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004388b3;
        }
L_0043886a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab218u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab238u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (0x4b7cf0u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (0x4f683cu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ab1f0u)));
        MEM32(cpu, (0x4b7cf4u)) = (uint32_t)(0x4b7e58u);
        MEM32(cpu, (0x4b7cf8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b7cfcu)) = (uint32_t)(0x4b7e48u);
        MEM32(cpu, (0x4b7d00u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b7d04u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b7d08u)) = (uint32_t)(cpu->ebx);
L_004388b3: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_004388b8;
L_004388b8: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(0x4b7d10u);
L_004388bf: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_004388c4;
L_004388c4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_004388ce;
L_004388ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab078u));
          cpu->last_call_va = 0x004388d1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004388d7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004388d7u, 0)) cpu_run_trampoline(cpu, 0x004388d7u); }
L_004388d7: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_004388de;
L_004388de: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_004388e3;
L_004388e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043893f;
        }
L_004388ed: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_004388ef: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_004388f4;
L_004388f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab074u));
          cpu->last_call_va = 0x004388f8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004388feu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004388feu, 0)) cpu_run_trampoline(cpu, 0x004388feu); }
L_004388fe: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00438903;
L_00438903: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0xccu));
        if (CC_NE(cpu)) {
            goto L_00438914;
        }
L_00438908: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043890d;
L_0043890d: ;
        { uint32_t _a = (0x4f0d54u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x4u)); MEM32(cpu, _a) = _v; }
L_00438914: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00438919;
L_00438919: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u))));
        if (CC_E(cpu)) {
            goto L_0043892a;
        }
L_0043891e: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00438923;
L_00438923: ;
        { uint32_t _a = (0x4f0d58u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x4u)); MEM32(cpu, _a) = _v; }
L_0043892a: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0043892f;
L_0043892f: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00438937;
L_00438937: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004388ef;
        }
L_0043893f: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00438944;
L_00438944: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab070u));
          cpu->last_call_va = 0x00438945u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043894bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043894bu, 0)) cpu_run_trampoline(cpu, 0x0043894bu); }
L_0043894b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4b7d18u));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_B(cpu)) {
            goto L_004388bf;
        }
L_0043895f: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00438964;
L_00438964: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab168u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7e3cu);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00438977u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438979u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438979u, 0)) cpu_run_trampoline(cpu, 0x00438979u); }
L_00438979: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_0043897e;
L_0043897e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0043899c;
        }
L_00438983: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438988;
L_00438988: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7e30u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00438995u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438997u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438997u, 0)) cpu_run_trampoline(cpu, 0x00438997u); }
L_00438997: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_0043899c;
L_0043899c: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_004389a1;
L_004389a1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004389db;
        }
L_004389a6: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_004389ab;
L_004389ab: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_004389b0;
L_004389b0: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_004389b5;
L_004389b5: ;
        cpu->halt = 1; return;
L_004389db: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_004389e0;
L_004389e0: ;
        goto L_004389ea;
L_004389e2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab168u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004389ea: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x004389f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004389f6u;
        fn_004394a0(cpu, 0x004394a0u);
        if (__builtin_expect(cpu->eip != 0x004389f6u, 0)) cpu_run_trampoline(cpu, 0x004389f6u);
L_004389f6: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00438e0b;
        }
L_00438a02: ;
        cpu->last_call_va = 0x00438a02u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438a07u;
        fn_00439c10(cpu, 0x00439c10u);
        if (__builtin_expect(cpu->eip != 0x00438a07u, 0)) cpu_run_trampoline(cpu, 0x00438a07u);
L_00438a07: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004389ea;
        }
L_00438a0b: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00438e0b;
        }
L_00438a17: ;
        cpu->last_call_va = 0x00438a17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438a1cu;
        fn_00436bc0(cpu, 0x00436bc0u);
        if (__builtin_expect(cpu->eip != 0x00438a1cu, 0)) cpu_run_trampoline(cpu, 0x00438a1cu);
L_00438a1c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00438a32;
        }
L_00438a20: ;
        cpu->ecx = (uint32_t)(0x100u);
        cpu->last_call_va = 0x00438a25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438a2au;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x00438a2au, 0)) cpu_run_trampoline(cpu, 0x00438a2au);
L_00438a2a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00438e0b;
        }
L_00438a32: ;
        cpu->last_call_va = 0x00438a32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438a37u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00438a37u, 0)) cpu_run_trampoline(cpu, 0x00438a37u);
L_00438a37: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_00438aca;
        }
L_00438a3f: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438a45;
L_00438a45: ;
        cpu->edx = (uint32_t)(0x4b6da0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff04u));
        cpu->last_call_va = 0x00438a50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438a55u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00438a55u, 0)) cpu_run_trampoline(cpu, 0x00438a55u);
L_00438a55: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00438a5a;
L_00438a5a: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff7cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff04u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab080u));
          cpu->last_call_va = 0x00438a6eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438a74u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438a74u, 0)) cpu_run_trampoline(cpu, 0x00438a74u); }
L_00438a74: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00438a79;
L_00438a79: ;
        MEM8(cpu, (cpu->ebp + 0xffffff7fu)) = (uint8_t)(0x0u);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00438a85;
L_00438a85: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00438a8a;
L_00438a8a: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff7cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab084u));
          cpu->last_call_va = 0x00438aa1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438aa7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438aa7u, 0)) cpu_run_trampoline(cpu, 0x00438aa7u); }
L_00438aa7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00438aad;
L_00438aad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edx + 0xau));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4afa48u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00438aca;
L_00438aca: ;
        cpu->last_call_va = 0x00438acau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438acfu;
        fn_00439000(cpu, 0x00439000u);
        if (__builtin_expect(cpu->eip != 0x00438acfu, 0)) cpu_run_trampoline(cpu, 0x00438acfu);
L_00438acf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00438b2c;
        }
L_00438ad3: ;
        op_test8(cpu, MEM8(cpu, (0x4f2540u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00438b00;
        }
L_00438adc: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x00438ae3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438ae8u;
        fn_004394a0(cpu, 0x004394a0u);
        if (__builtin_expect(cpu->eip != 0x00438ae8u, 0)) cpu_run_trampoline(cpu, 0x00438ae8u);
L_00438ae8: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00438e0b;
        }
L_00438af4: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00438af9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438afeu;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x00438afeu, 0)) cpu_run_trampoline(cpu, 0x00438afeu);
L_00438afe: ;
        goto L_00438aca;
L_00438b00: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0654u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00438e0b;
        }
L_00438b0c: ;
        cpu->edx = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f0654u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00438b19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438b1eu;
        fn_004394a0(cpu, 0x004394a0u);
        if (__builtin_expect(cpu->eip != 0x00438b1eu, 0)) cpu_run_trampoline(cpu, 0x00438b1eu);
L_00438b1e: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00438e0b;
        }
L_00438b2a: ;
        goto L_00438aca;
L_00438b2c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f683cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00438c86;
        }
L_00438b39: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab078u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab074u)));
        MEM32(cpu, (0x4b7d20u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab040u)));
        MEM32(cpu, (0x4b7d28u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab044u)));
        MEM32(cpu, (0x4b7d38u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab088u)));
        MEM32(cpu, (0x4b7d40u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab050u)));
        MEM32(cpu, (0x4b7d48u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab1b0u)));
        MEM32(cpu, (0x4b7d50u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab084u)));
        MEM32(cpu, (0x4b7d58u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab080u)));
        MEM32(cpu, (0x4b7d60u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab07cu)));
        MEM32(cpu, (0x4b7d68u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab1c0u)));
        MEM32(cpu, (0x4b7d70u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab068u)));
        MEM32(cpu, (0x4b7d78u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab05cu)));
        MEM32(cpu, (0x4b7d80u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab060u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        MEM32(cpu, (0x4b7d24u)) = (uint32_t)(0x4b7f34u);
        MEM8(cpu, (0x4f683cu)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (0x4b7d2cu)) = (uint32_t)(0x4b7f28u);
        MEM32(cpu, (0x4b7d30u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b7d34u)) = (uint32_t)(0x4b7f1cu);
        MEM32(cpu, (0x4b7d3cu)) = (uint32_t)(0x4b7f10u);
        MEM32(cpu, (0x4b7d44u)) = (uint32_t)(0x4b7f04u);
        MEM32(cpu, (0x4b7d4cu)) = (uint32_t)(0x4b7ef4u);
        MEM32(cpu, (0x4b7d54u)) = (uint32_t)(0x4b7ee8u);
        MEM32(cpu, (0x4b7d5cu)) = (uint32_t)(0x4b7ed4u);
        MEM32(cpu, (0x4b7d64u)) = (uint32_t)(0x4b7ec0u);
        MEM32(cpu, (0x4b7d6cu)) = (uint32_t)(0x4b7eb4u);
        MEM32(cpu, (0x4b7d74u)) = (uint32_t)(0x4b7e9cu);
        MEM32(cpu, (0x4b7d7cu)) = (uint32_t)(0x4b7e8cu);
        MEM32(cpu, (0x4b7d84u)) = (uint32_t)(0x4b7e7cu);
        MEM32(cpu, (0x4b7d88u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b7d8cu)) = (uint32_t)(0x4b7e6cu);
        MEM32(cpu, (0x4b7d90u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b7d94u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b7d98u)) = (uint32_t)(cpu->ebx);
L_00438c86: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_00438cd3;
        }
L_00438c8a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab1f0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab238u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (0x4b7dacu)) = (uint32_t)(0x4b7e58u);
        MEM8(cpu, (0x4f683cu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ab218u)));
        MEM32(cpu, (0x4b7da8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b7db0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b7db4u)) = (uint32_t)(0x4b7e48u);
        MEM32(cpu, (0x4b7db8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b7dbcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b7dc0u)) = (uint32_t)(cpu->ebx);
L_00438cd3: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00438cd8;
L_00438cd8: ;
        cpu->ebx = (uint32_t)(0x4b7dc8u);
L_00438cdd: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00438ce2;
L_00438ce2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438ce9;
L_00438ce9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab078u));
          cpu->last_call_va = 0x00438cecu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438cf2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438cf2u, 0)) cpu_run_trampoline(cpu, 0x00438cf2u); }
L_00438cf2: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00438cf9;
L_00438cf9: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00438cfe;
L_00438cfe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4u));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00438d5a;
        }
L_00438d08: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_00438d0a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00438d0f;
L_00438d0f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab074u));
          cpu->last_call_va = 0x00438d13u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438d19u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438d19u, 0)) cpu_run_trampoline(cpu, 0x00438d19u); }
L_00438d19: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00438d1e;
L_00438d1e: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0xccu));
        if (CC_NE(cpu)) {
            goto L_00438d2f;
        }
L_00438d23: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00438d28;
L_00438d28: ;
        { uint32_t _a = (0x4f0d54u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x4u)); MEM32(cpu, _a) = _v; }
L_00438d2f: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00438d34;
L_00438d34: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u))));
        if (CC_E(cpu)) {
            goto L_00438d45;
        }
L_00438d39: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00438d3e;
L_00438d3e: ;
        { uint32_t _a = (0x4f0d58u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x4u)); MEM32(cpu, _a) = _v; }
L_00438d45: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438d4a;
L_00438d4a: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00438d52;
L_00438d52: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00438d0a;
        }
L_00438d5a: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00438d5f;
L_00438d5f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab070u));
          cpu->last_call_va = 0x00438d60u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438d66u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438d66u, 0)) cpu_run_trampoline(cpu, 0x00438d66u); }
L_00438d66: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4b7dd0u));
        if (CC_B(cpu)) {
            goto L_00438cdd;
        }
L_00438d75: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00438d7a;
L_00438d7a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab168u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7e3cu);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00438d91u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438d93u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438d93u, 0)) cpu_run_trampoline(cpu, 0x00438d93u); }
L_00438d93: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00438d98;
L_00438d98: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00438dba;
        }
L_00438d9d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438da2;
L_00438da2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7e30u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00438db3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438db5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438db5u, 0)) cpu_run_trampoline(cpu, 0x00438db5u); }
L_00438db5: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00438dba;
L_00438dba: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00438dbf;
L_00438dbf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00438df9;
        }
L_00438dc4: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00438dc9;
L_00438dc9: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438dce;
L_00438dce: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00438dd3;
L_00438dd3: ;
        cpu->halt = 1; return;
L_00438df9: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00438dfe;
L_00438dfe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55546cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004389e2;
        }
L_00438e0b: ;
        cpu->last_call_va = 0x00438e0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e10u;
        fn_00438f80(cpu, 0x00438f80u);
        if (__builtin_expect(cpu->eip != 0x00438e10u, 0)) cpu_run_trampoline(cpu, 0x00438e10u);
L_00438e10: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b2b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b2b0u: goto L_0043b2b0;
        case 0x0043b2bcu: goto L_0043b2bc;
        case 0x0043b2dau: goto L_0043b2da;
        case 0x0043b2e9u: goto L_0043b2e9;
        case 0x0043b2f3u: goto L_0043b2f3;
        case 0x0043b300u: goto L_0043b300;
        case 0x0043b308u: goto L_0043b308;
        case 0x0043b31cu: goto L_0043b31c;
        case 0x0043b323u: goto L_0043b323;
        case 0x0043b330u: goto L_0043b330;
        case 0x0043b333u: goto L_0043b333;
        case 0x0043b33au: goto L_0043b33a;
        case 0x0043b341u: goto L_0043b341;
        default: cpu->eip = entry_eip; return;
    }
L_0043b2b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x0043b2b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b2bcu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0043b2bcu, 0)) cpu_run_trampoline(cpu, 0x0043b2bcu);
L_0043b2bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x20u)) = (uint32_t)(0x200u);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471cf0u);
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x19u));
        if (CC_GE(cpu)) {
            goto L_0043b2f3;
        }
L_0043b2da: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043b2e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b2e9u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043b2e9u, 0)) cpu_run_trampoline(cpu, 0x0043b2e9u);
L_0043b2e9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043b2eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b2f3u;
        fn_00463610(cpu, 0x00463610u);
        if (__builtin_expect(cpu->eip != 0x0043b2f3u, 0)) cpu_run_trampoline(cpu, 0x0043b2f3u);
L_0043b2f3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043b2fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b300u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043b300u, 0)) cpu_run_trampoline(cpu, 0x0043b300u);
L_0043b300: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->last_call_va = 0x0043b303u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b308u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0043b308u, 0)) cpu_run_trampoline(cpu, 0x0043b308u);
L_0043b308: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0xau);
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b8be8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0043b333;
        }
L_0043b31c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043b31eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b323u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0043b323u, 0)) cpu_run_trampoline(cpu, 0x0043b323u);
L_0043b323: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043b32bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b330u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043b330u, 0)) cpu_run_trampoline(cpu, 0x0043b330u);
L_0043b330: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_0043b333: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043b335u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b33au;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0043b33au, 0)) cpu_run_trampoline(cpu, 0x0043b33au);
L_0043b33a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043b33cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b341u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0043b341u, 0)) cpu_run_trampoline(cpu, 0x0043b341u);
L_0043b341: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c090u: goto L_0043c090;
        case 0x0043c097u: goto L_0043c097;
        case 0x0043c09eu: goto L_0043c09e;
        case 0x0043c0a7u: goto L_0043c0a7;
        case 0x0043c0aau: goto L_0043c0aa;
        case 0x0043c0b1u: goto L_0043c0b1;
        case 0x0043c0b9u: goto L_0043c0b9;
        case 0x0043c0c6u: goto L_0043c0c6;
        default: cpu->eip = entry_eip; return;
    }
L_0043c090: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043c0c6;
        }
L_0043c097: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043c0aa;
        }
L_0043c09e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0043c0aa;
        }
L_0043c0a7: ;
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x0043c0a7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c0aau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043c0aau, 0)) cpu_run_trampoline(cpu, 0x0043c0aau); }
L_0043c0aa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043c0acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c0b1u;
        fn_0043c030(cpu, 0x0043c030u);
        if (__builtin_expect(cpu->eip != 0x0043c0b1u, 0)) cpu_run_trampoline(cpu, 0x0043c0b1u);
L_0043c0b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->last_call_va = 0x0043c0b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c0b9u;
        fn_004207c0(cpu, 0x004207c0u);
        if (__builtin_expect(cpu->eip != 0x0043c0b9u, 0)) cpu_run_trampoline(cpu, 0x0043c0b9u);
L_0043c0b9: ;
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(0x0u);
        MEM16(cpu, (cpu->esi + 0x14u)) = (uint16_t)(0x0u);
L_0043c0c6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d300(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d300u: goto L_0043d300;
        case 0x0043d309u: goto L_0043d309;
        case 0x0043d30cu: goto L_0043d30c;
        default: cpu->eip = entry_eip; return;
    }
L_0043d300: ;
        { uint32_t _a = (0x4f69acu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        if (CC_E(cpu)) {
            goto L_0043d30c;
        }
L_0043d309: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043d30c: ;
        MEM16(cpu, (0x4f69acu)) = (uint16_t)(0x1eu);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e610u: goto L_0043e610;
        case 0x0043e61cu: goto L_0043e61c;
        case 0x0043e63eu: goto L_0043e63e;
        case 0x0043e643u: goto L_0043e643;
        case 0x0043e647u: goto L_0043e647;
        case 0x0043e654u: goto L_0043e654;
        case 0x0043e67du: goto L_0043e67d;
        case 0x0043e68du: goto L_0043e68d;
        case 0x0043e6d2u: goto L_0043e6d2;
        case 0x0043e6dcu: goto L_0043e6dc;
        default: cpu->eip = entry_eip; return;
    }
L_0043e610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x54u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0043e68d;
        }
L_0043e61c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x54u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0043e654;
        }
L_0043e63e: ;
        cpu->esi = (uint32_t)(0x4u);
L_0043e643: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e654;
        }
L_0043e647: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + cpu->edx + 0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0043e643;
        }
L_0043e654: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edi * 4u)));
        MEM32(cpu, (cpu->ecx + 0x58u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x5cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        { uint32_t _a = (cpu->ecx + 0x89u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x80u)); MEM8(cpu, _a) = _v; }
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x88u))));
        MEM32(cpu, (cpu->ecx + 0x60u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043e6dc;
        }
L_0043e67d: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x40u))));
        MEM16(cpu, (cpu->ecx + 0x88u)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0043e68d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->esi * 4u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edi * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x54u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x58u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x5cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        { uint32_t _a = (cpu->ecx + 0x89u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x80u)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->ecx + 0x60u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x88u))));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043e6dc;
        }
L_0043e6d2: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x40u))));
        MEM16(cpu, (cpu->ecx + 0x88u)) = (uint16_t)(AX(cpu));
L_0043e6dc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0043fb20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043fb20u: goto L_0043fb20;
        case 0x0043fb2fu: goto L_0043fb2f;
        case 0x0043fb39u: goto L_0043fb39;
        case 0x0043fb4cu: goto L_0043fb4c;
        case 0x0043fb50u: goto L_0043fb50;
        case 0x0043fb63u: goto L_0043fb63;
        case 0x0043fb9fu: goto L_0043fb9f;
        default: cpu->eip = entry_eip; return;
    }
L_0043fb20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6fa0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6fa0u));
        if (CC_E(cpu)) {
            goto L_0043fb39;
        }
L_0043fb2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6fa0u));
        if (CC_NE(cpu)) {
            goto L_0043fb2f;
        }
L_0043fb39: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x4u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043fb47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043fb4cu;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x0043fb4cu, 0)) cpu_run_trampoline(cpu, 0x0043fb4cu);
L_0043fb4c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043fb9f;
        }
L_0043fb50: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6fa0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f6fa0u));
        cpu->edx = (uint32_t)((cpu->eax + 0x4u));
        if (CC_E(cpu)) {
            goto L_0043fb9f;
        }
L_0043fb63: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(SI(cpu));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xau))));
        MEM16(cpu, (cpu->edx + 0x2u)) = (uint16_t)(SI(cpu));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xcu))));
        MEM16(cpu, (cpu->edx + 0x4u)) = (uint16_t)(SI(cpu));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xeu))));
        MEM16(cpu, (cpu->edx + 0x6u)) = (uint16_t)(SI(cpu));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x10u))));
        MEM16(cpu, (cpu->edx + 0x8u)) = (uint16_t)(SI(cpu));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x12u))));
        MEM16(cpu, (cpu->edx + 0xau)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f6fa0u));
        if (CC_NE(cpu)) {
            goto L_0043fb63;
        }
L_0043fb9f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441c50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441c50u: goto L_00441c50;
        case 0x00441c69u: goto L_00441c69;
        case 0x00441c78u: goto L_00441c78;
        case 0x00441c82u: goto L_00441c82;
        case 0x00441c8cu: goto L_00441c8c;
        case 0x00441c97u: goto L_00441c97;
        case 0x00441c9bu: goto L_00441c9b;
        case 0x00441caau: goto L_00441caa;
        case 0x00441cb3u: goto L_00441cb3;
        case 0x00441cbfu: goto L_00441cbf;
        case 0x00441cc9u: goto L_00441cc9;
        case 0x00441cd7u: goto L_00441cd7;
        case 0x00441ce0u: goto L_00441ce0;
        case 0x00441cedu: goto L_00441ced;
        case 0x00441cfeu: goto L_00441cfe;
        case 0x00441d00u: goto L_00441d00;
        case 0x00441d10u: goto L_00441d10;
        case 0x00441d15u: goto L_00441d15;
        case 0x00441d25u: goto L_00441d25;
        case 0x00441d2au: goto L_00441d2a;
        case 0x00441d38u: goto L_00441d38;
        case 0x00441d3du: goto L_00441d3d;
        case 0x00441d53u: goto L_00441d53;
        case 0x00441d58u: goto L_00441d58;
        case 0x00441d69u: goto L_00441d69;
        case 0x00441d70u: goto L_00441d70;
        case 0x00441d7au: goto L_00441d7a;
        case 0x00441d93u: goto L_00441d93;
        case 0x00441da3u: goto L_00441da3;
        case 0x00441dadu: goto L_00441dad;
        case 0x00441db7u: goto L_00441db7;
        case 0x00441dc0u: goto L_00441dc0;
        case 0x00441dc7u: goto L_00441dc7;
        case 0x00441dd1u: goto L_00441dd1;
        case 0x00441de8u: goto L_00441de8;
        case 0x00441defu: goto L_00441def;
        case 0x00441dfbu: goto L_00441dfb;
        case 0x00441e02u: goto L_00441e02;
        case 0x00441e09u: goto L_00441e09;
        case 0x00441e10u: goto L_00441e10;
        case 0x00441e15u: goto L_00441e15;
        case 0x00441e1cu: goto L_00441e1c;
        case 0x00441e23u: goto L_00441e23;
        case 0x00441e2au: goto L_00441e2a;
        case 0x00441e31u: goto L_00441e31;
        case 0x00441e38u: goto L_00441e38;
        case 0x00441e3du: goto L_00441e3d;
        case 0x00441e44u: goto L_00441e44;
        case 0x00441e4bu: goto L_00441e4b;
        case 0x00441e52u: goto L_00441e52;
        case 0x00441e59u: goto L_00441e59;
        case 0x00441e60u: goto L_00441e60;
        case 0x00441e67u: goto L_00441e67;
        case 0x00441e6cu: goto L_00441e6c;
        case 0x00441e73u: goto L_00441e73;
        case 0x00441e7bu: goto L_00441e7b;
        case 0x00441e82u: goto L_00441e82;
        case 0x00441e89u: goto L_00441e89;
        case 0x00441e94u: goto L_00441e94;
        case 0x00441ea8u: goto L_00441ea8;
        case 0x00441eb8u: goto L_00441eb8;
        case 0x00441ec1u: goto L_00441ec1;
        case 0x00441ec6u: goto L_00441ec6;
        case 0x00441edbu: goto L_00441edb;
        case 0x00441ee4u: goto L_00441ee4;
        case 0x00441ee8u: goto L_00441ee8;
        case 0x00441ef4u: goto L_00441ef4;
        case 0x00441efdu: goto L_00441efd;
        case 0x00441f02u: goto L_00441f02;
        case 0x00441f08u: goto L_00441f08;
        case 0x00441f12u: goto L_00441f12;
        case 0x00441f1du: goto L_00441f1d;
        case 0x00441f28u: goto L_00441f28;
        case 0x00441f34u: goto L_00441f34;
        case 0x00441f3du: goto L_00441f3d;
        case 0x00441f44u: goto L_00441f44;
        case 0x00441f51u: goto L_00441f51;
        case 0x00441f58u: goto L_00441f58;
        case 0x00441f64u: goto L_00441f64;
        case 0x00441f6du: goto L_00441f6d;
        case 0x00441f72u: goto L_00441f72;
        case 0x00441f81u: goto L_00441f81;
        case 0x00441f89u: goto L_00441f89;
        case 0x00441f9cu: goto L_00441f9c;
        case 0x00441fa7u: goto L_00441fa7;
        case 0x00441facu: goto L_00441fac;
        case 0x00441fb9u: goto L_00441fb9;
        case 0x00441fc2u: goto L_00441fc2;
        case 0x00441fceu: goto L_00441fce;
        case 0x00441fd5u: goto L_00441fd5;
        case 0x00441fddu: goto L_00441fdd;
        case 0x00441feau: goto L_00441fea;
        case 0x00441ff2u: goto L_00441ff2;
        case 0x00441ffdu: goto L_00441ffd;
        case 0x00442020u: goto L_00442020;
        case 0x00442027u: goto L_00442027;
        case 0x00442032u: goto L_00442032;
        case 0x00442036u: goto L_00442036;
        case 0x00442043u: goto L_00442043;
        case 0x0044204cu: goto L_0044204c;
        case 0x00442053u: goto L_00442053;
        case 0x00442058u: goto L_00442058;
        case 0x00442067u: goto L_00442067;
        case 0x0044206fu: goto L_0044206f;
        case 0x00442074u: goto L_00442074;
        case 0x0044207fu: goto L_0044207f;
        case 0x00442083u: goto L_00442083;
        case 0x00442090u: goto L_00442090;
        case 0x00442099u: goto L_00442099;
        case 0x004420a0u: goto L_004420a0;
        case 0x004420a5u: goto L_004420a5;
        case 0x004420b4u: goto L_004420b4;
        case 0x004420b8u: goto L_004420b8;
        case 0x004420c5u: goto L_004420c5;
        case 0x004420d4u: goto L_004420d4;
        case 0x004420e6u: goto L_004420e6;
        case 0x004420f7u: goto L_004420f7;
        case 0x00442100u: goto L_00442100;
        case 0x00442105u: goto L_00442105;
        case 0x0044210au: goto L_0044210a;
        case 0x00442119u: goto L_00442119;
        case 0x0044211du: goto L_0044211d;
        case 0x00442128u: goto L_00442128;
        case 0x00442135u: goto L_00442135;
        case 0x00442142u: goto L_00442142;
        case 0x00442147u: goto L_00442147;
        case 0x00442157u: goto L_00442157;
        case 0x00442160u: goto L_00442160;
        case 0x00442167u: goto L_00442167;
        case 0x0044216bu: goto L_0044216b;
        case 0x00442177u: goto L_00442177;
        case 0x0044217eu: goto L_0044217e;
        case 0x00442182u: goto L_00442182;
        case 0x0044218eu: goto L_0044218e;
        case 0x00442195u: goto L_00442195;
        case 0x0044219cu: goto L_0044219c;
        case 0x004421a8u: goto L_004421a8;
        case 0x004421afu: goto L_004421af;
        case 0x004421b7u: goto L_004421b7;
        case 0x004421c4u: goto L_004421c4;
        case 0x004421ccu: goto L_004421cc;
        case 0x004421d7u: goto L_004421d7;
        case 0x004421fau: goto L_004421fa;
        case 0x00442201u: goto L_00442201;
        case 0x0044220eu: goto L_0044220e;
        case 0x00442218u: goto L_00442218;
        case 0x00442224u: goto L_00442224;
        case 0x0044222bu: goto L_0044222b;
        case 0x00442233u: goto L_00442233;
        case 0x0044223au: goto L_0044223a;
        case 0x0044225au: goto L_0044225a;
        case 0x00442261u: goto L_00442261;
        case 0x0044226cu: goto L_0044226c;
        case 0x00442274u: goto L_00442274;
        case 0x00442284u: goto L_00442284;
        case 0x0044228eu: goto L_0044228e;
        case 0x0044229au: goto L_0044229a;
        case 0x004422a1u: goto L_004422a1;
        case 0x004422a9u: goto L_004422a9;
        case 0x004422b0u: goto L_004422b0;
        case 0x004422d0u: goto L_004422d0;
        case 0x004422d7u: goto L_004422d7;
        case 0x004422e5u: goto L_004422e5;
        case 0x004422eau: goto L_004422ea;
        case 0x004422f1u: goto L_004422f1;
        case 0x004422fbu: goto L_004422fb;
        case 0x0044230fu: goto L_0044230f;
        case 0x00442316u: goto L_00442316;
        case 0x0044231eu: goto L_0044231e;
        case 0x0044232au: goto L_0044232a;
        case 0x00442331u: goto L_00442331;
        case 0x00442339u: goto L_00442339;
        case 0x00442358u: goto L_00442358;
        case 0x0044235fu: goto L_0044235f;
        case 0x00442369u: goto L_00442369;
        case 0x0044237cu: goto L_0044237c;
        case 0x00442383u: goto L_00442383;
        case 0x0044238bu: goto L_0044238b;
        case 0x00442392u: goto L_00442392;
        case 0x0044239au: goto L_0044239a;
        case 0x004423a5u: goto L_004423a5;
        case 0x004423adu: goto L_004423ad;
        case 0x004423c5u: goto L_004423c5;
        case 0x004423cfu: goto L_004423cf;
        case 0x004423d3u: goto L_004423d3;
        case 0x004423dfu: goto L_004423df;
        case 0x004423e4u: goto L_004423e4;
        case 0x004423eeu: goto L_004423ee;
        case 0x004423f5u: goto L_004423f5;
        case 0x004423fcu: goto L_004423fc;
        case 0x00442404u: goto L_00442404;
        case 0x00442411u: goto L_00442411;
        case 0x00442418u: goto L_00442418;
        case 0x00442423u: goto L_00442423;
        case 0x00442428u: goto L_00442428;
        case 0x0044242cu: goto L_0044242c;
        case 0x00442438u: goto L_00442438;
        case 0x0044243fu: goto L_0044243f;
        case 0x0044244bu: goto L_0044244b;
        case 0x00442452u: goto L_00442452;
        case 0x0044245au: goto L_0044245a;
        case 0x0044246cu: goto L_0044246c;
        case 0x00442473u: goto L_00442473;
        case 0x0044247fu: goto L_0044247f;
        case 0x0044248du: goto L_0044248d;
        case 0x004424a5u: goto L_004424a5;
        case 0x004424b1u: goto L_004424b1;
        case 0x004424b8u: goto L_004424b8;
        case 0x004424c0u: goto L_004424c0;
        case 0x004424d4u: goto L_004424d4;
        case 0x004424dbu: goto L_004424db;
        case 0x004424e6u: goto L_004424e6;
        case 0x004424eeu: goto L_004424ee;
        case 0x004424ffu: goto L_004424ff;
        case 0x00442508u: goto L_00442508;
        case 0x0044250fu: goto L_0044250f;
        case 0x00442520u: goto L_00442520;
        case 0x00442525u: goto L_00442525;
        case 0x00442530u: goto L_00442530;
        case 0x00442534u: goto L_00442534;
        case 0x0044253bu: goto L_0044253b;
        case 0x0044253fu: goto L_0044253f;
        case 0x0044254bu: goto L_0044254b;
        case 0x00442552u: goto L_00442552;
        case 0x0044255au: goto L_0044255a;
        case 0x00442567u: goto L_00442567;
        case 0x0044256fu: goto L_0044256f;
        case 0x0044257au: goto L_0044257a;
        case 0x0044259du: goto L_0044259d;
        case 0x004425a4u: goto L_004425a4;
        case 0x004425a9u: goto L_004425a9;
        case 0x004425b8u: goto L_004425b8;
        case 0x004425bcu: goto L_004425bc;
        case 0x004425c9u: goto L_004425c9;
        case 0x004425d8u: goto L_004425d8;
        case 0x004425e6u: goto L_004425e6;
        case 0x004425f3u: goto L_004425f3;
        case 0x004425fcu: goto L_004425fc;
        case 0x00442608u: goto L_00442608;
        case 0x0044260fu: goto L_0044260f;
        case 0x00442617u: goto L_00442617;
        case 0x00442620u: goto L_00442620;
        case 0x00442627u: goto L_00442627;
        case 0x00442630u: goto L_00442630;
        case 0x0044263du: goto L_0044263d;
        case 0x00442648u: goto L_00442648;
        case 0x0044264cu: goto L_0044264c;
        case 0x00442655u: goto L_00442655;
        case 0x0044265fu: goto L_0044265f;
        case 0x00442664u: goto L_00442664;
        case 0x00442670u: goto L_00442670;
        case 0x00442677u: goto L_00442677;
        case 0x0044267fu: goto L_0044267f;
        case 0x00442687u: goto L_00442687;
        case 0x00442694u: goto L_00442694;
        case 0x004426a1u: goto L_004426a1;
        case 0x004426a6u: goto L_004426a6;
        case 0x004426b5u: goto L_004426b5;
        case 0x004426bdu: goto L_004426bd;
        case 0x004426c9u: goto L_004426c9;
        case 0x004426d0u: goto L_004426d0;
        case 0x004426d8u: goto L_004426d8;
        case 0x004426deu: goto L_004426de;
        case 0x004426e5u: goto L_004426e5;
        case 0x004426edu: goto L_004426ed;
        case 0x004426f4u: goto L_004426f4;
        case 0x004426fbu: goto L_004426fb;
        case 0x004426ffu: goto L_004426ff;
        case 0x00442704u: goto L_00442704;
        case 0x0044270bu: goto L_0044270b;
        case 0x0044271au: goto L_0044271a;
        case 0x00442722u: goto L_00442722;
        case 0x0044272bu: goto L_0044272b;
        case 0x0044272fu: goto L_0044272f;
        case 0x00442743u: goto L_00442743;
        case 0x00442749u: goto L_00442749;
        case 0x00442750u: goto L_00442750;
        case 0x00442755u: goto L_00442755;
        case 0x0044275cu: goto L_0044275c;
        case 0x00442763u: goto L_00442763;
        case 0x0044276bu: goto L_0044276b;
        case 0x00442782u: goto L_00442782;
        case 0x0044278au: goto L_0044278a;
        case 0x00442791u: goto L_00442791;
        case 0x00442798u: goto L_00442798;
        case 0x004427a6u: goto L_004427a6;
        case 0x004427aau: goto L_004427aa;
        case 0x004427b1u: goto L_004427b1;
        case 0x004427bdu: goto L_004427bd;
        case 0x004427c4u: goto L_004427c4;
        case 0x004427cbu: goto L_004427cb;
        case 0x004427d1u: goto L_004427d1;
        case 0x004427dfu: goto L_004427df;
        case 0x004427e3u: goto L_004427e3;
        case 0x004427edu: goto L_004427ed;
        case 0x004427fau: goto L_004427fa;
        case 0x0044280cu: goto L_0044280c;
        case 0x00442811u: goto L_00442811;
        case 0x0044281eu: goto L_0044281e;
        case 0x0044282au: goto L_0044282a;
        case 0x00442835u: goto L_00442835;
        case 0x00442839u: goto L_00442839;
        case 0x0044284du: goto L_0044284d;
        case 0x00442853u: goto L_00442853;
        case 0x0044285au: goto L_0044285a;
        case 0x0044285fu: goto L_0044285f;
        case 0x00442866u: goto L_00442866;
        case 0x0044286du: goto L_0044286d;
        case 0x00442875u: goto L_00442875;
        case 0x0044288cu: goto L_0044288c;
        case 0x00442894u: goto L_00442894;
        case 0x0044289bu: goto L_0044289b;
        case 0x004428a2u: goto L_004428a2;
        case 0x004428a7u: goto L_004428a7;
        case 0x004428acu: goto L_004428ac;
        case 0x004428b0u: goto L_004428b0;
        case 0x004428b3u: goto L_004428b3;
        case 0x004428bau: goto L_004428ba;
        case 0x004428bfu: goto L_004428bf;
        case 0x004428c6u: goto L_004428c6;
        case 0x004428cdu: goto L_004428cd;
        case 0x004428d1u: goto L_004428d1;
        case 0x004428d8u: goto L_004428d8;
        case 0x004428dfu: goto L_004428df;
        case 0x004428e9u: goto L_004428e9;
        case 0x004428f0u: goto L_004428f0;
        case 0x004428f7u: goto L_004428f7;
        case 0x00442900u: goto L_00442900;
        case 0x0044290cu: goto L_0044290c;
        case 0x0044291du: goto L_0044291d;
        case 0x00442924u: goto L_00442924;
        case 0x0044292eu: goto L_0044292e;
        default: cpu->eip = entry_eip; return;
    }
L_00441c50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00441cc9;
        }
L_00441c69: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x226u)), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441cbf;
        }
L_00441c78: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441cbf;
        }
L_00441c82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00441cbf;
        }
L_00441c8c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x00441c92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441c97u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00441c97u, 0)) cpu_run_trampoline(cpu, 0x00441c97u);
L_00441c97: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00441cbf;
        }
L_00441c9b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x20cu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_GE(cpu)) {
            goto L_00441cbf;
        }
L_00441caa: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x98u)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00441cbf;
        }
L_00441cb3: ;
        cpu->edx = (uint32_t)(0x20u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441cbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441cbfu;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x00441cbfu, 0)) cpu_run_trampoline(cpu, 0x00441cbfu);
L_00441cbf: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00441c69;
        }
L_00441cc9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f700cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_B(cpu)) {
            goto L_00441def;
        }
L_00441cd7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xbu));
        if (CC_A(cpu)) {
            goto L_00441def;
        }
L_00441ce0: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00441def;
        }
L_00441ced: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffffu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00441d7a;
        }
L_00441cfe: ;
        SET_BL(cpu, (uint8_t)(0xau));
L_00441d00: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x226u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441d53;
        }
L_00441d10: ;
        cpu->last_call_va = 0x00441d10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441d15u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00441d15u, 0)) cpu_run_trampoline(cpu, 0x00441d15u);
L_00441d15: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->esi + 0x2ffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_LE(cpu)) {
            goto L_00441d53;
        }
L_00441d25: ;
        cpu->last_call_va = 0x00441d25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441d2au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00441d2au, 0)) cpu_run_trampoline(cpu, 0x00441d2au);
L_00441d2a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + cpu->esi + 0x2ffu)), (uint8_t)(BL(cpu)));
        if (CC_G(cpu)) {
            goto L_00441d53;
        }
L_00441d38: ;
        cpu->last_call_va = 0x00441d38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441d3du;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00441d3du, 0)) cpu_run_trampoline(cpu, 0x00441d3du);
L_00441d3d: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + cpu->esi + 0x2ffu))));
        { uint32_t _a = ((cpu->eax * 4u) + 0x4f6f00u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        goto L_00441d70;
L_00441d53: ;
        cpu->last_call_va = 0x00441d53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441d58u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00441d58u, 0)) cpu_run_trampoline(cpu, 0x00441d58u);
L_00441d58: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + cpu->esi + 0x2ffu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00441d70;
        }
L_00441d69: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441d6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441d70u;
        fn_0042dbc0(cpu, 0x0042dbc0u);
        if (__builtin_expect(cpu->eip != 0x00441d70u, 0)) cpu_run_trampoline(cpu, 0x00441d70u);
L_00441d70: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00441d00;
        }
L_00441d7a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        MEM32(cpu, ((cpu->edi * 4u) + 0x4f6f00u)) = (uint32_t)(0x0u);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00441dd1;
        }
L_00441d93: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x226u)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441dc7;
        }
L_00441da3: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441dc7;
        }
L_00441dad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00441dc7;
        }
L_00441db7: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441dbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441dc0u;
        fn_0042db40(cpu, 0x0042db40u);
        if (__builtin_expect(cpu->eip != 0x00441dc0u, 0)) cpu_run_trampoline(cpu, 0x00441dc0u);
L_00441dc0: ;
        { uint32_t _a = ((cpu->edi * 4u) + 0x4f6f00u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00441dc7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00441d93;
        }
L_00441dd1: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x6u);
        cpu->last_call_va = 0x00441de3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441de8u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00441de8u, 0)) cpu_run_trampoline(cpu, 0x00441de8u);
L_00441de8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441def: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7004u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x10000u));
        if (CC_E(cpu)) {
            goto L_00441e10;
        }
L_00441dfb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441dfdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441e02u;
        fn_00442b20(cpu, 0x00442b20u);
        if (__builtin_expect(cpu->eip != 0x00441e02u, 0)) cpu_run_trampoline(cpu, 0x00441e02u);
L_00441e02: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441e04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441e09u;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x00441e09u, 0)) cpu_run_trampoline(cpu, 0x00441e09u);
L_00441e09: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441e10: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00441e1c;
        }
L_00441e15: ;
        cpu->edx = (uint32_t)(0x8u);
        goto L_00441e6c;
L_00441e1c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x20000u));
        if (CC_E(cpu)) {
            goto L_00441e2a;
        }
L_00441e23: ;
        cpu->edx = (uint32_t)(0xeu);
        goto L_00441e6c;
L_00441e2a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x40000u));
        if (CC_E(cpu)) {
            goto L_00441e38;
        }
L_00441e31: ;
        cpu->edx = (uint32_t)(0xfu);
        goto L_00441e6c;
L_00441e38: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00441e44;
        }
L_00441e3d: ;
        cpu->edx = (uint32_t)(0xcu);
        goto L_00441e6c;
L_00441e44: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_00441e52;
        }
L_00441e4b: ;
        cpu->edx = (uint32_t)(0x9u);
        goto L_00441e6c;
L_00441e52: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x80000u));
        if (CC_E(cpu)) {
            goto L_00441e60;
        }
L_00441e59: ;
        cpu->edx = (uint32_t)(0x14u);
        goto L_00441e6c;
L_00441e60: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x8000000u));
        if (CC_E(cpu)) {
            goto L_00441e89;
        }
L_00441e67: ;
        cpu->edx = (uint32_t)(0x25u);
L_00441e6c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441e6eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441e73u;
        fn_00441a40(cpu, 0x00441a40u);
        if (__builtin_expect(cpu->eip != 0x00441e73u, 0)) cpu_run_trampoline(cpu, 0x00441e73u);
L_00441e73: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_00441e7b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441e7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441e82u;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x00441e82u, 0)) cpu_run_trampoline(cpu, 0x00441e82u);
L_00441e82: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441e89: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044292e;
        }
L_00441e94: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x00441ea3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441ea8u;
        fn_0042c730(cpu, 0x0042c730u);
        if (__builtin_expect(cpu->eip != 0x00441ea8u, 0)) cpu_run_trampoline(cpu, 0x00441ea8u);
L_00441ea8: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00441eb3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441eb8u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00441eb8u, 0)) cpu_run_trampoline(cpu, 0x00441eb8u);
L_00441eb8: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00441f12;
        }
L_00441ec1: ;
        cpu->last_call_va = 0x00441ec1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441ec6u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00441ec6u, 0)) cpu_run_trampoline(cpu, 0x00441ec6u);
L_00441ec6: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00441f12;
        }
L_00441edb: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00441f12;
        }
L_00441ee4: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00441f12;
        }
L_00441ee8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_E(cpu)) {
            goto L_00442853;
        }
L_00441ef4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_E(cpu)) {
            goto L_00442853;
        }
L_00441efd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_00441f12;
        }
L_00441f02: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x44u)), (uint32_t)(0xcu));
        if (CC_L(cpu)) {
            goto L_00441f12;
        }
L_00441f08: ;
        cpu->edx = (uint32_t)(0x1e0u);
        goto L_0044285f;
L_00441f12: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044270b;
        }
L_00441f1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044270b;
        }
L_00441f28: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x90u))));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00441f44;
        }
L_00441f34: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441f38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441f3du;
        fn_00441760(cpu, 0x00441760u);
        if (__builtin_expect(cpu->eip != 0x00441f3du, 0)) cpu_run_trampoline(cpu, 0x00441f3du);
L_00441f3d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441f44: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_A(cpu)) {
            goto L_00442627;
        }
L_00441f51: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x442938u))) {
            case 0x00441f58u: goto L_00441f58;
            case 0x00442105u: goto L_00442105;
            case 0x00442201u: goto L_00442201;
            case 0x004422f1u: goto L_004422f1;
            case 0x0044235fu: goto L_0044235f;
            case 0x004424dbu: goto L_004424db;
            case 0x0044250fu: goto L_0044250f;
            case 0x00442627u: goto L_00442627;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x442938u))); return;
        }
L_00441f58: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_L(cpu)) {
            goto L_00442074;
        }
L_00441f64: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_G(cpu)) {
            goto L_00442074;
        }
L_00441f6d: ;
        cpu->last_call_va = 0x00441f6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441f72u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00441f72u, 0)) cpu_run_trampoline(cpu, 0x00441f72u);
L_00441f72: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00441f7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441f81u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00441f81u, 0)) cpu_run_trampoline(cpu, 0x00441f81u);
L_00441f81: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00442027;
        }
L_00441f89: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x20cu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_GE(cpu)) {
            goto L_00442027;
        }
L_00441f9c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00441fb9;
        }
L_00441fa7: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00442027;
        }
L_00441fac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00442027;
        }
L_00441fb9: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x98u)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00442027;
        }
L_00441fc2: ;
        cpu->edx = (uint32_t)(0x60u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441fc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441fceu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00441fceu, 0)) cpu_run_trampoline(cpu, 0x00441fceu);
L_00441fce: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441fd0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441fd5u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00441fd5u, 0)) cpu_run_trampoline(cpu, 0x00441fd5u);
L_00441fd5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_00441fdd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x12u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441fe5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441feau;
        fn_00441990(cpu, 0x00441990u);
        if (__builtin_expect(cpu->eip != 0x00441feau, 0)) cpu_run_trampoline(cpu, 0x00441feau);
L_00441fea: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_00441ff2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x00441ff8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441ffdu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00441ffdu, 0)) cpu_run_trampoline(cpu, 0x00441ffdu);
L_00441ffd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b8fa8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0044201bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442020u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x00442020u, 0)) cpu_run_trampoline(cpu, 0x00442020u);
L_00442020: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442027: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x0044202du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442032u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00442032u, 0)) cpu_run_trampoline(cpu, 0x00442032u);
L_00442032: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442053;
        }
L_00442036: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xecu)), (uint16_t)(0x24u));
        if (CC_NE(cpu)) {
            goto L_00442053;
        }
L_00442043: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442047u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044204cu;
        fn_00442c80(cpu, 0x00442c80u);
        if (__builtin_expect(cpu->eip != 0x0044204cu, 0)) cpu_run_trampoline(cpu, 0x0044204cu);
L_0044204c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442053: ;
        cpu->last_call_va = 0x00442053u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442058u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00442058u, 0)) cpu_run_trampoline(cpu, 0x00442058u);
L_00442058: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00442062u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442067u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00442067u, 0)) cpu_run_trampoline(cpu, 0x00442067u);
L_00442067: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00442135;
        }
L_0044206f: ;
        goto L_00442128;
L_00442074: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x0044207au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044207fu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0044207fu, 0)) cpu_run_trampoline(cpu, 0x0044207fu);
L_0044207f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004420a0;
        }
L_00442083: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x24u));
        if (CC_NE(cpu)) {
            goto L_004420a0;
        }
L_00442090: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442094u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442099u;
        fn_00442c80(cpu, 0x00442c80u);
        if (__builtin_expect(cpu->eip != 0x00442099u, 0)) cpu_run_trampoline(cpu, 0x00442099u);
L_00442099: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004420a0: ;
        cpu->last_call_va = 0x004420a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004420a5u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004420a5u, 0)) cpu_run_trampoline(cpu, 0x004420a5u);
L_004420a5: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004420afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004420b4u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x004420b4u, 0)) cpu_run_trampoline(cpu, 0x004420b4u);
L_004420b4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004420c5;
        }
L_004420b8: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_004420c5: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x90u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_004420d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        op_test8(cpu, DH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004425fc;
        }
L_004420e6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004425fc;
        }
L_004420f7: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_00442100: ;
        goto L_004425fc;
L_00442105: ;
        cpu->last_call_va = 0x00442105u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044210au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0044210au, 0)) cpu_run_trampoline(cpu, 0x0044210au);
L_0044210a: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00442114u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442119u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00442119u, 0)) cpu_run_trampoline(cpu, 0x00442119u);
L_00442119: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442147;
        }
L_0044211d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x198u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00442147;
        }
L_00442128: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_00442135: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_00442142: ;
        goto L_004425fc;
L_00442147: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x98u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_00442157: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x5cu)), (uint32_t)(0x97u));
        if (CC_NE(cpu)) {
            goto L_0044216b;
        }
L_00442160: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442162u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442167u;
        fn_0046ec10(cpu, 0x0046ec10u);
        if (__builtin_expect(cpu->eip != 0x00442167u, 0)) cpu_run_trampoline(cpu, 0x00442167u);
L_00442167: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00442182;
        }
L_0044216b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0044219c;
        }
L_00442177: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442179u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044217eu;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x0044217eu, 0)) cpu_run_trampoline(cpu, 0x0044217eu);
L_0044217e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044219c;
        }
L_00442182: ;
        cpu->edx = (uint32_t)(0x1d4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442189u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044218eu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044218eu, 0)) cpu_run_trampoline(cpu, 0x0044218eu);
L_0044218e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442190u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442195u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00442195u, 0)) cpu_run_trampoline(cpu, 0x00442195u);
L_00442195: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044219c: ;
        cpu->edx = (uint32_t)(0x60u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004421a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004421a8u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004421a8u, 0)) cpu_run_trampoline(cpu, 0x004421a8u);
L_004421a8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004421aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004421afu;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x004421afu, 0)) cpu_run_trampoline(cpu, 0x004421afu);
L_004421af: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_004421b7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004421bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004421c4u;
        fn_00441990(cpu, 0x00441990u);
        if (__builtin_expect(cpu->eip != 0x004421c4u, 0)) cpu_run_trampoline(cpu, 0x004421c4u);
L_004421c4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_004421cc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x004421d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004421d7u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004421d7u, 0)) cpu_run_trampoline(cpu, 0x004421d7u);
L_004421d7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b8fa8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x004421f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004421fau;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x004421fau, 0)) cpu_run_trampoline(cpu, 0x004421fau);
L_004421fa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442201: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x1cu));
        if (CC_NE(cpu)) {
            goto L_00442261;
        }
L_0044220e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1f4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442261;
        }
L_00442218: ;
        cpu->edx = (uint32_t)(0x304u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044221fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442224u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00442224u, 0)) cpu_run_trampoline(cpu, 0x00442224u);
L_00442224: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442226u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044222bu;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x0044222bu, 0)) cpu_run_trampoline(cpu, 0x0044222bu);
L_0044222b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_00442233: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442235u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044223au;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x0044223au, 0)) cpu_run_trampoline(cpu, 0x0044223au);
L_0044223a: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x14u);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00442255u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044225au;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x0044225au, 0)) cpu_run_trampoline(cpu, 0x0044225au);
L_0044225a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442261: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x00442267u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044226cu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0044226cu, 0)) cpu_run_trampoline(cpu, 0x0044226cu);
L_0044226c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_00442274: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xecu))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x21u));
        if (CC_NE(cpu)) {
            goto L_004422d7;
        }
L_00442284: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1f8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004422d7;
        }
L_0044228e: ;
        cpu->edx = (uint32_t)(0x304u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442295u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044229au;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044229au, 0)) cpu_run_trampoline(cpu, 0x0044229au);
L_0044229a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044229cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004422a1u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x004422a1u, 0)) cpu_run_trampoline(cpu, 0x004422a1u);
L_004422a1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_004422a9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004422abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004422b0u;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x004422b0u, 0)) cpu_run_trampoline(cpu, 0x004422b0u);
L_004422b0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x15u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4f7040u);
        cpu->last_call_va = 0x004422cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004422d0u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x004422d0u, 0)) cpu_run_trampoline(cpu, 0x004422d0u);
L_004422d0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004422d7: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x24u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_004426ff;
        }
L_004422e5: ;
        cpu->last_call_va = 0x004422e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004422eau;
        fn_00442c80(cpu, 0x00442c80u);
        if (__builtin_expect(cpu->eip != 0x004422eau, 0)) cpu_run_trampoline(cpu, 0x004422eau);
L_004422ea: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004422f1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x40u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004426fb;
        }
L_004422fb: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x226u))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        if (CC_NE(cpu)) {
            goto L_004426fb;
        }
L_0044230f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442311u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442316u;
        fn_00443f00(cpu, 0x00443f00u);
        if (__builtin_expect(cpu->eip != 0x00442316u, 0)) cpu_run_trampoline(cpu, 0x00442316u);
L_00442316: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044242c;
        }
L_0044231e: ;
        cpu->edx = (uint32_t)(0x88u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442325u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044232au;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044232au, 0)) cpu_run_trampoline(cpu, 0x0044232au);
L_0044232a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044232cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442331u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00442331u, 0)) cpu_run_trampoline(cpu, 0x00442331u);
L_00442331: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_00442339: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0xdu);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00442353u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442358u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00442358u, 0)) cpu_run_trampoline(cpu, 0x00442358u);
L_00442358: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044235f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x40u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004426fb;
        }
L_00442369: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x1000000u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_0044237c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044237eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442383u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00442383u, 0)) cpu_run_trampoline(cpu, 0x00442383u);
L_00442383: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004426fb;
        }
L_0044238b: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044238du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442392u;
        fn_00403410(cpu, 0x00403410u);
        if (__builtin_expect(cpu->eip != 0x00442392u, 0)) cpu_run_trampoline(cpu, 0x00442392u);
L_00442392: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004426fb;
        }
L_0044239a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x004423a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004423a5u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004423a5u, 0)) cpu_run_trampoline(cpu, 0x004423a5u);
L_004423a5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_004423ad: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x5543e8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_004423c5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
L_004423cf: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004423e4;
        }
L_004423d3: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x226u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004423e4;
        }
L_004423df: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_004423f5;
        }
L_004423e4: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_004423cf;
        }
L_004423ee: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004423f5: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004423f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004423fcu;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x004423fcu, 0)) cpu_run_trampoline(cpu, 0x004423fcu);
L_004423fc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004426fb;
        }
L_00442404: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x68u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x4cu)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00442473;
        }
L_00442411: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442413u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442418u;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x00442418u, 0)) cpu_run_trampoline(cpu, 0x00442418u);
L_00442418: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x4au))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00442473;
        }
L_00442423: ;
        cpu->last_call_va = 0x00442423u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442428u;
        fn_0045eec0(cpu, 0x0045eec0u);
        if (__builtin_expect(cpu->eip != 0x00442428u, 0)) cpu_run_trampoline(cpu, 0x00442428u);
L_00442428: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044243f;
        }
L_0044242c: ;
        cpu->edx = (uint32_t)(0x288u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442433u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442438u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00442438u, 0)) cpu_run_trampoline(cpu, 0x00442438u);
L_00442438: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044243f: ;
        cpu->edx = (uint32_t)(0xa8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442446u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044244bu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044244bu, 0)) cpu_run_trampoline(cpu, 0x0044244bu);
L_0044244b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044244du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442452u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00442452u, 0)) cpu_run_trampoline(cpu, 0x00442452u);
L_00442452: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_0044245a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x3eu);
        cpu->last_call_va = 0x00442467u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044246cu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0044246cu, 0)) cpu_run_trampoline(cpu, 0x0044246cu);
L_0044246c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442473: ;
        cpu->edx = (uint32_t)(0x288u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044247au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044247fu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044247fu, 0)) cpu_run_trampoline(cpu, 0x0044247fu);
L_0044247f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x4cu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_0044248d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0xcu)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0044292e;
        }
L_004424a5: ;
        cpu->edx = (uint32_t)(0x1a8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004424acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004424b1u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004424b1u, 0)) cpu_run_trampoline(cpu, 0x004424b1u);
L_004424b1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004424b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004424b8u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x004424b8u, 0)) cpu_run_trampoline(cpu, 0x004424b8u);
L_004424b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_004424c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xca00000cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x3fu);
        cpu->last_call_va = 0x004424cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004424d4u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x004424d4u, 0)) cpu_run_trampoline(cpu, 0x004424d4u);
L_004424d4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004424db: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x004424e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004424e6u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004424e6u, 0)) cpu_run_trampoline(cpu, 0x004424e6u);
L_004424e6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004425a4;
        }
L_004424ee: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x24u));
        if (CC_NE(cpu)) {
            goto L_004425a4;
        }
L_004424ff: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442503u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442508u;
        fn_00442c80(cpu, 0x00442c80u);
        if (__builtin_expect(cpu->eip != 0x00442508u, 0)) cpu_run_trampoline(cpu, 0x00442508u);
L_00442508: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044250f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xecu)), (uint16_t)(0x6fu));
        if (CC_NE(cpu)) {
            goto L_004425a4;
        }
L_00442520: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004425a4;
        }
L_00442525: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x0044252bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442530u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00442530u, 0)) cpu_run_trampoline(cpu, 0x00442530u);
L_00442530: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004425a4;
        }
L_00442534: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442536u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044253bu;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x0044253bu, 0)) cpu_run_trampoline(cpu, 0x0044253bu);
L_0044253b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004425a4;
        }
L_0044253f: ;
        cpu->edx = (uint32_t)(0x11cu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442546u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044254bu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044254bu, 0)) cpu_run_trampoline(cpu, 0x0044254bu);
L_0044254b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044254du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442552u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00442552u, 0)) cpu_run_trampoline(cpu, 0x00442552u);
L_00442552: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_0044255a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x16u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442562u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442567u;
        fn_00441990(cpu, 0x00441990u);
        if (__builtin_expect(cpu->eip != 0x00442567u, 0)) cpu_run_trampoline(cpu, 0x00442567u);
L_00442567: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_0044256f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x00442575u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044257au;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0044257au, 0)) cpu_run_trampoline(cpu, 0x0044257au);
L_0044257a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b8fb8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x00442598u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044259du;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0044259du, 0)) cpu_run_trampoline(cpu, 0x0044259du);
L_0044259d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004425a4: ;
        cpu->last_call_va = 0x004425a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004425a9u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004425a9u, 0)) cpu_run_trampoline(cpu, 0x004425a9u);
L_004425a9: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004425b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004425b8u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x004425b8u, 0)) cpu_run_trampoline(cpu, 0x004425b8u);
L_004425b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004425c9;
        }
L_004425bc: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_004425c9: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x90u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_004425d8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004425fc;
        }
L_004425e6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004425fc;
        }
L_004425f3: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_004425fc: ;
        cpu->edx = (uint32_t)(0x1e0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442603u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442608u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00442608u, 0)) cpu_run_trampoline(cpu, 0x00442608u);
L_00442608: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044260au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044260fu;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x0044260fu, 0)) cpu_run_trampoline(cpu, 0x0044260fu);
L_0044260f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_00442617: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044261bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442620u;
        fn_00442bb0(cpu, 0x00442bb0u);
        if (__builtin_expect(cpu->eip != 0x00442620u, 0)) cpu_run_trampoline(cpu, 0x00442620u);
L_00442620: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442627: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_00442630: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_004426fb;
        }
L_0044263d: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x00442643u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442648u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00442648u, 0)) cpu_run_trampoline(cpu, 0x00442648u);
L_00442648: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442687;
        }
L_0044264c: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00442687;
        }
L_00442655: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x200u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442687;
        }
L_0044265f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u))));
        if (CC_L(cpu)) {
            goto L_00442687;
        }
L_00442664: ;
        cpu->edx = (uint32_t)(0xe4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044266bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442670u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00442670u, 0)) cpu_run_trampoline(cpu, 0x00442670u);
L_00442670: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442672u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442677u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00442677u, 0)) cpu_run_trampoline(cpu, 0x00442677u);
L_00442677: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_0044267f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0xdu);
        goto L_004426de;
L_00442687: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_00442694: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_004426a1: ;
        cpu->last_call_va = 0x004426a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004426a6u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004426a6u, 0)) cpu_run_trampoline(cpu, 0x004426a6u);
L_004426a6: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004426b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004426b5u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x004426b5u, 0)) cpu_run_trampoline(cpu, 0x004426b5u);
L_004426b5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044292e;
        }
L_004426bd: ;
        cpu->edx = (uint32_t)(0x188u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004426c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004426c9u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004426c9u, 0)) cpu_run_trampoline(cpu, 0x004426c9u);
L_004426c9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004426cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004426d0u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x004426d0u, 0)) cpu_run_trampoline(cpu, 0x004426d0u);
L_004426d0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_004426d8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0xau);
L_004426de: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004426e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004426e5u;
        fn_00441990(cpu, 0x00441990u);
        if (__builtin_expect(cpu->eip != 0x004426e5u, 0)) cpu_run_trampoline(cpu, 0x004426e5u);
L_004426e5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_004426ed: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004426efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004426f4u;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x004426f4u, 0)) cpu_run_trampoline(cpu, 0x004426f4u);
L_004426f4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004426fb: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
L_004426ff: ;
        cpu->last_call_va = 0x004426ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442704u;
        fn_00441760(cpu, 0x00441760u);
        if (__builtin_expect(cpu->eip != 0x00442704u, 0)) cpu_run_trampoline(cpu, 0x00442704u);
L_00442704: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044270b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x90u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004428f7;
        }
L_0044271a: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0044282a;
        }
L_00442722: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00442798;
        }
L_0044272b: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00442749;
        }
L_0044272f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x0044273eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442743u;
        fn_0042c7a0(cpu, 0x0042c7a0u);
        if (__builtin_expect(cpu->eip != 0x00442743u, 0)) cpu_run_trampoline(cpu, 0x00442743u);
L_00442743: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00442750;
        }
L_00442749: ;
        cpu->edx = (uint32_t)(0x1e0u);
        goto L_00442755;
L_00442750: ;
        cpu->edx = (uint32_t)(0x214u);
L_00442755: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442757u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044275cu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044275cu, 0)) cpu_run_trampoline(cpu, 0x0044275cu);
L_0044275c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044275eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442763u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00442763u, 0)) cpu_run_trampoline(cpu, 0x00442763u);
L_00442763: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_0044276b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x7u);
        cpu->last_call_va = 0x0044277du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442782u;
        fn_00442960(cpu, 0x00442960u);
        if (__builtin_expect(cpu->eip != 0x00442782u, 0)) cpu_run_trampoline(cpu, 0x00442782u);
L_00442782: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_0044278a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044278cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442791u;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x00442791u, 0)) cpu_run_trampoline(cpu, 0x00442791u);
L_00442791: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442798: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x004427a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004427a6u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x004427a6u, 0)) cpu_run_trampoline(cpu, 0x004427a6u);
L_004427a6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442811;
        }
L_004427aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004427cb;
        }
L_004427b1: ;
        cpu->edx = (uint32_t)(0x288u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004427b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004427bdu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004427bdu, 0)) cpu_run_trampoline(cpu, 0x004427bdu);
L_004427bd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004427bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004427c4u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x004427c4u, 0)) cpu_run_trampoline(cpu, 0x004427c4u);
L_004427c4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004427cb: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x60u)), (uint32_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_004427ed;
        }
L_004427d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x004427dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004427dfu;
        fn_00450410(cpu, 0x00450410u);
        if (__builtin_expect(cpu->eip != 0x004427dfu, 0)) cpu_run_trampoline(cpu, 0x004427dfu);
L_004427df: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004427ed;
        }
L_004427e3: ;
        cpu->edx = (uint32_t)(0x304u);
        goto L_004428bf;
L_004427ed: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004428ba;
        }
L_004427fa: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ff8u))));
        cpu->edx = (uint32_t)(0x268u);
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_004428bf;
        }
L_0044280c: ;
        goto L_004428ba;
L_00442811: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004428ba;
        }
L_0044281e: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x20u));
        goto L_004428b3;
L_0044282a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ff8u))));
        op_test8(cpu, CL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004428a2;
        }
L_00442835: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00442853;
        }
L_00442839: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x00442848u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044284du;
        fn_0042c7a0(cpu, 0x0042c7a0u);
        if (__builtin_expect(cpu->eip != 0x0044284du, 0)) cpu_run_trampoline(cpu, 0x0044284du);
L_0044284d: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044285a;
        }
L_00442853: ;
        cpu->edx = (uint32_t)(0x1e0u);
        goto L_0044285f;
L_0044285a: ;
        cpu->edx = (uint32_t)(0x214u);
L_0044285f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442861u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442866u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00442866u, 0)) cpu_run_trampoline(cpu, 0x00442866u);
L_00442866: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442868u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044286du;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x0044286du, 0)) cpu_run_trampoline(cpu, 0x0044286du);
L_0044286d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_00442875: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x7u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442887u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044288cu;
        fn_00442960(cpu, 0x00442960u);
        if (__builtin_expect(cpu->eip != 0x0044288cu, 0)) cpu_run_trampoline(cpu, 0x0044288cu);
L_0044288c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_00442894: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442896u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044289bu;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x0044289bu, 0)) cpu_run_trampoline(cpu, 0x0044289bu);
L_0044289b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004428a2: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004428df;
        }
L_004428a7: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_004428df;
        }
L_004428ac: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004428ba;
        }
L_004428b0: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x20u));
L_004428b3: ;
        cpu->edx = (uint32_t)(0x268u);
        if (CC_NE(cpu)) {
            goto L_004428bf;
        }
L_004428ba: ;
        cpu->edx = (uint32_t)(0x248u);
L_004428bf: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004428c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004428c6u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004428c6u, 0)) cpu_run_trampoline(cpu, 0x004428c6u);
L_004428c6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004428c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004428cdu;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x004428cdu, 0)) cpu_run_trampoline(cpu, 0x004428cdu);
L_004428cd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044292e;
        }
L_004428d1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004428d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004428d8u;
        fn_00442a60(cpu, 0x00442a60u);
        if (__builtin_expect(cpu->eip != 0x004428d8u, 0)) cpu_run_trampoline(cpu, 0x004428d8u);
L_004428d8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004428df: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004428e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004428e9u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004428e9u, 0)) cpu_run_trampoline(cpu, 0x004428e9u);
L_004428e9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004428ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004428f0u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x004428f0u, 0)) cpu_run_trampoline(cpu, 0x004428f0u);
L_004428f0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004428f7: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e84u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00442924;
        }
L_00442900: ;
        cpu->edx = (uint32_t)(0xcu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442907u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044290cu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044290cu, 0)) cpu_run_trampoline(cpu, 0x0044290cu);
L_0044290c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442918u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044291du;
        fn_00444820(cpu, 0x00444820u);
        if (__builtin_expect(cpu->eip != 0x0044291du, 0)) cpu_run_trampoline(cpu, 0x0044291du);
L_0044291d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442924: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442929u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044292eu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044292eu, 0)) cpu_run_trampoline(cpu, 0x0044292eu);
L_0044292e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445770(CPU* cpu, uint32_t entry_eip) {
L_00445770: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4f7108u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x9u));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446860u: goto L_00446860;
        case 0x00446869u: goto L_00446869;
        case 0x00446880u: goto L_00446880;
        default: cpu->eip = entry_eip; return;
    }
L_00446860: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xcu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00446880;
        }
L_00446869: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x120u)));
        cpu->last_call_va = 0x0044687bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446880u;
        fn_0044c010(cpu, 0x0044c010u);
        if (__builtin_expect(cpu->eip != 0x00446880u, 0)) cpu_run_trampoline(cpu, 0x00446880u);
L_00446880: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00448be0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00448be0u: goto L_00448be0;
        case 0x00448bebu: goto L_00448beb;
        case 0x00448c2au: goto L_00448c2a;
        case 0x00448c34u: goto L_00448c34;
        default: cpu->eip = entry_eip; return;
    }
L_00448be0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x551a70u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00448c34;
        }
L_00448beb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7918u)));
        cpu->esi = (uint32_t)(0x551a70u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->ecx * 2u) + 0x4f7500u));
        cpu->ecx = (uint32_t)(0x20u);
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f7918u)));
        MEM8(cpu, (cpu->edx + 0x4f74f8u)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7918u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        MEM32(cpu, (0x4f7918u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00448c34;
        }
L_00448c2a: ;
        MEM32(cpu, (0x4f7918u)) = (uint32_t)(0x0u);
L_00448c34: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044a660(CPU* cpu, uint32_t entry_eip) {
L_0044a660: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x1u))));
        MEM32(cpu, (0x4f7250u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2u))));
        MEM32(cpu, (0x4f7254u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x3u))));
        MEM32(cpu, (0x4f7258u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x52a6c0u)) = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b610(CPU* cpu, uint32_t entry_eip) {
L_0044b610: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044bf90(CPU* cpu, uint32_t entry_eip) {
L_0044bf90: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044cda0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044cda0u: goto L_0044cda0;
        case 0x0044cdc0u: goto L_0044cdc0;
        default: cpu->eip = entry_eip; return;
    }
L_0044cda0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->eax + 0x94u));
        cpu->last_call_va = 0x0044cdbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cdc0u;
        fn_0044b080(cpu, 0x0044b080u);
        if (__builtin_expect(cpu->eip != 0x0044cdc0u, 0)) cpu_run_trampoline(cpu, 0x0044cdc0u);
L_0044cdc0: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
}

void fn_0044dc00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044dc00u: goto L_0044dc00;
        case 0x0044dc22u: goto L_0044dc22;
        case 0x0044dc26u: goto L_0044dc26;
        case 0x0044dc2cu: goto L_0044dc2c;
        case 0x0044dc34u: goto L_0044dc34;
        default: cpu->eip = entry_eip; return;
    }
L_0044dc00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x50u));
          cpu->last_call_va = 0x0044dc1fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dc22u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044dc22u, 0)) cpu_run_trampoline(cpu, 0x0044dc22u); }
L_0044dc22: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044dc34;
        }
L_0044dc26: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0x8u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0044dc34;
        }
L_0044dc2c: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044dc34: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044e970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e970u: goto L_0044e970;
        case 0x0044e97cu: goto L_0044e97c;
        case 0x0044e985u: goto L_0044e985;
        default: cpu->eip = entry_eip; return;
    }
L_0044e970: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x10u));
          cpu->last_call_va = 0x0044e979u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e97cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e97cu, 0)) cpu_run_trampoline(cpu, 0x0044e97cu); }
L_0044e97c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e980u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e985u;
        fn_0044f3d0(cpu, 0x0044f3d0u);
        if (__builtin_expect(cpu->eip != 0x0044e985u, 0)) cpu_run_trampoline(cpu, 0x0044e985u);
L_0044e985: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044f540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f540u: goto L_0044f540;
        case 0x0044f556u: goto L_0044f556;
        case 0x0044f55au: goto L_0044f55a;
        case 0x0044f561u: goto L_0044f561;
        case 0x0044f56cu: goto L_0044f56c;
        case 0x0044f57fu: goto L_0044f57f;
        case 0x0044f581u: goto L_0044f581;
        case 0x0044f585u: goto L_0044f585;
        case 0x0044f58eu: goto L_0044f58e;
        case 0x0044f593u: goto L_0044f593;
        case 0x0044f59au: goto L_0044f59a;
        case 0x0044f5a5u: goto L_0044f5a5;
        case 0x0044f5a7u: goto L_0044f5a7;
        case 0x0044f5abu: goto L_0044f5ab;
        case 0x0044f5c1u: goto L_0044f5c1;
        case 0x0044f5d0u: goto L_0044f5d0;
        case 0x0044f5d4u: goto L_0044f5d4;
        case 0x0044f5dcu: goto L_0044f5dc;
        case 0x0044f5e3u: goto L_0044f5e3;
        case 0x0044f5efu: goto L_0044f5ef;
        case 0x0044f5f5u: goto L_0044f5f5;
        case 0x0044f5f9u: goto L_0044f5f9;
        case 0x0044f600u: goto L_0044f600;
        case 0x0044f605u: goto L_0044f605;
        case 0x0044f60bu: goto L_0044f60b;
        case 0x0044f612u: goto L_0044f612;
        case 0x0044f619u: goto L_0044f619;
        case 0x0044f61du: goto L_0044f61d;
        case 0x0044f624u: goto L_0044f624;
        case 0x0044f62du: goto L_0044f62d;
        case 0x0044f632u: goto L_0044f632;
        case 0x0044f642u: goto L_0044f642;
        case 0x0044f647u: goto L_0044f647;
        case 0x0044f66au: goto L_0044f66a;
        case 0x0044f674u: goto L_0044f674;
        case 0x0044f678u: goto L_0044f678;
        case 0x0044f684u: goto L_0044f684;
        case 0x0044f686u: goto L_0044f686;
        case 0x0044f68du: goto L_0044f68d;
        case 0x0044f68fu: goto L_0044f68f;
        case 0x0044f69eu: goto L_0044f69e;
        case 0x0044f6adu: goto L_0044f6ad;
        default: cpu->eip = entry_eip; return;
    }
L_0044f540: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044f551u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f556u;
        fn_0044f950(cpu, 0x0044f950u);
        if (__builtin_expect(cpu->eip != 0x0044f556u, 0)) cpu_run_trampoline(cpu, 0x0044f556u);
L_0044f556: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f56c;
        }
L_0044f55a: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044f55cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f561u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044f561u, 0)) cpu_run_trampoline(cpu, 0x0044f561u);
L_0044f561: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f56c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab558u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0044f581;
        }
L_0044f57f: ;
        cpu->edi = (uint32_t)(cpu->ecx);
L_0044f581: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0044f5ef;
        }
L_0044f585: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0044f593;
        }
L_0044f58e: ;
        cpu->last_call_va = 0x0044f58eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f593u;
        fn_004a0cf0(cpu, 0x004a0cf0u);
        if (__builtin_expect(cpu->eip != 0x0044f593u, 0)) cpu_run_trampoline(cpu, 0x0044f593u);
L_0044f593: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f595u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f59au;
        fn_0044ffb0(cpu, 0x0044ffb0u);
        if (__builtin_expect(cpu->eip != 0x0044f59au, 0)) cpu_run_trampoline(cpu, 0x0044f59au);
L_0044f59a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_0044f5a7;
        }
L_0044f5a5: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
L_0044f5a7: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_BE(cpu)) {
            goto L_0044f5dc;
        }
L_0044f5ab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->edi + cpu->ebx));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edi * 2u)));
        cpu->last_call_va = 0x0044f5bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f5c1u;
        fn_0044f6c0(cpu, 0x0044f6c0u);
        if (__builtin_expect(cpu->eip != 0x0044f5c1u, 0)) cpu_run_trampoline(cpu, 0x0044f5c1u);
L_0044f5c1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044f5cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f5d0u;
        fn_0044fe80(cpu, 0x0044fe80u);
        if (__builtin_expect(cpu->eip != 0x0044f5d0u, 0)) cpu_run_trampoline(cpu, 0x0044f5d0u);
L_0044f5d0: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f5dc;
        }
L_0044f5d4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f5d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f5dcu;
        fn_0044fde0(cpu, 0x0044fde0u);
        if (__builtin_expect(cpu->eip != 0x0044f5dcu, 0)) cpu_run_trampoline(cpu, 0x0044f5dcu);
L_0044f5dc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f5deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f5e3u;
        fn_0044ffb0(cpu, 0x0044ffb0u);
        if (__builtin_expect(cpu->eip != 0x0044f5e3u, 0)) cpu_run_trampoline(cpu, 0x0044f5e3u);
L_0044f5e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f5ef: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_0044f66a;
        }
L_0044f5f5: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044f66a;
        }
L_0044f5f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0044f605;
        }
L_0044f600: ;
        cpu->eax = (uint32_t)(0x4ab554u);
L_0044f605: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0xffffffffu)), (uint8_t)(0xfeu));
        if (CC_AE(cpu)) {
            goto L_0044f66a;
        }
L_0044f60b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0044f632;
        }
L_0044f612: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f624;
        }
L_0044f619: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_0044f624;
        }
L_0044f61d: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        goto L_0044f632;
L_0044f624: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044f628u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f62du;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044f62du, 0)) cpu_run_trampoline(cpu, 0x0044f62du);
L_0044f62d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0044f632: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0044f647;
        }
L_0044f642: ;
        cpu->eax = (uint32_t)(0x4ab554u);
L_0044f647: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f66a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f66fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f674u;
        fn_0044fe80(cpu, 0x0044fe80u);
        if (__builtin_expect(cpu->eip != 0x0044f674u, 0)) cpu_run_trampoline(cpu, 0x0044f674u);
L_0044f674: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f6ad;
        }
L_0044f678: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ecx = (uint32_t)(0x4ab554u);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044f686;
        }
L_0044f684: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
L_0044f686: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_0044f69e;
        }
L_0044f68d: ;
        cpu->edx = (uint32_t)(cpu->edi);
L_0044f68f: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(BX(cpu));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0044f68f;
        }
L_0044f69e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->eax + (cpu->edi * 2u))) = (uint16_t)(0x0u);
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
L_0044f6ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00450080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450080u: goto L_00450080;
        case 0x0045008du: goto L_0045008d;
        case 0x00450094u: goto L_00450094;
        case 0x0045009bu: goto L_0045009b;
        case 0x0045009fu: goto L_0045009f;
        case 0x004500a6u: goto L_004500a6;
        case 0x004500afu: goto L_004500af;
        case 0x004500b2u: goto L_004500b2;
        default: cpu->eip = entry_eip; return;
    }
L_00450080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004500b2;
        }
L_0045008d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004500b2;
        }
L_00450094: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004500a6;
        }
L_0045009b: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004500a6;
        }
L_0045009f: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        goto L_004500b2;
L_004500a6: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004500aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004500afu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004500afu, 0)) cpu_run_trampoline(cpu, 0x004500afu);
L_004500af: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004500b2: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00451620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451620u: goto L_00451620;
        case 0x00451645u: goto L_00451645;
        case 0x00451649u: goto L_00451649;
        case 0x0045164du: goto L_0045164d;
        case 0x0045166au: goto L_0045166a;
        case 0x0045166eu: goto L_0045166e;
        case 0x00451670u: goto L_00451670;
        case 0x00451677u: goto L_00451677;
        case 0x0045168du: goto L_0045168d;
        case 0x00451691u: goto L_00451691;
        case 0x004516beu: goto L_004516be;
        case 0x004516c3u: goto L_004516c3;
        case 0x004516e3u: goto L_004516e3;
        case 0x004516e9u: goto L_004516e9;
        case 0x004516eeu: goto L_004516ee;
        default: cpu->eip = entry_eip; return;
    }
L_00451620: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x100u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00451649;
        }
L_00451645: ;
        cpu->edi = (uint32_t)(cpu->edx);
        goto L_0045164d;
L_00451649: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(cpu->eax);
L_0045164d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x104u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0045166e;
        }
L_0045166a: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_00451670;
L_0045166e: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_00451670: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_LE(cpu)) {
            goto L_00451691;
        }
L_00451677: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2e8u))));
        cpu->edx = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004516be;
        }
L_0045168d: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_004516be;
L_00451691: ;
        { uint32_t _a = (cpu->ecx + 0x2e9u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x10u)); MEM8(cpu, _a) = _v; }
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2e8u))));
        SET_AX(cpu, (uint16_t)(op_and16(cpu, AX(cpu), (uint16_t)(0x2000u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x19cu)));
        SET_AX(cpu, (uint16_t)(op_neg16(cpu, AX(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xe0u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x40u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        SET_DL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffau)));
L_004516be: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004516e9;
        }
L_004516c3: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2e8u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x19cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2000u)));
        SET_AX(cpu, (uint16_t)(op_neg16(cpu, AX(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xe0u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x40u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004516e9;
        }
L_004516e3: ;
        MEM32(cpu, (cpu->ecx + 0x19cu)) = (uint32_t)(cpu->eax);
L_004516e9: ;
        cpu->last_call_va = 0x004516e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004516eeu;
        fn_00451540(cpu, 0x00451540u);
        if (__builtin_expect(cpu->eip != 0x004516eeu, 0)) cpu_run_trampoline(cpu, 0x004516eeu);
L_004516ee: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00453060(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00453060u: goto L_00453060;
        case 0x0045307eu: goto L_0045307e;
        case 0x0045308du: goto L_0045308d;
        case 0x0045309bu: goto L_0045309b;
        case 0x004530acu: goto L_004530ac;
        default: cpu->eip = entry_eip; return;
    }
L_00453060: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00453079u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045307eu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0045307eu, 0)) cpu_run_trampoline(cpu, 0x0045307eu);
L_0045307e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0045309b;
        }
L_0045308d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004530ac;
L_0045309b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x50u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004530a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004530acu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004530acu, 0)) cpu_run_trampoline(cpu, 0x004530acu);
L_004530ac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        SET_CH(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdcu))));
        MEM32(cpu, (cpu->esi + 0x108u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x10cu)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x20au)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4530f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456050(CPU* cpu, uint32_t entry_eip) {
L_00456050: ;
        cpu->edx = (uint32_t)(0x481960u);
        cpu->eip = 0x00451f20u; fn_00451f20(cpu, 0x00451f20u); return;
}

void fn_004577a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004577a0u: goto L_004577a0;
        case 0x004577b1u: goto L_004577b1;
        case 0x004577c0u: goto L_004577c0;
        case 0x004577c8u: goto L_004577c8;
        case 0x004577cfu: goto L_004577cf;
        case 0x004577d2u: goto L_004577d2;
        case 0x004577e4u: goto L_004577e4;
        case 0x004577f1u: goto L_004577f1;
        case 0x0045780au: goto L_0045780a;
        case 0x00457811u: goto L_00457811;
        case 0x00457821u: goto L_00457821;
        case 0x00457829u: goto L_00457829;
        case 0x0045783du: goto L_0045783d;
        case 0x00457851u: goto L_00457851;
        case 0x0045785eu: goto L_0045785e;
        case 0x00457868u: goto L_00457868;
        case 0x0045788cu: goto L_0045788c;
        case 0x00457891u: goto L_00457891;
        case 0x00457894u: goto L_00457894;
        case 0x00457899u: goto L_00457899;
        case 0x0045789eu: goto L_0045789e;
        case 0x004578a3u: goto L_004578a3;
        case 0x004578a9u: goto L_004578a9;
        case 0x004578b6u: goto L_004578b6;
        case 0x004578bdu: goto L_004578bd;
        case 0x004578cbu: goto L_004578cb;
        case 0x004578d2u: goto L_004578d2;
        case 0x004578e0u: goto L_004578e0;
        case 0x004578e7u: goto L_004578e7;
        case 0x004578f5u: goto L_004578f5;
        case 0x00457901u: goto L_00457901;
        case 0x00457905u: goto L_00457905;
        case 0x0045790bu: goto L_0045790b;
        case 0x00457918u: goto L_00457918;
        case 0x0045791fu: goto L_0045791f;
        case 0x00457937u: goto L_00457937;
        default: cpu->eip = entry_eip; return;
    }
L_004577a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_004577e4;
        }
L_004577b1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->ebx = (uint32_t)((cpu->edi + cpu->esi));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004577cf;
        }
L_004577c0: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00457937;
        }
L_004577c8: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        goto L_004577d2;
L_004577cf: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edi);
L_004577d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        goto L_0045780a;
L_004577e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00457937;
        }
L_004577f1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
L_0045780a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_00457851;
        }
L_00457811: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)((cpu->edx + cpu->esi));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045783d;
        }
L_00457821: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00457937;
        }
L_00457829: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        goto L_00457868;
L_0045783d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        goto L_00457868;
L_00457851: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00457937;
        }
L_0045785e: ;
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
L_00457868: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00457937;
        }
L_0045788c: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edi);
        goto L_00457894;
L_00457891: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
L_00457894: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_00457901;
        }
L_00457899: ;
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x2u)));
L_0045789e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004578f5;
        }
L_004578a3: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004578b6;
        }
L_004578a9: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(BX(cpu));
L_004578b6: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004578cb;
        }
L_004578bd: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(BX(cpu));
L_004578cb: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004578e0;
        }
L_004578d2: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        MEM16(cpu, (cpu->eax + 0x4u)) = (uint16_t)(BX(cpu));
L_004578e0: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x3u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004578f5;
        }
L_004578e7: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        MEM16(cpu, (cpu->eax + 0x6u)) = (uint16_t)(BX(cpu));
L_004578f5: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045789e;
        }
L_00457901: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045791f;
        }
L_00457905: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00457918;
        }
L_0045790b: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DI(cpu));
L_00457918: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00457905;
        }
L_0045791f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00457891;
        }
L_00457937: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004599e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004599e0u: goto L_004599e0;
        case 0x004599f7u: goto L_004599f7;
        case 0x00459a03u: goto L_00459a03;
        case 0x00459a21u: goto L_00459a21;
        case 0x00459a27u: goto L_00459a27;
        case 0x00459a2cu: goto L_00459a2c;
        case 0x00459a31u: goto L_00459a31;
        case 0x00459a3du: goto L_00459a3d;
        case 0x00459a50u: goto L_00459a50;
        case 0x00459a55u: goto L_00459a55;
        case 0x00459a5eu: goto L_00459a5e;
        case 0x00459a65u: goto L_00459a65;
        case 0x00459a6cu: goto L_00459a6c;
        case 0x00459a71u: goto L_00459a71;
        case 0x00459a75u: goto L_00459a75;
        case 0x00459a7au: goto L_00459a7a;
        case 0x00459a80u: goto L_00459a80;
        case 0x00459a83u: goto L_00459a83;
        case 0x00459a97u: goto L_00459a97;
        case 0x00459aacu: goto L_00459aac;
        case 0x00459ab5u: goto L_00459ab5;
        case 0x00459abau: goto L_00459aba;
        case 0x00459acfu: goto L_00459acf;
        case 0x00459ad4u: goto L_00459ad4;
        case 0x00459adcu: goto L_00459adc;
        case 0x00459ae3u: goto L_00459ae3;
        case 0x00459aeau: goto L_00459aea;
        case 0x00459aefu: goto L_00459aef;
        case 0x00459af3u: goto L_00459af3;
        case 0x00459afau: goto L_00459afa;
        case 0x00459b00u: goto L_00459b00;
        case 0x00459b04u: goto L_00459b04;
        case 0x00459b0fu: goto L_00459b0f;
        default: cpu->eip = entry_eip; return;
    }
L_004599e0: ;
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
            goto L_00459b0f;
        }
L_004599f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00459a97;
        }
L_00459a03: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459a27;
        }
L_00459a21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
L_00459a27: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        goto L_00459a6c;
L_00459a2c: ;
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459a55;
        }
L_00459a31: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459a50;
        }
L_00459a3d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ebp = (uint32_t)(op_shl32(cpu, cpu->ebp, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        goto L_00459a65;
L_00459a50: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        goto L_00459a65;
L_00459a55: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459a65;
        }
L_00459a5e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(AX(cpu));
L_00459a65: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_00459a6c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00459a2c;
        }
L_00459a71: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00459a83;
        }
L_00459a75: ;
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459a80;
        }
L_00459a7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
L_00459a80: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00459a83: ;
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
L_00459a97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00459aea;
L_00459aac: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459acf;
        }
L_00459ab5: ;
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459adc;
        }
L_00459aba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        goto L_00459ae3;
L_00459acf: ;
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459ae3;
        }
L_00459ad4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        goto L_00459ae3;
L_00459adc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(AX(cpu));
L_00459ae3: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_00459aea: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00459aac;
        }
L_00459aef: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00459b04;
        }
L_00459af3: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459b00;
        }
L_00459afa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
L_00459b00: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00459b04: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_00459b0f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d3c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045d3c0u: goto L_0045d3c0;
        case 0x0045d3d1u: goto L_0045d3d1;
        case 0x0045d3d9u: goto L_0045d3d9;
        default: cpu->eip = entry_eip; return;
    }
L_0045d3c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d3d9;
        }
L_0045d3d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->last_call_va = 0x0045d3d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d3d9u;
        fn_0043e870(cpu, 0x0043e870u);
        if (__builtin_expect(cpu->eip != 0x0045d3d9u, 0)) cpu_run_trampoline(cpu, 0x0045d3d9u);
L_0045d3d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xeu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b2cu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ead0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ead0u: goto L_0045ead0;
        case 0x0045eaddu: goto L_0045eadd;
        case 0x0045eae1u: goto L_0045eae1;
        case 0x0045eae5u: goto L_0045eae5;
        case 0x0045eae9u: goto L_0045eae9;
        case 0x0045eaedu: goto L_0045eaed;
        case 0x0045eaf1u: goto L_0045eaf1;
        case 0x0045eafcu: goto L_0045eafc;
        case 0x0045eb03u: goto L_0045eb03;
        case 0x0045eb0eu: goto L_0045eb0e;
        case 0x0045eb15u: goto L_0045eb15;
        case 0x0045eb1eu: goto L_0045eb1e;
        case 0x0045eb37u: goto L_0045eb37;
        case 0x0045eb3eu: goto L_0045eb3e;
        case 0x0045eb42u: goto L_0045eb42;
        case 0x0045eb46u: goto L_0045eb46;
        case 0x0045eb4au: goto L_0045eb4a;
        case 0x0045eb56u: goto L_0045eb56;
        case 0x0045eb5eu: goto L_0045eb5e;
        case 0x0045eb6bu: goto L_0045eb6b;
        case 0x0045eb74u: goto L_0045eb74;
        case 0x0045eb76u: goto L_0045eb76;
        case 0x0045eb82u: goto L_0045eb82;
        case 0x0045eb8au: goto L_0045eb8a;
        case 0x0045eb97u: goto L_0045eb97;
        case 0x0045eba0u: goto L_0045eba0;
        default: cpu->eip = entry_eip; return;
    }
L_0045ead0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045eb0e;
        }
L_0045eadd: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0045eb0e;
        }
L_0045eae1: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045eafc;
        }
L_0045eae5: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0045eafc;
        }
L_0045eae9: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045eaf1;
        }
L_0045eaed: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_0045eb1e;
        }
L_0045eaf1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x1f0u)) = (uint32_t)(cpu->ebx);
        goto L_0045eb1e;
L_0045eafc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045eafeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045eb03u;
        fn_00401860(cpu, 0x00401860u);
        if (__builtin_expect(cpu->eip != 0x0045eb03u, 0)) cpu_run_trampoline(cpu, 0x0045eb03u);
L_0045eb03: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->ecx + 0x1f8u)) = (uint32_t)(cpu->ebx);
        goto L_0045eb1e;
L_0045eb0e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045eb10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045eb15u;
        fn_00401820(cpu, 0x00401820u);
        if (__builtin_expect(cpu->eip != 0x0045eb15u, 0)) cpu_run_trampoline(cpu, 0x0045eb15u);
L_0045eb15: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1f4u)) = (uint32_t)(cpu->ebx);
L_0045eb1e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeaeau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0xcu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->esi + 0x8u)) = (uint16_t)(BX(cpu));
        cpu->last_call_va = 0x0045eb32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045eb37u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x0045eb37u, 0)) cpu_run_trampoline(cpu, 0x0045eb37u);
L_0045eb37: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045eb76;
        }
L_0045eb3e: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0045eb76;
        }
L_0045eb42: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045eb4a;
        }
L_0045eb46: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0045eba0;
        }
L_0045eb4a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0045eba0;
        }
L_0045eb56: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1f8u)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045eb6b;
        }
L_0045eb5e: ;
        MEM32(cpu, (cpu->eax + 0x1f8u)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->eax + 0x2ecu)) = (uint16_t)(BX(cpu));
L_0045eb6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0045eb56;
        }
L_0045eb74: ;
        goto L_0045eba0;
L_0045eb76: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0045eba0;
        }
L_0045eb82: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1f4u)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045eb97;
        }
L_0045eb8a: ;
        MEM32(cpu, (cpu->eax + 0x1f4u)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->eax + 0x2eau)) = (uint16_t)(BX(cpu));
L_0045eb97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0045eb82;
        }
L_0045eba0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM8(cpu, (cpu->esi + 0x12u)) = (uint8_t)(0x6u);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54cbd8u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x54cbd8u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f8f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f8f0u: goto L_0045f8f0;
        case 0x0045f8fdu: goto L_0045f8fd;
        case 0x0045f901u: goto L_0045f901;
        case 0x0045f918u: goto L_0045f918;
        default: cpu->eip = entry_eip; return;
    }
L_0045f8f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x8u);
        cpu->last_call_va = 0x0045f8f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f8fdu;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x0045f8fdu, 0)) cpu_run_trampoline(cpu, 0x0045f8fdu);
L_0045f8fd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045f918;
        }
L_0045f901: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x8u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ebfcu)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
L_0045f918: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460780u: goto L_00460780;
        case 0x0046078fu: goto L_0046078f;
        case 0x00460795u: goto L_00460795;
        case 0x0046079fu: goto L_0046079f;
        case 0x004607abu: goto L_004607ab;
        case 0x004607bau: goto L_004607ba;
        case 0x004607c3u: goto L_004607c3;
        case 0x004607c9u: goto L_004607c9;
        case 0x004607cfu: goto L_004607cf;
        case 0x004607d5u: goto L_004607d5;
        case 0x004607e3u: goto L_004607e3;
        default: cpu->eip = entry_eip; return;
    }
L_00460780: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x4f06d8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0046078f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004607d5;
        }
L_00460795: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x10u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004607cf;
        }
L_0046079f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0xau))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffau)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x10u));
        if (CC_A(cpu)) {
            goto L_004607c9;
        }
L_004607ab: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x460808u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4607f0u))) {
            case 0x004607bau: goto L_004607ba;
            case 0x004607c9u: goto L_004607c9;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4607f0u))); return;
        }
L_004607ba: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x20u))));
        cpu->last_call_va = 0x004607beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004607c3u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x004607c3u, 0)) cpu_run_trampoline(cpu, 0x004607c3u);
L_004607c3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
L_004607c9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046079f;
        }
L_004607cf: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00460795;
        }
L_004607d5: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x44u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f093cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0046078f;
        }
L_004607e3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004633c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004633c0u: goto L_004633c0;
        case 0x004633cfu: goto L_004633cf;
        case 0x004633d3u: goto L_004633d3;
        case 0x004633d5u: goto L_004633d5;
        case 0x004633e1u: goto L_004633e1;
        default: cpu->eip = entry_eip; return;
    }
L_004633c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x54ec40u);
        cpu->last_call_va = 0x004633cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004633cfu;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x004633cfu, 0)) cpu_run_trampoline(cpu, 0x004633cfu);
L_004633cf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004633d5;
        }
L_004633d3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004633d5: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x54ec50u);
        cpu->last_call_va = 0x004633dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004633e1u;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x004633e1u, 0)) cpu_run_trampoline(cpu, 0x004633e1u);
L_004633e1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004641e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004641e0u: goto L_004641e0;
        case 0x004641f4u: goto L_004641f4;
        case 0x004641f8u: goto L_004641f8;
        case 0x004641feu: goto L_004641fe;
        case 0x00464212u: goto L_00464212;
        case 0x0046421bu: goto L_0046421b;
        case 0x0046421fu: goto L_0046421f;
        case 0x00464225u: goto L_00464225;
        case 0x0046422fu: goto L_0046422f;
        case 0x00464235u: goto L_00464235;
        case 0x0046423bu: goto L_0046423b;
        case 0x0046426fu: goto L_0046426f;
        case 0x00464273u: goto L_00464273;
        case 0x00464281u: goto L_00464281;
        case 0x0046428au: goto L_0046428a;
        default: cpu->eip = entry_eip; return;
    }
L_004641e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54eca4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004641efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004641f4u;
        fn_004a10cc(cpu, 0x004a10ccu);
        if (__builtin_expect(cpu->eip != 0x004641f4u, 0)) cpu_run_trampoline(cpu, 0x004641f4u);
L_004641f4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004641fe;
        }
L_004641f8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004641fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x18u));
          cpu->last_call_va = 0x0046420fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464212u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464212u, 0)) cpu_run_trampoline(cpu, 0x00464212u); }
L_00464212: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca4u)));
        if (CC_GE(cpu)) {
            goto L_00464235;
        }
L_0046421b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046422f;
        }
L_0046421f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x00464222u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464225u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464225u, 0)) cpu_run_trampoline(cpu, 0x00464225u); }
L_00464225: ;
        MEM32(cpu, (0x54eca4u)) = (uint32_t)(0x0u);
L_0046422f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00464235: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x1cu));
          cpu->last_call_va = 0x00464238u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046423bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046423bu, 0)) cpu_run_trampoline(cpu, 0x0046423bu); }
L_0046423b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x14u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0xcu));
          cpu->last_call_va = 0x0046426cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046426fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046426fu, 0)) cpu_run_trampoline(cpu, 0x0046426fu); }
L_0046426f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0046428a;
        }
L_00464273: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bbed8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x38u));
          cpu->last_call_va = 0x0046427eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464281u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464281u, 0)) cpu_run_trampoline(cpu, 0x00464281u); }
L_00464281: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x00464287u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046428au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046428au, 0)) cpu_run_trampoline(cpu, 0x0046428au); }
L_0046428a: ;
        cpu->eax = (uint32_t)(0x1u);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004655d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004655d0u: goto L_004655d0;
        case 0x004655dau: goto L_004655da;
        case 0x004655dfu: goto L_004655df;
        case 0x004655e6u: goto L_004655e6;
        default: cpu->eip = entry_eip; return;
    }
L_004655d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004655e6;
        }
L_004655da: ;
        cpu->last_call_va = 0x004655dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004655dfu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004655dfu, 0)) cpu_run_trampoline(cpu, 0x004655dfu);
L_004655df: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
L_004655e6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00466ca0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466ca0u: goto L_00466ca0;
        case 0x00466cb4u: goto L_00466cb4;
        case 0x00466cbbu: goto L_00466cbb;
        case 0x00466cd9u: goto L_00466cd9;
        case 0x00466cedu: goto L_00466ced;
        case 0x00466d14u: goto L_00466d14;
        case 0x00466d18u: goto L_00466d18;
        case 0x00466d1fu: goto L_00466d1f;
        case 0x00466d24u: goto L_00466d24;
        case 0x00466d4bu: goto L_00466d4b;
        case 0x00466d4fu: goto L_00466d4f;
        case 0x00466d56u: goto L_00466d56;
        case 0x00466d59u: goto L_00466d59;
        case 0x00466d66u: goto L_00466d66;
        case 0x00466d87u: goto L_00466d87;
        case 0x00466d90u: goto L_00466d90;
        case 0x00466d93u: goto L_00466d93;
        case 0x00466d9eu: goto L_00466d9e;
        default: cpu->eip = entry_eip; return;
    }
L_00466ca0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_00466d9e;
        }
L_00466cb4: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x466da4u))) {
            case 0x00466cbbu: goto L_00466cbb;
            case 0x00466d24u: goto L_00466d24;
            case 0x00466d66u: goto L_00466d66;
            case 0x00466d93u: goto L_00466d93;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x466da4u))); return;
        }
L_00466cbb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00466d66;
        }
L_00466cd9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00466d66;
        }
L_00466ced: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->esi + 0x174u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00466d0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466d14u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00466d14u, 0)) cpu_run_trampoline(cpu, 0x00466d14u);
L_00466d14: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00466d59;
        }
L_00466d18: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466d1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466d1fu;
        fn_00466dc0(cpu, 0x00466dc0u);
        if (__builtin_expect(cpu->eip != 0x00466d1fu, 0)) cpu_run_trampoline(cpu, 0x00466d1fu);
L_00466d1f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466d24: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->esi + 0x174u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00466d46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466d4bu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00466d4bu, 0)) cpu_run_trampoline(cpu, 0x00466d4bu);
L_00466d4b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00466d59;
        }
L_00466d4f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466d51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466d56u;
        fn_00466dc0(cpu, 0x00466dc0u);
        if (__builtin_expect(cpu->eip != 0x00466d56u, 0)) cpu_run_trampoline(cpu, 0x00466d56u);
L_00466d56: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466d59: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4669b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466d66: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00466d9e;
        }
L_00466d87: ;
        cpu->edx = (uint32_t)(0x4669b0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00466d8eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466d90u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00466d90u, 0)) cpu_run_trampoline(cpu, 0x00466d90u); }
L_00466d90: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466d93: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00466d98u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466d9eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00466d9eu, 0)) cpu_run_trampoline(cpu, 0x00466d9eu); }
L_00466d9e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046a510(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046a510u: goto L_0046a510;
        case 0x0046a525u: goto L_0046a525;
        case 0x0046a548u: goto L_0046a548;
        case 0x0046a54fu: goto L_0046a54f;
        case 0x0046a558u: goto L_0046a558;
        case 0x0046a561u: goto L_0046a561;
        case 0x0046a56eu: goto L_0046a56e;
        case 0x0046a571u: goto L_0046a571;
        case 0x0046a577u: goto L_0046a577;
        case 0x0046a581u: goto L_0046a581;
        case 0x0046a591u: goto L_0046a591;
        case 0x0046a599u: goto L_0046a599;
        case 0x0046a59fu: goto L_0046a59f;
        case 0x0046a5a2u: goto L_0046a5a2;
        case 0x0046a5aau: goto L_0046a5aa;
        case 0x0046a5aeu: goto L_0046a5ae;
        case 0x0046a5b2u: goto L_0046a5b2;
        case 0x0046a5bcu: goto L_0046a5bc;
        case 0x0046a5c4u: goto L_0046a5c4;
        case 0x0046a5cau: goto L_0046a5ca;
        case 0x0046a5cdu: goto L_0046a5cd;
        case 0x0046a5d3u: goto L_0046a5d3;
        case 0x0046a5d7u: goto L_0046a5d7;
        case 0x0046a5dfu: goto L_0046a5df;
        case 0x0046a5e9u: goto L_0046a5e9;
        case 0x0046a5f1u: goto L_0046a5f1;
        case 0x0046a5f7u: goto L_0046a5f7;
        case 0x0046a5fau: goto L_0046a5fa;
        case 0x0046a5feu: goto L_0046a5fe;
        case 0x0046a602u: goto L_0046a602;
        case 0x0046a60au: goto L_0046a60a;
        case 0x0046a614u: goto L_0046a614;
        case 0x0046a61fu: goto L_0046a61f;
        case 0x0046a628u: goto L_0046a628;
        case 0x0046a62eu: goto L_0046a62e;
        case 0x0046a63au: goto L_0046a63a;
        default: cpu->eip = entry_eip; return;
    }
L_0046a510: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0046a63a;
        }
L_0046a525: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        if (CC_A(cpu)) {
            goto L_0046a56e;
        }
L_0046a548: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x46a644u))) {
            case 0x0046a54fu: goto L_0046a54f;
            case 0x0046a558u: goto L_0046a558;
            case 0x0046a561u: goto L_0046a561;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x46a644u))); return;
        }
L_0046a54f: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(0x3u);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        goto L_0046a571;
L_0046a558: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(0x4u);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        goto L_0046a571;
L_0046a561: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(0x5u);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        goto L_0046a571;
L_0046a56e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0046a571: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046a581;
        }
L_0046a577: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0046a5a2;
L_0046a581: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046a599;
        }
L_0046a591: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0046a59f;
L_0046a599: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0046a59f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0046a5a2: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0046a63a;
        }
L_0046a5aa: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046a5b2;
        }
L_0046a5ae: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0046a5cd;
L_0046a5b2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046a5c4;
        }
L_0046a5bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0046a5ca;
L_0046a5c4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0046a5ca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0046a5cd: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0046a63a;
        }
L_0046a5d3: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046a5df;
        }
L_0046a5d7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        goto L_0046a5fa;
L_0046a5df: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046a5f1;
        }
L_0046a5e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0046a5f7;
L_0046a5f1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0046a5f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0046a5fa: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0046a63a;
        }
L_0046a5fe: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046a60a;
        }
L_0046a602: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        goto L_0046a628;
L_0046a60a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046a61f;
        }
L_0046a614: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0046a628;
L_0046a61f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0046a628: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0046a63a;
        }
L_0046a62e: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046a63a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046cd60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046cd60u: goto L_0046cd60;
        case 0x0046cd71u: goto L_0046cd71;
        case 0x0046cd76u: goto L_0046cd76;
        case 0x0046cd7cu: goto L_0046cd7c;
        case 0x0046cd7eu: goto L_0046cd7e;
        case 0x0046cdb1u: goto L_0046cdb1;
        default: cpu->eip = entry_eip; return;
    }
L_0046cd60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x124u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->ecx + 0x124u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046cdb1;
        }
L_0046cd71: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046cd7e;
        }
L_0046cd76: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0046cd71;
        }
L_0046cd7c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046cd7e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 8u) + 0x554b24u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        MEM32(cpu, ((cpu->ecx * 8u) + 0x554b24u)) = (uint32_t)(cpu->eax);
L_0046cdb1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e2a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e2a0u: goto L_0046e2a0;
        case 0x0046e2afu: goto L_0046e2af;
        case 0x0046e2bcu: goto L_0046e2bc;
        case 0x0046e2d0u: goto L_0046e2d0;
        case 0x0046e2ddu: goto L_0046e2dd;
        case 0x0046e2eau: goto L_0046e2ea;
        case 0x0046e2feu: goto L_0046e2fe;
        case 0x0046e30au: goto L_0046e30a;
        case 0x0046e313u: goto L_0046e313;
        case 0x0046e31au: goto L_0046e31a;
        case 0x0046e322u: goto L_0046e322;
        case 0x0046e348u: goto L_0046e348;
        case 0x0046e358u: goto L_0046e358;
        case 0x0046e360u: goto L_0046e360;
        case 0x0046e386u: goto L_0046e386;
        case 0x0046e39au: goto L_0046e39a;
        default: cpu->eip = entry_eip; return;
    }
L_0046e2a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->last_call_va = 0x0046e2aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e2afu;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0046e2afu, 0)) cpu_run_trampoline(cpu, 0x0046e2afu);
L_0046e2af: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e2b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e2bcu;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0046e2bcu, 0)) cpu_run_trampoline(cpu, 0x0046e2bcu);
L_0046e2bc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2eau));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e2cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e2d0u;
        fn_0045ebd0(cpu, 0x0045ebd0u);
        if (__builtin_expect(cpu->eip != 0x0046e2d0u, 0)) cpu_run_trampoline(cpu, 0x0046e2d0u);
L_0046e2d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e2d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e2ddu;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0046e2ddu, 0)) cpu_run_trampoline(cpu, 0x0046e2ddu);
L_0046e2dd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e2e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e2eau;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0046e2eau, 0)) cpu_run_trampoline(cpu, 0x0046e2eau);
L_0046e2ea: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x2ecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e2f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e2feu;
        fn_0045ebd0(cpu, 0x0045ebd0u);
        if (__builtin_expect(cpu->eip != 0x0046e2feu, 0)) cpu_run_trampoline(cpu, 0x0046e2feu);
L_0046e2fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046e348;
        }
L_0046e30a: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e9u)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0046e348;
        }
L_0046e313: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e315u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e31au;
        fn_00401ac0(cpu, 0x00401ac0u);
        if (__builtin_expect(cpu->eip != 0x0046e31au, 0)) cpu_run_trampoline(cpu, 0x0046e31au);
L_0046e31a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1f8u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046e386;
        }
L_0046e322: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x23u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(BL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e348: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0x7fffu)); MEM16(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e353u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e358u;
        fn_004018f0(cpu, 0x004018f0u);
        if (__builtin_expect(cpu->eip != 0x0046e358u, 0)) cpu_run_trampoline(cpu, 0x0046e358u);
L_0046e358: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1f4u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046e386;
        }
L_0046e360: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x22u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(BL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e386: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb4u));
          cpu->last_call_va = 0x0046e394u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e39au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046e39au, 0)) cpu_run_trampoline(cpu, 0x0046e39au); }
L_0046e39a: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f230(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f230u: goto L_0046f230;
        case 0x0046f23au: goto L_0046f23a;
        case 0x0046f242u: goto L_0046f242;
        default: cpu->eip = entry_eip; return;
    }
L_0046f230: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0046f242;
        }
L_0046f23a: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x1b0u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046f242: ;
        MEM32(cpu, (cpu->ecx + 0x1b0u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004701e0(CPU* cpu, uint32_t entry_eip) {
L_004701e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(0x100u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0xau)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xau)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_rep_movsd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00471880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471880u: goto L_00471880;
        case 0x00471889u: goto L_00471889;
        case 0x004718a0u: goto L_004718a0;
        default: cpu->eip = entry_eip; return;
    }
L_00471880: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004718a0;
        }
L_00471889: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
L_004718a0: ;
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x10000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472740u: goto L_00472740;
        case 0x0047274au: goto L_0047274a;
        case 0x00472753u: goto L_00472753;
        case 0x0047275au: goto L_0047275a;
        case 0x00472771u: goto L_00472771;
        case 0x00472790u: goto L_00472790;
        default: cpu->eip = entry_eip; return;
    }
L_00472740: ;
        cpu->ecx = (uint32_t)(0x1770u);
        cpu->last_call_va = 0x00472745u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047274au;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0047274au, 0)) cpu_run_trampoline(cpu, 0x0047274au);
L_0047274a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x55151cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00472790;
        }
L_00472753: ;
        MEM32(cpu, (0x551520u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0047275a: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0xcu));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55151cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1764u));
        if (CC_L(cpu)) {
            goto L_0047275a;
        }
L_00472771: ;
        MEM32(cpu, (cpu->eax + 0x1764u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x551510u);
        MEM32(cpu, (0x551510u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x551514u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00472790: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004737c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004737c0u: goto L_004737c0;
        case 0x00473804u: goto L_00473804;
        case 0x00473809u: goto L_00473809;
        case 0x0047382bu: goto L_0047382b;
        case 0x00473831u: goto L_00473831;
        case 0x0047383eu: goto L_0047383e;
        case 0x00473857u: goto L_00473857;
        case 0x0047385cu: goto L_0047385c;
        case 0x00473861u: goto L_00473861;
        case 0x0047386fu: goto L_0047386f;
        case 0x00473874u: goto L_00473874;
        case 0x00473879u: goto L_00473879;
        case 0x00473880u: goto L_00473880;
        case 0x0047388au: goto L_0047388a;
        case 0x0047389eu: goto L_0047389e;
        case 0x004738a4u: goto L_004738a4;
        case 0x004738b4u: goto L_004738b4;
        case 0x004738c4u: goto L_004738c4;
        default: cpu->eip = entry_eip; return;
    }
L_004737c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
L_00473804: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_00473809: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
L_0047382b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047389e;
        }
L_00473831: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047389e;
        }
L_0047383e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)))));
        op_test32(cpu, cpu->eax, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0047385c;
        }
L_00473857: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        goto L_00473861;
L_0047385c: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00473861: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)))));
        op_test32(cpu, cpu->ecx, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_00473874;
        }
L_0047386f: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        goto L_00473879;
L_00473874: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_00473879: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0047387bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473880u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x00473880u, 0)) cpu_run_trampoline(cpu, 0x00473880u);
L_00473880: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3200u));
        if (CC_GE(cpu)) {
            goto L_0047389e;
        }
L_0047388a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(0x4cu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00473899u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047389eu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0047389eu, 0)) cpu_run_trampoline(cpu, 0x0047389eu);
L_0047389e: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0047382b;
        }
L_004738a4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00473809;
        }
L_004738b4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00473804;
        }
L_004738c4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004754a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004754a0u: goto L_004754a0;
        case 0x004754b0u: goto L_004754b0;
        case 0x004754b8u: goto L_004754b8;
        case 0x004754bdu: goto L_004754bd;
        case 0x004754c2u: goto L_004754c2;
        case 0x004754cau: goto L_004754ca;
        case 0x004754ceu: goto L_004754ce;
        case 0x004754d3u: goto L_004754d3;
        case 0x004754d7u: goto L_004754d7;
        case 0x004754dfu: goto L_004754df;
        default: cpu->eip = entry_eip; return;
    }
L_004754a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004754df;
        }
L_004754b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_004754d7;
        }
L_004754b8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x15u));
        if (CC_E(cpu)) {
            goto L_004754ce;
        }
L_004754bd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x30u));
        if (CC_NE(cpu)) {
            goto L_004754df;
        }
L_004754c2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x004754c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004754cau;
        fn_004564f0(cpu, 0x004564f0u);
        if (__builtin_expect(cpu->eip != 0x004754cau, 0)) cpu_run_trampoline(cpu, 0x004754cau);
L_004754ca: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004754ce: ;
        cpu->last_call_va = 0x004754ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004754d3u;
        fn_0046c480(cpu, 0x0046c480u);
        if (__builtin_expect(cpu->eip != 0x004754d3u, 0)) cpu_run_trampoline(cpu, 0x004754d3u);
L_004754d3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004754d7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x004754dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004754dfu;
        fn_0048bb40(cpu, 0x0048bb40u);
        if (__builtin_expect(cpu->eip != 0x004754dfu, 0)) cpu_run_trampoline(cpu, 0x004754dfu);
L_004754df: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0047c360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c360u: goto L_0047c360;
        case 0x0047c36bu: goto L_0047c36b;
        case 0x0047c376u: goto L_0047c376;
        case 0x0047c381u: goto L_0047c381;
        case 0x0047c38cu: goto L_0047c38c;
        default: cpu->eip = entry_eip; return;
    }
L_0047c360: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db8u)));
        cpu->last_call_va = 0x0047c366u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c36bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047c36bu, 0)) cpu_run_trampoline(cpu, 0x0047c36bu);
L_0047c36b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552da0u)));
        cpu->last_call_va = 0x0047c371u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c376u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047c376u, 0)) cpu_run_trampoline(cpu, 0x0047c376u);
L_0047c376: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->last_call_va = 0x0047c37cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c381u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047c381u, 0)) cpu_run_trampoline(cpu, 0x0047c381u);
L_0047c381: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->last_call_va = 0x0047c387u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c38cu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047c38cu, 0)) cpu_run_trampoline(cpu, 0x0047c38cu);
L_0047c38c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x552db8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x552da0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x552db4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x552db0u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047dfc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047dfc0u: goto L_0047dfc0;
        case 0x0047dfd0u: goto L_0047dfd0;
        case 0x0047dfd7u: goto L_0047dfd7;
        case 0x0047dfdbu: goto L_0047dfdb;
        case 0x0047dfe6u: goto L_0047dfe6;
        case 0x0047dfecu: goto L_0047dfec;
        case 0x0047e00au: goto L_0047e00a;
        case 0x0047e018u: goto L_0047e018;
        case 0x0047e02bu: goto L_0047e02b;
        case 0x0047e03du: goto L_0047e03d;
        case 0x0047e052u: goto L_0047e052;
        case 0x0047e05bu: goto L_0047e05b;
        case 0x0047e06fu: goto L_0047e06f;
        default: cpu->eip = entry_eip; return;
    }
L_0047dfc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0047dfe6;
        }
L_0047dfd0: ;
        SET_CL(cpu, (uint8_t)(0x1fu));
        cpu->last_call_va = 0x0047dfd2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dfd7u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047dfd7u, 0)) cpu_run_trampoline(cpu, 0x0047dfd7u);
L_0047dfd7: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0047dfe6;
        }
L_0047dfdb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047e06f;
        }
L_0047dfe6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047dfe7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dfecu;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0047dfecu, 0)) cpu_run_trampoline(cpu, 0x0047dfecu);
L_0047dfec: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550c4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)((cpu->edi + cpu->ecx + 0x1u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x400u));
        if (CC_L(cpu)) {
            goto L_0047e018;
        }
L_0047e00a: ;
        MEM16(cpu, (0x5550c4u)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550c4u)));
L_0047e018: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(((cpu->eax * 2u) + 0x553bb8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047e026u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e02bu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0047e02bu, 0)) cpu_run_trampoline(cpu, 0x0047e02bu);
L_0047e02b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        { uint32_t _a = (0x5550c4u); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DI(cpu))); MEM16(cpu, _a) = _v; }
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047e05b;
        }
L_0047e03d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5531c8u)));
        cpu->edx = (uint32_t)(0x12u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047e04du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e052u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0047e052u, 0)) cpu_run_trampoline(cpu, 0x0047e052u);
L_0047e052: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e05b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5531c8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x12u);
        cpu->last_call_va = 0x0047e06au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e06fu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0047e06fu, 0)) cpu_run_trampoline(cpu, 0x0047e06fu);
L_0047e06f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0047f080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f080u: goto L_0047f080;
        case 0x0047f085u: goto L_0047f085;
        case 0x0047f08au: goto L_0047f08a;
        case 0x0047f09bu: goto L_0047f09b;
        case 0x0047f0a0u: goto L_0047f0a0;
        case 0x0047f0b3u: goto L_0047f0b3;
        case 0x0047f0beu: goto L_0047f0be;
        case 0x0047f0d9u: goto L_0047f0d9;
        default: cpu->eip = entry_eip; return;
    }
L_0047f080: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047f09b;
        }
L_0047f085: ;
        cpu->last_call_va = 0x0047f085u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f08au;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f08au, 0)) cpu_run_trampoline(cpu, 0x0047f08au);
L_0047f08a: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x3u);
        op_idiv32(cpu, cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4d75c8u)));
        goto L_0047f0b3;
L_0047f09b: ;
        cpu->last_call_va = 0x0047f09bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f0a0u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f0a0u, 0)) cpu_run_trampoline(cpu, 0x0047f0a0u);
L_0047f0a0: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d75b8u)));
L_0047f0b3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f0b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f0beu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f0beu, 0)) cpu_run_trampoline(cpu, 0x0047f0beu);
L_0047f0be: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047f0d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f0d9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f0d9u, 0)) cpu_run_trampoline(cpu, 0x0047f0d9u);
L_0047f0d9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00480d80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00480d80u: goto L_00480d80;
        case 0x00480d8fu: goto L_00480d8f;
        case 0x00480d94u: goto L_00480d94;
        case 0x00480d97u: goto L_00480d97;
        case 0x00480da6u: goto L_00480da6;
        case 0x00480daau: goto L_00480daa;
        case 0x00480dbdu: goto L_00480dbd;
        case 0x00480dc4u: goto L_00480dc4;
        default: cpu->eip = entry_eip; return;
    }
L_00480d80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0xau))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_00480d97;
        }
L_00480d8f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xdu));
        if (CC_E(cpu)) {
            goto L_00480dc4;
        }
L_00480d94: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480d97: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->last_call_va = 0x00480da1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480da6u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00480da6u, 0)) cpu_run_trampoline(cpu, 0x00480da6u);
L_00480da6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00480dc4;
        }
L_00480daa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00480dc4;
        }
L_00480dbd: ;
        { uint32_t _a = (cpu->edi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x80u)); MEM8(cpu, _a) = _v; }
L_00480dc4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->edi + 0x13cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->edi + 0x140u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00483020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00483020u: goto L_00483020;
        case 0x00483033u: goto L_00483033;
        case 0x0048303au: goto L_0048303a;
        case 0x00483054u: goto L_00483054;
        case 0x00483068u: goto L_00483068;
        case 0x00483074u: goto L_00483074;
        case 0x0048308eu: goto L_0048308e;
        case 0x00483090u: goto L_00483090;
        case 0x004830b1u: goto L_004830b1;
        case 0x004830bau: goto L_004830ba;
        case 0x004830bcu: goto L_004830bc;
        case 0x004830c3u: goto L_004830c3;
        case 0x004830ceu: goto L_004830ce;
        default: cpu->eip = entry_eip; return;
    }
L_00483020: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_004830ce;
        }
L_00483033: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4830d0u))) {
            case 0x0048303au: goto L_0048303a;
            case 0x00483074u: goto L_00483074;
            case 0x00483090u: goto L_00483090;
            case 0x004830bcu: goto L_004830bc;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4830d0u))); return;
        }
L_0048303a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00483090;
        }
L_00483054: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00483090;
        }
L_00483068: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x482a90u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483074: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x482a90u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00483089u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048308eu;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x0048308eu, 0)) cpu_run_trampoline(cpu, 0x0048308eu);
L_0048308e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483090: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004830ce;
        }
L_004830b1: ;
        cpu->edx = (uint32_t)(0x482a90u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004830b8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004830bau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004830bau, 0)) cpu_run_trampoline(cpu, 0x004830bau); }
L_004830ba: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004830bc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004830beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004830c3u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x004830c3u, 0)) cpu_run_trampoline(cpu, 0x004830c3u);
L_004830c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x004830c8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004830ceu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004830ceu, 0)) cpu_run_trampoline(cpu, 0x004830ceu); }
L_004830ce: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004859c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004859c0u: goto L_004859c0;
        case 0x004859c8u: goto L_004859c8;
        case 0x004859cdu: goto L_004859cd;
        case 0x004859f9u: goto L_004859f9;
        case 0x00485a02u: goto L_00485a02;
        case 0x00485a04u: goto L_00485a04;
        case 0x00485a1du: goto L_00485a1d;
        case 0x00485a23u: goto L_00485a23;
        default: cpu->eip = entry_eip; return;
    }
L_004859c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004859c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004859c8u;
        fn_0046a3e0(cpu, 0x0046a3e0u);
        if (__builtin_expect(cpu->eip != 0x004859c8u, 0)) cpu_run_trampoline(cpu, 0x004859c8u);
L_004859c8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_GE(cpu)) {
            goto L_00485a04;
        }
L_004859cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00485a23;
        }
L_004859f9: ;
        cpu->edx = (uint32_t)(0x481980u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00485a00u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485a02u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00485a02u, 0)) cpu_run_trampoline(cpu, 0x00485a02u); }
L_00485a02: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485a04: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb0u));
          cpu->last_call_va = 0x00485a17u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485a1du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00485a1du, 0)) cpu_run_trampoline(cpu, 0x00485a1du); }
L_00485a1d: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_00485a23: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487820u: goto L_00487820;
        case 0x0048782du: goto L_0048782d;
        case 0x00487839u: goto L_00487839;
        case 0x00487864u: goto L_00487864;
        case 0x00487869u: goto L_00487869;
        default: cpu->eip = entry_eip; return;
    }
L_00487820: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00487864;
        }
L_0048782d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x20cu))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_E(cpu)) {
            goto L_00487864;
        }
L_00487839: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->ecx + 0x216u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->ecx + 0x218u)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x487870u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487864: ;
        cpu->last_call_va = 0x00487864u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487869u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00487869u, 0)) cpu_run_trampoline(cpu, 0x00487869u);
L_00487869: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00489a30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00489a30u: goto L_00489a30;
        case 0x00489a45u: goto L_00489a45;
        case 0x00489a53u: goto L_00489a53;
        case 0x00489a64u: goto L_00489a64;
        case 0x00489a81u: goto L_00489a81;
        default: cpu->eip = entry_eip; return;
    }
L_00489a30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00489a53;
        }
L_00489a45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00489a64;
L_00489a53: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489a5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489a64u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00489a64u, 0)) cpu_run_trampoline(cpu, 0x00489a64u);
L_00489a64: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489a7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489a81u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00489a81u, 0)) cpu_run_trampoline(cpu, 0x00489a81u);
L_00489a81: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x489a90u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048b320u: goto L_0048b320;
        case 0x0048b33eu: goto L_0048b33e;
        case 0x0048b34fu: goto L_0048b34f;
        case 0x0048b373u: goto L_0048b373;
        case 0x0048b377u: goto L_0048b377;
        case 0x0048b381u: goto L_0048b381;
        case 0x0048b38du: goto L_0048b38d;
        case 0x0048b39cu: goto L_0048b39c;
        case 0x0048b3a1u: goto L_0048b3a1;
        case 0x0048b3ceu: goto L_0048b3ce;
        case 0x0048b3ddu: goto L_0048b3dd;
        case 0x0048b3e1u: goto L_0048b3e1;
        case 0x0048b3e8u: goto L_0048b3e8;
        case 0x0048b3ecu: goto L_0048b3ec;
        case 0x0048b3f2u: goto L_0048b3f2;
        case 0x0048b3fau: goto L_0048b3fa;
        case 0x0048b40au: goto L_0048b40a;
        case 0x0048b415u: goto L_0048b415;
        case 0x0048b41eu: goto L_0048b41e;
        case 0x0048b422u: goto L_0048b422;
        case 0x0048b42au: goto L_0048b42a;
        case 0x0048b43au: goto L_0048b43a;
        case 0x0048b445u: goto L_0048b445;
        case 0x0048b44eu: goto L_0048b44e;
        case 0x0048b462u: goto L_0048b462;
        case 0x0048b486u: goto L_0048b486;
        case 0x0048b490u: goto L_0048b490;
        case 0x0048b4a8u: goto L_0048b4a8;
        case 0x0048b4c7u: goto L_0048b4c7;
        default: cpu->eip = entry_eip; return;
    }
L_0048b320: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x48b320u);
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048b3ce;
        }
L_0048b33e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048b373;
        }
L_0048b34f: ;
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
            goto L_0048b3ce;
        }
L_0048b373: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048b39c;
        }
L_0048b377: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048b39c;
        }
L_0048b381: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048b39c;
        }
L_0048b38d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048b3ce;
        }
L_0048b39c: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048b3e1;
        }
L_0048b3a1: ;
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
        if (CC_E(cpu)) {
            goto L_0048b3e1;
        }
L_0048b3ce: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048b3d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b3ddu;
        fn_0046cab0(cpu, 0x0046cab0u);
        if (__builtin_expect(cpu->eip != 0x0048b3ddu, 0)) cpu_run_trampoline(cpu, 0x0048b3ddu);
L_0048b3dd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048b3ec;
        }
L_0048b3e1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048b3e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b3e8u;
        fn_00481610(cpu, 0x00481610u);
        if (__builtin_expect(cpu->eip != 0x0048b3e8u, 0)) cpu_run_trampoline(cpu, 0x0048b3e8u);
L_0048b3e8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048b3ec: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048b3fa;
        }
L_0048b3f2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_0048b41e;
L_0048b3fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048b415;
        }
L_0048b40a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048b41e;
L_0048b415: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0048b41e: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048b42a;
        }
L_0048b422: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_0048b44e;
L_0048b42a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048b445;
        }
L_0048b43a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_0048b44e;
L_0048b445: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0048b44e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x0048b45du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b462u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048b462u, 0)) cpu_run_trampoline(cpu, 0x0048b462u);
L_0048b462: ;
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
        cpu->last_call_va = 0x0048b481u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b486u;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x0048b486u, 0)) cpu_run_trampoline(cpu, 0x0048b486u);
L_0048b486: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0048b4c7;
        }
L_0048b490: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->last_call_va = 0x0048b4a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b4a8u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048b4a8u, 0)) cpu_run_trampoline(cpu, 0x0048b4a8u);
L_0048b4a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x68u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x48b020u);
        cpu->last_call_va = 0x0048b4c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b4c7u;
        fn_0048b020(cpu, 0x0048b020u);
        if (__builtin_expect(cpu->eip != 0x0048b4c7u, 0)) cpu_run_trampoline(cpu, 0x0048b4c7u);
L_0048b4c7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048da30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048da30u: goto L_0048da30;
        case 0x0048da86u: goto L_0048da86;
        case 0x0048da8au: goto L_0048da8a;
        case 0x0048da9du: goto L_0048da9d;
        case 0x0048daaau: goto L_0048daaa;
        default: cpu->eip = entry_eip; return;
    }
L_0048da30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x5550fcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1eu))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        MEM32(cpu, (0x5550f4u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x31cu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0048da8a;
        }
L_0048da86: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(cpu->edx);
L_0048da8a: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x31eu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0048daaa;
        }
L_0048da9d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x5550e0u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048daaa: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x5550e0u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048ecb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ecb0u: goto L_0048ecb0;
        case 0x0048ecb8u: goto L_0048ecb8;
        case 0x0048ecbcu: goto L_0048ecbc;
        case 0x0048ecc5u: goto L_0048ecc5;
        case 0x0048ecceu: goto L_0048ecce;
        case 0x0048ecddu: goto L_0048ecdd;
        case 0x0048ece6u: goto L_0048ece6;
        default: cpu->eip = entry_eip; return;
    }
L_0048ecb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048ecb3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ecb8u;
        fn_0048e950(cpu, 0x0048e950u);
        if (__builtin_expect(cpu->eip != 0x0048ecb8u, 0)) cpu_run_trampoline(cpu, 0x0048ecb8u);
L_0048ecb8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048ece6;
        }
L_0048ecbc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x38u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048ecdd;
        }
L_0048ecc5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048ecc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ecceu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048ecceu, 0)) cpu_run_trampoline(cpu, 0x0048ecceu);
L_0048ecce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048ecd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ecddu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048ecddu, 0)) cpu_run_trampoline(cpu, 0x0048ecddu);
L_0048ecdd: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48ecf0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048ece6: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48ee60u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490048(CPU* cpu, uint32_t entry_eip) {
L_00490048: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        cpu->eip = 0x0049004bu; fn_0049004b(cpu, 0x0049004bu); return;
}

void fn_00490cc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490cc0u: goto L_00490cc0;
        case 0x00490cc8u: goto L_00490cc8;
        case 0x00490cccu: goto L_00490ccc;
        case 0x00490cd0u: goto L_00490cd0;
        case 0x00490cf8u: goto L_00490cf8;
        case 0x00490d21u: goto L_00490d21;
        case 0x00490d26u: goto L_00490d26;
        case 0x00490d2bu: goto L_00490d2b;
        case 0x00490d3cu: goto L_00490d3c;
        case 0x00490d47u: goto L_00490d47;
        case 0x00490d4fu: goto L_00490d4f;
        case 0x00490d5au: goto L_00490d5a;
        case 0x00490d5fu: goto L_00490d5f;
        case 0x00490d78u: goto L_00490d78;
        case 0x00490d7du: goto L_00490d7d;
        case 0x00490d82u: goto L_00490d82;
        case 0x00490d87u: goto L_00490d87;
        case 0x00490d9au: goto L_00490d9a;
        case 0x00490d9fu: goto L_00490d9f;
        case 0x00490da4u: goto L_00490da4;
        case 0x00490da9u: goto L_00490da9;
        case 0x00490daeu: goto L_00490dae;
        case 0x00490db3u: goto L_00490db3;
        case 0x00490db8u: goto L_00490db8;
        case 0x00490ddeu: goto L_00490dde;
        case 0x00490de3u: goto L_00490de3;
        case 0x00490deeu: goto L_00490dee;
        default: cpu->eip = entry_eip; return;
    }
L_00490cc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->last_call_va = 0x00490cc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490cc8u;
        fn_00490e00(cpu, 0x00490e00u);
        if (__builtin_expect(cpu->eip != 0x00490cc8u, 0)) cpu_run_trampoline(cpu, 0x00490cc8u);
L_00490cc8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00490cd0;
        }
L_00490ccc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00490cd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x555110u);
        MEM32(cpu, (0x555458u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x555108u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x555430u)) = (uint32_t)(0x555110u);
        cpu->last_call_va = 0x00490cf3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490cf8u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00490cf8u, 0)) cpu_run_trampoline(cpu, 0x00490cf8u);
L_00490cf8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM16(cpu, ((cpu->eax * 2u) + 0x555110u)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(((cpu->eax * 2u) + 0x555110u));
        MEM32(cpu, (0x555434u)) = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00490d5a;
        }
L_00490d21: ;
        cpu->esi = (uint32_t)(0x555434u);
L_00490d26: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_00490d3c;
        }
L_00490d2b: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        goto L_00490d47;
L_00490d3c: ;
        SET_DX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(DL(cpu))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
L_00490d47: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x1u))));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00490d26;
        }
L_00490d4f: ;
        MEM16(cpu, ((cpu->eax * 2u) + 0x555110u)) = (uint16_t)(0x0u);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
L_00490d5a: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00490d5f;
L_00490d5f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab168u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7e3cu);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00490d76u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490d78u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490d78u, 0)) cpu_run_trampoline(cpu, 0x00490d78u); }
L_00490d78: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00490d7d;
L_00490d7d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00490d9f;
        }
L_00490d82: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00490d87;
L_00490d87: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7e30u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00490d98u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490d9au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490d9au, 0)) cpu_run_trampoline(cpu, 0x00490d9au); }
L_00490d9a: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00490d9f;
L_00490d9f: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00490da4;
L_00490da4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00490dde;
        }
L_00490da9: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00490dae;
L_00490dae: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00490db3;
L_00490db3: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00490db8;
L_00490db8: ;
        cpu->halt = 1; return;
L_00490dde: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00490de3;
L_00490de3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x555430u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00490de9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490deeu;
        fn_00438650(cpu, 0x00438650u);
        if (__builtin_expect(cpu->eip != 0x00490deeu, 0)) cpu_run_trampoline(cpu, 0x00490deeu);
L_00490dee: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004918c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004918c0u: goto L_004918c0;
        case 0x004918ccu: goto L_004918cc;
        case 0x004918e4u: goto L_004918e4;
        case 0x004918efu: goto L_004918ef;
        default: cpu->eip = entry_eip; return;
    }
L_004918c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004918c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004918ccu;
        fn_00494eb0(cpu, 0x00494eb0u);
        if (__builtin_expect(cpu->eip != 0x004918ccu, 0)) cpu_run_trampoline(cpu, 0x004918ccu);
L_004918cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004918dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004918e4u;
        fn_00491900(cpu, 0x00491900u);
        if (__builtin_expect(cpu->eip != 0x004918e4u, 0)) cpu_run_trampoline(cpu, 0x004918e4u);
L_004918e4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004918eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004918efu;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x004918efu, 0)) cpu_run_trampoline(cpu, 0x004918efu);
L_004918ef: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492ab0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492ab0u: goto L_00492ab0;
        case 0x00492ac5u: goto L_00492ac5;
        case 0x00492accu: goto L_00492acc;
        case 0x00492adau: goto L_00492ada;
        case 0x00492ae6u: goto L_00492ae6;
        case 0x00492aedu: goto L_00492aed;
        case 0x00492af2u: goto L_00492af2;
        case 0x00492b02u: goto L_00492b02;
        default: cpu->eip = entry_eip; return;
    }
L_00492ab0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)((cpu->eax + 0xfu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d9fa4u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xfffffff0u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_A(cpu)) {
            goto L_00492af2;
        }
L_00492ac5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00492ac7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492accu;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00492accu, 0)) cpu_run_trampoline(cpu, 0x00492accu);
L_00492acc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00492ad5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492adau;
        fn_00497d30(cpu, 0x00497d30u);
        if (__builtin_expect(cpu->eip != 0x00492adau, 0)) cpu_run_trampoline(cpu, 0x00492adau);
L_00492ada: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00492ae1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492ae6u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00492ae6u, 0)) cpu_run_trampoline(cpu, 0x00492ae6u);
L_00492ae6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00492af2;
        }
L_00492aed: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492af2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab0e0u));
          cpu->last_call_va = 0x00492afcu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492b02u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00492b02u, 0)) cpu_run_trampoline(cpu, 0x00492b02u); }
L_00492b02: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00493520(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00493520u: goto L_00493520;
        case 0x0049352du: goto L_0049352d;
        case 0x00493541u: goto L_00493541;
        case 0x00493549u: goto L_00493549;
        case 0x0049355du: goto L_0049355d;
        case 0x00493561u: goto L_00493561;
        case 0x00493579u: goto L_00493579;
        case 0x00493587u: goto L_00493587;
        case 0x00493593u: goto L_00493593;
        case 0x004935a7u: goto L_004935a7;
        case 0x004935adu: goto L_004935ad;
        case 0x004935afu: goto L_004935af;
        case 0x004935b5u: goto L_004935b5;
        case 0x004935b6u: goto L_004935b6;
        case 0x004935bau: goto L_004935ba;
        case 0x004935bdu: goto L_004935bd;
        case 0x004935c4u: goto L_004935c4;
        default: cpu->eip = entry_eip; return;
    }
L_00493520: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        if (CC_GE(cpu)) {
            goto L_00493541;
        }
L_0049352d: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(0x0u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
L_00493541: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        if (CC_GE(cpu)) {
            goto L_0049355d;
        }
L_00493549: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(0x0u)));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edx);
L_0049355d: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        if (CC_NE(cpu)) {
            goto L_00493579;
        }
L_00493561: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_div32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ebx);
        goto L_004935ba;
L_00493579: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_00493587: ;
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_rcr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_rcr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        if (CC_NE(cpu)) {
            goto L_00493587;
        }
L_00493593: ;
        op_div32(cpu, cpu->ecx);
        cpu->esi = (uint32_t)(cpu->eax);
        op_mul32(cpu, MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        op_mul32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        if (CC_B(cpu)) {
            goto L_004935b5;
        }
L_004935a7: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u))));
        if (CC_A(cpu)) {
            goto L_004935b5;
        }
L_004935ad: ;
        if (CC_B(cpu)) {
            goto L_004935b6;
        }
L_004935af: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u))));
        if (CC_BE(cpu)) {
            goto L_004935b6;
        }
L_004935b5: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
L_004935b6: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(cpu->esi);
L_004935ba: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004935c4;
        }
L_004935bd: ;
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(0x0u)));
L_004935c4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_00495370(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00495370u: goto L_00495370;
        case 0x0049537fu: goto L_0049537f;
        case 0x0049539au: goto L_0049539a;
        case 0x004953a0u: goto L_004953a0;
        case 0x004953a9u: goto L_004953a9;
        case 0x004953b4u: goto L_004953b4;
        case 0x004953bcu: goto L_004953bc;
        case 0x004953c1u: goto L_004953c1;
        case 0x004953ccu: goto L_004953cc;
        default: cpu->eip = entry_eip; return;
    }
L_00495370: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_004953bc;
        }
L_0049537f: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + (cpu->edx * 4u) + 0x4u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004953bc;
        }
L_0049539a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049539bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004953a0u;
        fn_0049af20(cpu, 0x0049af20u);
        if (__builtin_expect(cpu->eip != 0x004953a0u, 0)) cpu_run_trampoline(cpu, 0x004953a0u);
L_004953a0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004953a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004953a9u;
        fn_004953e0(cpu, 0x004953e0u);
        if (__builtin_expect(cpu->eip != 0x004953a9u, 0)) cpu_run_trampoline(cpu, 0x004953a9u);
L_004953a9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004953afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004953b4u;
        fn_0049af90(cpu, 0x0049af90u);
        if (__builtin_expect(cpu->eip != 0x004953b4u, 0)) cpu_run_trampoline(cpu, 0x004953b4u);
L_004953b4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004953bc: ;
        cpu->last_call_va = 0x004953bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004953c1u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x004953c1u, 0)) cpu_run_trampoline(cpu, 0x004953c1u);
L_004953c1: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x004953c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004953ccu;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x004953ccu, 0)) cpu_run_trampoline(cpu, 0x004953ccu);
L_004953cc: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004973f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004973f0u: goto L_004973f0;
        case 0x0049740fu: goto L_0049740f;
        case 0x0049743au: goto L_0049743a;
        case 0x0049744bu: goto L_0049744b;
        default: cpu->eip = entry_eip; return;
    }
L_004973f0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        cpu->ecx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049740au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049740fu;
        fn_0049c840(cpu, 0x0049c840u);
        if (__builtin_expect(cpu->eip != 0x0049740fu, 0)) cpu_run_trampoline(cpu, 0x0049740fu);
L_0049740f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2du));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x8u));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00497435u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049743au;
        fn_0049c7a0(cpu, 0x0049c7a0u);
        if (__builtin_expect(cpu->eip != 0x0049743au, 0)) cpu_run_trampoline(cpu, 0x0049743au);
L_0049743a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00497446u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049744bu;
        fn_00497460(cpu, 0x00497460u);
        if (__builtin_expect(cpu->eip != 0x0049744bu, 0)) cpu_run_trampoline(cpu, 0x0049744bu);
L_0049744b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x28u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498aaf(CPU* cpu, uint32_t entry_eip) {
L_00498aaf: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eip = 0x00498ab8u; fn_00498ab8(cpu, 0x00498ab8u); return;
}

void fn_00499bd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499bd0u: goto L_00499bd0;
        case 0x00499bdeu: goto L_00499bde;
        case 0x00499bebu: goto L_00499beb;
        case 0x00499bfdu: goto L_00499bfd;
        case 0x00499c04u: goto L_00499c04;
        case 0x00499c11u: goto L_00499c11;
        case 0x00499c15u: goto L_00499c15;
        case 0x00499c1au: goto L_00499c1a;
        case 0x00499c1fu: goto L_00499c1f;
        case 0x00499c26u: goto L_00499c26;
        case 0x00499c33u: goto L_00499c33;
        case 0x00499c3au: goto L_00499c3a;
        case 0x00499c42u: goto L_00499c42;
        case 0x00499c4du: goto L_00499c4d;
        case 0x00499c59u: goto L_00499c59;
        case 0x00499c66u: goto L_00499c66;
        case 0x00499c8eu: goto L_00499c8e;
        case 0x00499c96u: goto L_00499c96;
        case 0x00499c9au: goto L_00499c9a;
        case 0x00499ca0u: goto L_00499ca0;
        case 0x00499cafu: goto L_00499caf;
        case 0x00499cc3u: goto L_00499cc3;
        case 0x00499ccdu: goto L_00499ccd;
        case 0x00499ccfu: goto L_00499ccf;
        case 0x00499ce6u: goto L_00499ce6;
        case 0x00499cecu: goto L_00499cec;
        case 0x00499cfcu: goto L_00499cfc;
        case 0x00499d01u: goto L_00499d01;
        case 0x00499d14u: goto L_00499d14;
        case 0x00499d1du: goto L_00499d1d;
        case 0x00499d22u: goto L_00499d22;
        case 0x00499d27u: goto L_00499d27;
        case 0x00499d2eu: goto L_00499d2e;
        case 0x00499d3bu: goto L_00499d3b;
        case 0x00499d42u: goto L_00499d42;
        case 0x00499d50u: goto L_00499d50;
        case 0x00499d6du: goto L_00499d6d;
        case 0x00499d76u: goto L_00499d76;
        case 0x00499d7du: goto L_00499d7d;
        case 0x00499d8bu: goto L_00499d8b;
        case 0x00499d91u: goto L_00499d91;
        case 0x00499d9cu: goto L_00499d9c;
        case 0x00499da6u: goto L_00499da6;
        case 0x00499dafu: goto L_00499daf;
        case 0x00499dc8u: goto L_00499dc8;
        default: cpu->eip = entry_eip; return;
    }
L_00499bd0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->last_call_va = 0x00499bd9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499bdeu;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00499bdeu, 0)) cpu_run_trampoline(cpu, 0x00499bdeu);
L_00499bde: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00499be6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499bebu;
        fn_00499e00(cpu, 0x00499e00u);
        if (__builtin_expect(cpu->eip != 0x00499bebu, 0)) cpu_run_trampoline(cpu, 0x00499bebu);
L_00499beb: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555888u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00499c11;
        }
L_00499bfd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->last_call_va = 0x00499bffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499c04u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00499c04u, 0)) cpu_run_trampoline(cpu, 0x00499c04u);
L_00499c04: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499c11: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00499c33;
        }
L_00499c15: ;
        cpu->last_call_va = 0x00499c15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499c1au;
        fn_00499eb0(cpu, 0x00499eb0u);
        if (__builtin_expect(cpu->eip != 0x00499c1au, 0)) cpu_run_trampoline(cpu, 0x00499c1au);
L_00499c1a: ;
        cpu->last_call_va = 0x00499c1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499c1fu;
        fn_00499ef0(cpu, 0x00499ef0u);
        if (__builtin_expect(cpu->eip != 0x00499c1fu, 0)) cpu_run_trampoline(cpu, 0x00499c1fu);
L_00499c1f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->last_call_va = 0x00499c21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499c26u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00499c26u, 0)) cpu_run_trampoline(cpu, 0x00499c26u);
L_00499c26: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499c33: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x4da070u);
L_00499c3a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00499d50;
        }
L_00499c42: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x30u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4da160u));
        if (CC_B(cpu)) {
            goto L_00499c3a;
        }
L_00499c4d: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab160u));
          cpu->last_call_va = 0x00499c53u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499c59u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499c59u, 0)) cpu_run_trampoline(cpu, 0x00499c59u); }
L_00499c59: ;
        cpu->esi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00499d14;
        }
L_00499c66: ;
        cpu->ecx = (uint32_t)(0x40u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x555680u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_stosb(cpu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x555888u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x55588cu)) = (uint32_t)(cpu->eax);
        if (CC_BE(cpu)) {
            goto L_00499cfc;
        }
L_00499c8e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x16u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00499ccd;
        }
L_00499c96: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x17u));
L_00499c9a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00499ccd;
        }
L_00499ca0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0xffffffffu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_A(cpu)) {
            goto L_00499cc3;
        }
L_00499caf: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x555681u))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(0x4u))));
        MEM8(cpu, (cpu->eax + 0x555681u)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_BE(cpu)) {
            goto L_00499caf;
        }
L_00499cc3: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x1u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00499c9a;
        }
L_00499ccd: ;
        cpu->eax = (uint32_t)(cpu->esi);
L_00499ccf: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x555681u))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(0x8u))));
        MEM8(cpu, (cpu->eax + 0x555681u)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffu));
        if (CC_B(cpu)) {
            goto L_00499ccf;
        }
L_00499ce6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00499ce7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499cecu;
        fn_00499e50(cpu, 0x00499e50u);
        if (__builtin_expect(cpu->eip != 0x00499cecu, 0)) cpu_run_trampoline(cpu, 0x00499cecu);
L_00499cec: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x55588cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x556a44u)) = (uint32_t)(cpu->esi);
        goto L_00499d01;
L_00499cfc: ;
        MEM32(cpu, (0x556a44u)) = (uint32_t)(cpu->eax);
L_00499d01: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x555890u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x555894u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x555898u)) = (uint32_t)(cpu->eax);
        goto L_00499d22;
L_00499d14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55589cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00499d3b;
        }
L_00499d1d: ;
        cpu->last_call_va = 0x00499d1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499d22u;
        fn_00499eb0(cpu, 0x00499eb0u);
        if (__builtin_expect(cpu->eip != 0x00499d22u, 0)) cpu_run_trampoline(cpu, 0x00499d22u);
L_00499d22: ;
        cpu->last_call_va = 0x00499d22u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499d27u;
        fn_00499ef0(cpu, 0x00499ef0u);
        if (__builtin_expect(cpu->eip != 0x00499d27u, 0)) cpu_run_trampoline(cpu, 0x00499d27u);
L_00499d27: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->last_call_va = 0x00499d29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499d2eu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00499d2eu, 0)) cpu_run_trampoline(cpu, 0x00499d2eu);
L_00499d2e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499d3b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->last_call_va = 0x00499d3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499d42u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00499d42u, 0)) cpu_run_trampoline(cpu, 0x00499d42u);
L_00499d42: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499d50: ;
        cpu->ecx = (uint32_t)(0x40u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x555680u);
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        op_rep_stosd(cpu);
        op_stosb(cpu);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->ebp = (uint32_t)((cpu->ebx + 0x4da080u));
L_00499d6d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->esi = (uint32_t)(cpu->ebp);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00499da6;
        }
L_00499d76: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00499da6;
        }
L_00499d7d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_A(cpu)) {
            goto L_00499d9c;
        }
L_00499d8b: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x4da068u))));
L_00499d91: ;
        { uint32_t _a = (cpu->eax + 0x555681u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(DL(cpu))); MEM8(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_BE(cpu)) {
            goto L_00499d91;
        }
L_00499d9c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00499d76;
        }
L_00499da6: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4u));
        if (CC_B(cpu)) {
            goto L_00499d6d;
        }
L_00499daf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        MEM32(cpu, (0x556a44u)) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x555888u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00499dc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499dc8u;
        fn_00499e50(cpu, 0x00499e50u);
        if (__builtin_expect(cpu->eip != 0x00499dc8u, 0)) cpu_run_trampoline(cpu, 0x00499dc8u);
L_00499dc8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4da074u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4da078u)));
        MEM32(cpu, (0x55588cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebx + 0x4da074u));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555890u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x555894u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x555898u)) = (uint32_t)(cpu->eax);
        goto L_00499d22;
}

void fn_0049b320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b320u: goto L_0049b320;
        case 0x0049b32bu: goto L_0049b32b;
        case 0x0049b331u: goto L_0049b331;
        case 0x0049b342u: goto L_0049b342;
        case 0x0049b34bu: goto L_0049b34b;
        case 0x0049b362u: goto L_0049b362;
        case 0x0049b369u: goto L_0049b369;
        case 0x0049b36du: goto L_0049b36d;
        case 0x0049b380u: goto L_0049b380;
        default: cpu->eip = entry_eip; return;
    }
L_0049b320: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_0049b380;
        }
L_0049b32b: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x100u));
        if (CC_AE(cpu)) {
            goto L_0049b342;
        }
L_0049b331: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7a74u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        goto L_0049b36d;
L_0049b342: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049b380;
        }
L_0049b34b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->esp + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049b35du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b362u;
        fn_0049a940(cpu, 0x0049a940u);
        if (__builtin_expect(cpu->eip != 0x0049b362u, 0)) cpu_run_trampoline(cpu, 0x0049b362u);
L_0049b362: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049b380;
        }
L_0049b369: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp)));
L_0049b36d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b380: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049cdd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049cdd0u: goto L_0049cdd0;
        case 0x0049cdddu: goto L_0049cddd;
        case 0x0049cde6u: goto L_0049cde6;
        case 0x0049cdf2u: goto L_0049cdf2;
        case 0x0049cdfeu: goto L_0049cdfe;
        case 0x0049ce0au: goto L_0049ce0a;
        case 0x0049ce16u: goto L_0049ce16;
        case 0x0049ce22u: goto L_0049ce22;
        case 0x0049ce2du: goto L_0049ce2d;
        case 0x0049ce39u: goto L_0049ce39;
        case 0x0049ce45u: goto L_0049ce45;
        case 0x0049ce51u: goto L_0049ce51;
        case 0x0049ce5du: goto L_0049ce5d;
        case 0x0049ce69u: goto L_0049ce69;
        case 0x0049ce75u: goto L_0049ce75;
        case 0x0049ce81u: goto L_0049ce81;
        case 0x0049ce8du: goto L_0049ce8d;
        case 0x0049ce99u: goto L_0049ce99;
        case 0x0049cea5u: goto L_0049cea5;
        case 0x0049ceb1u: goto L_0049ceb1;
        case 0x0049cebdu: goto L_0049cebd;
        case 0x0049cec9u: goto L_0049cec9;
        case 0x0049ced5u: goto L_0049ced5;
        case 0x0049cee1u: goto L_0049cee1;
        case 0x0049ceedu: goto L_0049ceed;
        case 0x0049cef9u: goto L_0049cef9;
        case 0x0049cf05u: goto L_0049cf05;
        case 0x0049cf11u: goto L_0049cf11;
        case 0x0049cf1du: goto L_0049cf1d;
        case 0x0049cf29u: goto L_0049cf29;
        case 0x0049cf35u: goto L_0049cf35;
        case 0x0049cf41u: goto L_0049cf41;
        case 0x0049cf4du: goto L_0049cf4d;
        case 0x0049cf59u: goto L_0049cf59;
        case 0x0049cf68u: goto L_0049cf68;
        case 0x0049cf77u: goto L_0049cf77;
        case 0x0049cf86u: goto L_0049cf86;
        case 0x0049cf95u: goto L_0049cf95;
        case 0x0049cfa4u: goto L_0049cfa4;
        case 0x0049cfb3u: goto L_0049cfb3;
        case 0x0049cfc2u: goto L_0049cfc2;
        case 0x0049cfd1u: goto L_0049cfd1;
        case 0x0049cfe0u: goto L_0049cfe0;
        case 0x0049cfefu: goto L_0049cfef;
        case 0x0049cffeu: goto L_0049cffe;
        case 0x0049d001u: goto L_0049d001;
        default: cpu->eip = entry_eip; return;
    }
L_0049cdd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049d001;
        }
L_0049cddd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049cde1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cde6u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cde6u, 0)) cpu_run_trampoline(cpu, 0x0049cde6u);
L_0049cde6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049cdedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cdf2u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cdf2u, 0)) cpu_run_trampoline(cpu, 0x0049cdf2u);
L_0049cdf2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049cdf9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cdfeu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cdfeu, 0)) cpu_run_trampoline(cpu, 0x0049cdfeu);
L_0049cdfe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049ce05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce0au;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce0au, 0)) cpu_run_trampoline(cpu, 0x0049ce0au);
L_0049ce0a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049ce11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce16u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce16u, 0)) cpu_run_trampoline(cpu, 0x0049ce16u);
L_0049ce16: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049ce1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce22u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce22u, 0)) cpu_run_trampoline(cpu, 0x0049ce22u);
L_0049ce22: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049ce28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce2du;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce2du, 0)) cpu_run_trampoline(cpu, 0x0049ce2du);
L_0049ce2d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049ce34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce39u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce39u, 0)) cpu_run_trampoline(cpu, 0x0049ce39u);
L_0049ce39: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049ce40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce45u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce45u, 0)) cpu_run_trampoline(cpu, 0x0049ce45u);
L_0049ce45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049ce4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce51u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce51u, 0)) cpu_run_trampoline(cpu, 0x0049ce51u);
L_0049ce51: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049ce58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce5du;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce5du, 0)) cpu_run_trampoline(cpu, 0x0049ce5du);
L_0049ce5d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049ce64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce69u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce69u, 0)) cpu_run_trampoline(cpu, 0x0049ce69u);
L_0049ce69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049ce70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce75u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce75u, 0)) cpu_run_trampoline(cpu, 0x0049ce75u);
L_0049ce75: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049ce7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce81u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce81u, 0)) cpu_run_trampoline(cpu, 0x0049ce81u);
L_0049ce81: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049ce88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce8du;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce8du, 0)) cpu_run_trampoline(cpu, 0x0049ce8du);
L_0049ce8d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049ce94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ce99u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ce99u, 0)) cpu_run_trampoline(cpu, 0x0049ce99u);
L_0049ce99: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049cea0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cea5u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cea5u, 0)) cpu_run_trampoline(cpu, 0x0049cea5u);
L_0049cea5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049ceacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ceb1u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ceb1u, 0)) cpu_run_trampoline(cpu, 0x0049ceb1u);
L_0049ceb1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049ceb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cebdu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cebdu, 0)) cpu_run_trampoline(cpu, 0x0049cebdu);
L_0049cebd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049cec4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cec9u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cec9u, 0)) cpu_run_trampoline(cpu, 0x0049cec9u);
L_0049cec9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049ced0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ced5u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ced5u, 0)) cpu_run_trampoline(cpu, 0x0049ced5u);
L_0049ced5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049cedcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cee1u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cee1u, 0)) cpu_run_trampoline(cpu, 0x0049cee1u);
L_0049cee1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049cee8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ceedu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ceedu, 0)) cpu_run_trampoline(cpu, 0x0049ceedu);
L_0049ceed: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049cef4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cef9u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cef9u, 0)) cpu_run_trampoline(cpu, 0x0049cef9u);
L_0049cef9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049cf00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf05u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf05u, 0)) cpu_run_trampoline(cpu, 0x0049cf05u);
L_0049cf05: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049cf0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf11u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf11u, 0)) cpu_run_trampoline(cpu, 0x0049cf11u);
L_0049cf11: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049cf18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf1du;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf1du, 0)) cpu_run_trampoline(cpu, 0x0049cf1du);
L_0049cf1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049cf24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf29u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf29u, 0)) cpu_run_trampoline(cpu, 0x0049cf29u);
L_0049cf29: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049cf30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf35u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf35u, 0)) cpu_run_trampoline(cpu, 0x0049cf35u);
L_0049cf35: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049cf3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf41u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf41u, 0)) cpu_run_trampoline(cpu, 0x0049cf41u);
L_0049cf41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x78u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049cf48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf4du;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf4du, 0)) cpu_run_trampoline(cpu, 0x0049cf4du);
L_0049cf4d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x7cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049cf54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf59u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf59u, 0)) cpu_run_trampoline(cpu, 0x0049cf59u);
L_0049cf59: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x80u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049cf63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf68u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf68u, 0)) cpu_run_trampoline(cpu, 0x0049cf68u);
L_0049cf68: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049cf72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf77u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf77u, 0)) cpu_run_trampoline(cpu, 0x0049cf77u);
L_0049cf77: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x88u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049cf81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf86u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf86u, 0)) cpu_run_trampoline(cpu, 0x0049cf86u);
L_0049cf86: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049cf90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cf95u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cf95u, 0)) cpu_run_trampoline(cpu, 0x0049cf95u);
L_0049cf95: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x90u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049cf9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cfa4u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cfa4u, 0)) cpu_run_trampoline(cpu, 0x0049cfa4u);
L_0049cfa4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x94u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049cfaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cfb3u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cfb3u, 0)) cpu_run_trampoline(cpu, 0x0049cfb3u);
L_0049cfb3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049cfbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cfc2u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cfc2u, 0)) cpu_run_trampoline(cpu, 0x0049cfc2u);
L_0049cfc2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x9cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049cfccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cfd1u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cfd1u, 0)) cpu_run_trampoline(cpu, 0x0049cfd1u);
L_0049cfd1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xa0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049cfdbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cfe0u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cfe0u, 0)) cpu_run_trampoline(cpu, 0x0049cfe0u);
L_0049cfe0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xa4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049cfeau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cfefu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cfefu, 0)) cpu_run_trampoline(cpu, 0x0049cfefu);
L_0049cfef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xa8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049cff9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cffeu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049cffeu, 0)) cpu_run_trampoline(cpu, 0x0049cffeu);
L_0049cffe: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049d001: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049f0e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049f0e0u: goto L_0049f0e0;
        case 0x0049f0fbu: goto L_0049f0fb;
        case 0x0049f128u: goto L_0049f128;
        case 0x0049f131u: goto L_0049f131;
        case 0x0049f137u: goto L_0049f137;
        case 0x0049f13cu: goto L_0049f13c;
        case 0x0049f146u: goto L_0049f146;
        case 0x0049f14fu: goto L_0049f14f;
        case 0x0049f155u: goto L_0049f155;
        case 0x0049f15eu: goto L_0049f15e;
        case 0x0049f171u: goto L_0049f171;
        case 0x0049f17au: goto L_0049f17a;
        case 0x0049f180u: goto L_0049f180;
        case 0x0049f190u: goto L_0049f190;
        case 0x0049f19cu: goto L_0049f19c;
        case 0x0049f1a2u: goto L_0049f1a2;
        case 0x0049f1b3u: goto L_0049f1b3;
        case 0x0049f1bbu: goto L_0049f1bb;
        case 0x0049f1cau: goto L_0049f1ca;
        case 0x0049f1d0u: goto L_0049f1d0;
        case 0x0049f1e0u: goto L_0049f1e0;
        case 0x0049f1e8u: goto L_0049f1e8;
        case 0x0049f205u: goto L_0049f205;
        case 0x0049f20cu: goto L_0049f20c;
        case 0x0049f21bu: goto L_0049f21b;
        case 0x0049f22au: goto L_0049f22a;
        case 0x0049f23cu: goto L_0049f23c;
        case 0x0049f241u: goto L_0049f241;
        case 0x0049f256u: goto L_0049f256;
        case 0x0049f25au: goto L_0049f25a;
        case 0x0049f271u: goto L_0049f271;
        case 0x0049f27eu: goto L_0049f27e;
        default: cpu->eip = entry_eip; return;
    }
L_0049f0e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x84u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0049f1e0;
        }
L_0049f0fb: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xa0u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x9cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->esp + 0x18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edi = (uint32_t)((cpu->esp + 0x28u));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049f123u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f128u;
        fn_0049fa20(cpu, 0x0049fa20u);
        if (__builtin_expect(cpu->eip != 0x0049f128u, 0)) cpu_run_trampoline(cpu, 0x0049f128u);
L_0049f128: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049f17a;
        }
L_0049f131: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x0049f131u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f137u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049f137u, 0)) cpu_run_trampoline(cpu, 0x0049f137u); }
L_0049f137: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7au));
        if (CC_NE(cpu)) {
            goto L_0049f190;
        }
L_0049f13c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049f141u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f146u;
        fn_0049fa20(cpu, 0x0049fa20u);
        if (__builtin_expect(cpu->eip != 0x0049f146u, 0)) cpu_run_trampoline(cpu, 0x0049f146u);
L_0049f146: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049f190;
        }
L_0049f14f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049f150u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f155u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049f155u, 0)) cpu_run_trampoline(cpu, 0x0049f155u);
L_0049f155: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049f190;
        }
L_0049f15e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049f16cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f171u;
        fn_0049fa20(cpu, 0x0049fa20u);
        if (__builtin_expect(cpu->eip != 0x0049f171u, 0)) cpu_run_trampoline(cpu, 0x0049f171u);
L_0049f171: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049f190;
        }
L_0049f17a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049f17bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f180u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049f180u, 0)) cpu_run_trampoline(cpu, 0x0049f180u);
L_0049f180: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xa8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0049f1b3;
        }
L_0049f190: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049f27e;
        }
L_0049f19c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049f19du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f1a2u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049f1a2u, 0)) cpu_run_trampoline(cpu, 0x0049f1a2u);
L_0049f1a2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x84u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f1b3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049f1b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f1bbu;
        fn_0049d8c0(cpu, 0x0049d8c0u);
        if (__builtin_expect(cpu->eip != 0x0049f1bbu, 0)) cpu_run_trampoline(cpu, 0x0049f1bbu);
L_0049f1bb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049f271;
        }
L_0049f1ca: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049f1cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f1d0u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049f1d0u, 0)) cpu_run_trampoline(cpu, 0x0049f1d0u);
L_0049f1d0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x84u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f1e0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049f27e;
        }
L_0049f1e8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xa0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xa0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x555a08u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049f200u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f205u;
        fn_0049f8f0(cpu, 0x0049f8f0u);
        if (__builtin_expect(cpu->eip != 0x0049f205u, 0)) cpu_run_trampoline(cpu, 0x0049f205u);
L_0049f205: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049f27e;
        }
L_0049f20c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xa4u)));
        cpu->esi = (uint32_t)(0x555a08u);
        MEM8(cpu, (cpu->edi)) = (uint8_t)(0x0u);
L_0049f21b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        MEM8(cpu, (cpu->esp + 0x10u)) = (uint8_t)(BL(cpu));
        if (CC_LE(cpu)) {
            goto L_0049f241;
        }
L_0049f22a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049f237u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f23cu;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x0049f23cu, 0)) cpu_run_trampoline(cpu, 0x0049f23cu);
L_0049f23c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049f256;
L_0049f241: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049f256: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049f271;
        }
L_0049f25a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        SET_CL(cpu, (uint8_t)(0xau));
        op_imul8(cpu, CL(cpu));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        SET_AL(cpu, (uint8_t)(op_sub8(cpu, AL(cpu), (uint8_t)(0x30u))));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x555a10u));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        if (CC_L(cpu)) {
            goto L_0049f21b;
        }
L_0049f271: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x84u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f27e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x84u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0b50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0b50u: goto L_004a0b50;
        case 0x004a0b58u: goto L_004a0b58;
        case 0x004a0b5fu: goto L_004a0b5f;
        case 0x004a0b65u: goto L_004a0b65;
        case 0x004a0b68u: goto L_004a0b68;
        default: cpu->eip = entry_eip; return;
    }
L_004a0b50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a0b53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0b58u;
        fn_004a0b00(cpu, 0x004a0b00u);
        if (__builtin_expect(cpu->eip != 0x004a0b58u, 0)) cpu_run_trampoline(cpu, 0x004a0b58u);
L_004a0b58: ;
        op_test8(cpu, MEM8(cpu, (cpu->esp + 0x8u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004a0b68;
        }
L_004a0b5f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004a0b60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0b65u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a0b65u, 0)) cpu_run_trampoline(cpu, 0x004a0b65u);
L_004a0b65: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a0b68: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a139c(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a139cu: goto L_004a139c;
        case 0x004a13abu: goto L_004a13ab;
        case 0x004a13b1u: goto L_004a13b1;
        case 0x004a13d1u: goto L_004a13d1;
        case 0x004a13f1u: goto L_004a13f1;
        case 0x004a140fu: goto L_004a140f;
        case 0x004a1447u: goto L_004a1447;
        case 0x004a1453u: goto L_004a1453;
        case 0x004a1467u: goto L_004a1467;
        case 0x004a147au: goto L_004a147a;
        case 0x004a148au: goto L_004a148a;
        case 0x004a149bu: goto L_004a149b;
        case 0x004a14a4u: goto L_004a14a4;
        case 0x004a14adu: goto L_004a14ad;
        default: cpu->eip = entry_eip; return;
    }
L_004a139c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x28u)), (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004a13d1;
        }
L_004a13ab: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x28u)), (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004a13f1;
        }
L_004a13b1: ;
        MEM32(cpu, (0x4db688u)) = (uint32_t)(0x4a112bu);
        MEM32(cpu, (0x4db68cu)) = (uint32_t)(0x4a123fu);
        MEM32(cpu, (0x4db690u)) = (uint32_t)(0x4a12a5u);
        goto L_004a140f;
L_004a13d1: ;
        MEM32(cpu, (0x4db688u)) = (uint32_t)(0x4a1188u);
        MEM32(cpu, (0x4db68cu)) = (uint32_t)(0x4a1288u);
        MEM32(cpu, (0x4db690u)) = (uint32_t)(0x4a133fu);
        goto L_004a140f;
L_004a13f1: ;
        MEM32(cpu, (0x4db688u)) = (uint32_t)(0x4a117fu);
        MEM32(cpu, (0x4db68cu)) = (uint32_t)(0x4a126cu);
        MEM32(cpu, (0x4db690u)) = (uint32_t)(0x4a12e2u);
L_004a140f: ;
        cpu->df = 0;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        MEM32(cpu, (0x4db17cu)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->ebp + 0x1cu); MEM32(cpu, _a) = op_shl32(cpu, MEM32(cpu, _a), (uint8_t)(0x1u)); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)))));
        MEM32(cpu, (0x4db178u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)((uint32_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        SET_AX(cpu, (uint16_t)(op_shl16(cpu, AX(cpu), (uint8_t)(0x2u))));
        SET_AX(cpu, (uint16_t)(op_sub16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))))));
        SET_AX(cpu, (uint16_t)(op_shl16(cpu, AX(cpu), (uint8_t)(0x3u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
L_004a1447: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x2u))));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_004a1453: ;
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xc0u))));
        SET_AL(cpu, (uint8_t)(op_shr8(cpu, AL(cpu), (uint8_t)(0x4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4db684u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004a1465u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a1467u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a1467u, 0)) cpu_run_trampoline(cpu, 0x004a1467u); }
L_004a1467: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x30u))));
        SET_AL(cpu, (uint8_t)(op_shr8(cpu, AL(cpu), (uint8_t)(0x2u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4db684u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004a1478u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a147au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a147au, 0)) cpu_run_trampoline(cpu, 0x004a147au); }
L_004a147a: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4db684u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004a1488u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a148au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a148au, 0)) cpu_run_trampoline(cpu, 0x004a148au); }
L_004a148a: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x3u))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4db684u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004a1499u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a149bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a149bu, 0)) cpu_run_trampoline(cpu, 0x004a149bu); }
L_004a149b: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        { uint32_t _a = (cpu->ebp + 0xfffffffeu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004a1453;
        }
L_004a14a4: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)))));
        { uint32_t _a = (cpu->ebp + 0xcu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004a1447;
        }
L_004a14ad: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1ed5(CPU* cpu, uint32_t entry_eip) {
L_004a1ed5: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a2953(CPU* cpu, uint32_t entry_eip) {
L_004a2953: ;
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
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3411(CPU* cpu, uint32_t entry_eip) {
L_004a3411: ;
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

void fn_004a3f08(CPU* cpu, uint32_t entry_eip) {
L_004a3f08: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a48df(CPU* cpu, uint32_t entry_eip) {
L_004a48df: ;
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

void fn_004a52a7(CPU* cpu, uint32_t entry_eip) {
L_004a52a7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a618e(CPU* cpu, uint32_t entry_eip) {
L_004a618e: ;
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

void fn_004a694e(CPU* cpu, uint32_t entry_eip) {
L_004a694e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a70e2(CPU* cpu, uint32_t entry_eip) {
L_004a70e2: ;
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

void fn_004a78b4(CPU* cpu, uint32_t entry_eip) {
L_004a78b4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a7fc4(CPU* cpu, uint32_t entry_eip) {
L_004a7fc4: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a85f6(CPU* cpu, uint32_t entry_eip) {
L_004a85f6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a9ad8(CPU* cpu, uint32_t entry_eip) {
L_004a9ad8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x244u)));
        cpu->eip = 0x0044bf40u; fn_0044bf40(cpu, 0x0044bf40u); return;
}

void fn_004a9ca0(CPU* cpu, uint32_t entry_eip) {
L_004a9ca0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9e8b(CPU* cpu, uint32_t entry_eip) {
L_004a9e8b: ;
        cpu->eax = (uint32_t)(0x4acb78u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004aa04a(CPU* cpu, uint32_t entry_eip) {
L_004aa04a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xdcu)));
        cpu->eip = 0x0044b620u; fn_0044b620(cpu, 0x0044b620u); return;
}

void fn_004aa1e8(CPU* cpu, uint32_t entry_eip) {
L_004aa1e8: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->eip = 0x004a8a50u; fn_004a8a50(cpu, 0x004a8a50u); return;
}

