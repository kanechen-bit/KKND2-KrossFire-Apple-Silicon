#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00402320(CPU* cpu, uint32_t entry_eip) {
L_00402320: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(0x100u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004030b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004030b0u: goto L_004030b0;
        case 0x004030cdu: goto L_004030cd;
        case 0x004030f8u: goto L_004030f8;
        case 0x004030feu: goto L_004030fe;
        case 0x00403116u: goto L_00403116;
        case 0x0040311au: goto L_0040311a;
        case 0x00403124u: goto L_00403124;
        case 0x0040313au: goto L_0040313a;
        case 0x00403140u: goto L_00403140;
        case 0x0040314bu: goto L_0040314b;
        case 0x00403151u: goto L_00403151;
        case 0x00403156u: goto L_00403156;
        case 0x0040315cu: goto L_0040315c;
        case 0x00403162u: goto L_00403162;
        case 0x0040316cu: goto L_0040316c;
        case 0x00403176u: goto L_00403176;
        case 0x00403178u: goto L_00403178;
        case 0x00403180u: goto L_00403180;
        case 0x004031a9u: goto L_004031a9;
        case 0x004031afu: goto L_004031af;
        case 0x004031bbu: goto L_004031bb;
        case 0x004031f9u: goto L_004031f9;
        case 0x00403211u: goto L_00403211;
        case 0x0040321bu: goto L_0040321b;
        case 0x00403222u: goto L_00403222;
        case 0x00403227u: goto L_00403227;
        case 0x00403231u: goto L_00403231;
        default: cpu->eip = entry_eip; return;
    }
L_004030b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00403140;
        }
L_004030cd: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x5535d0u));
        cpu->edx = (uint32_t)((cpu->eax + 0x554be8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x004030f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004030f8u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x004030f8u, 0)) cpu_run_trampoline(cpu, 0x004030f8u);
L_004030f8: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00403140;
        }
L_004030fe: ;
        { uint32_t _a = (cpu->esi + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->last_call_va = 0x00403111u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403116u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00403116u, 0)) cpu_run_trampoline(cpu, 0x00403116u);
L_00403116: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00403124;
        }
L_0040311a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00403124: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->edx = (uint32_t)(0x60u);
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471d70u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403135u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040313au;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0040313au, 0)) cpu_run_trampoline(cpu, 0x0040313au);
L_0040313a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->esi);
L_00403140: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(0x2u);
        cpu->esi = (uint32_t)((cpu->eax + 0xcu));
L_0040314b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040315c;
        }
L_00403151: ;
        cpu->last_call_va = 0x00403151u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403156u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00403156u, 0)) cpu_run_trampoline(cpu, 0x00403156u);
L_00403156: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
L_0040315c: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040314b;
        }
L_00403162: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4dff68u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00403176;
        }
L_0040316c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x4dff68u)) = (uint32_t)(cpu->ecx);
        goto L_00403178;
L_00403176: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00403178: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00403211;
        }
L_00403180: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dff58u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x4dff58u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff58u)));
        cpu->edx = (uint32_t)(0x403240u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4dff58u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004031a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004031a9u;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x004031a9u, 0)) cpu_run_trampoline(cpu, 0x004031a9u);
L_004031a9: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004031f9;
        }
L_004031af: ;
        cpu->edx = (uint32_t)(0x14u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004031b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004031bbu;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x004031bbu, 0)) cpu_run_trampoline(cpu, 0x004031bbu);
L_004031bb: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->edi + 0x3cu)) = (uint32_t)(cpu->ebx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (cpu->ebx + 0x10u)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebx + 0xcu)) = (uint16_t)(0xfau);
        MEM16(cpu, (cpu->ebx + 0xeu)) = (uint16_t)(0xau);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x4032f0u);
        { uint32_t _a = (cpu->eax + 0x52u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004031f9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00403211: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00403231;
        }
L_0040321b: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x52u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00403231;
        }
L_00403222: ;
        cpu->last_call_va = 0x00403222u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403227u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00403227u, 0)) cpu_run_trampoline(cpu, 0x00403227u);
L_00403227: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x0u);
L_00403231: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404c30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404c30u: goto L_00404c30;
        case 0x00404c42u: goto L_00404c42;
        case 0x00404c4du: goto L_00404c4d;
        case 0x00404c5au: goto L_00404c5a;
        case 0x00404c61u: goto L_00404c61;
        case 0x00404c66u: goto L_00404c66;
        case 0x00404c6cu: goto L_00404c6c;
        case 0x00404c6fu: goto L_00404c6f;
        default: cpu->eip = entry_eip; return;
    }
L_00404c30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->eax = (uint32_t)(0x24u);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x52u))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00404c4d;
        }
L_00404c42: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x6u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
L_00404c4d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x25u));
        if (CC_NE(cpu)) {
            goto L_00404c66;
        }
L_00404c5a: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x4cu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00404c66;
        }
L_00404c61: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xa0u)));
L_00404c66: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x50u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00404c6f;
        }
L_00404c6c: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1cu)));
L_00404c6f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405d90(CPU* cpu, uint32_t entry_eip) {
L_00405d90: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x3cu);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eip = 0x00405bf0u; fn_00405d50(cpu, 0x00405bf0u); return;
}

void fn_004066f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004066f0u: goto L_004066f0;
        case 0x004066f8u: goto L_004066f8;
        case 0x004066feu: goto L_004066fe;
        case 0x00406705u: goto L_00406705;
        default: cpu->eip = entry_eip; return;
    }
L_004066f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004066f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004066f8u;
        fn_0047b9e0(cpu, 0x0047b9e0u);
        if (__builtin_expect(cpu->eip != 0x004066f8u, 0)) cpu_run_trampoline(cpu, 0x004066f8u);
L_004066f8: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00406705;
        }
L_004066fe: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406700u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406705u;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x00406705u, 0)) cpu_run_trampoline(cpu, 0x00406705u);
L_00406705: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004076e0(CPU* cpu, uint32_t entry_eip) {
L_004076e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(0x32u);
        cpu->edi = (uint32_t)(0x4e0e50u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(0x3b6u);
        cpu->edi = (uint32_t)(0x4e0f18u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(0x32u);
        cpu->edi = (uint32_t)(0x4e1df0u);
        op_rep_stosd(cpu);
        MEM32(cpu, (0x4e1ec0u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (0x4e1ebcu)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4e1ebeu)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408510(CPU* cpu, uint32_t entry_eip) {
L_00408510: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4e1ebcu))));
        MEM16(cpu, (0x4e1ebeu)) = (uint16_t)(0x0u);
        SET_AX(cpu, (uint16_t)(op_inc16(cpu, AX(cpu))));
        MEM16(cpu, (0x4e1ebcu)) = (uint16_t)(AX(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409d10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409d10u: goto L_00409d10;
        case 0x00409d19u: goto L_00409d19;
        case 0x00409d22u: goto L_00409d22;
        case 0x00409d2cu: goto L_00409d2c;
        case 0x00409d31u: goto L_00409d31;
        case 0x00409d3bu: goto L_00409d3b;
        case 0x00409d45u: goto L_00409d45;
        case 0x00409d4au: goto L_00409d4a;
        case 0x00409d54u: goto L_00409d54;
        case 0x00409d5eu: goto L_00409d5e;
        case 0x00409d63u: goto L_00409d63;
        case 0x00409d6du: goto L_00409d6d;
        default: cpu->eip = entry_eip; return;
    }
L_00409d10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409d6d;
        }
L_00409d19: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ef4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00409d3b;
        }
L_00409d22: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00409d3b;
        }
L_00409d2c: ;
        cpu->last_call_va = 0x00409d2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409d31u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00409d31u, 0)) cpu_run_trampoline(cpu, 0x00409d31u);
L_00409d31: ;
        MEM32(cpu, (0x4e1f18u)) = (uint32_t)(0x0u);
L_00409d3b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f1cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00409d54;
        }
L_00409d45: ;
        cpu->last_call_va = 0x00409d45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409d4au;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00409d4au, 0)) cpu_run_trampoline(cpu, 0x00409d4au);
L_00409d4a: ;
        MEM32(cpu, (0x4e1f1cu)) = (uint32_t)(0x0u);
L_00409d54: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00409d6d;
        }
L_00409d5e: ;
        cpu->last_call_va = 0x00409d5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409d63u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00409d63u, 0)) cpu_run_trampoline(cpu, 0x00409d63u);
L_00409d63: ;
        MEM32(cpu, (0x4e1f20u)) = (uint32_t)(0x0u);
L_00409d6d: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040be70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040be70u: goto L_0040be70;
        case 0x0040be8cu: goto L_0040be8c;
        case 0x0040be95u: goto L_0040be95;
        case 0x0040be9fu: goto L_0040be9f;
        case 0x0040beadu: goto L_0040bead;
        case 0x0040beb7u: goto L_0040beb7;
        case 0x0040becau: goto L_0040beca;
        case 0x0040beccu: goto L_0040becc;
        case 0x0040bed4u: goto L_0040bed4;
        case 0x0040bedbu: goto L_0040bedb;
        case 0x0040beebu: goto L_0040beeb;
        case 0x0040bf30u: goto L_0040bf30;
        case 0x0040bf3au: goto L_0040bf3a;
        case 0x0040bf41u: goto L_0040bf41;
        case 0x0040bf4cu: goto L_0040bf4c;
        case 0x0040bf59u: goto L_0040bf59;
        case 0x0040bf70u: goto L_0040bf70;
        case 0x0040bf7du: goto L_0040bf7d;
        case 0x0040bf95u: goto L_0040bf95;
        default: cpu->eip = entry_eip; return;
    }
L_0040be70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3a8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040bf95;
        }
L_0040be8c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x324u)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0040bead;
        }
L_0040be95: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040bead;
        }
L_0040be9f: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040bead: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x32cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040beca;
        }
L_0040beb7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x330u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040becc;
        }
L_0040beca: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040becc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040bf95;
        }
L_0040bed4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->last_call_va = 0x0040bed6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bedbu;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0040bedbu, 0)) cpu_run_trampoline(cpu, 0x0040bedbu);
L_0040bedb: ;
        cpu->esi = (uint32_t)((cpu->edi + 0x334u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040bf95;
        }
L_0040beeb: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->edi + 0x3b0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3a8u)));
        MEM32(cpu, (cpu->edi + 0x328u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi + 0x324u)) = (uint32_t)(0x3u);
        MEM32(cpu, (cpu->edi + 0x32cu)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        MEM32(cpu, (cpu->edi + 0x330u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040bf2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bf30u;
        fn_0042d3e0(cpu, 0x0042d3e0u);
        if (__builtin_expect(cpu->eip != 0x0040bf30u, 0)) cpu_run_trampoline(cpu, 0x0040bf30u);
L_0040bf30: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0x338u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0040bf4c;
        }
L_0040bf3a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0040bf3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bf41u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0040bf41u, 0)) cpu_run_trampoline(cpu, 0x0040bf41u);
L_0040bf41: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040bf4c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->edi + 0x8u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040bf7d;
        }
L_0040bf59: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->eax = (uint32_t)((cpu->edi + 0x334u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0040bf6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bf70u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0040bf70u, 0)) cpu_run_trampoline(cpu, 0x0040bf70u);
L_0040bf70: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040bf59;
        }
L_0040bf7d: ;
        MEM32(cpu, (cpu->edi + 0x3d8u)) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040bf95: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00410cf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410cf0u: goto L_00410cf0;
        case 0x00410cf5u: goto L_00410cf5;
        case 0x00410cf9u: goto L_00410cf9;
        case 0x00410cfdu: goto L_00410cfd;
        default: cpu->eip = entry_eip; return;
    }
L_00410cf0: ;
        cpu->last_call_va = 0x00410cf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410cf5u;
        fn_00410d10(cpu, 0x00410d10u);
        if (__builtin_expect(cpu->eip != 0x00410cf5u, 0)) cpu_run_trampoline(cpu, 0x00410cf5u);
L_00410cf5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410cfd;
        }
L_00410cf9: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00410cfd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004116d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004116d0u: goto L_004116d0;
        case 0x004116f2u: goto L_004116f2;
        case 0x004116fdu: goto L_004116fd;
        case 0x00411704u: goto L_00411704;
        case 0x0041170du: goto L_0041170d;
        case 0x00411718u: goto L_00411718;
        case 0x0041171fu: goto L_0041171f;
        case 0x00411725u: goto L_00411725;
        case 0x00411733u: goto L_00411733;
        case 0x00411738u: goto L_00411738;
        case 0x00411749u: goto L_00411749;
        case 0x0041175du: goto L_0041175d;
        case 0x00411765u: goto L_00411765;
        case 0x00411777u: goto L_00411777;
        case 0x0041177bu: goto L_0041177b;
        case 0x00411783u: goto L_00411783;
        case 0x00411791u: goto L_00411791;
        case 0x004117a9u: goto L_004117a9;
        case 0x004117aeu: goto L_004117ae;
        case 0x004117b3u: goto L_004117b3;
        case 0x004117cdu: goto L_004117cd;
        case 0x004117dcu: goto L_004117dc;
        case 0x004117e4u: goto L_004117e4;
        case 0x004117f1u: goto L_004117f1;
        case 0x004117f8u: goto L_004117f8;
        case 0x004117fdu: goto L_004117fd;
        case 0x00411802u: goto L_00411802;
        case 0x00411809u: goto L_00411809;
        case 0x0041180bu: goto L_0041180b;
        case 0x00411812u: goto L_00411812;
        case 0x00411816u: goto L_00411816;
        case 0x00411821u: goto L_00411821;
        case 0x0041182du: goto L_0041182d;
        case 0x00411830u: goto L_00411830;
        case 0x0041184bu: goto L_0041184b;
        default: cpu->eip = entry_eip; return;
    }
L_004116d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x1u);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_004116fd;
        }
L_004116f2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004116fd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041171f;
        }
L_00411704: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_00411718;
        }
L_0041170d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00411718: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00411725;
        }
L_0041171f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
L_00411725: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x7u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x100u));
        if (CC_GE(cpu)) {
            goto L_00411738;
        }
L_00411733: ;
        cpu->esi = (uint32_t)(0x100u);
L_00411738: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0041175d;
        }
L_00411749: ;
        cpu->eax = (uint32_t)((cpu->esi + cpu->esi));
        cpu->ebx = (uint32_t)(0x3e8u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_004117a9;
L_0041175d: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00411777;
        }
L_00411765: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->ebx = (uint32_t)(0xfffffc18u);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_004117a9;
L_00411777: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00411783;
        }
L_0041177b: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        goto L_00411791;
L_00411783: ;
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_00411791: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->ebx = (uint32_t)(cpu->eax);
L_004117a9: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_004117b3;
        }
L_004117ae: ;
        cpu->edi = (uint32_t)(0x2u);
L_004117b3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_004117dc;
        }
L_004117cd: ;
        cpu->eax = (uint32_t)((cpu->esi + cpu->esi));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_004117f8;
L_004117dc: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_004117f1;
        }
L_004117e4: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_004117f8;
L_004117f1: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x0u);
L_004117f8: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_00411802;
        }
L_004117fd: ;
        cpu->edi = (uint32_t)(0x2u);
L_00411802: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0041180b;
        }
L_00411809: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_0041180b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00411821;
        }
L_00411812: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00411821;
        }
L_00411816: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00411821: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_00411830;
        }
L_0041182d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
L_00411830: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4afca8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e2734u);
        cpu->last_call_va = 0x00411846u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041184bu;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0041184bu, 0)) cpu_run_trampoline(cpu, 0x0041184bu);
L_0041184b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00418850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00418850u: goto L_00418850;
        case 0x0041888bu: goto L_0041888b;
        case 0x0041889du: goto L_0041889d;
        case 0x0041889fu: goto L_0041889f;
        case 0x004188b5u: goto L_004188b5;
        case 0x004188c0u: goto L_004188c0;
        case 0x004188c6u: goto L_004188c6;
        case 0x004188d2u: goto L_004188d2;
        case 0x004188d9u: goto L_004188d9;
        case 0x00418936u: goto L_00418936;
        case 0x0041893eu: goto L_0041893e;
        case 0x00418943u: goto L_00418943;
        case 0x00418951u: goto L_00418951;
        case 0x0041895au: goto L_0041895a;
        case 0x00418966u: goto L_00418966;
        default: cpu->eip = entry_eip; return;
    }
L_00418850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4908u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4904u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48fcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4900u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00418886u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041888bu;
        fn_0048da30(cpu, 0x0048da30u);
        if (__builtin_expect(cpu->eip != 0x0041888bu, 0)) cpu_run_trampoline(cpu, 0x0041888bu);
L_0041888b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x541890u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x541890u));
        if (CC_E(cpu)) {
            goto L_00418966;
        }
L_0041889d: ;
        SET_BL(cpu, (uint8_t)(0x7u));
L_0041889f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x200u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00418943;
        }
L_004188b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00418943;
        }
L_004188c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004188d2;
        }
L_004188c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00418943;
        }
L_004188d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00418943;
        }
L_004188d9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1eu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(0x78u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 8u) + 0x3a2u)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00418943;
        }
L_00418936: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->last_call_va = 0x00418939u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041893eu;
        fn_0048dac0(cpu, 0x0048dac0u);
        if (__builtin_expect(cpu->eip != 0x0041893eu, 0)) cpu_run_trampoline(cpu, 0x0041893eu);
L_0041893e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x28u));
        if (CC_L(cpu)) {
            goto L_0041895a;
        }
L_00418943: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x541890u));
        if (CC_NE(cpu)) {
            goto L_0041889f;
        }
L_00418951: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041895a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00418966: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041a490(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041a490u: goto L_0041a490;
        case 0x0041a4a9u: goto L_0041a4a9;
        case 0x0041a4b7u: goto L_0041a4b7;
        case 0x0041a4bfu: goto L_0041a4bf;
        case 0x0041a4cbu: goto L_0041a4cb;
        case 0x0041a4f0u: goto L_0041a4f0;
        case 0x0041a4fcu: goto L_0041a4fc;
        case 0x0041a510u: goto L_0041a510;
        case 0x0041a51du: goto L_0041a51d;
        case 0x0041a525u: goto L_0041a525;
        case 0x0041a52cu: goto L_0041a52c;
        case 0x0041a539u: goto L_0041a539;
        case 0x0041a549u: goto L_0041a549;
        case 0x0041a563u: goto L_0041a563;
        case 0x0041a56eu: goto L_0041a56e;
        case 0x0041a582u: goto L_0041a582;
        case 0x0041a58fu: goto L_0041a58f;
        case 0x0041a597u: goto L_0041a597;
        case 0x0041a59eu: goto L_0041a59e;
        case 0x0041a5a8u: goto L_0041a5a8;
        case 0x0041a5b8u: goto L_0041a5b8;
        case 0x0041a5bdu: goto L_0041a5bd;
        case 0x0041a5ceu: goto L_0041a5ce;
        case 0x0041a5e9u: goto L_0041a5e9;
        case 0x0041a5f6u: goto L_0041a5f6;
        case 0x0041a5feu: goto L_0041a5fe;
        case 0x0041a605u: goto L_0041a605;
        case 0x0041a60fu: goto L_0041a60f;
        case 0x0041a615u: goto L_0041a615;
        case 0x0041a61au: goto L_0041a61a;
        case 0x0041a61fu: goto L_0041a61f;
        case 0x0041a63cu: goto L_0041a63c;
        case 0x0041a652u: goto L_0041a652;
        case 0x0041a65fu: goto L_0041a65f;
        case 0x0041a663u: goto L_0041a663;
        case 0x0041a66au: goto L_0041a66a;
        case 0x0041a66eu: goto L_0041a66e;
        case 0x0041a674u: goto L_0041a674;
        case 0x0041a67au: goto L_0041a67a;
        case 0x0041a683u: goto L_0041a683;
        case 0x0041a68fu: goto L_0041a68f;
        default: cpu->eip = entry_eip; return;
    }
L_0041a490: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0041a68f;
        }
L_0041a4a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0041a68f;
        }
L_0041a4b7: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0041a68f;
        }
L_0041a4bf: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_GE(cpu)) {
            goto L_0041a68f;
        }
L_0041a4cb: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->edi = (uint32_t)(((cpu->eax * 4u) + 0xffffffd4u));
L_0041a4f0: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0041a539;
        }
L_0041a4fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x18u)));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->edi));
        op_test32(cpu, cpu->eax, (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041a525;
        }
L_0041a510: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        cpu->last_call_va = 0x0041a518u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a51du;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0041a51du, 0)) cpu_run_trampoline(cpu, 0x0041a51du);
L_0041a51d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041a683;
        }
L_0041a525: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041a527u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a52cu;
        fn_0042c820(cpu, 0x0042c820u);
        if (__builtin_expect(cpu->eip != 0x0041a52cu, 0)) cpu_run_trampoline(cpu, 0x0041a52cu);
L_0041a52c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a549;
        }
L_0041a539: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2cu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0041a4f0;
        }
L_0041a549: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)((cpu->eax + 0x1u));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->edi = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
L_0041a563: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0041a5a8;
        }
L_0041a56e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x18u)));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->edi));
        op_test32(cpu, cpu->eax, (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041a597;
        }
L_0041a582: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        cpu->last_call_va = 0x0041a58au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a58fu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0041a58fu, 0)) cpu_run_trampoline(cpu, 0x0041a58fu);
L_0041a58f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041a683;
        }
L_0041a597: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041a599u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a59eu;
        fn_0042c820(cpu, 0x0042c820u);
        if (__builtin_expect(cpu->eip != 0x0041a59eu, 0)) cpu_run_trampoline(cpu, 0x0041a59eu);
L_0041a59e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a5b8;
        }
L_0041a5a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0041a563;
        }
L_0041a5b8: ;
        cpu->edi = (uint32_t)(0x1u);
L_0041a5bd: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0041a60f;
        }
L_0041a5ce: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ebx = (uint32_t)(0x40000000u);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x18u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a5fe;
        }
L_0041a5e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->last_call_va = 0x0041a5f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a5f6u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0041a5f6u, 0)) cpu_run_trampoline(cpu, 0x0041a5f6u);
L_0041a5f6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041a683;
        }
L_0041a5fe: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041a600u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a605u;
        fn_0042c820(cpu, 0x0042c820u);
        if (__builtin_expect(cpu->eip != 0x0041a605u, 0)) cpu_run_trampoline(cpu, 0x0041a605u);
L_0041a605: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a61a;
        }
L_0041a60f: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041a5bd;
        }
L_0041a615: ;
        cpu->ebx = (uint32_t)(0x40000000u);
L_0041a61a: ;
        cpu->edi = (uint32_t)(0x1u);
L_0041a61f: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0041a674;
        }
L_0041a63c: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x18u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a663;
        }
L_0041a652: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->last_call_va = 0x0041a65au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a65fu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0041a65fu, 0)) cpu_run_trampoline(cpu, 0x0041a65fu);
L_0041a65f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041a683;
        }
L_0041a663: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041a665u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a66au;
        fn_0042c820(cpu, 0x0042c820u);
        if (__builtin_expect(cpu->eip != 0x0041a66au, 0)) cpu_run_trampoline(cpu, 0x0041a66au);
L_0041a66a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a68f;
        }
L_0041a66e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0041a674: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041a61f;
        }
L_0041a67a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041a683: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041a68f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041c6e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c6e0u: goto L_0041c6e0;
        case 0x0041c705u: goto L_0041c705;
        case 0x0041c70cu: goto L_0041c70c;
        case 0x0041c71eu: goto L_0041c71e;
        case 0x0041c726u: goto L_0041c726;
        case 0x0041c72fu: goto L_0041c72f;
        default: cpu->eip = entry_eip; return;
    }
L_0041c6e0: ;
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
            goto L_0041c726;
        }
L_0041c705: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041c726;
        }
L_0041c70c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1738u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041c719u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c71eu;
        fn_00491aa0(cpu, 0x00491aa0u);
        if (__builtin_expect(cpu->eip != 0x0041c71eu, 0)) cpu_run_trampoline(cpu, 0x0041c71eu);
L_0041c71e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041c726: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c72au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c72fu;
        fn_0041c640(cpu, 0x0041c640u);
        if (__builtin_expect(cpu->eip != 0x0041c72fu, 0)) cpu_run_trampoline(cpu, 0x0041c72fu);
L_0041c72f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041e070(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041e070u: goto L_0041e070;
        case 0x0041e0e0u: goto L_0041e0e0;
        case 0x0041e0f2u: goto L_0041e0f2;
        case 0x0041e11au: goto L_0041e11a;
        case 0x0041e125u: goto L_0041e125;
        case 0x0041e13au: goto L_0041e13a;
        case 0x0041e154u: goto L_0041e154;
        case 0x0041e15cu: goto L_0041e15c;
        case 0x0041e171u: goto L_0041e171;
        case 0x0041e17du: goto L_0041e17d;
        case 0x0041e184u: goto L_0041e184;
        case 0x0041e19eu: goto L_0041e19e;
        case 0x0041e1a6u: goto L_0041e1a6;
        case 0x0041e1bfu: goto L_0041e1bf;
        case 0x0041e1c8u: goto L_0041e1c8;
        case 0x0041e1cfu: goto L_0041e1cf;
        case 0x0041e1e9u: goto L_0041e1e9;
        case 0x0041e1f1u: goto L_0041e1f1;
        case 0x0041e206u: goto L_0041e206;
        case 0x0041e20cu: goto L_0041e20c;
        case 0x0041e21au: goto L_0041e21a;
        case 0x0041e234u: goto L_0041e234;
        case 0x0041e23cu: goto L_0041e23c;
        case 0x0041e24du: goto L_0041e24d;
        case 0x0041e254u: goto L_0041e254;
        case 0x0041e25eu: goto L_0041e25e;
        case 0x0041e274u: goto L_0041e274;
        case 0x0041e2a6u: goto L_0041e2a6;
        case 0x0041e2dau: goto L_0041e2da;
        default: cpu->eip = entry_eip; return;
    }
L_0041e070: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx))));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)))));
        op_cmp16(cpu, BX(cpu), (uint16_t)(CX(cpu)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        if (CC_G(cpu)) {
            goto L_0041e2a6;
        }
L_0041e0e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DI(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_0041e274;
        }
L_0041e0f2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->esi));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + cpu->edi))));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->edx + cpu->edi)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x1cu)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041e25e;
        }
L_0041e11a: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xffffffd8u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0041e25e;
        }
L_0041e125: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(0x1u);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + (cpu->edx * 2u))), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041e17d;
        }
L_0041e13a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041e14fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e154u;
        fn_0042c190(cpu, 0x0042c190u);
        if (__builtin_expect(cpu->eip != 0x0041e154u, 0)) cpu_run_trampoline(cpu, 0x0041e154u);
L_0041e154: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041e2da;
        }
L_0041e15c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM16(cpu, (cpu->edx + cpu->edi)) = (uint16_t)(0x1u);
        op_cmp16(cpu, BX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))));
        if (CC_NE(cpu)) {
            goto L_0041e254;
        }
L_0041e171: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        goto L_0041e254;
L_0041e17d: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + cpu->edi + 0xfffffffeu)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041e1c8;
        }
L_0041e184: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041e199u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e19eu;
        fn_0042c190(cpu, 0x0042c190u);
        if (__builtin_expect(cpu->eip != 0x0041e19eu, 0)) cpu_run_trampoline(cpu, 0x0041e19eu);
L_0041e19e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041e2da;
        }
L_0041e1a6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        MEM16(cpu, (cpu->edx + cpu->edi)) = (uint16_t)(0x1u);
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ecx))));
        if (CC_NE(cpu)) {
            goto L_0041e254;
        }
L_0041e1bf: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
        goto L_0041e254;
L_0041e1c8: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + (cpu->esi * 2u) + 0x2u)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041e20c;
        }
L_0041e1cf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041e1e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e1e9u;
        fn_0042c190(cpu, 0x0042c190u);
        if (__builtin_expect(cpu->eip != 0x0041e1e9u, 0)) cpu_run_trampoline(cpu, 0x0041e1e9u);
L_0041e1e9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041e2da;
        }
L_0041e1f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        MEM16(cpu, (cpu->eax + cpu->edi)) = (uint16_t)(0x1u);
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx))));
        if (CC_NE(cpu)) {
            goto L_0041e254;
        }
L_0041e206: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        goto L_0041e254;
L_0041e20c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + (cpu->edx * 2u))), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041e25e;
        }
L_0041e21a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041e22fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e234u;
        fn_0042c190(cpu, 0x0042c190u);
        if (__builtin_expect(cpu->eip != 0x0041e234u, 0)) cpu_run_trampoline(cpu, 0x0041e234u);
L_0041e234: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041e2da;
        }
L_0041e23c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM16(cpu, (cpu->edx + cpu->edi)) = (uint16_t)(0x1u);
        op_cmp16(cpu, BX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))));
        if (CC_NE(cpu)) {
            goto L_0041e254;
        }
L_0041e24d: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_0041e254: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0041e25e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        op_cmp16(cpu, CX(cpu), (uint16_t)(DI(cpu)));
        if (CC_LE(cpu)) {
            goto L_0041e0f2;
        }
L_0041e274: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        op_cmp16(cpu, BX(cpu), (uint16_t)(MEM16(cpu, (cpu->ecx))));
        if (CC_LE(cpu)) {
            goto L_0041e0e0;
        }
L_0041e2a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe4u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe0u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(CX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe8u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffdcu))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 44u; cpu->eip = _ra; return; }
L_0041e2da: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 44u; cpu->eip = _ra; return; }
}

void fn_0041fb40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041fb40u: goto L_0041fb40;
        case 0x0041fb49u: goto L_0041fb49;
        case 0x0041fb53u: goto L_0041fb53;
        case 0x0041fb5cu: goto L_0041fb5c;
        case 0x0041fb85u: goto L_0041fb85;
        case 0x0041fb8fu: goto L_0041fb8f;
        case 0x0041fb9bu: goto L_0041fb9b;
        case 0x0041fba0u: goto L_0041fba0;
        case 0x0041fbabu: goto L_0041fbab;
        case 0x0041fbc2u: goto L_0041fbc2;
        default: cpu->eip = entry_eip; return;
    }
L_0041fb40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041fbc2;
        }
L_0041fb49: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x41cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041fbc2;
        }
L_0041fb53: ;
        { uint32_t _a = (0x4e3bc0u); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0041fb85;
        }
L_0041fb5c: ;
        MEM16(cpu, (0x4e3bc0u)) = (uint16_t)(0x4u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x414u)));
        MEM16(cpu, (cpu->eax + (cpu->ecx * 2u))) = (uint16_t)(0x3eu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x414u)));
        MEM16(cpu, (cpu->eax + (cpu->edx * 2u) + 0x2u)) = (uint16_t)(0x0u);
        goto L_0041fb9b;
L_0041fb85: ;
        op_cmp16(cpu, MEM16(cpu, (0x4e3bc0u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0041fba0;
        }
L_0041fb8f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x414u)));
        MEM16(cpu, (cpu->eax + (cpu->ecx * 2u))) = (uint16_t)(0x0u);
L_0041fb9b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
L_0041fba0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x41cu)));
        cpu->last_call_va = 0x0041fba6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fbabu;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x0041fbabu, 0)) cpu_run_trampoline(cpu, 0x0041fbabu);
L_0041fbab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x41cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0041fbbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fbc2u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0041fbc2u, 0)) cpu_run_trampoline(cpu, 0x0041fbc2u);
L_0041fbc2: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420980u: goto L_00420980;
        case 0x00420988u: goto L_00420988;
        case 0x0042098fu: goto L_0042098f;
        default: cpu->eip = entry_eip; return;
    }
L_00420980: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00420983u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420988u;
        fn_00420950(cpu, 0x00420950u);
        if (__builtin_expect(cpu->eip != 0x00420988u, 0)) cpu_run_trampoline(cpu, 0x00420988u);
L_00420988: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042098au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042098fu;
        fn_00420920(cpu, 0x00420920u);
        if (__builtin_expect(cpu->eip != 0x0042098fu, 0)) cpu_run_trampoline(cpu, 0x0042098fu);
L_0042098f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004210b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004210b0u: goto L_004210b0;
        case 0x004210b8u: goto L_004210b8;
        case 0x004210bcu: goto L_004210bc;
        case 0x004210c1u: goto L_004210c1;
        case 0x004210c5u: goto L_004210c5;
        case 0x004210cau: goto L_004210ca;
        case 0x004210d9u: goto L_004210d9;
        case 0x004210e5u: goto L_004210e5;
        case 0x004210eau: goto L_004210ea;
        case 0x004210eeu: goto L_004210ee;
        case 0x004210f3u: goto L_004210f3;
        case 0x004210f8u: goto L_004210f8;
        case 0x00421101u: goto L_00421101;
        case 0x00421108u: goto L_00421108;
        default: cpu->eip = entry_eip; return;
    }
L_004210b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004210b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004210b8u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x004210b8u, 0)) cpu_run_trampoline(cpu, 0x004210b8u);
L_004210b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004210e5;
        }
L_004210bc: ;
        cpu->last_call_va = 0x004210bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004210c1u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x004210c1u, 0)) cpu_run_trampoline(cpu, 0x004210c1u);
L_004210c1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004210d9;
        }
L_004210c5: ;
        cpu->last_call_va = 0x004210c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004210cau;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004210cau, 0)) cpu_run_trampoline(cpu, 0x004210cau);
L_004210ca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7104u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00421108;
        }
L_004210d9: ;
        MEM32(cpu, (0x4f71a8u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004210e5: ;
        cpu->last_call_va = 0x004210e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004210eau;
        fn_00433460(cpu, 0x00433460u);
        if (__builtin_expect(cpu->eip != 0x004210eau, 0)) cpu_run_trampoline(cpu, 0x004210eau);
L_004210ea: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00421101;
        }
L_004210ee: ;
        cpu->last_call_va = 0x004210eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004210f3u;
        fn_00421090(cpu, 0x00421090u);
        if (__builtin_expect(cpu->eip != 0x004210f3u, 0)) cpu_run_trampoline(cpu, 0x004210f3u);
L_004210f3: ;
        cpu->last_call_va = 0x004210f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004210f8u;
        fn_00475600(cpu, 0x00475600u);
        if (__builtin_expect(cpu->eip != 0x004210f8u, 0)) cpu_run_trampoline(cpu, 0x004210f8u);
L_004210f8: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00421101: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00421103u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421108u;
        fn_00421110(cpu, 0x00421110u);
        if (__builtin_expect(cpu->eip != 0x00421108u, 0)) cpu_run_trampoline(cpu, 0x00421108u);
L_00421108: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422890(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422890u: goto L_00422890;
        case 0x004228a1u: goto L_004228a1;
        case 0x004228a9u: goto L_004228a9;
        case 0x004228afu: goto L_004228af;
        case 0x004228b4u: goto L_004228b4;
        case 0x004228bau: goto L_004228ba;
        case 0x004228c9u: goto L_004228c9;
        case 0x004228cau: goto L_004228ca;
        default: cpu->eip = entry_eip; return;
    }
L_00422890: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4f062cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        cpu->edi = (uint32_t)(cpu->ebx);
        if (CC_GE(cpu)) {
            goto L_004228ca;
        }
L_004228a1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(((cpu->ebx * 4u) + 0x4f0630u));
L_004228a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004228ba;
        }
L_004228af: ;
        cpu->last_call_va = 0x004228afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004228b4u;
        fn_00402490(cpu, 0x00402490u);
        if (__builtin_expect(cpu->eip != 0x004228b4u, 0)) cpu_run_trampoline(cpu, 0x004228b4u);
L_004228b4: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
L_004228ba: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4f062cu))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004228a9;
        }
L_004228c9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_004228ca: ;
        MEM16(cpu, (0x4f062cu)) = (uint16_t)(BX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004246b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004246b0u: goto L_004246b0;
        case 0x004246bbu: goto L_004246bb;
        case 0x004246c8u: goto L_004246c8;
        case 0x004246cdu: goto L_004246cd;
        case 0x004246deu: goto L_004246de;
        case 0x004246e2u: goto L_004246e2;
        case 0x004246e9u: goto L_004246e9;
        default: cpu->eip = entry_eip; return;
    }
L_004246b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54f1e8u);
        cpu->last_call_va = 0x004246b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004246bbu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x004246bbu, 0)) cpu_run_trampoline(cpu, 0x004246bbu);
L_004246bb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(0x4b4a20u);
        cpu->last_call_va = 0x004246c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004246c8u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x004246c8u, 0)) cpu_run_trampoline(cpu, 0x004246c8u);
L_004246c8: ;
        cpu->last_call_va = 0x004246c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004246cdu;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x004246cdu, 0)) cpu_run_trampoline(cpu, 0x004246cdu);
L_004246cd: ;
        MEM16(cpu, (0x4b62d4u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b62d4u)));
        cpu->last_call_va = 0x004246d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004246deu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004246deu, 0)) cpu_run_trampoline(cpu, 0x004246deu);
L_004246de: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004246e9;
        }
L_004246e2: ;
        { uint32_t _a = (cpu->eax + 0x3cu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x10000000u)); MEM32(cpu, _a) = _v; }
L_004246e9: ;
        cpu->eip = 0x00408510u; fn_00408510(cpu, 0x00408510u); return;
}

void fn_00425380(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425380u: goto L_00425380;
        case 0x004253acu: goto L_004253ac;
        case 0x004253bau: goto L_004253ba;
        case 0x004253c2u: goto L_004253c2;
        case 0x004253ccu: goto L_004253cc;
        case 0x004253d8u: goto L_004253d8;
        case 0x004253e6u: goto L_004253e6;
        case 0x004253f4u: goto L_004253f4;
        case 0x00425434u: goto L_00425434;
        case 0x00425439u: goto L_00425439;
        case 0x0042544du: goto L_0042544d;
        case 0x0042546bu: goto L_0042546b;
        case 0x00425473u: goto L_00425473;
        case 0x0042547bu: goto L_0042547b;
        case 0x00425483u: goto L_00425483;
        case 0x00425492u: goto L_00425492;
        case 0x0042549eu: goto L_0042549e;
        case 0x004254aeu: goto L_004254ae;
        case 0x004254b6u: goto L_004254b6;
        case 0x004254c2u: goto L_004254c2;
        case 0x004254cdu: goto L_004254cd;
        case 0x004254d8u: goto L_004254d8;
        case 0x004254dfu: goto L_004254df;
        case 0x004254edu: goto L_004254ed;
        case 0x00425504u: goto L_00425504;
        case 0x00425510u: goto L_00425510;
        case 0x00425524u: goto L_00425524;
        case 0x0042552eu: goto L_0042552e;
        case 0x00425533u: goto L_00425533;
        case 0x0042553eu: goto L_0042553e;
        case 0x0042554au: goto L_0042554a;
        case 0x0042558du: goto L_0042558d;
        case 0x004255e5u: goto L_004255e5;
        case 0x004255edu: goto L_004255ed;
        case 0x00425636u: goto L_00425636;
        case 0x00425642u: goto L_00425642;
        case 0x0042564bu: goto L_0042564b;
        case 0x004256aau: goto L_004256aa;
        case 0x004256afu: goto L_004256af;
        default: cpu->eip = entry_eip; return;
    }
L_00425380: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6378u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff08u));
        MEM32(cpu, (0x4f0670u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f0674u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004253a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004253acu;
        fn_004336e0(cpu, 0x004336e0u);
        if (__builtin_expect(cpu->eip != 0x004253acu, 0)) cpu_run_trampoline(cpu, 0x004253acu);
L_004253ac: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff08u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->last_call_va = 0x004253b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004253bau;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x004253bau, 0)) cpu_run_trampoline(cpu, 0x004253bau);
L_004253ba: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->last_call_va = 0x004253bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004253c2u;
        fn_0041d4a0(cpu, 0x0041d4a0u);
        if (__builtin_expect(cpu->eip != 0x004253c2u, 0)) cpu_run_trampoline(cpu, 0x004253c2u);
L_004253c2: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004256af;
        }
L_004253cc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004253d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004253d8u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x004253d8u, 0)) cpu_run_trampoline(cpu, 0x004253d8u);
L_004253d8: ;
        cpu->edx = (uint32_t)(0x4f0430u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x004253e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004253e6u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x004253e6u, 0)) cpu_run_trampoline(cpu, 0x004253e6u);
L_004253e6: ;
        cpu->edx = (uint32_t)(0x4e5a6cu);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x004253efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004253f4u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x004253f4u, 0)) cpu_run_trampoline(cpu, 0x004253f4u);
L_004253f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0678u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4e5a60u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (0x4e5a64u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        MEM32(cpu, (0x4e5a80u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4e5ab4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00425439;
        }
L_00425434: ;
        cpu->last_call_va = 0x00425434u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425439u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00425439u, 0)) cpu_run_trampoline(cpu, 0x00425439u);
L_00425439: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f0430u)))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x00425448u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042544du;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042544du, 0)) cpu_run_trampoline(cpu, 0x0042544du);
L_0042544d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f0430u)))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f0678u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00425466u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042546bu;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0042546bu, 0)) cpu_run_trampoline(cpu, 0x0042546bu);
L_0042546b: ;
        op_cmp32(cpu, MEM32(cpu, (0x54ebe8u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00425483;
        }
L_00425473: ;
        op_cmp32(cpu, MEM32(cpu, (0x54ebecu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00425483;
        }
L_0042547b: ;
        op_cmp32(cpu, MEM32(cpu, (0x54ebf0u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00425492;
        }
L_00425483: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0678u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x0042548du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425492u;
        fn_0045f6e0(cpu, 0x0045f6e0u);
        if (__builtin_expect(cpu->eip != 0x00425492u, 0)) cpu_run_trampoline(cpu, 0x00425492u);
L_00425492: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00425499u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042549eu;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0042549eu, 0)) cpu_run_trampoline(cpu, 0x0042549eu);
L_0042549e: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6370u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004254a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004254aeu;
        fn_004926a0(cpu, 0x004926a0u);
        if (__builtin_expect(cpu->eip != 0x004254aeu, 0)) cpu_run_trampoline(cpu, 0x004254aeu);
L_004254ae: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esi = (uint32_t)(0x4f711cu);
L_004254b6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->esi + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004254bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004254c2u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x004254c2u, 0)) cpu_run_trampoline(cpu, 0x004254c2u);
L_004254c2: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x004254c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004254cdu;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x004254cdu, 0)) cpu_run_trampoline(cpu, 0x004254cdu);
L_004254cd: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f715cu));
        if (CC_L(cpu)) {
            goto L_004254b6;
        }
L_004254d8: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004254dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004254dfu;
        fn_0041d650(cpu, 0x0041d650u);
        if (__builtin_expect(cpu->eip != 0x004254dfu, 0)) cpu_run_trampoline(cpu, 0x004254dfu);
L_004254df: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x8cu));
        if (CC_LE(cpu)) {
            goto L_00425504;
        }
L_004254ed: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffff74u)));
        MEM32(cpu, (0x4e5a60u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x8cu);
        MEM32(cpu, (0x4f0430u)) = (uint32_t)(cpu->edx);
L_00425504: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8cu));
        if (CC_LE(cpu)) {
            goto L_00425524;
        }
L_00425510: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffff74u)));
        MEM32(cpu, (0x4e5a64u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x8cu);
        MEM32(cpu, (0x4e5a6cu)) = (uint32_t)(cpu->eax);
L_00425524: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f067cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042553e;
        }
L_0042552e: ;
        cpu->last_call_va = 0x0042552eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425533u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00425533u, 0)) cpu_run_trampoline(cpu, 0x00425533u);
L_00425533: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
L_0042553e: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x00425545u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042554au;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042554au, 0)) cpu_run_trampoline(cpu, 0x0042554au);
L_0042554a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0678u)));
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4f067cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f0488u)) = (uint32_t)(0x430880u);
        MEM32(cpu, (0x4f0494u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f048cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f0490u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0498u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_004255ed;
        }
L_0042558d: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0xffffu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)((cpu->eax + 0x2u));
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->ecx + 0xfffffffcu));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        MEM16(cpu, (cpu->eax + (cpu->ecx * 2u) + 0xfffffffeu)) = (uint16_t)(0xffffu);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e5a60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 2u) + 0xfffffffeu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0042558d;
        }
L_004255e5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f067cu)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004255ed: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f067cu)));
        cpu->edi = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0680u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0042564b;
        }
L_00425636: ;
        cpu->edx = (uint32_t)(0x472730u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042563du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425642u;
        fn_004656a0(cpu, 0x004656a0u);
        if (__builtin_expect(cpu->eip != 0x00425642u, 0)) cpu_run_trampoline(cpu, 0x00425642u);
L_00425642: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4f0680u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004256af;
        }
L_0042564b: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x4f0488u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0680u)));
        MEM32(cpu, (cpu->eax + 0x30u)) = (uint32_t)(0x10000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0680u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x24au)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0680u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffe20u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1dcu)));
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004256a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004256aau;
        fn_004252b0(cpu, 0x004252b0u);
        if (__builtin_expect(cpu->eip != 0x004256aau, 0)) cpu_run_trampoline(cpu, 0x004256aau);
L_004256aa: ;
        cpu->last_call_va = 0x004256aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004256afu;
        fn_00425250(cpu, 0x00425250u);
        if (__builtin_expect(cpu->eip != 0x004256afu, 0)) cpu_run_trampoline(cpu, 0x004256afu);
L_004256af: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00427930(CPU* cpu, uint32_t entry_eip) {
L_00427930: ;
        MEM32(cpu, (0x4f0650u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00429f50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00429f50u: goto L_00429f50;
        case 0x00429f69u: goto L_00429f69;
        case 0x00429f8cu: goto L_00429f8c;
        case 0x00429fa6u: goto L_00429fa6;
        case 0x00429fadu: goto L_00429fad;
        case 0x00429fc1u: goto L_00429fc1;
        case 0x00429fd1u: goto L_00429fd1;
        case 0x00429fd4u: goto L_00429fd4;
        case 0x00429fe1u: goto L_00429fe1;
        case 0x00429fedu: goto L_00429fed;
        case 0x00429ff3u: goto L_00429ff3;
        case 0x00429ffdu: goto L_00429ffd;
        case 0x0042a008u: goto L_0042a008;
        case 0x0042a00au: goto L_0042a00a;
        case 0x0042a010u: goto L_0042a010;
        case 0x0042a01du: goto L_0042a01d;
        case 0x0042a01fu: goto L_0042a01f;
        case 0x0042a02cu: goto L_0042a02c;
        case 0x0042a034u: goto L_0042a034;
        case 0x0042a03bu: goto L_0042a03b;
        case 0x0042a070u: goto L_0042a070;
        case 0x0042a07bu: goto L_0042a07b;
        case 0x0042a097u: goto L_0042a097;
        case 0x0042a0a1u: goto L_0042a0a1;
        case 0x0042a0b4u: goto L_0042a0b4;
        case 0x0042a0cau: goto L_0042a0ca;
        case 0x0042a0efu: goto L_0042a0ef;
        case 0x0042a0f5u: goto L_0042a0f5;
        case 0x0042a107u: goto L_0042a107;
        case 0x0042a110u: goto L_0042a110;
        case 0x0042a123u: goto L_0042a123;
        case 0x0042a12eu: goto L_0042a12e;
        case 0x0042a139u: goto L_0042a139;
        case 0x0042a145u: goto L_0042a145;
        case 0x0042a152u: goto L_0042a152;
        case 0x0042a15cu: goto L_0042a15c;
        case 0x0042a160u: goto L_0042a160;
        case 0x0042a16cu: goto L_0042a16c;
        case 0x0042a173u: goto L_0042a173;
        case 0x0042a179u: goto L_0042a179;
        case 0x0042a17du: goto L_0042a17d;
        case 0x0042a18au: goto L_0042a18a;
        case 0x0042a198u: goto L_0042a198;
        case 0x0042a1a4u: goto L_0042a1a4;
        case 0x0042a1a8u: goto L_0042a1a8;
        case 0x0042a1b6u: goto L_0042a1b6;
        case 0x0042a1c0u: goto L_0042a1c0;
        case 0x0042a1d3u: goto L_0042a1d3;
        case 0x0042a1dcu: goto L_0042a1dc;
        case 0x0042a1e1u: goto L_0042a1e1;
        case 0x0042a1f1u: goto L_0042a1f1;
        case 0x0042a1f5u: goto L_0042a1f5;
        case 0x0042a205u: goto L_0042a205;
        case 0x0042a210u: goto L_0042a210;
        case 0x0042a21bu: goto L_0042a21b;
        case 0x0042a22bu: goto L_0042a22b;
        case 0x0042a235u: goto L_0042a235;
        case 0x0042a249u: goto L_0042a249;
        case 0x0042a254u: goto L_0042a254;
        case 0x0042a25au: goto L_0042a25a;
        case 0x0042a25fu: goto L_0042a25f;
        case 0x0042a265u: goto L_0042a265;
        default: cpu->eip = entry_eip; return;
    }
L_00429f50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x368u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)((cpu->ebp + 0xfffffe9cu));
L_00429f69: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000005u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xd0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x190u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x64u);
        cpu->last_call_va = 0x00429f87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429f8cu;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00429f8cu, 0)) cpu_run_trampoline(cpu, 0x00429f8cu);
L_00429f8c: ;
        MEM32(cpu, (cpu->esi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->esi + 0x8u)) = (uint8_t)(0x0u);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x18u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1e0u));
        if (CC_L(cpu)) {
            goto L_00429f69;
        }
L_00429fa6: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4c8c68u);
L_00429fad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffc98u));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00429fbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429fc1u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00429fc1u, 0)) cpu_run_trampoline(cpu, 0x00429fc1u);
L_00429fc1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)((cpu->ebp + 0xfffffc98u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        goto L_00429fd4;
L_00429fd1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00429fd4: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0042a0ca;
        }
L_00429fe1: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0042a0ca;
        }
L_00429fed: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_00429ffd;
        }
L_00429ff3: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0xau));
        if (CC_E(cpu)) {
            goto L_00429ff3;
        }
L_00429ffd: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_cmp16(cpu, AX(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0042a02c;
        }
L_0042a008: ;
        cpu->ecx = (uint32_t)(cpu->esi);
L_0042a00a: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xau));
        if (CC_E(cpu)) {
            goto L_0042a01f;
        }
L_0042a010: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042a00a;
        }
L_0042a01d: ;
        goto L_0042a02c;
L_0042a01f: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->edi * 2u) + 0x2u));
        MEM16(cpu, (cpu->esi + (cpu->edi * 2u))) = (uint16_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0042a02c: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0042a03b;
        }
L_0042a034: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x10u);
L_0042a03b: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x3u))));
        cpu->ebx = (uint32_t)((cpu->ebp + cpu->eax + 0xfffffea0u));
        MEM32(cpu, (cpu->ebp + cpu->eax + 0xfffffe9cu)) = (uint32_t)(0xbu);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x100u);
        MEM8(cpu, (cpu->ebp + cpu->eax + 0xfffffea4u)) = (uint8_t)(DL(cpu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + cpu->eax + 0xfffffe98u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042a06bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a070u;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x0042a070u, 0)) cpu_run_trampoline(cpu, 0x0042a070u);
L_0042a070: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0042a076u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a07bu;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x0042a07bu, 0)) cpu_run_trampoline(cpu, 0x0042a07bu);
L_0042a07b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x0042a092u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a097u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x0042a097u, 0)) cpu_run_trampoline(cpu, 0x0042a097u);
L_0042a097: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->last_call_va = 0x0042a09cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a0a1u;
        fn_00402320(cpu, 0x00402320u);
        if (__builtin_expect(cpu->eip != 0x0042a0a1u, 0)) cpu_run_trampoline(cpu, 0x0042a0a1u);
L_0042a0a1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042a0afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a0b4u;
        fn_0046f7d0(cpu, 0x0046f7d0u);
        if (__builtin_expect(cpu->eip != 0x0042a0b4u, 0)) cpu_run_trampoline(cpu, 0x0042a0b4u);
L_0042a0b4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00429fd1;
        }
L_0042a0ca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(0xfu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffe20u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx + 0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0042a110;
        }
L_0042a0ef: ;
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffe98u));
L_0042a0f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x0042a102u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a107u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x0042a107u, 0)) cpu_run_trampoline(cpu, 0x0042a107u);
L_0042a107: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x20u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x10u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0042a0f5;
        }
L_0042a110: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042a11eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a123u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0042a123u, 0)) cpu_run_trampoline(cpu, 0x0042a123u);
L_0042a123: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->last_call_va = 0x0042a129u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a12eu;
        fn_00431920(cpu, 0x00431920u);
        if (__builtin_expect(cpu->eip != 0x0042a12eu, 0)) cpu_run_trampoline(cpu, 0x0042a12eu);
L_0042a12e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042a21b;
        }
L_0042a139: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x0042a140u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a145u;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x0042a145u, 0)) cpu_run_trampoline(cpu, 0x0042a145u);
L_0042a145: ;
        cpu->esi = (uint32_t)((cpu->ebp + 0xfffffe9cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x14u);
L_0042a152: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042a1e1;
        }
L_0042a15c: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0042a179;
        }
L_0042a160: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x8u))));
        cpu->edi = (uint32_t)(0x1u);
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0042a173;
        }
L_0042a16c: ;
        SET_CL(cpu, (uint8_t)(op_dec8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->esi + 0x8u)) = (uint8_t)(CL(cpu));
        goto L_0042a1e1;
L_0042a173: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xf7u))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        goto L_0042a1e1;
L_0042a179: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0042a1a4;
        }
L_0042a17d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3u));
        if (CC_B(cpu)) {
            goto L_0042a198;
        }
L_0042a18a: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0xfffffffdu));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        goto L_0042a1dc;
L_0042a198: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfdu))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0xcu))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x8u)) = (uint8_t)(0x1eu);
        goto L_0042a1e1;
L_0042a1a4: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0042a1e1;
        }
L_0042a1a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x6u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x100u));
        if (CC_A(cpu)) {
            goto L_0042a1c0;
        }
L_0042a1b6: ;
        cpu->edi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        goto L_0042a1d3;
L_0042a1c0: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfbu))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x100u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        cpu->last_call_va = 0x0042a1ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a1d3u;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x0042a1d3u, 0)) cpu_run_trampoline(cpu, 0x0042a1d3u);
L_0042a1d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
L_0042a1dc: ;
        cpu->last_call_va = 0x0042a1dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a1e1u;
        fn_00402320(cpu, 0x00402320u);
        if (__builtin_expect(cpu->eip != 0x0042a1e1u, 0)) cpu_run_trampoline(cpu, 0x0042a1e1u);
L_0042a1e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042a152;
        }
L_0042a1f1: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042a21b;
        }
L_0042a1f5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0042a200u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a205u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0042a205u, 0)) cpu_run_trampoline(cpu, 0x0042a205u);
L_0042a205: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->last_call_va = 0x0042a20bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a210u;
        fn_00431920(cpu, 0x00431920u);
        if (__builtin_expect(cpu->eip != 0x0042a210u, 0)) cpu_run_trampoline(cpu, 0x0042a210u);
L_0042a210: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042a139;
        }
L_0042a21b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042a226u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a22bu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0042a22bu, 0)) cpu_run_trampoline(cpu, 0x0042a22bu);
L_0042a22b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042a249;
        }
L_0042a235: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4c8d00u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00429fad;
        }
L_0042a249: ;
        cpu->esi = (uint32_t)((cpu->ebp + 0xfffffe98u));
        cpu->edi = (uint32_t)(0x14u);
L_0042a254: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042a25f;
        }
L_0042a25a: ;
        cpu->last_call_va = 0x0042a25au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a25fu;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0042a25fu, 0)) cpu_run_trampoline(cpu, 0x0042a25fu);
L_0042a25f: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0042a254;
        }
L_0042a265: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x422ac0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c000u: goto L_0042c000;
        case 0x0042c027u: goto L_0042c027;
        case 0x0042c030u: goto L_0042c030;
        case 0x0042c04au: goto L_0042c04a;
        case 0x0042c055u: goto L_0042c055;
        case 0x0042c08bu: goto L_0042c08b;
        case 0x0042c099u: goto L_0042c099;
        case 0x0042c0a3u: goto L_0042c0a3;
        case 0x0042c0b9u: goto L_0042c0b9;
        case 0x0042c0c3u: goto L_0042c0c3;
        case 0x0042c0ceu: goto L_0042c0ce;
        case 0x0042c0d8u: goto L_0042c0d8;
        case 0x0042c0e2u: goto L_0042c0e2;
        case 0x0042c0f0u: goto L_0042c0f0;
        case 0x0042c0f7u: goto L_0042c0f7;
        case 0x0042c0fcu: goto L_0042c0fc;
        case 0x0042c104u: goto L_0042c104;
        case 0x0042c111u: goto L_0042c111;
        case 0x0042c117u: goto L_0042c117;
        case 0x0042c11cu: goto L_0042c11c;
        case 0x0042c11eu: goto L_0042c11e;
        case 0x0042c123u: goto L_0042c123;
        case 0x0042c136u: goto L_0042c136;
        case 0x0042c13fu: goto L_0042c13f;
        case 0x0042c15eu: goto L_0042c15e;
        case 0x0042c16cu: goto L_0042c16c;
        case 0x0042c177u: goto L_0042c177;
        default: cpu->eip = entry_eip; return;
    }
L_0042c000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4ccb00u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x80000000u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042c030;
        }
L_0042c027: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0042c030: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0042c055;
        }
L_0042c04a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0042c055: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4ccb00u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        if (CC_GE(cpu)) {
            goto L_0042c177;
        }
L_0042c08b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4ccb00u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
L_0042c099: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        cpu->esi = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_0042c13f;
        }
L_0042c0a3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4ccb00u)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 4u) + 0x1cu));
L_0042c0b9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042c11e;
        }
L_0042c0c3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4ccab8u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042c0f0;
        }
L_0042c0ce: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x4ccb04u)), (uint16_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_0042c0f0;
        }
L_0042c0d8: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x4ccb0cu)), (uint16_t)(0x1cu));
        if (CC_E(cpu)) {
            goto L_0042c0f0;
        }
L_0042c0e2: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042c16c;
        }
L_0042c0f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042c0fc;
        }
L_0042c0f7: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0xffffffe4u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042c123;
        }
L_0042c0fc: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        op_test8(cpu, DL(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0042c16c;
        }
L_0042c104: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042c16c;
        }
L_0042c111: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x4u)), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_0042c16c;
        }
L_0042c117: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042c16c;
        }
L_0042c11c: ;
        goto L_0042c123;
L_0042c11e: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042c16c;
        }
L_0042c123: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0042c0b9;
        }
L_0042c136: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0042c13f: ;
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x8u)), (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0042c099;
        }
L_0042c15e: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0042c16c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0042c177: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0042d550(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d550u: goto L_0042d550;
        case 0x0042d569u: goto L_0042d569;
        case 0x0042d570u: goto L_0042d570;
        case 0x0042d577u: goto L_0042d577;
        case 0x0042d581u: goto L_0042d581;
        case 0x0042d588u: goto L_0042d588;
        case 0x0042d590u: goto L_0042d590;
        case 0x0042d599u: goto L_0042d599;
        case 0x0042d5b5u: goto L_0042d5b5;
        default: cpu->eip = entry_eip; return;
    }
L_0042d550: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0042d564u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d569u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0042d569u, 0)) cpu_run_trampoline(cpu, 0x0042d569u);
L_0042d569: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042d577;
        }
L_0042d570: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042d577: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042d57cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d581u;
        fn_0042d430(cpu, 0x0042d430u);
        if (__builtin_expect(cpu->eip != 0x0042d581u, 0)) cpu_run_trampoline(cpu, 0x0042d581u);
L_0042d581: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042d599;
        }
L_0042d588: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x0042d58bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d590u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0042d590u, 0)) cpu_run_trampoline(cpu, 0x0042d590u);
L_0042d590: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042d599: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        { uint32_t _a = (cpu->eax + 0x14u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042d5b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d5b5u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042d5b5u, 0)) cpu_run_trampoline(cpu, 0x0042d5b5u);
L_0042d5b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042e6a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e6a0u: goto L_0042e6a0;
        case 0x0042e6adu: goto L_0042e6ad;
        case 0x0042e6c4u: goto L_0042e6c4;
        case 0x0042e6c9u: goto L_0042e6c9;
        case 0x0042e6d0u: goto L_0042e6d0;
        case 0x0042e6e2u: goto L_0042e6e2;
        case 0x0042e6ebu: goto L_0042e6eb;
        default: cpu->eip = entry_eip; return;
    }
L_0042e6a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042e6e2;
        }
L_0042e6ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0bf8u);
        cpu->edx = (uint32_t)(0x4723e0u);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0042e6c9;
        }
L_0042e6c4: ;
        cpu->edx = (uint32_t)(0x472580u);
L_0042e6c9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042e6cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e6d0u;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0042e6d0u, 0)) cpu_run_trampoline(cpu, 0x0042e6d0u);
L_0042e6d0: ;
        MEM32(cpu, (cpu->esi + 0x1d0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
L_0042e6e2: ;
        SET_DL(cpu, (uint8_t)(op_xor8(cpu, DL(cpu), (uint8_t)(DL(cpu)))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042e6e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e6ebu;
        fn_0042e600(cpu, 0x0042e600u);
        if (__builtin_expect(cpu->eip != 0x0042e6ebu, 0)) cpu_run_trampoline(cpu, 0x0042e6ebu);
L_0042e6eb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042fad0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042fad0u: goto L_0042fad0;
        case 0x0042fae1u: goto L_0042fae1;
        case 0x0042fae8u: goto L_0042fae8;
        case 0x0042faf3u: goto L_0042faf3;
        case 0x0042fafeu: goto L_0042fafe;
        case 0x0042fb0fu: goto L_0042fb0f;
        case 0x0042fb22u: goto L_0042fb22;
        case 0x0042fb35u: goto L_0042fb35;
        case 0x0042fb51u: goto L_0042fb51;
        case 0x0042fb59u: goto L_0042fb59;
        case 0x0042fb94u: goto L_0042fb94;
        case 0x0042fba4u: goto L_0042fba4;
        case 0x0042fba8u: goto L_0042fba8;
        case 0x0042fbf0u: goto L_0042fbf0;
        default: cpu->eip = entry_eip; return;
    }
L_0042fad0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x60u));
          cpu->last_call_va = 0x0042fadeu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fae1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fae1u, 0)) cpu_run_trampoline(cpu, 0x0042fae1u); }
L_0042fae1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x887601c2u));
        if (CC_NE(cpu)) {
            goto L_0042faf3;
        }
L_0042fae8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x6cu));
          cpu->last_call_va = 0x0042faf0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042faf3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042faf3u, 0)) cpu_run_trampoline(cpu, 0x0042faf3u); }
L_0042faf3: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->last_call_va = 0x0042faf9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fafeu;
        fn_0042fc80(cpu, 0x0042fc80u);
        if (__builtin_expect(cpu->eip != 0x0042fafeu, 0)) cpu_run_trampoline(cpu, 0x0042fafeu);
L_0042fafe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x4f0c18u);
        cpu->last_call_va = 0x0042fb0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fb0fu;
        fn_0042fcd0(cpu, 0x0042fcd0u);
        if (__builtin_expect(cpu->eip != 0x0042fb0fu, 0)) cpu_run_trampoline(cpu, 0x0042fb0fu);
L_0042fb0f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c20u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042fbf0;
        }
L_0042fb22: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c24u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042fbf0;
        }
L_0042fb35: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff8cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xffffff8cu)) = (uint32_t)(0x6cu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x64u));
          cpu->last_call_va = 0x0042fb4eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fb51u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fb51u, 0)) cpu_run_trampoline(cpu, 0x0042fb51u); }
L_0042fb51: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042fbf0;
        }
L_0042fb59: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff9cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c24u)));
        cpu->eax = (uint32_t)((cpu->edx + cpu->edx));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042fb8fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fb94u;
        fn_0042fc00(cpu, 0x0042fc00u);
        if (__builtin_expect(cpu->eip != 0x0042fb94u, 0)) cpu_run_trampoline(cpu, 0x0042fb94u);
L_0042fb94: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x80u));
          cpu->last_call_va = 0x0042fb9eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fba4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fba4u, 0)) cpu_run_trampoline(cpu, 0x0042fba4u); }
L_0042fba4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042fbf0;
        }
L_0042fba8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c1cu)));
        MEM32(cpu, (0x4f0c38u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0c28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0c2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c24u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4f0c5cu)) = (uint32_t)(0x40u);
        MEM32(cpu, (0x4f0d68u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f0c30u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f0c34u)) = (uint32_t)(cpu->eax);
L_0042fbf0: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00431920(CPU* cpu, uint32_t entry_eip) {
L_00431920: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f1000u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f1004u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f1008u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f100cu)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004334e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004334e0u: goto L_004334e0;
        case 0x004334e9u: goto L_004334e9;
        case 0x004334eeu: goto L_004334ee;
        default: cpu->eip = entry_eip; return;
    }
L_004334e0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->eax = (uint32_t)(0x4b6da0u);
        if (CC_NE(cpu)) {
            goto L_004334ee;
        }
L_004334e9: ;
        cpu->eax = (uint32_t)(0x4b6e90u);
L_004334ee: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004340f0(CPU* cpu, uint32_t entry_eip) {
L_004340f0: ;
        MEM32(cpu, ((cpu->ecx * 4u) + 0x4f1258u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004368e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004368e0u: goto L_004368e0;
        case 0x004368eau: goto L_004368ea;
        case 0x004368efu: goto L_004368ef;
        case 0x004368f9u: goto L_004368f9;
        case 0x00436938u: goto L_00436938;
        case 0x00436956u: goto L_00436956;
        case 0x00436970u: goto L_00436970;
        default: cpu->eip = entry_eip; return;
    }
L_004368e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f64e8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004368f9;
        }
L_004368ea: ;
        cpu->last_call_va = 0x004368eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004368efu;
        fn_00402490(cpu, 0x00402490u);
        if (__builtin_expect(cpu->eip != 0x004368efu, 0)) cpu_run_trampoline(cpu, 0x004368efu);
L_004368ef: ;
        MEM32(cpu, (0x4f64e8u)) = (uint32_t)(0x0u);
L_004368f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffe20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b73f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xf8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xc0u)));
        cpu->last_call_va = 0x00436933u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436938u;
        fn_00402360(cpu, 0x00402360u);
        if (__builtin_expect(cpu->eip != 0x00436938u, 0)) cpu_run_trampoline(cpu, 0x00436938u);
L_00436938: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f64e8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00436951u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436956u;
        fn_00402520(cpu, 0x00402520u);
        if (__builtin_expect(cpu->eip != 0x00436956u, 0)) cpu_run_trampoline(cpu, 0x00436956u);
L_00436956: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f64e8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043696bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436970u;
        fn_00402520(cpu, 0x00402520u);
        if (__builtin_expect(cpu->eip != 0x00436970u, 0)) cpu_run_trampoline(cpu, 0x00436970u);
L_00436970: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00437ad0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00437ad0u: goto L_00437ad0;
        case 0x00437ad9u: goto L_00437ad9;
        case 0x00437adeu: goto L_00437ade;
        case 0x00437af8u: goto L_00437af8;
        case 0x00437b0du: goto L_00437b0d;
        case 0x00437b1cu: goto L_00437b1c;
        case 0x00437b27u: goto L_00437b27;
        case 0x00437b31u: goto L_00437b31;
        case 0x00437b4au: goto L_00437b4a;
        case 0x00437b4fu: goto L_00437b4f;
        case 0x00437b54u: goto L_00437b54;
        case 0x00437b59u: goto L_00437b59;
        case 0x00437b6cu: goto L_00437b6c;
        case 0x00437b71u: goto L_00437b71;
        case 0x00437b76u: goto L_00437b76;
        case 0x00437b7bu: goto L_00437b7b;
        case 0x00437b80u: goto L_00437b80;
        case 0x00437b85u: goto L_00437b85;
        case 0x00437b8au: goto L_00437b8a;
        case 0x00437bb0u: goto L_00437bb0;
        case 0x00437bb5u: goto L_00437bb5;
        case 0x00437bc7u: goto L_00437bc7;
        case 0x00437bcfu: goto L_00437bcf;
        case 0x00437bd5u: goto L_00437bd5;
        case 0x00437be2u: goto L_00437be2;
        case 0x00437be9u: goto L_00437be9;
        default: cpu->eip = entry_eip; return;
    }
L_00437ad0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00437ad9;
L_00437ad9: ;
        cpu->last_call_va = 0x00437ad9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437adeu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00437adeu, 0)) cpu_run_trampoline(cpu, 0x00437adeu);
L_00437ade: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x1a5e0u);
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8ca0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437af3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437af8u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00437af8u, 0)) cpu_run_trampoline(cpu, 0x00437af8u);
L_00437af8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00437b27;
        }
L_00437b0d: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00437b27;
        }
L_00437b1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00437b27: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00437b31;
L_00437b31: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab168u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7e3cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00437b48u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437b4au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00437b4au, 0)) cpu_run_trampoline(cpu, 0x00437b4au); }
L_00437b4a: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00437b4f;
L_00437b4f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00437b71;
        }
L_00437b54: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00437b59;
L_00437b59: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7e30u);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00437b6au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437b6cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00437b6cu, 0)) cpu_run_trampoline(cpu, 0x00437b6cu); }
L_00437b6c: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00437b71;
L_00437b71: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00437b76;
L_00437b76: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00437bb0;
        }
L_00437b7b: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00437b80;
L_00437b80: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00437b85;
L_00437b85: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00437b8a;
L_00437b8a: ;
        cpu->halt = 1; return;
L_00437bb0: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00437bb5;
L_00437bb5: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00437bd5;
        }
L_00437bc7: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00437bd5;
        }
L_00437bcf: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00437bd5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x00437bddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437be2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00437be2u, 0)) cpu_run_trampoline(cpu, 0x00437be2u);
L_00437be2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437be4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437be9u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00437be9u, 0)) cpu_run_trampoline(cpu, 0x00437be9u);
L_00437be9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043abc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043abc0u: goto L_0043abc0;
        case 0x0043abcdu: goto L_0043abcd;
        case 0x0043abd9u: goto L_0043abd9;
        case 0x0043abddu: goto L_0043abdd;
        case 0x0043abe1u: goto L_0043abe1;
        case 0x0043ac16u: goto L_0043ac16;
        default: cpu->eip = entry_eip; return;
    }
L_0043abc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6898u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043abd9;
        }
L_0043abcd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4f6898u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_0043abdd;
L_0043abd9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0043abdd: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043ac16;
        }
L_0043abe1: ;
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6878u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x4f6878u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6878u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6878u)) = (uint32_t)(cpu->eax);
L_0043ac16: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0043bb90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043bb90u: goto L_0043bb90;
        case 0x0043bbb2u: goto L_0043bbb2;
        case 0x0043bbb9u: goto L_0043bbb9;
        case 0x0043bbc1u: goto L_0043bbc1;
        case 0x0043bbc8u: goto L_0043bbc8;
        case 0x0043bbceu: goto L_0043bbce;
        case 0x0043bbd9u: goto L_0043bbd9;
        case 0x0043bbf5u: goto L_0043bbf5;
        case 0x0043bbffu: goto L_0043bbff;
        case 0x0043bc0cu: goto L_0043bc0c;
        case 0x0043bc1du: goto L_0043bc1d;
        case 0x0043bc22u: goto L_0043bc22;
        case 0x0043bc2bu: goto L_0043bc2b;
        case 0x0043bc32u: goto L_0043bc32;
        case 0x0043bc39u: goto L_0043bc39;
        case 0x0043bc3eu: goto L_0043bc3e;
        case 0x0043bc41u: goto L_0043bc41;
        case 0x0043bc48u: goto L_0043bc48;
        case 0x0043bc54u: goto L_0043bc54;
        case 0x0043bc5fu: goto L_0043bc5f;
        case 0x0043bc63u: goto L_0043bc63;
        case 0x0043bc6bu: goto L_0043bc6b;
        case 0x0043bc72u: goto L_0043bc72;
        case 0x0043bc75u: goto L_0043bc75;
        case 0x0043bc96u: goto L_0043bc96;
        case 0x0043bcaau: goto L_0043bcaa;
        case 0x0043bcb0u: goto L_0043bcb0;
        case 0x0043bcbeu: goto L_0043bcbe;
        case 0x0043bcd0u: goto L_0043bcd0;
        case 0x0043bcd6u: goto L_0043bcd6;
        case 0x0043bcdcu: goto L_0043bcdc;
        case 0x0043bceau: goto L_0043bcea;
        case 0x0043bcf1u: goto L_0043bcf1;
        case 0x0043bcf4u: goto L_0043bcf4;
        case 0x0043bcfcu: goto L_0043bcfc;
        case 0x0043bd03u: goto L_0043bd03;
        case 0x0043bd0au: goto L_0043bd0a;
        case 0x0043bd11u: goto L_0043bd11;
        case 0x0043bd1du: goto L_0043bd1d;
        case 0x0043bd24u: goto L_0043bd24;
        case 0x0043bd2bu: goto L_0043bd2b;
        case 0x0043bd38u: goto L_0043bd38;
        case 0x0043bd41u: goto L_0043bd41;
        case 0x0043bd4cu: goto L_0043bd4c;
        case 0x0043bd53u: goto L_0043bd53;
        case 0x0043bd5du: goto L_0043bd5d;
        case 0x0043bd60u: goto L_0043bd60;
        case 0x0043bd65u: goto L_0043bd65;
        case 0x0043bd70u: goto L_0043bd70;
        case 0x0043bd77u: goto L_0043bd77;
        case 0x0043bd81u: goto L_0043bd81;
        default: cpu->eip = entry_eip; return;
    }
L_0043bb90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xfffffff0u)) = (uint16_t)(DX(cpu));
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043bbd9;
        }
L_0043bbb2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bbd9;
        }
L_0043bbb9: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x16u)), (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043bbce;
        }
L_0043bbc1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043bbd9;
        }
L_0043bbc8: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x16u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0043bbc1;
        }
L_0043bbce: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
L_0043bbd9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043bbf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bbf5u;
        fn_00420530(cpu, 0x00420530u);
        if (__builtin_expect(cpu->eip != 0x0043bbf5u, 0)) cpu_run_trampoline(cpu, 0x0043bbf5u);
L_0043bbf5: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043bd81;
        }
L_0043bbff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x20u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0043bc1d;
        }
L_0043bc0c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x12u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x6u));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0043bc1d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x4u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043bc2b;
        }
L_0043bc22: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
        goto L_0043bc41;
L_0043bc2b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bc41;
        }
L_0043bc32: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bc41;
        }
L_0043bc39: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x20u));
          cpu->last_call_va = 0x0043bc3bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bc3eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043bc3eu, 0)) cpu_run_trampoline(cpu, 0x0043bc3eu); }
L_0043bc3e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
L_0043bc41: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0043bcbe;
        }
L_0043bc48: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x18u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x10u)), (uint16_t)(AX(cpu)));
        if (CC_LE(cpu)) {
            goto L_0043bc96;
        }
L_0043bc54: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        if (CC_GE(cpu)) {
            goto L_0043bc6b;
        }
L_0043bc5f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043bc6b;
        }
L_0043bc63: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        if (CC_L(cpu)) {
            goto L_0043bc5f;
        }
L_0043bc6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043bc75;
        }
L_0043bc72: ;
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->esi);
L_0043bc75: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x14u))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->esi + 0x18u)) = (uint16_t)(CX(cpu));
        { uint32_t _a = (cpu->edi + 0x14u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        goto L_0043bcf1;
L_0043bc96: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x1cu))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->esi);
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xffffu));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0043bcb0;
        }
L_0043bcaa: ;
        MEM16(cpu, (cpu->esi + 0x18u)) = (uint16_t)(AX(cpu));
        goto L_0043bcf4;
L_0043bcb0: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x14u))));
        MEM16(cpu, (cpu->esi + 0x18u)) = (uint16_t)(AX(cpu));
        { uint32_t _a = (cpu->edi + 0x14u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        goto L_0043bcf4;
L_0043bcbe: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x1cu))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->esi);
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xffffu));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0043bcd6;
        }
L_0043bcd0: ;
        MEM16(cpu, (cpu->esi + 0x18u)) = (uint16_t)(AX(cpu));
        goto L_0043bcdc;
L_0043bcd6: ;
        MEM16(cpu, (cpu->esi + 0x18u)) = (uint16_t)(0x0u);
L_0043bcdc: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM16(cpu, (cpu->edi + 0x14u)) = (uint16_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_0043bd81;
        }
L_0043bcea: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043bcecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bcf1u;
        fn_00420810(cpu, 0x00420810u);
        if (__builtin_expect(cpu->eip != 0x0043bcf1u, 0)) cpu_run_trampoline(cpu, 0x0043bcf1u);
L_0043bcf1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
L_0043bcf4: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043bd81;
        }
L_0043bcfc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bd70;
        }
L_0043bd03: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bd70;
        }
L_0043bd0a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bd4c;
        }
L_0043bd11: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x14u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->last_call_va = 0x0043bd18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bd1du;
        fn_00470210(cpu, 0x00470210u);
        if (__builtin_expect(cpu->eip != 0x0043bd1du, 0)) cpu_run_trampoline(cpu, 0x0043bd1du);
L_0043bd1d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043bd1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bd24u;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x0043bd24u, 0)) cpu_run_trampoline(cpu, 0x0043bd24u);
L_0043bd24: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bd38;
        }
L_0043bd2b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0043bd33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bd38u;
        fn_0043bb20(cpu, 0x0043bb20u);
        if (__builtin_expect(cpu->eip != 0x0043bd38u, 0)) cpu_run_trampoline(cpu, 0x0043bd38u);
L_0043bd38: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043bd3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bd41u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x0043bd41u, 0)) cpu_run_trampoline(cpu, 0x0043bd41u);
L_0043bd41: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
L_0043bd4c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bd60;
        }
L_0043bd53: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0043bd58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bd5du;
        fn_0043bb20(cpu, 0x0043bb20u);
        if (__builtin_expect(cpu->eip != 0x0043bd5du, 0)) cpu_run_trampoline(cpu, 0x0043bd5du);
L_0043bd5d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
L_0043bd60: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x1cu));
          cpu->last_call_va = 0x0043bd62u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bd65u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043bd65u, 0)) cpu_run_trampoline(cpu, 0x0043bd65u); }
L_0043bd65: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
L_0043bd70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bd81;
        }
L_0043bd77: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0043bd7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bd81u;
        fn_0043bb20(cpu, 0x0043bb20u);
        if (__builtin_expect(cpu->eip != 0x0043bd81u, 0)) cpu_run_trampoline(cpu, 0x0043bd81u);
L_0043bd81: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
}

void fn_0043cdd0(CPU* cpu, uint32_t entry_eip) {
L_0043cdd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6998u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6998u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043de10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043de10u: goto L_0043de10;
        case 0x0043de26u: goto L_0043de26;
        case 0x0043de30u: goto L_0043de30;
        case 0x0043de36u: goto L_0043de36;
        case 0x0043de41u: goto L_0043de41;
        case 0x0043de48u: goto L_0043de48;
        case 0x0043de56u: goto L_0043de56;
        case 0x0043de58u: goto L_0043de58;
        case 0x0043de65u: goto L_0043de65;
        case 0x0043de69u: goto L_0043de69;
        case 0x0043de72u: goto L_0043de72;
        case 0x0043deb7u: goto L_0043deb7;
        case 0x0043debau: goto L_0043deba;
        case 0x0043dec4u: goto L_0043dec4;
        case 0x0043ded9u: goto L_0043ded9;
        default: cpu->eip = entry_eip; return;
    }
L_0043de10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0043de30;
        }
L_0043de26: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(0x4f6a68u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0043de30: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043de41;
        }
L_0043de36: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0043de41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043de58;
        }
L_0043de48: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6a5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043de51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043de56u;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0043de56u, 0)) cpu_run_trampoline(cpu, 0x0043de56u);
L_0043de56: ;
        goto L_0043de65;
L_0043de58: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6a5cu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043de60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043de65u;
        fn_004656a0(cpu, 0x004656a0u);
        if (__builtin_expect(cpu->eip != 0x0043de65u, 0)) cpu_run_trampoline(cpu, 0x0043de65u);
L_0043de65: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043de72;
        }
L_0043de69: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0043de72: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x23u);
        cpu->esi = (uint32_t)(0x4f69d0u);
        cpu->edi = (uint32_t)(cpu->ebx);
        op_rep_movsd(cpu);
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x4f6a78u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6a7cu)));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6a7cu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x4f6a7cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebx + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebx + 0x74u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043deba;
        }
L_0043deb7: ;
        MEM32(cpu, (cpu->ecx + 0x38u)) = (uint32_t)(cpu->ebx);
L_0043deba: ;
        MEM32(cpu, (cpu->ebx + 0x70u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043ded9;
        }
L_0043dec4: ;
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ebx + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->ebx + 0x20u)) = (uint32_t)(cpu->eax);
L_0043ded9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0043f530(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f530u: goto L_0043f530;
        case 0x0043f54au: goto L_0043f54a;
        case 0x0043f55du: goto L_0043f55d;
        case 0x0043f58eu: goto L_0043f58e;
        case 0x0043f5a2u: goto L_0043f5a2;
        default: cpu->eip = entry_eip; return;
    }
L_0043f530: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b78u)));
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(DX(cpu));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043f55d;
        }
L_0043f54a: ;
        MEM32(cpu, (0x4f6b4cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6b48u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6b50u)) = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043f55d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6b10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6b10u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b14u)) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab264u));
          cpu->last_call_va = 0x0043f588u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f58eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f58eu, 0)) cpu_run_trampoline(cpu, 0x0043f58eu); }
L_0043f58e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6b10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab22cu));
          cpu->last_call_va = 0x0043f59cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f5a2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f5a2u, 0)) cpu_run_trampoline(cpu, 0x0043f5a2u); }
L_0043f5a2: ;
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        MEM32(cpu, (0x4f6b58u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b5cu)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441250u: goto L_00441250;
        case 0x0044125fu: goto L_0044125f;
        case 0x00441269u: goto L_00441269;
        case 0x0044127eu: goto L_0044127e;
        default: cpu->eip = entry_eip; return;
    }
L_00441250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6f30u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6f30u));
        if (CC_E(cpu)) {
            goto L_0044127e;
        }
L_0044125f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x10u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044127e;
        }
L_00441269: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b8f10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->last_call_va = 0x00441279u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044127eu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0044127eu, 0)) cpu_run_trampoline(cpu, 0x0044127eu);
L_0044127e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00444de0(CPU* cpu, uint32_t entry_eip) {
L_00444de0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70ccu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004462e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004462e0u: goto L_004462e0;
        case 0x004462e8u: goto L_004462e8;
        default: cpu->eip = entry_eip; return;
    }
L_004462e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->last_call_va = 0x004462e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004462e8u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004462e8u, 0)) cpu_run_trampoline(cpu, 0x004462e8u);
L_004462e8: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4febe0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00448460(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00448460u: goto L_00448460;
        case 0x00448494u: goto L_00448494;
        case 0x004484a8u: goto L_004484a8;
        case 0x004484adu: goto L_004484ad;
        case 0x004484b6u: goto L_004484b6;
        case 0x004484bau: goto L_004484ba;
        case 0x004484dbu: goto L_004484db;
        case 0x004484e2u: goto L_004484e2;
        case 0x004484fbu: goto L_004484fb;
        case 0x00448500u: goto L_00448500;
        default: cpu->eip = entry_eip; return;
    }
L_00448460: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a90u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5a88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4f1280u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044848fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448494u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00448494u, 0)) cpu_run_trampoline(cpu, 0x00448494u);
L_00448494: ;
        cpu->ecx = (uint32_t)(0xbu);
        cpu->edi = (uint32_t)(0x4e5a88u);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_rep_movsd(cpu);
        cpu->last_call_va = 0x004484a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004484a8u;
        fn_00425800(cpu, 0x00425800u);
        if (__builtin_expect(cpu->eip != 0x004484a8u, 0)) cpu_run_trampoline(cpu, 0x004484a8u);
L_004484a8: ;
        cpu->last_call_va = 0x004484a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004484adu;
        fn_00425250(cpu, 0x00425250u);
        if (__builtin_expect(cpu->eip != 0x004484adu, 0)) cpu_run_trampoline(cpu, 0x004484adu);
L_004484ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a88u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00448500;
        }
L_004484b6: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004484e2;
        }
L_004484ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a90u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4f1280u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004484d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004484dbu;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x004484dbu, 0)) cpu_run_trampoline(cpu, 0x004484dbu);
L_004484db: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00448500;
        }
L_004484e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a90u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4f1280u)));
        cpu->last_call_va = 0x004484f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004484fbu;
        fn_00425380(cpu, 0x00425380u);
        if (__builtin_expect(cpu->eip != 0x004484fbu, 0)) cpu_run_trampoline(cpu, 0x004484fbu);
L_004484fb: ;
        cpu->last_call_va = 0x004484fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448500u;
        fn_00425280(cpu, 0x00425280u);
        if (__builtin_expect(cpu->eip != 0x00448500u, 0)) cpu_run_trampoline(cpu, 0x00448500u);
L_00448500: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449a00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449a00u: goto L_00449a00;
        case 0x00449a30u: goto L_00449a30;
        case 0x00449a3fu: goto L_00449a3f;
        case 0x00449a4au: goto L_00449a4a;
        case 0x00449a5cu: goto L_00449a5c;
        case 0x00449a65u: goto L_00449a65;
        case 0x00449a74u: goto L_00449a74;
        case 0x00449a80u: goto L_00449a80;
        case 0x00449a88u: goto L_00449a88;
        case 0x00449aa9u: goto L_00449aa9;
        case 0x00449ab0u: goto L_00449ab0;
        case 0x00449ab4u: goto L_00449ab4;
        case 0x00449ab6u: goto L_00449ab6;
        case 0x00449ac7u: goto L_00449ac7;
        case 0x00449ad6u: goto L_00449ad6;
        case 0x00449ae5u: goto L_00449ae5;
        case 0x00449ae6u: goto L_00449ae6;
        case 0x00449af8u: goto L_00449af8;
        case 0x00449b00u: goto L_00449b00;
        case 0x00449b06u: goto L_00449b06;
        default: cpu->eip = entry_eip; return;
    }
L_00449a00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9b20u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449a4a;
        }
L_00449a30: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00449a4a;
        }
L_00449a3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00449a4a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541078u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00449ae6;
        }
L_00449a5c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->last_call_va = 0x00449a60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449a65u;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x00449a65u, 0)) cpu_run_trampoline(cpu, 0x00449a65u);
L_00449a65: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa0u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00449a6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449a74u;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x00449a74u, 0)) cpu_run_trampoline(cpu, 0x00449a74u);
L_00449a74: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x1u);
        cpu->last_call_va = 0x00449a7bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449a80u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x00449a80u, 0)) cpu_run_trampoline(cpu, 0x00449a80u);
L_00449a80: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa0u));
        cpu->last_call_va = 0x00449a83u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449a88u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x00449a88u, 0)) cpu_run_trampoline(cpu, 0x00449a88u);
L_00449a88: ;
        cpu->ecx = (uint32_t)(0x14u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffa4u));
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00449aa4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449aa9u;
        fn_0044d480(cpu, 0x0044d480u);
        if (__builtin_expect(cpu->eip != 0x00449aa9u, 0)) cpu_run_trampoline(cpu, 0x00449aa9u);
L_00449aa9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00449ab4;
        }
L_00449ab0: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        goto L_00449ab6;
L_00449ab4: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xdfu))));
L_00449ab6: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        MEM32(cpu, (cpu->ebp + 0xffffffa8u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x00449ac2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449ac7u;
        fn_0044d4c0(cpu, 0x0044d4c0u);
        if (__builtin_expect(cpu->eip != 0x00449ac7u, 0)) cpu_run_trampoline(cpu, 0x00449ac7u);
L_00449ac7: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa0u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x3u);
        cpu->last_call_va = 0x00449ad1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449ad6u;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x00449ad6u, 0)) cpu_run_trampoline(cpu, 0x00449ad6u);
L_00449ad6: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x00449ae0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449ae5u;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x00449ae5u, 0)) cpu_run_trampoline(cpu, 0x00449ae5u);
L_00449ae5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00449ae6: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449b06;
        }
L_00449af8: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00449b06;
        }
L_00449b00: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00449b06: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b3c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b3c0u: goto L_0044b3c0;
        case 0x0044b3cdu: goto L_0044b3cd;
        case 0x0044b3d6u: goto L_0044b3d6;
        case 0x0044b3d7u: goto L_0044b3d7;
        case 0x0044b3dfu: goto L_0044b3df;
        case 0x0044b3e5u: goto L_0044b3e5;
        case 0x0044b3ecu: goto L_0044b3ec;
        case 0x0044b3f2u: goto L_0044b3f2;
        case 0x0044b3f5u: goto L_0044b3f5;
        case 0x0044b3fdu: goto L_0044b3fd;
        case 0x0044b3feu: goto L_0044b3fe;
        case 0x0044b405u: goto L_0044b405;
        default: cpu->eip = entry_eip; return;
    }
L_0044b3c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044b3c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b3cdu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044b3cdu, 0)) cpu_run_trampoline(cpu, 0x0044b3cdu);
L_0044b3cd: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044b3fe;
        }
L_0044b3d6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0044b3d7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b3dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b3dfu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044b3dfu, 0)) cpu_run_trampoline(cpu, 0x0044b3dfu);
L_0044b3df: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044b3f5;
        }
L_0044b3e5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b3e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b3ecu;
        fn_0044b410(cpu, 0x0044b410u);
        if (__builtin_expect(cpu->eip != 0x0044b3ecu, 0)) cpu_run_trampoline(cpu, 0x0044b3ecu);
L_0044b3ec: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b3edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b3f2u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044b3f2u, 0)) cpu_run_trampoline(cpu, 0x0044b3f2u);
L_0044b3f2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044b3f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044b3d7;
        }
L_0044b3fd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044b3fe: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b400u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b405u;
        fn_0044fb50(cpu, 0x0044fb50u);
        if (__builtin_expect(cpu->eip != 0x0044b405u, 0)) cpu_run_trampoline(cpu, 0x0044b405u);
L_0044b405: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044bc80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bc80u: goto L_0044bc80;
        case 0x0044bc93u: goto L_0044bc93;
        default: cpu->eip = entry_eip; return;
    }
L_0044bc80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x8u))));
        MEM8(cpu, (cpu->ecx + 0xeu)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab08cu));
          cpu->last_call_va = 0x0044bc8du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bc93u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044bc93u, 0)) cpu_run_trampoline(cpu, 0x0044bc93u); }
L_0044bc93: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044c850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c850u: goto L_0044c850;
        case 0x0044c882u: goto L_0044c882;
        case 0x0044c888u: goto L_0044c888;
        case 0x0044c89au: goto L_0044c89a;
        case 0x0044c8a5u: goto L_0044c8a5;
        case 0x0044c8b4u: goto L_0044c8b4;
        case 0x0044c8c3u: goto L_0044c8c3;
        case 0x0044c8d2u: goto L_0044c8d2;
        case 0x0044c8e1u: goto L_0044c8e1;
        case 0x0044c8f0u: goto L_0044c8f0;
        case 0x0044c8ffu: goto L_0044c8ff;
        case 0x0044c90eu: goto L_0044c90e;
        case 0x0044c91du: goto L_0044c91d;
        case 0x0044c92cu: goto L_0044c92c;
        case 0x0044c93bu: goto L_0044c93b;
        case 0x0044c94au: goto L_0044c94a;
        case 0x0044c95cu: goto L_0044c95c;
        case 0x0044c967u: goto L_0044c967;
        case 0x0044c976u: goto L_0044c976;
        case 0x0044c985u: goto L_0044c985;
        case 0x0044c994u: goto L_0044c994;
        case 0x0044c9a3u: goto L_0044c9a3;
        case 0x0044c9b1u: goto L_0044c9b1;
        default: cpu->eip = entry_eip; return;
    }
L_0044c850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa0e6u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x4ab440u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x11u);
        cpu->last_call_va = 0x0044c87du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c882u;
        fn_0044d590(cpu, 0x0044d590u);
        if (__builtin_expect(cpu->eip != 0x0044c882u, 0)) cpu_run_trampoline(cpu, 0x0044c882u);
L_0044c882: ;
        { uint32_t _t = MEM32(cpu, (0x4ab2c0u));
          cpu->last_call_va = 0x0044c882u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c888u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044c888u, 0)) cpu_run_trampoline(cpu, 0x0044c888u); }
L_0044c888: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x1d0u));
        cpu->ecx = (uint32_t)((cpu->edi + 0x4u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x12u);
        cpu->last_call_va = 0x0044c895u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c89au;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x0044c89au, 0)) cpu_run_trampoline(cpu, 0x0044c89au);
L_0044c89a: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x10u);
        cpu->last_call_va = 0x0044c8a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c8a5u;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x0044c8a5u, 0)) cpu_run_trampoline(cpu, 0x0044c8a5u);
L_0044c8a5: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x1b8u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xfu);
        cpu->last_call_va = 0x0044c8afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c8b4u;
        fn_0044c360(cpu, 0x0044c360u);
        if (__builtin_expect(cpu->eip != 0x0044c8b4u, 0)) cpu_run_trampoline(cpu, 0x0044c8b4u);
L_0044c8b4: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x188u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xeu);
        cpu->last_call_va = 0x0044c8beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c8c3u;
        fn_0044c2c0(cpu, 0x0044c2c0u);
        if (__builtin_expect(cpu->eip != 0x0044c8c3u, 0)) cpu_run_trampoline(cpu, 0x0044c8c3u);
L_0044c8c3: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x158u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xdu);
        cpu->last_call_va = 0x0044c8cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c8d2u;
        fn_0044c2c0(cpu, 0x0044c2c0u);
        if (__builtin_expect(cpu->eip != 0x0044c8d2u, 0)) cpu_run_trampoline(cpu, 0x0044c8d2u);
L_0044c8d2: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x13cu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xcu);
        cpu->last_call_va = 0x0044c8dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c8e1u;
        fn_0044bf40(cpu, 0x0044bf40u);
        if (__builtin_expect(cpu->eip != 0x0044c8e1u, 0)) cpu_run_trampoline(cpu, 0x0044c8e1u);
L_0044c8e1: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x120u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xbu);
        cpu->last_call_va = 0x0044c8ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c8f0u;
        fn_0044bf40(cpu, 0x0044bf40u);
        if (__builtin_expect(cpu->eip != 0x0044c8f0u, 0)) cpu_run_trampoline(cpu, 0x0044c8f0u);
L_0044c8f0: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x100u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xau);
        cpu->last_call_va = 0x0044c8fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c8ffu;
        fn_0044b960(cpu, 0x0044b960u);
        if (__builtin_expect(cpu->eip != 0x0044c8ffu, 0)) cpu_run_trampoline(cpu, 0x0044c8ffu);
L_0044c8ff: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xe4u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x9u);
        cpu->last_call_va = 0x0044c909u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c90eu;
        fn_0044bcd0(cpu, 0x0044bcd0u);
        if (__builtin_expect(cpu->eip != 0x0044c90eu, 0)) cpu_run_trampoline(cpu, 0x0044c90eu);
L_0044c90e: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xe0u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x8u);
        cpu->last_call_va = 0x0044c918u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c91du;
        fn_0044b620(cpu, 0x0044b620u);
        if (__builtin_expect(cpu->eip != 0x0044c91du, 0)) cpu_run_trampoline(cpu, 0x0044c91du);
L_0044c91d: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xdcu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x7u);
        cpu->last_call_va = 0x0044c927u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c92cu;
        fn_0044b620(cpu, 0x0044b620u);
        if (__builtin_expect(cpu->eip != 0x0044c92cu, 0)) cpu_run_trampoline(cpu, 0x0044c92cu);
L_0044c92c: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xd8u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x6u);
        cpu->last_call_va = 0x0044c936u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c93bu;
        fn_0044b620(cpu, 0x0044b620u);
        if (__builtin_expect(cpu->eip != 0x0044c93bu, 0)) cpu_run_trampoline(cpu, 0x0044c93bu);
L_0044c93b: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xd4u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x5u);
        cpu->last_call_va = 0x0044c945u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c94au;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x0044c94au, 0)) cpu_run_trampoline(cpu, 0x0044c94au);
L_0044c94a: ;
        cpu->edi = (uint32_t)((cpu->esi + 0xa4u));
        cpu->ecx = (uint32_t)((cpu->edi + 0x4u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x13u);
        cpu->last_call_va = 0x0044c957u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c95cu;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x0044c95cu, 0)) cpu_run_trampoline(cpu, 0x0044c95cu);
L_0044c95c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x4u);
        cpu->last_call_va = 0x0044c962u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c967u;
        fn_0044b2e0(cpu, 0x0044b2e0u);
        if (__builtin_expect(cpu->eip != 0x0044c967u, 0)) cpu_run_trampoline(cpu, 0x0044c967u);
L_0044c967: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xa0u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x3u);
        cpu->last_call_va = 0x0044c971u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c976u;
        fn_0044b170(cpu, 0x0044b170u);
        if (__builtin_expect(cpu->eip != 0x0044c976u, 0)) cpu_run_trampoline(cpu, 0x0044c976u);
L_0044c976: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x9cu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x2u);
        cpu->last_call_va = 0x0044c980u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c985u;
        fn_0044afe0(cpu, 0x0044afe0u);
        if (__builtin_expect(cpu->eip != 0x0044c985u, 0)) cpu_run_trampoline(cpu, 0x0044c985u);
L_0044c985: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x98u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x1u);
        cpu->last_call_va = 0x0044c98fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c994u;
        fn_0044afe0(cpu, 0x0044afe0u);
        if (__builtin_expect(cpu->eip != 0x0044c994u, 0)) cpu_run_trampoline(cpu, 0x0044c994u);
L_0044c994: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x94u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x0044c99eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c9a3u;
        fn_0044afe0(cpu, 0x0044afe0u);
        if (__builtin_expect(cpu->eip != 0x0044c9a3u, 0)) cpu_run_trampoline(cpu, 0x0044c9a3u);
L_0044c9a3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044c9acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c9b1u;
        fn_0044e8b0(cpu, 0x0044e8b0u);
        if (__builtin_expect(cpu->eip != 0x0044c9b1u, 0)) cpu_run_trampoline(cpu, 0x0044c9b1u);
L_0044c9b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044d890(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d890u: goto L_0044d890;
        case 0x0044d8a9u: goto L_0044d8a9;
        case 0x0044d8b9u: goto L_0044d8b9;
        case 0x0044d8bdu: goto L_0044d8bd;
        case 0x0044d8c5u: goto L_0044d8c5;
        case 0x0044d8cbu: goto L_0044d8cb;
        case 0x0044d8d2u: goto L_0044d8d2;
        case 0x0044d8d6u: goto L_0044d8d6;
        case 0x0044d8e1u: goto L_0044d8e1;
        case 0x0044d8e5u: goto L_0044d8e5;
        case 0x0044d8e8u: goto L_0044d8e8;
        case 0x0044d8f0u: goto L_0044d8f0;
        case 0x0044d8f4u: goto L_0044d8f4;
        case 0x0044d8f7u: goto L_0044d8f7;
        case 0x0044d8feu: goto L_0044d8fe;
        case 0x0044d90cu: goto L_0044d90c;
        default: cpu->eip = entry_eip; return;
    }
L_0044d890: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xa0u));
          cpu->last_call_va = 0x0044d8a3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d8a9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d8a9u, 0)) cpu_run_trampoline(cpu, 0x0044d8a9u); }
L_0044d8a9: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0xd8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d8b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d8b9u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044d8b9u, 0)) cpu_run_trampoline(cpu, 0x0044d8b9u);
L_0044d8b9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044d8f7;
        }
L_0044d8bd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d8c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d8c5u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044d8c5u, 0)) cpu_run_trampoline(cpu, 0x0044d8c5u);
L_0044d8c5: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044d8e8;
        }
L_0044d8cb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d8cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d8d2u;
        fn_0044b610(cpu, 0x0044b610u);
        if (__builtin_expect(cpu->eip != 0x0044d8d2u, 0)) cpu_run_trampoline(cpu, 0x0044d8d2u);
L_0044d8d2: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044d8e8;
        }
L_0044d8d6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d8dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d8e1u;
        fn_0044b5f0(cpu, 0x0044b5f0u);
        if (__builtin_expect(cpu->eip != 0x0044d8e1u, 0)) cpu_run_trampoline(cpu, 0x0044d8e1u);
L_0044d8e1: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d8e8;
        }
L_0044d8e5: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0044d8e8: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->last_call_va = 0x0044d8ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d8f0u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044d8f0u, 0)) cpu_run_trampoline(cpu, 0x0044d8f0u);
L_0044d8f0: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044d8bd;
        }
L_0044d8f4: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0044d8f7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_0044d90c;
        }
L_0044d8fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xa0u));
          cpu->last_call_va = 0x0044d906u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d90cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d90cu, 0)) cpu_run_trampoline(cpu, 0x0044d90cu); }
L_0044d90c: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044e290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e290u: goto L_0044e290;
        case 0x0044e2a9u: goto L_0044e2a9;
        case 0x0044e2b0u: goto L_0044e2b0;
        case 0x0044e2bau: goto L_0044e2ba;
        case 0x0044e2c3u: goto L_0044e2c3;
        case 0x0044e2d0u: goto L_0044e2d0;
        case 0x0044e2d6u: goto L_0044e2d6;
        case 0x0044e2e4u: goto L_0044e2e4;
        default: cpu->eip = entry_eip; return;
    }
L_0044e290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044e2e4;
        }
L_0044e2a9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e2abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e2b0u;
        fn_0044f360(cpu, 0x0044f360u);
        if (__builtin_expect(cpu->eip != 0x0044e2b0u, 0)) cpu_run_trampoline(cpu, 0x0044e2b0u);
L_0044e2b0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e2b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e2bau;
        fn_0044f400(cpu, 0x0044f400u);
        if (__builtin_expect(cpu->eip != 0x0044e2bau, 0)) cpu_run_trampoline(cpu, 0x0044e2bau);
L_0044e2ba: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e2beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e2c3u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044e2c3u, 0)) cpu_run_trampoline(cpu, 0x0044e2c3u);
L_0044e2c3: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x148u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e2e4;
        }
L_0044e2d0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x8u)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0044e2e4;
        }
L_0044e2d6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->edi + 0x13cu));
        cpu->last_call_va = 0x0044e2dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e2e4u;
        fn_0044c010(cpu, 0x0044c010u);
        if (__builtin_expect(cpu->eip != 0x0044e2e4u, 0)) cpu_run_trampoline(cpu, 0x0044e2e4u);
L_0044e2e4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044f360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f360u: goto L_0044f360;
        case 0x0044f367u: goto L_0044f367;
        case 0x0044f36du: goto L_0044f36d;
        case 0x0044f371u: goto L_0044f371;
        case 0x0044f377u: goto L_0044f377;
        default: cpu->eip = entry_eip; return;
    }
L_0044f360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044f362u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f367u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044f367u, 0)) cpu_run_trampoline(cpu, 0x0044f367u);
L_0044f367: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_BE(cpu)) {
            goto L_0044f377;
        }
L_0044f36d: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_0044f377;
        }
L_0044f371: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044f377: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044fd90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fd90u: goto L_0044fd90;
        case 0x0044fd9fu: goto L_0044fd9f;
        case 0x0044fdadu: goto L_0044fdad;
        default: cpu->eip = entry_eip; return;
    }
L_0044fd90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044fd9au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fd9fu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044fd9fu, 0)) cpu_run_trampoline(cpu, 0x0044fd9fu);
L_0044fd9f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044fda8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fdadu;
        fn_0044fdc0(cpu, 0x0044fdc0u);
        if (__builtin_expect(cpu->eip != 0x0044fdadu, 0)) cpu_run_trampoline(cpu, 0x0044fdadu);
L_0044fdad: ;
        cpu->eax = (uint32_t)(0x4u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00450780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450780u: goto L_00450780;
        case 0x0045078cu: goto L_0045078c;
        case 0x00450796u: goto L_00450796;
        case 0x0045079bu: goto L_0045079b;
        case 0x004507a0u: goto L_004507a0;
        case 0x004507a6u: goto L_004507a6;
        case 0x004507abu: goto L_004507ab;
        case 0x004507b0u: goto L_004507b0;
        case 0x004507b7u: goto L_004507b7;
        case 0x004507c3u: goto L_004507c3;
        case 0x004507cbu: goto L_004507cb;
        default: cpu->eip = entry_eip; return;
    }
L_00450780: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->last_call_va = 0x00450787u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045078cu;
        fn_00405540(cpu, 0x00405540u);
        if (__builtin_expect(cpu->eip != 0x0045078cu, 0)) cpu_run_trampoline(cpu, 0x0045078cu);
L_0045078c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (0x5418b0u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_004507a0;
        }
L_00450796: ;
        cpu->last_call_va = 0x00450796u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045079bu;
        fn_00450620(cpu, 0x00450620u);
        if (__builtin_expect(cpu->eip != 0x0045079bu, 0)) cpu_run_trampoline(cpu, 0x0045079bu);
L_0045079b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5418b0u)));
L_004507a0: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_004507ab;
        }
L_004507a6: ;
        cpu->eax = (uint32_t)(0x1u);
L_004507ab: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_G(cpu)) {
            goto L_004507cb;
        }
L_004507b0: ;
        cpu->esi = (uint32_t)(((cpu->eax * 4u) + 0x4b97d0u));
L_004507b7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x004507beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004507c3u;
        fn_004044c0(cpu, 0x004044c0u);
        if (__builtin_expect(cpu->eip != 0x004507c3u, 0)) cpu_run_trampoline(cpu, 0x004507c3u);
L_004507c3: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4b97e4u));
        if (CC_LE(cpu)) {
            goto L_004507b7;
        }
L_004507cb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452970u: goto L_00452970;
        case 0x004529a9u: goto L_004529a9;
        case 0x004529c0u: goto L_004529c0;
        case 0x004529e9u: goto L_004529e9;
        case 0x00452a1du: goto L_00452a1d;
        case 0x00452a4au: goto L_00452a4a;
        case 0x00452a54u: goto L_00452a54;
        case 0x00452a62u: goto L_00452a62;
        case 0x00452a64u: goto L_00452a64;
        case 0x00452a69u: goto L_00452a69;
        case 0x00452a73u: goto L_00452a73;
        case 0x00452a78u: goto L_00452a78;
        case 0x00452a91u: goto L_00452a91;
        case 0x00452a9fu: goto L_00452a9f;
        case 0x00452aa1u: goto L_00452aa1;
        case 0x00452aa6u: goto L_00452aa6;
        case 0x00452ab0u: goto L_00452ab0;
        case 0x00452ab5u: goto L_00452ab5;
        case 0x00452adfu: goto L_00452adf;
        case 0x00452ae6u: goto L_00452ae6;
        default: cpu->eip = entry_eip; return;
    }
L_00452970: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x1eu))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x004529a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004529a9u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004529a9u, 0)) cpu_run_trampoline(cpu, 0x004529a9u);
L_004529a9: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc000u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004529bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004529c0u;
        fn_0046b900(cpu, 0x0046b900u);
        if (__builtin_expect(cpu->eip != 0x004529c0u, 0)) cpu_run_trampoline(cpu, 0x004529c0u);
L_004529c0: ;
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
        cpu->last_call_va = 0x004529e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004529e9u;
        fn_0046c920(cpu, 0x0046c920u);
        if (__builtin_expect(cpu->eip != 0x004529e9u, 0)) cpu_run_trampoline(cpu, 0x004529e9u);
L_004529e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x242u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->esi + 0x256u)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452a18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452a1du;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x00452a1du, 0)) cpu_run_trampoline(cpu, 0x00452a1du);
L_00452a1d: ;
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
        cpu->last_call_va = 0x00452a45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452a4au;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x00452a4au, 0)) cpu_run_trampoline(cpu, 0x00452a4au);
L_00452a4a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452a64;
        }
L_00452a54: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452a5du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452a62u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00452a62u, 0)) cpu_run_trampoline(cpu, 0x00452a62u);
L_00452a62: ;
        goto L_00452a78;
L_00452a64: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452a73;
        }
L_00452a69: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00452a78;
        }
L_00452a73: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00452a78: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452aa1;
        }
L_00452a91: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452a9au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452a9fu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00452a9fu, 0)) cpu_run_trampoline(cpu, 0x00452a9fu);
L_00452a9f: ;
        goto L_00452ab5;
L_00452aa1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452ab0;
        }
L_00452aa6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00452ab5;
        }
L_00452ab0: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00452ab5: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0xc0u))));
        cpu->edx = (uint32_t)(0x481960u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00452adau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452adfu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00452adfu, 0)) cpu_run_trampoline(cpu, 0x00452adfu);
L_00452adf: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452ae1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452ae6u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x00452ae6u, 0)) cpu_run_trampoline(cpu, 0x00452ae6u);
L_00452ae6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00454f80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00454f80u: goto L_00454f80;
        case 0x00454f8eu: goto L_00454f8e;
        case 0x00454f9au: goto L_00454f9a;
        case 0x00454f9cu: goto L_00454f9c;
        case 0x00454fa1u: goto L_00454fa1;
        case 0x00454fabu: goto L_00454fab;
        case 0x00454fb0u: goto L_00454fb0;
        case 0x00454fceu: goto L_00454fce;
        case 0x00454fdcu: goto L_00454fdc;
        case 0x00454fdeu: goto L_00454fde;
        case 0x00454fe3u: goto L_00454fe3;
        case 0x00454fedu: goto L_00454fed;
        case 0x00454ff2u: goto L_00454ff2;
        case 0x00455022u: goto L_00455022;
        case 0x0045505au: goto L_0045505a;
        case 0x00455064u: goto L_00455064;
        case 0x0045506bu: goto L_0045506b;
        case 0x00455075u: goto L_00455075;
        case 0x00455084u: goto L_00455084;
        case 0x00455092u: goto L_00455092;
        case 0x004550a3u: goto L_004550a3;
        case 0x004550bfu: goto L_004550bf;
        case 0x004550cbu: goto L_004550cb;
        case 0x004550d2u: goto L_004550d2;
        default: cpu->eip = entry_eip; return;
    }
L_00454f80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00454f9c;
        }
L_00454f8e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->last_call_va = 0x00454f95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454f9au;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00454f9au, 0)) cpu_run_trampoline(cpu, 0x00454f9au);
L_00454f9a: ;
        goto L_00454fb0;
L_00454f9c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00454fab;
        }
L_00454fa1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00454fb0;
        }
L_00454fab: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00454fb0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00454fde;
        }
L_00454fce: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454fd7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454fdcu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00454fdcu, 0)) cpu_run_trampoline(cpu, 0x00454fdcu);
L_00454fdc: ;
        goto L_00454ff2;
L_00454fde: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00454fed;
        }
L_00454fe3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00454ff2;
        }
L_00454fed: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00454ff2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x0045501du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455022u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00455022u, 0)) cpu_run_trampoline(cpu, 0x00455022u);
L_00455022: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        { uint32_t _a = (cpu->esi + 0x2e9u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0x8fu)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xe0u))));
        MEM8(cpu, (cpu->esi + 0x2f7u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004550bf;
        }
L_0045505a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00455075;
        }
L_00455064: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455066u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045506bu;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x0045506bu, 0)) cpu_run_trampoline(cpu, 0x0045506bu);
L_0045506b: ;
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(0x0u);
L_00455075: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00455092;
        }
L_00455084: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        goto L_004550a3;
L_00455092: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045509eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004550a3u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004550a3u, 0)) cpu_run_trampoline(cpu, 0x004550a3u);
L_004550a3: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x455970u);
        SET_DH(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdcu))));
        MEM16(cpu, (cpu->esi + 0x20au)) = (uint16_t)(DX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004550bf: ;
        cpu->edx = (uint32_t)(0x455970u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004550c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004550cbu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x004550cbu, 0)) cpu_run_trampoline(cpu, 0x004550cbu);
L_004550cb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004550cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004550d2u;
        fn_00453060(cpu, 0x00453060u);
        if (__builtin_expect(cpu->eip != 0x004550d2u, 0)) cpu_run_trampoline(cpu, 0x004550d2u);
L_004550d2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456f10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00456f10u: goto L_00456f10;
        case 0x00456f2bu: goto L_00456f2b;
        case 0x00456f33u: goto L_00456f33;
        case 0x00456f3fu: goto L_00456f3f;
        case 0x00456f60u: goto L_00456f60;
        case 0x00456f76u: goto L_00456f76;
        case 0x00456f89u: goto L_00456f89;
        case 0x00456f96u: goto L_00456f96;
        case 0x00456facu: goto L_00456fac;
        case 0x00456fc2u: goto L_00456fc2;
        case 0x00456fc8u: goto L_00456fc8;
        case 0x00456fd1u: goto L_00456fd1;
        case 0x00456fd9u: goto L_00456fd9;
        case 0x00456fe5u: goto L_00456fe5;
        case 0x00456ffau: goto L_00456ffa;
        case 0x0045700du: goto L_0045700d;
        case 0x00457017u: goto L_00457017;
        case 0x00457027u: goto L_00457027;
        case 0x00457038u: goto L_00457038;
        case 0x0045703eu: goto L_0045703e;
        case 0x00457047u: goto L_00457047;
        case 0x00457050u: goto L_00457050;
        case 0x0045708eu: goto L_0045708e;
        default: cpu->eip = entry_eip; return;
    }
L_00456f10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045708e;
        }
L_00456f2b: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x100u));
        if (CC_NE(cpu)) {
            goto L_00456f3f;
        }
L_00456f33: ;
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00456f3f: ;
        cpu->eax = (uint32_t)(0x100u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00456f76;
        }
L_00456f60: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->ecx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x1fu)));
        goto L_00456f89;
L_00456f76: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xau)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x1fu)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
L_00456f89: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00456fac;
        }
L_00456f96: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        cpu->ecx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        goto L_00456fc2;
L_00456fac: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->edi + 0x5u));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (0x4bb970u)))));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
L_00456fc2: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->ecx = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_00456fd1;
        }
L_00456fc8: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        goto L_00456fd9;
L_00456fd1: ;
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_00456fd9: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00456ffa;
        }
L_00456fe5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->ecx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        goto L_0045700d;
L_00456ffa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xau));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)))));
L_0045700d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00457027;
        }
L_00457017: ;
        cpu->ecx = (uint32_t)(0x5u);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x1fu)));
        goto L_00457038;
L_00457027: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x5u));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4bb970u)))));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)))));
L_00457038: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->ecx = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_00457047;
        }
L_0045703e: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        goto L_00457050;
L_00457047: ;
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)))));
L_00457050: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->esi + cpu->ebx));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4bb970u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xau)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
L_0045708e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004589a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004589a0u: goto L_004589a0;
        case 0x004589b7u: goto L_004589b7;
        case 0x004589bfu: goto L_004589bf;
        case 0x004589e9u: goto L_004589e9;
        case 0x00458a0fu: goto L_00458a0f;
        case 0x00458a14u: goto L_00458a14;
        case 0x00458a18u: goto L_00458a18;
        case 0x00458a22u: goto L_00458a22;
        case 0x00458a36u: goto L_00458a36;
        case 0x00458a4bu: goto L_00458a4b;
        case 0x00458a6eu: goto L_00458a6e;
        case 0x00458a73u: goto L_00458a73;
        case 0x00458a77u: goto L_00458a77;
        case 0x00458a87u: goto L_00458a87;
        case 0x00458a92u: goto L_00458a92;
        default: cpu->eip = entry_eip; return;
    }
L_004589a0: ;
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
            goto L_00458a92;
        }
L_004589b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00458a36;
        }
L_004589bf: ;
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
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xfu)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        goto L_00458a0f;
L_004589e9: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xfu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00458a0f: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_004589e9;
        }
L_00458a14: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00458a22;
        }
L_00458a18: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00458a22: ;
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
L_00458a36: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00458a6e;
L_00458a4b: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ebp = (uint32_t)(op_shl32(cpu, cpu->ebp, (uint8_t)(0x10u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00458a6e: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00458a4b;
        }
L_00458a73: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00458a87;
        }
L_00458a77: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00458a87: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_00458a92: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045c070(CPU* cpu, uint32_t entry_eip) {
L_0045c070: ;
        cpu->eax = (uint32_t)(0x5424f8u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045e130(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045e130u: goto L_0045e130;
        case 0x0045e146u: goto L_0045e146;
        case 0x0045e154u: goto L_0045e154;
        case 0x0045e16eu: goto L_0045e16e;
        case 0x0045e170u: goto L_0045e170;
        case 0x0045e174u: goto L_0045e174;
        case 0x0045e176u: goto L_0045e176;
        case 0x0045e17du: goto L_0045e17d;
        case 0x0045e18du: goto L_0045e18d;
        case 0x0045e194u: goto L_0045e194;
        case 0x0045e199u: goto L_0045e199;
        case 0x0045e1a1u: goto L_0045e1a1;
        case 0x0045e1b8u: goto L_0045e1b8;
        default: cpu->eip = entry_eip; return;
    }
L_0045e130: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x0045e141u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e146u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0045e146u, 0)) cpu_run_trampoline(cpu, 0x0045e146u);
L_0045e146: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->last_call_va = 0x0045e14fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e154u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0045e154u, 0)) cpu_run_trampoline(cpu, 0x0045e154u);
L_0045e154: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0045e170;
        }
L_0045e16e: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0045e170: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0045e176;
        }
L_0045e174: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0045e176: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0045e178u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e17du;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x0045e17du, 0)) cpu_run_trampoline(cpu, 0x0045e17du);
L_0045e17d: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x9u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x40u));
        if (CC_GE(cpu)) {
            goto L_0045e194;
        }
L_0045e18d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc0u));
        if (CC_G(cpu)) {
            goto L_0045e1a1;
        }
L_0045e194: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x40u));
        if (CC_GE(cpu)) {
            goto L_0045e1b8;
        }
L_0045e199: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xc0u));
        if (CC_LE(cpu)) {
            goto L_0045e1b8;
        }
L_0045e1a1: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045e1b8: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f430u: goto L_0045f430;
        case 0x0045f43fu: goto L_0045f43f;
        case 0x0045f44au: goto L_0045f44a;
        case 0x0045f457u: goto L_0045f457;
        case 0x0045f467u: goto L_0045f467;
        case 0x0045f46eu: goto L_0045f46e;
        case 0x0045f48au: goto L_0045f48a;
        default: cpu->eip = entry_eip; return;
    }
L_0045f430: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x25u));
        if (CC_NE(cpu)) {
            goto L_0045f48a;
        }
L_0045f43f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x198u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045f48a;
        }
L_0045f44a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045f48a;
        }
L_0045f457: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->ecx = (uint32_t)(0x1cu);
        cpu->last_call_va = 0x0045f462u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f467u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0045f467u, 0)) cpu_run_trampoline(cpu, 0x0045f467u);
L_0045f467: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045f48a;
        }
L_0045f46e: ;
        { uint32_t _a = (cpu->esi + 0x50u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x8u)); MEM8(cpu, _a) = _v; }
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
L_0045f48a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004601e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004601e0u: goto L_004601e0;
        case 0x004601e6u: goto L_004601e6;
        case 0x004601f2u: goto L_004601f2;
        case 0x004601f5u: goto L_004601f5;
        case 0x00460202u: goto L_00460202;
        case 0x0046020bu: goto L_0046020b;
        case 0x0046020du: goto L_0046020d;
        default: cpu->eip = entry_eip; return;
    }
L_004601e0: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_0046020b;
        }
L_004601e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0046020b;
        }
L_004601f2: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
L_004601f5: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046020d;
        }
L_00460202: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_004601f5;
        }
L_0046020b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046020d: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462cf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462cf0u: goto L_00462cf0;
        case 0x00462cfeu: goto L_00462cfe;
        case 0x00462d03u: goto L_00462d03;
        case 0x00462d07u: goto L_00462d07;
        case 0x00462d10u: goto L_00462d10;
        case 0x00462d14u: goto L_00462d14;
        case 0x00462d1fu: goto L_00462d1f;
        case 0x00462d28u: goto L_00462d28;
        case 0x00462d2eu: goto L_00462d2e;
        default: cpu->eip = entry_eip; return;
    }
L_00462cf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->ecx + 0x4u));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00462d2e;
        }
L_00462cfe: ;
        cpu->last_call_va = 0x00462cfeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462d03u;
        fn_0045dc10(cpu, 0x0045dc10u);
        if (__builtin_expect(cpu->eip != 0x00462d03u, 0)) cpu_run_trampoline(cpu, 0x00462d03u);
L_00462d03: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462d28;
        }
L_00462d07: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00462d0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462d10u;
        fn_00462bf0(cpu, 0x00462bf0u);
        if (__builtin_expect(cpu->eip != 0x00462d10u, 0)) cpu_run_trampoline(cpu, 0x00462d10u);
L_00462d10: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462d28;
        }
L_00462d14: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x134u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_00462cfe;
        }
L_00462d1f: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462d28: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462d2e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463af0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463af0u: goto L_00463af0;
        case 0x00463af7u: goto L_00463af7;
        case 0x00463afeu: goto L_00463afe;
        default: cpu->eip = entry_eip; return;
    }
L_00463af0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463afe;
        }
L_00463af7: ;
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000000u)); MEM32(cpu, _a) = _v; }
L_00463afe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec70u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ec70u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465090u: goto L_00465090;
        case 0x004650a2u: goto L_004650a2;
        case 0x004650aeu: goto L_004650ae;
        case 0x004650b0u: goto L_004650b0;
        case 0x004650b8u: goto L_004650b8;
        case 0x004650bfu: goto L_004650bf;
        case 0x004650ceu: goto L_004650ce;
        case 0x004650d5u: goto L_004650d5;
        case 0x004650dbu: goto L_004650db;
        case 0x004650e4u: goto L_004650e4;
        case 0x004650ebu: goto L_004650eb;
        case 0x004650f8u: goto L_004650f8;
        case 0x004650feu: goto L_004650fe;
        case 0x00465105u: goto L_00465105;
        case 0x0046510bu: goto L_0046510b;
        case 0x0046511eu: goto L_0046511e;
        case 0x0046512bu: goto L_0046512b;
        case 0x00465134u: goto L_00465134;
        case 0x00465141u: goto L_00465141;
        case 0x00465145u: goto L_00465145;
        case 0x0046514bu: goto L_0046514b;
        case 0x00465152u: goto L_00465152;
        case 0x00465158u: goto L_00465158;
        case 0x00465162u: goto L_00465162;
        case 0x0046516cu: goto L_0046516c;
        case 0x00465174u: goto L_00465174;
        case 0x0046517au: goto L_0046517a;
        case 0x0046517eu: goto L_0046517e;
        case 0x00465185u: goto L_00465185;
        case 0x0046518bu: goto L_0046518b;
        case 0x00465190u: goto L_00465190;
        case 0x0046519au: goto L_0046519a;
        case 0x004651a5u: goto L_004651a5;
        case 0x004651adu: goto L_004651ad;
        case 0x004651b2u: goto L_004651b2;
        case 0x004651b7u: goto L_004651b7;
        case 0x004651bau: goto L_004651ba;
        case 0x004651bfu: goto L_004651bf;
        case 0x004651cau: goto L_004651ca;
        case 0x004651d1u: goto L_004651d1;
        case 0x004651d8u: goto L_004651d8;
        case 0x004651e0u: goto L_004651e0;
        case 0x004651e5u: goto L_004651e5;
        case 0x004651ecu: goto L_004651ec;
        case 0x004651f6u: goto L_004651f6;
        case 0x004651fbu: goto L_004651fb;
        case 0x00465202u: goto L_00465202;
        case 0x00465209u: goto L_00465209;
        case 0x00465210u: goto L_00465210;
        case 0x00465218u: goto L_00465218;
        case 0x0046521cu: goto L_0046521c;
        case 0x00465223u: goto L_00465223;
        case 0x00465229u: goto L_00465229;
        case 0x00465231u: goto L_00465231;
        case 0x00465234u: goto L_00465234;
        case 0x0046523cu: goto L_0046523c;
        case 0x00465245u: goto L_00465245;
        case 0x00465255u: goto L_00465255;
        case 0x00465263u: goto L_00465263;
        case 0x0046526au: goto L_0046526a;
        case 0x00465273u: goto L_00465273;
        case 0x00465284u: goto L_00465284;
        case 0x00465297u: goto L_00465297;
        case 0x004652adu: goto L_004652ad;
        case 0x004652b4u: goto L_004652b4;
        case 0x004652c3u: goto L_004652c3;
        case 0x004652cau: goto L_004652ca;
        case 0x004652e0u: goto L_004652e0;
        case 0x004652e7u: goto L_004652e7;
        case 0x004652f6u: goto L_004652f6;
        case 0x004652fau: goto L_004652fa;
        case 0x00465301u: goto L_00465301;
        case 0x00465306u: goto L_00465306;
        case 0x00465310u: goto L_00465310;
        case 0x00465315u: goto L_00465315;
        case 0x00465321u: goto L_00465321;
        case 0x00465323u: goto L_00465323;
        case 0x00465330u: goto L_00465330;
        case 0x0046533fu: goto L_0046533f;
        case 0x00465341u: goto L_00465341;
        default: cpu->eip = entry_eip; return;
    }
L_00465090: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ececu)));
        cpu->last_call_va = 0x0046509du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004650a2u;
        fn_00465470(cpu, 0x00465470u);
        if (__builtin_expect(cpu->eip != 0x004650a2u, 0)) cpu_run_trampoline(cpu, 0x004650a2u);
L_004650a2: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54eca8u));
        if (CC_E(cpu)) {
            goto L_00465341;
        }
L_004650ae: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
L_004650b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0046511e;
        }
L_004650b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004650ce;
        }
L_004650bf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0xfffffffdu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004650c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004650ceu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004650ceu, 0)) cpu_run_trampoline(cpu, 0x004650ceu);
L_004650ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004650eb;
        }
L_004650d5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x48u));
          cpu->last_call_va = 0x004650d8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004650dbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004650dbu, 0)) cpu_run_trampoline(cpu, 0x004650dbu); }
L_004650db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x004650e1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004650e4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004650e4u, 0)) cpu_run_trampoline(cpu, 0x004650e4u); }
L_004650e4: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
L_004650eb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004650fe;
        }
L_004650f8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        MEM32(cpu, (cpu->ecx + 0x48u)) = (uint32_t)(cpu->edx);
L_004650fe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046510b;
        }
L_00465105: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        MEM32(cpu, (cpu->ecx + 0x44u)) = (uint32_t)(cpu->edx);
L_0046510b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ee28u)));
        MEM32(cpu, (cpu->eax + 0x44u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x54ee28u)) = (uint32_t)(cpu->eax);
        goto L_00465330;
L_0046511e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00465330;
        }
L_0046512b: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_00465330;
        }
L_00465134: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x24u));
          cpu->last_call_va = 0x0046513eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465141u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465141u, 0)) cpu_run_trampoline(cpu, 0x00465141u); }
L_00465141: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0046514b;
        }
L_00465145: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffffcu)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046516c;
        }
L_0046514b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0046516c;
        }
L_00465152: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(0xfffffffdu));
        if (CC_NE(cpu)) {
            goto L_00465162;
        }
L_00465158: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
        goto L_00465330;
L_00465162: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
        goto L_00465330;
L_0046516c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004651a5;
        }
L_00465174: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(0xfffffffdu));
        if (CC_NE(cpu)) {
            goto L_0046517e;
        }
L_0046517a: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        goto L_00465190;
L_0046517e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046518b;
        }
L_00465185: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x48u));
          cpu->last_call_va = 0x00465188u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046518bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046518bu, 0)) cpu_run_trampoline(cpu, 0x0046518bu); }
L_0046518b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
L_00465190: ;
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004651a5;
        }
L_0046519a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfbu))));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
L_004651a5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004651b2;
        }
L_004651ad: ;
        cpu->ebx = (uint32_t)(0x1u);
L_004651b2: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004651ba;
        }
L_004651b7: ;
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(0x2u)));
L_004651ba: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00465210;
        }
L_004651bf: ;
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->esi + 0x38u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * ((double)MEMF32(cpu, (cpu->esi + 0x3cu)));
        cpu->last_call_va = 0x004651c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004651cau;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x004651cau, 0)) cpu_run_trampoline(cpu, 0x004651cau);
L_004651ca: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x64u));
        if (CC_AE(cpu)) {
            goto L_004651d8;
        }
L_004651d1: ;
        cpu->edi = (uint32_t)(0x64u);
        goto L_004651e5;
L_004651d8: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x186a0u));
        if (CC_BE(cpu)) {
            goto L_004651e5;
        }
L_004651e0: ;
        cpu->edi = (uint32_t)(0x186a0u);
L_004651e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465209;
        }
L_004651ec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x004651f3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004651f6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004651f6u, 0)) cpu_run_trampoline(cpu, 0x004651f6u); }
L_004651f6: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff8u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00465209;
        }
L_004651fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465209;
        }
L_00465202: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x44u));
          cpu->last_call_va = 0x00465206u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465209u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465209u, 0)) cpu_run_trampoline(cpu, 0x00465209u); }
L_00465209: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x3f800000u);
L_00465210: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00465234;
        }
L_00465218: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00465231;
        }
L_0046521c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465229;
        }
L_00465223: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x48u));
          cpu->last_call_va = 0x00465226u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465229u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465229u, 0)) cpu_run_trampoline(cpu, 0x00465229u); }
L_00465229: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
L_00465231: ;
        { uint32_t _a = (cpu->esi + 0x10u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00465234: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00465284;
        }
L_0046523c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00465284;
        }
L_00465245: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffffffbu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00465284;
        }
L_00465255: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x30u));
          cpu->last_call_va = 0x00465260u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465263u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465263u, 0)) cpu_run_trampoline(cpu, 0x00465263u); }
L_00465263: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x88780096u));
        if (CC_NE(cpu)) {
            goto L_00465284;
        }
L_0046526a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x50u));
          cpu->last_call_va = 0x00465270u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465273u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465273u, 0)) cpu_run_trampoline(cpu, 0x00465273u); }
L_00465273: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x30u));
          cpu->last_call_va = 0x00465281u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465284u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465284u, 0)) cpu_run_trampoline(cpu, 0x00465284u); }
L_00465284: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffff007fu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004652c3;
        }
L_00465297: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_004652c3;
        }
L_004652ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004652c3;
        }
L_004652b4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0xfffffffcu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004652beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004652c3u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004652c3u, 0)) cpu_run_trampoline(cpu, 0x004652c3u);
L_004652c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004652f6;
        }
L_004652ca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_004652f6;
        }
L_004652e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004652f6;
        }
L_004652e7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0xfffffffbu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004652f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004652f6u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004652f6u, 0)) cpu_run_trampoline(cpu, 0x004652f6u);
L_004652f6: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00465330;
        }
L_004652fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465330;
        }
L_00465301: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00465310;
        }
L_00465306: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x3cu));
          cpu->last_call_va = 0x0046530du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465310u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465310u, 0)) cpu_run_trampoline(cpu, 0x00465310u); }
L_00465310: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00465330;
        }
L_00465315: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee44u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        if (CC_E(cpu)) {
            goto L_00465323;
        }
L_00465321: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00465323: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x40u));
          cpu->last_call_va = 0x0046532du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465330u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465330u, 0)) cpu_run_trampoline(cpu, 0x00465330u); }
L_00465330: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54eca8u));
        if (CC_NE(cpu)) {
            goto L_004650b0;
        }
L_0046533f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00465341: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eip = 0x00465345u; fn_00465345(cpu, 0x00465345u); return;
}

void fn_00466100(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466100u: goto L_00466100;
        case 0x00466108u: goto L_00466108;
        case 0x00466115u: goto L_00466115;
        case 0x00466124u: goto L_00466124;
        case 0x0046612bu: goto L_0046612b;
        case 0x00466132u: goto L_00466132;
        case 0x00466139u: goto L_00466139;
        case 0x00466140u: goto L_00466140;
        case 0x00466147u: goto L_00466147;
        case 0x0046614eu: goto L_0046614e;
        case 0x00466155u: goto L_00466155;
        case 0x0046615cu: goto L_0046615c;
        case 0x00466163u: goto L_00466163;
        case 0x0046616cu: goto L_0046616c;
        default: cpu->eip = entry_eip; return;
    }
L_00466100: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00466103u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466108u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00466108u, 0)) cpu_run_trampoline(cpu, 0x00466108u);
L_00466108: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1eu));
        if (CC_A(cpu)) {
            goto L_00466163;
        }
L_00466115: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4661a8u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x466174u))) {
            case 0x00466124u: goto L_00466124;
            case 0x0046612bu: goto L_0046612b;
            case 0x00466132u: goto L_00466132;
            case 0x00466139u: goto L_00466139;
            case 0x00466140u: goto L_00466140;
            case 0x00466147u: goto L_00466147;
            case 0x0046614eu: goto L_0046614e;
            case 0x00466155u: goto L_00466155;
            case 0x0046615cu: goto L_0046615c;
            case 0x00466163u: goto L_00466163;
            case 0x0046616cu: goto L_0046616c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x466174u))); return;
        }
L_00466124: ;
        cpu->eax = (uint32_t)(0x4861f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046612b: ;
        cpu->eax = (uint32_t)(0x485a50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466132: ;
        cpu->eax = (uint32_t)(0x4867f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466139: ;
        cpu->eax = (uint32_t)(0x4841b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466140: ;
        cpu->eax = (uint32_t)(0x483bf0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466147: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046614e: ;
        cpu->eax = (uint32_t)(0x4847c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466155: ;
        cpu->eax = (uint32_t)(0x481a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046615c: ;
        cpu->eax = (uint32_t)(0x485720u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466163: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
L_0046616c: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00468c30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00468c30u: goto L_00468c30;
        case 0x00468c50u: goto L_00468c50;
        default: cpu->eip = entry_eip; return;
    }
L_00468c30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x00468c4au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468c50u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00468c50u, 0)) cpu_run_trampoline(cpu, 0x00468c50u); }
L_00468c50: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046c090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046c090u: goto L_0046c090;
        case 0x0046c0e4u: goto L_0046c0e4;
        case 0x0046c0ebu: goto L_0046c0eb;
        case 0x0046c0fbu: goto L_0046c0fb;
        case 0x0046c0feu: goto L_0046c0fe;
        case 0x0046c103u: goto L_0046c103;
        case 0x0046c108u: goto L_0046c108;
        case 0x0046c117u: goto L_0046c117;
        case 0x0046c11au: goto L_0046c11a;
        case 0x0046c1a4u: goto L_0046c1a4;
        case 0x0046c1b7u: goto L_0046c1b7;
        case 0x0046c1c7u: goto L_0046c1c7;
        case 0x0046c1d2u: goto L_0046c1d2;
        case 0x0046c1dbu: goto L_0046c1db;
        case 0x0046c1e0u: goto L_0046c1e0;
        case 0x0046c1e5u: goto L_0046c1e5;
        case 0x0046c1ecu: goto L_0046c1ec;
        case 0x0046c1f9u: goto L_0046c1f9;
        case 0x0046c201u: goto L_0046c201;
        case 0x0046c206u: goto L_0046c206;
        case 0x0046c20bu: goto L_0046c20b;
        case 0x0046c21bu: goto L_0046c21b;
        case 0x0046c220u: goto L_0046c220;
        case 0x0046c22bu: goto L_0046c22b;
        case 0x0046c23eu: goto L_0046c23e;
        case 0x0046c24bu: goto L_0046c24b;
        case 0x0046c258u: goto L_0046c258;
        case 0x0046c266u: goto L_0046c266;
        case 0x0046c274u: goto L_0046c274;
        case 0x0046c295u: goto L_0046c295;
        case 0x0046c29cu: goto L_0046c29c;
        case 0x0046c2a0u: goto L_0046c2a0;
        case 0x0046c2a2u: goto L_0046c2a2;
        case 0x0046c2a7u: goto L_0046c2a7;
        case 0x0046c2a9u: goto L_0046c2a9;
        case 0x0046c2acu: goto L_0046c2ac;
        case 0x0046c2b0u: goto L_0046c2b0;
        case 0x0046c2b2u: goto L_0046c2b2;
        case 0x0046c2b9u: goto L_0046c2b9;
        case 0x0046c2bbu: goto L_0046c2bb;
        case 0x0046c2c0u: goto L_0046c2c0;
        case 0x0046c2c4u: goto L_0046c2c4;
        case 0x0046c2c6u: goto L_0046c2c6;
        case 0x0046c2cdu: goto L_0046c2cd;
        case 0x0046c2cfu: goto L_0046c2cf;
        case 0x0046c2d4u: goto L_0046c2d4;
        case 0x0046c2d8u: goto L_0046c2d8;
        case 0x0046c2dau: goto L_0046c2da;
        case 0x0046c2e1u: goto L_0046c2e1;
        case 0x0046c2e3u: goto L_0046c2e3;
        case 0x0046c2e6u: goto L_0046c2e6;
        case 0x0046c311u: goto L_0046c311;
        case 0x0046c31cu: goto L_0046c31c;
        case 0x0046c327u: goto L_0046c327;
        case 0x0046c332u: goto L_0046c332;
        case 0x0046c342u: goto L_0046c342;
        case 0x0046c346u: goto L_0046c346;
        case 0x0046c352u: goto L_0046c352;
        case 0x0046c362u: goto L_0046c362;
        case 0x0046c36eu: goto L_0046c36e;
        case 0x0046c373u: goto L_0046c373;
        case 0x0046c377u: goto L_0046c377;
        case 0x0046c37fu: goto L_0046c37f;
        case 0x0046c383u: goto L_0046c383;
        case 0x0046c38du: goto L_0046c38d;
        case 0x0046c39bu: goto L_0046c39b;
        case 0x0046c3a7u: goto L_0046c3a7;
        case 0x0046c3aeu: goto L_0046c3ae;
        case 0x0046c3c7u: goto L_0046c3c7;
        case 0x0046c3e0u: goto L_0046c3e0;
        case 0x0046c3e6u: goto L_0046c3e6;
        case 0x0046c3feu: goto L_0046c3fe;
        case 0x0046c404u: goto L_0046c404;
        case 0x0046c425u: goto L_0046c425;
        default: cpu->eip = entry_eip; return;
    }
L_0046c090: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x84u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x550d2cu)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0046c0eb;
        }
L_0046c0e4: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x2u);
L_0046c0eb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->esi + 0xfffffffdu));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0046c0fe;
        }
L_0046c0fb: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0046c0fe: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0046c108;
        }
L_0046c103: ;
        cpu->ecx = (uint32_t)(0x2u);
L_0046c108: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0046c11a;
        }
L_0046c117: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0046c11a: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1au))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x18u))));
        MEM16(cpu, (cpu->ebp + 0xffffff8eu)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1eu))));
        MEM16(cpu, (cpu->ebp + 0xffffff92u)) = (uint16_t)(AX(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xffffff8au)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->ebp + 0xffffff8cu)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1cu))));
        MEM16(cpu, (cpu->ebp + 0xffffff90u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x20u))));
        MEM16(cpu, (cpu->ebp + 0xffffff94u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffff7cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffff80u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->ebp + 0xffffff84u)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->ebp + 0xffffff88u)) = (uint16_t)(BX(cpu));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        MEM8(cpu, (cpu->ebp + 0xffffff96u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM8(cpu, (cpu->ebp + 0xffffff98u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffff9cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffa0u)) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->ebp + 0xffffffa8u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_0046c425;
        }
L_0046c1a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_0046c404;
        }
L_0046c1b7: ;
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->eax * 4u) + 0x2au));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->esi);
L_0046c1c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0xfffffff2u))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046c1db;
        }
L_0046c1d2: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x23u));
        if (CC_E(cpu)) {
            goto L_0046c3e6;
        }
L_0046c1db: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046c201;
        }
L_0046c1e0: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0046c201;
        }
L_0046c1e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffd6u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046c1f9;
        }
L_0046c1ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x1cu));
        if (CC_E(cpu)) {
            goto L_0046c201;
        }
L_0046c1f9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x0046c1fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c201u;
        fn_0041ebb0(cpu, 0x0041ebb0u);
        if (__builtin_expect(cpu->eip != 0x0046c201u, 0)) cpu_run_trampoline(cpu, 0x0046c201u);
L_0046c201: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0046c220;
        }
L_0046c206: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046c220;
        }
L_0046c20b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1eu))));
        cpu->last_call_va = 0x0046c216u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c21bu;
        fn_00419b50(cpu, 0x00419b50u);
        if (__builtin_expect(cpu->eip != 0x0046c21bu, 0)) cpu_run_trampoline(cpu, 0x0046c21bu);
L_0046c21b: ;
        goto L_0046c3e6;
L_0046c220: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffff6u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046c3e6;
        }
L_0046c22b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4c90d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046c3e6;
        }
L_0046c23e: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xffffffd6u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
L_0046c24b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046c3c7;
        }
L_0046c258: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046c3c7;
        }
L_0046c266: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046c3c7;
        }
L_0046c274: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x68u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0046c2e6;
        }
L_0046c295: ;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x46c430u))) {
            case 0x0046c29cu: goto L_0046c29c;
            case 0x0046c2acu: goto L_0046c2ac;
            case 0x0046c2c0u: goto L_0046c2c0;
            case 0x0046c2d4u: goto L_0046c2d4;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x46c430u))); return;
        }
L_0046c29c: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046c2a2;
        }
L_0046c2a0: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046c2a2: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c2a9;
        }
L_0046c2a7: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046c2a9: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        goto L_0046c2e6;
L_0046c2ac: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046c2b2;
        }
L_0046c2b0: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046c2b2: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c2bb;
        }
L_0046c2b9: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046c2bb: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff0u)));
        goto L_0046c2e6;
L_0046c2c0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046c2c6;
        }
L_0046c2c4: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046c2c6: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffe0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c2cf;
        }
L_0046c2cd: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046c2cf: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffe0u)));
        goto L_0046c2e6;
L_0046c2d4: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046c2da;
        }
L_0046c2d8: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046c2da: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffd0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c2e3;
        }
L_0046c2e1: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046c2e3: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffd0u)));
L_0046c2e6: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c3c7;
        }
L_0046c311: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046c3c7;
        }
L_0046c31c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046c3c7;
        }
L_0046c327: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046c342;
        }
L_0046c332: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu))));
        if (CC_E(cpu)) {
            goto L_0046c3c7;
        }
L_0046c342: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0046c362;
        }
L_0046c346: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0046c362;
        }
L_0046c352: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x4cc9c8u))));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x5cu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046c3c7;
        }
L_0046c362: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x550d2cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0046c37f;
        }
L_0046c36e: ;
        cpu->ecx = (uint32_t)(0x550e30u);
L_0046c373: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046c37f;
        }
L_0046c377: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0046c373;
        }
L_0046c37f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0046c3c7;
        }
L_0046c383: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x34u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0046c39b;
        }
L_0046c38d: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff7cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x4bu);
        goto L_0046c3a7;
L_0046c39b: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff7cu));
        cpu->edx = (uint32_t)(0x6u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
L_0046c3a7: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0046c3a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c3aeu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046c3aeu, 0)) cpu_run_trampoline(cpu, 0x0046c3aeu);
L_0046c3ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x550d2cu)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x550e30u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x190u));
        MEM32(cpu, (0x550d2cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046c425;
        }
L_0046c3c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0046c24b;
        }
L_0046c3e0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
L_0046c3e6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_0046c1c7;
        }
L_0046c3fe: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0046c404: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0046c1a4;
        }
L_0046c425: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0046dd00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046dd00u: goto L_0046dd00;
        case 0x0046dd10u: goto L_0046dd10;
        case 0x0046dd3cu: goto L_0046dd3c;
        case 0x0046dd48u: goto L_0046dd48;
        case 0x0046dd52u: goto L_0046dd52;
        case 0x0046dd59u: goto L_0046dd59;
        case 0x0046dd5bu: goto L_0046dd5b;
        case 0x0046dd75u: goto L_0046dd75;
        default: cpu->eip = entry_eip; return;
    }
L_0046dd00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->last_call_va = 0x0046dd0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dd10u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0046dd10u, 0)) cpu_run_trampoline(cpu, 0x0046dd10u);
L_0046dd10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x10u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046dd52;
        }
L_0046dd3c: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046dd52;
        }
L_0046dd48: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046dd5b;
        }
L_0046dd52: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046dd54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dd59u;
        fn_0046e280(cpu, 0x0046e280u);
        if (__builtin_expect(cpu->eip != 0x0046dd59u, 0)) cpu_run_trampoline(cpu, 0x0046dd59u);
L_0046dd59: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046dd5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x46dd80u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x10u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046dd70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dd75u;
        fn_004889b0(cpu, 0x004889b0u);
        if (__builtin_expect(cpu->eip != 0x0046dd75u, 0)) cpu_run_trampoline(cpu, 0x0046dd75u);
L_0046dd75: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ed30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ed30u: goto L_0046ed30;
        case 0x0046ed63u: goto L_0046ed63;
        case 0x0046ed85u: goto L_0046ed85;
        case 0x0046ed89u: goto L_0046ed89;
        case 0x0046eda4u: goto L_0046eda4;
        case 0x0046edc1u: goto L_0046edc1;
        default: cpu->eip = entry_eip; return;
    }
L_0046ed30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xd4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046ed5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ed63u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0046ed63u, 0)) cpu_run_trampoline(cpu, 0x0046ed63u);
L_0046ed63: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xbu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x6u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        op_idiv32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4cb860u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046ed80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ed85u;
        fn_0047da30(cpu, 0x0047da30u);
        if (__builtin_expect(cpu->eip != 0x0046ed85u, 0)) cpu_run_trampoline(cpu, 0x0046ed85u);
L_0046ed85: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046eda4;
        }
L_0046ed89: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->eax + 0x6cu)) = (uint32_t)(0x3u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46edd0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046eda4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x12cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46eea0u);
        cpu->last_call_va = 0x0046edbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046edc1u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0046edc1u, 0)) cpu_run_trampoline(cpu, 0x0046edc1u);
L_0046edc1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046fd70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046fd70u: goto L_0046fd70;
        case 0x0046fd7bu: goto L_0046fd7b;
        case 0x0046fd82u: goto L_0046fd82;
        default: cpu->eip = entry_eip; return;
    }
L_0046fd70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->last_call_va = 0x0046fd76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fd7bu;
        fn_00402490(cpu, 0x00402490u);
        if (__builtin_expect(cpu->eip != 0x0046fd7bu, 0)) cpu_run_trampoline(cpu, 0x0046fd7bu);
L_0046fd7b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046fd7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fd82u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0046fd82u, 0)) cpu_run_trampoline(cpu, 0x0046fd82u);
L_0046fd82: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470d80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470d80u: goto L_00470d80;
        case 0x00470d9eu: goto L_00470d9e;
        case 0x00470da8u: goto L_00470da8;
        case 0x00470dadu: goto L_00470dad;
        case 0x00470db7u: goto L_00470db7;
        case 0x00470dbcu: goto L_00470dbc;
        case 0x00470dbeu: goto L_00470dbe;
        case 0x00470dd2u: goto L_00470dd2;
        case 0x00470dd6u: goto L_00470dd6;
        case 0x00470dddu: goto L_00470ddd;
        case 0x00470de4u: goto L_00470de4;
        case 0x00470deeu: goto L_00470dee;
        case 0x00470df7u: goto L_00470df7;
        case 0x00470dffu: goto L_00470dff;
        case 0x00470e05u: goto L_00470e05;
        case 0x00470e0du: goto L_00470e0d;
        case 0x00470e0fu: goto L_00470e0f;
        case 0x00470e17u: goto L_00470e17;
        case 0x00470e1bu: goto L_00470e1b;
        case 0x00470e23u: goto L_00470e23;
        case 0x00470e25u: goto L_00470e25;
        case 0x00470e35u: goto L_00470e35;
        case 0x00470e3au: goto L_00470e3a;
        case 0x00470e3eu: goto L_00470e3e;
        case 0x00470e43u: goto L_00470e43;
        case 0x00470e47u: goto L_00470e47;
        case 0x00470e50u: goto L_00470e50;
        case 0x00470e57u: goto L_00470e57;
        case 0x00470e5cu: goto L_00470e5c;
        case 0x00470e61u: goto L_00470e61;
        case 0x00470e68u: goto L_00470e68;
        case 0x00470e82u: goto L_00470e82;
        case 0x00470e9cu: goto L_00470e9c;
        case 0x00470ea1u: goto L_00470ea1;
        case 0x00470ea7u: goto L_00470ea7;
        case 0x00470eafu: goto L_00470eaf;
        case 0x00470ebfu: goto L_00470ebf;
        case 0x00470ecau: goto L_00470eca;
        case 0x00470ed3u: goto L_00470ed3;
        case 0x00470ed7u: goto L_00470ed7;
        case 0x00470edfu: goto L_00470edf;
        case 0x00470eefu: goto L_00470eef;
        case 0x00470efau: goto L_00470efa;
        case 0x00470f03u: goto L_00470f03;
        case 0x00470f17u: goto L_00470f17;
        case 0x00470f3bu: goto L_00470f3b;
        case 0x00470f50u: goto L_00470f50;
        default: cpu->eip = entry_eip; return;
    }
L_00470d80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00470dad;
        }
L_00470d9e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00470dbc;
        }
L_00470da8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470dbe;
L_00470dad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00470dbc;
        }
L_00470db7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470dbe;
L_00470dbc: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00470dbe: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470dcdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470dd2u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00470dd2u, 0)) cpu_run_trampoline(cpu, 0x00470dd2u);
L_00470dd2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00470de4;
        }
L_00470dd6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470dd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470dddu;
        fn_004704d0(cpu, 0x004704d0u);
        if (__builtin_expect(cpu->eip != 0x00470dddu, 0)) cpu_run_trampoline(cpu, 0x00470dddu);
L_00470ddd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00470de4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00470de9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470deeu;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x00470deeu, 0)) cpu_run_trampoline(cpu, 0x00470deeu);
L_00470dee: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470df2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470df7u;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x00470df7u, 0)) cpu_run_trampoline(cpu, 0x00470df7u);
L_00470df7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00470ea1;
        }
L_00470dff: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00470e0d;
        }
L_00470e05: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_00470e0f;
L_00470e0d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00470e0f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00470ea1;
        }
L_00470e17: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00470e23;
        }
L_00470e1b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_00470e25;
L_00470e23: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00470e25: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00470ea1;
        }
L_00470e35: ;
        cpu->last_call_va = 0x00470e35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470e3au;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00470e3au, 0)) cpu_run_trampoline(cpu, 0x00470e3au);
L_00470e3a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00470e5c;
        }
L_00470e3e: ;
        cpu->last_call_va = 0x00470e3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470e43u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x00470e43u, 0)) cpu_run_trampoline(cpu, 0x00470e43u);
L_00470e43: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_00470e5c;
        }
L_00470e47: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x2fcu)), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00470e5c;
        }
L_00470e50: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00470e52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470e57u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00470e57u, 0)) cpu_run_trampoline(cpu, 0x00470e57u);
L_00470e57: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00470ea1;
        }
L_00470e5c: ;
        cpu->last_call_va = 0x00470e5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470e61u;
        fn_004145a0(cpu, 0x004145a0u);
        if (__builtin_expect(cpu->eip != 0x00470e61u, 0)) cpu_run_trampoline(cpu, 0x00470e61u);
L_00470e61: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00470e63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470e68u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00470e68u, 0)) cpu_run_trampoline(cpu, 0x00470e68u);
L_00470e68: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00470e7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470e82u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00470e82u, 0)) cpu_run_trampoline(cpu, 0x00470e82u);
L_00470e82: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00470e97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470e9cu;
        fn_00406570(cpu, 0x00406570u);
        if (__builtin_expect(cpu->eip != 0x00470e9cu, 0)) cpu_run_trampoline(cpu, 0x00470e9cu);
L_00470e9c: ;
        cpu->last_call_va = 0x00470e9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470ea1u;
        fn_00414900(cpu, 0x00414900u);
        if (__builtin_expect(cpu->eip != 0x00470ea1u, 0)) cpu_run_trampoline(cpu, 0x00470ea1u);
L_00470ea1: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00470eaf;
        }
L_00470ea7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_00470ed3;
L_00470eaf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00470eca;
        }
L_00470ebf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_00470ed3;
L_00470eca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_00470ed3: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00470edf;
        }
L_00470ed7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_00470f03;
L_00470edf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00470efa;
        }
L_00470eef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_00470f03;
L_00470efa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00470f03: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00470f12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470f17u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00470f17u, 0)) cpu_run_trampoline(cpu, 0x00470f17u);
L_00470f17: ;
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
        cpu->last_call_va = 0x00470f36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470f3bu;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00470f3bu, 0)) cpu_run_trampoline(cpu, 0x00470f3bu);
L_00470f3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        MEM32(cpu, (cpu->eax + 0x68u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470f4bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470f50u;
        fn_00470f70(cpu, 0x00470f70u);
        if (__builtin_expect(cpu->eip != 0x00470f50u, 0)) cpu_run_trampoline(cpu, 0x00470f50u);
L_00470f50: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x470f70u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472270(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472270u: goto L_00472270;
        case 0x0047227bu: goto L_0047227b;
        case 0x0047228au: goto L_0047228a;
        case 0x0047228eu: goto L_0047228e;
        case 0x00472297u: goto L_00472297;
        case 0x0047229eu: goto L_0047229e;
        default: cpu->eip = entry_eip; return;
    }
L_00472270: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00472276u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047227bu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0047227bu, 0)) cpu_run_trampoline(cpu, 0x0047227bu);
L_0047227b: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00472285u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047228au;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x0047228au, 0)) cpu_run_trampoline(cpu, 0x0047228au);
L_0047228a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00472297;
        }
L_0047228e: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0xffffeu);
        goto L_0047229e;
L_00472297: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0x200000u);
L_0047229e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xd8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472f20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472f20u: goto L_00472f20;
        case 0x00472f50u: goto L_00472f50;
        case 0x00472f6bu: goto L_00472f6b;
        case 0x00472f75u: goto L_00472f75;
        case 0x00472f7au: goto L_00472f7a;
        case 0x00472f84u: goto L_00472f84;
        case 0x00472f89u: goto L_00472f89;
        case 0x00472f8bu: goto L_00472f8b;
        case 0x00472fa0u: goto L_00472fa0;
        case 0x00472fa4u: goto L_00472fa4;
        case 0x00472fbdu: goto L_00472fbd;
        case 0x00472fc7u: goto L_00472fc7;
        case 0x00472fccu: goto L_00472fcc;
        case 0x00472fd6u: goto L_00472fd6;
        case 0x00472fdbu: goto L_00472fdb;
        case 0x00472fddu: goto L_00472fdd;
        case 0x00472ff2u: goto L_00472ff2;
        case 0x00472ff6u: goto L_00472ff6;
        case 0x00473003u: goto L_00473003;
        case 0x0047300au: goto L_0047300a;
        default: cpu->eip = entry_eip; return;
    }
L_00472f20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(0x3fu);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047300a;
        }
L_00472f50: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00472f7a;
        }
L_00472f6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00472f89;
        }
L_00472f75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00472f8b;
L_00472f7a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00472f89;
        }
L_00472f84: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00472f8b;
L_00472f89: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00472f8b: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00472f9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472fa0u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00472fa0u, 0)) cpu_run_trampoline(cpu, 0x00472fa0u);
L_00472fa0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00472ff6;
        }
L_00472fa4: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00472fcc;
        }
L_00472fbd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00472fdb;
        }
L_00472fc7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00472fdd;
L_00472fcc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00472fdb;
        }
L_00472fd6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00472fdd;
L_00472fdb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00472fdd: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00472fedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472ff2u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00472ff2u, 0)) cpu_run_trampoline(cpu, 0x00472ff2u);
L_00472ff2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047300a;
        }
L_00472ff6: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x00472ffeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473003u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00473003u, 0)) cpu_run_trampoline(cpu, 0x00473003u);
L_00473003: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473005u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047300au;
        fn_00473010(cpu, 0x00473010u);
        if (__builtin_expect(cpu->eip != 0x0047300au, 0)) cpu_run_trampoline(cpu, 0x0047300au);
L_0047300a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00474e00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00474e00u: goto L_00474e00;
        case 0x00474e18u: goto L_00474e18;
        case 0x00474e29u: goto L_00474e29;
        case 0x00474e4du: goto L_00474e4d;
        case 0x00474e51u: goto L_00474e51;
        case 0x00474e5bu: goto L_00474e5b;
        case 0x00474e67u: goto L_00474e67;
        case 0x00474e76u: goto L_00474e76;
        case 0x00474e7fu: goto L_00474e7f;
        case 0x00474eb0u: goto L_00474eb0;
        case 0x00474eb4u: goto L_00474eb4;
        case 0x00474ebcu: goto L_00474ebc;
        case 0x00474eccu: goto L_00474ecc;
        case 0x00474ed7u: goto L_00474ed7;
        case 0x00474ee0u: goto L_00474ee0;
        case 0x00474ef2u: goto L_00474ef2;
        case 0x00474ef6u: goto L_00474ef6;
        case 0x00474f03u: goto L_00474f03;
        case 0x00474f13u: goto L_00474f13;
        case 0x00474f23u: goto L_00474f23;
        case 0x00474f33u: goto L_00474f33;
        case 0x00474f37u: goto L_00474f37;
        case 0x00474f3fu: goto L_00474f3f;
        case 0x00474f4fu: goto L_00474f4f;
        case 0x00474f5au: goto L_00474f5a;
        case 0x00474f63u: goto L_00474f63;
        case 0x00474f6au: goto L_00474f6a;
        case 0x00474f77u: goto L_00474f77;
        case 0x00474f7bu: goto L_00474f7b;
        case 0x00474f85u: goto L_00474f85;
        case 0x00474f90u: goto L_00474f90;
        case 0x00474f99u: goto L_00474f99;
        case 0x00474fa6u: goto L_00474fa6;
        case 0x00474faau: goto L_00474faa;
        case 0x00474fb4u: goto L_00474fb4;
        case 0x00474fc4u: goto L_00474fc4;
        case 0x00474fcdu: goto L_00474fcd;
        case 0x00474fd4u: goto L_00474fd4;
        case 0x00474fd8u: goto L_00474fd8;
        case 0x00474fe2u: goto L_00474fe2;
        case 0x00474fedu: goto L_00474fed;
        case 0x00474ff6u: goto L_00474ff6;
        case 0x00474ffdu: goto L_00474ffd;
        case 0x00475007u: goto L_00475007;
        case 0x00475012u: goto L_00475012;
        case 0x00475023u: goto L_00475023;
        case 0x0047502du: goto L_0047502d;
        case 0x00475037u: goto L_00475037;
        default: cpu->eip = entry_eip; return;
    }
L_00474e00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00474eb0;
        }
L_00474e18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00474e4d;
        }
L_00474e29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00474eb0;
        }
L_00474e4d: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474e76;
        }
L_00474e51: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00474e76;
        }
L_00474e5b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00474e76;
        }
L_00474e67: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00474eb0;
        }
L_00474e76: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00475023;
        }
L_00474e7f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00475023;
        }
L_00474eb0: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00474ebc;
        }
L_00474eb4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00474ee0;
L_00474ebc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474ed7;
        }
L_00474ecc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00474ee0;
L_00474ed7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00474ee0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xffffff00u));
        if (CC_LE(cpu)) {
            goto L_00474f33;
        }
L_00474ef2: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00474f03;
        }
L_00474ef6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00474f6a;
L_00474f03: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474f23;
        }
L_00474f13: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00474f6a;
L_00474f23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00474f6a;
L_00474f33: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00474f3f;
        }
L_00474f37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00474f63;
L_00474f3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474f5a;
        }
L_00474f4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        goto L_00474f63;
L_00474f5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00474f63: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00474f6a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00474f7b;
        }
L_00474f77: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00474f99;
L_00474f7b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474f90;
        }
L_00474f85: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00474f99;
L_00474f90: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_00474f99: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0xffffff00u));
        if (CC_LE(cpu)) {
            goto L_00474fd4;
        }
L_00474fa6: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474fcd;
        }
L_00474faa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474fc4;
        }
L_00474fb4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00474ffd;
L_00474fc4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00474fcd: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00474ffd;
L_00474fd4: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474ff6;
        }
L_00474fd8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474fed;
        }
L_00474fe2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_00474ff6;
L_00474fed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00474ff6: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00474ffd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00475002u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475007u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x00475007u, 0)) cpu_run_trampoline(cpu, 0x00475007u);
L_00475007: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u))));
        if (CC_L(cpu)) {
            goto L_00475023;
        }
L_00475012: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4747f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475023: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00475037;
        }
L_0047502d: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x474a50u);
L_00475037: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047b2e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047b2e0u: goto L_0047b2e0;
        case 0x0047b3a5u: goto L_0047b3a5;
        case 0x0047b3acu: goto L_0047b3ac;
        case 0x0047b3b3u: goto L_0047b3b3;
        case 0x0047b3bcu: goto L_0047b3bc;
        case 0x0047b416u: goto L_0047b416;
        case 0x0047b41du: goto L_0047b41d;
        case 0x0047b424u: goto L_0047b424;
        case 0x0047b42du: goto L_0047b42d;
        case 0x0047b47cu: goto L_0047b47c;
        case 0x0047b483u: goto L_0047b483;
        case 0x0047b48au: goto L_0047b48a;
        case 0x0047b493u: goto L_0047b493;
        case 0x0047b4cfu: goto L_0047b4cf;
        case 0x0047b4d6u: goto L_0047b4d6;
        case 0x0047b4ddu: goto L_0047b4dd;
        case 0x0047b4e6u: goto L_0047b4e6;
        case 0x0047b512u: goto L_0047b512;
        case 0x0047b519u: goto L_0047b519;
        case 0x0047b520u: goto L_0047b520;
        case 0x0047b528u: goto L_0047b528;
        case 0x0047b54du: goto L_0047b54d;
        case 0x0047b554u: goto L_0047b554;
        case 0x0047b55bu: goto L_0047b55b;
        case 0x0047b563u: goto L_0047b563;
        case 0x0047b594u: goto L_0047b594;
        case 0x0047b59bu: goto L_0047b59b;
        case 0x0047b5a2u: goto L_0047b5a2;
        case 0x0047b5aau: goto L_0047b5aa;
        case 0x0047b5edu: goto L_0047b5ed;
        case 0x0047b5f4u: goto L_0047b5f4;
        case 0x0047b5fbu: goto L_0047b5fb;
        case 0x0047b603u: goto L_0047b603;
        case 0x0047b639u: goto L_0047b639;
        case 0x0047b640u: goto L_0047b640;
        case 0x0047b647u: goto L_0047b647;
        case 0x0047b64fu: goto L_0047b64f;
        default: cpu->eip = entry_eip; return;
    }
L_0047b2e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->eax + 0x4u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff4u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(BL(cpu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff4u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047b3b3;
        }
L_0047b3a5: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047b3b3;
        }
L_0047b3ac: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047b3bc;
L_0047b3b3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047b3bc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047b424;
        }
L_0047b416: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047b424;
        }
L_0047b41d: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047b42d;
L_0047b424: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047b42d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xdu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047b48a;
        }
L_0047b47c: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047b48a;
        }
L_0047b483: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047b493;
L_0047b48a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047b493: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(BL(cpu));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ecx + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047b4dd;
        }
L_0047b4cf: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047b4dd;
        }
L_0047b4d6: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047b4e6;
L_0047b4dd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047b4e6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(AL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ecx + 0x5u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047b520;
        }
L_0047b512: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047b520;
        }
L_0047b519: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047b528;
L_0047b520: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047b528: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xdu))));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x3cu))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ecx + 0xdu)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047b55b;
        }
L_0047b54d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047b55b;
        }
L_0047b554: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047b563;
L_0047b55b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047b563: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 8u) + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xf3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->ecx + (cpu->eax * 8u) + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047b5a2;
        }
L_0047b594: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047b5a2;
        }
L_0047b59b: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047b5aa;
L_0047b5a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047b5aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->esi * 8u) + 0x5u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->ecx + (cpu->esi * 8u) + 0x5u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 8u) + 0x5u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047b5fb;
        }
L_0047b5ed: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047b5fb;
        }
L_0047b5f4: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047b603;
L_0047b5fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047b603: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->esi * 8u) + 0xdu))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->ecx + (cpu->esi * 8u) + 0xdu)) = (uint8_t)(AL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->edx * 8u) + 0xdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047b647;
        }
L_0047b639: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff4u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047b647;
        }
L_0047b640: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047b64f;
L_0047b647: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047b64f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x4u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047d410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047d410u: goto L_0047d410;
        case 0x0047d427u: goto L_0047d427;
        case 0x0047d431u: goto L_0047d431;
        case 0x0047d441u: goto L_0047d441;
        case 0x0047d44bu: goto L_0047d44b;
        case 0x0047d459u: goto L_0047d459;
        case 0x0047d467u: goto L_0047d467;
        case 0x0047d471u: goto L_0047d471;
        case 0x0047d477u: goto L_0047d477;
        case 0x0047d497u: goto L_0047d497;
        case 0x0047d4b2u: goto L_0047d4b2;
        case 0x0047d4bbu: goto L_0047d4bb;
        default: cpu->eip = entry_eip; return;
    }
L_0047d410: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0047d4bb;
        }
L_0047d427: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047d467;
        }
L_0047d431: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047d467;
        }
L_0047d441: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xau)), (uint16_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0047d467;
        }
L_0047d44b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047d467;
        }
L_0047d459: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047d477;
        }
L_0047d467: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0047d427;
        }
L_0047d471: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047d477: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        MEM32(cpu, (cpu->edi + 0x110u)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->eax + 0xcu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x10u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047d4b2;
        }
L_0047d497: ;
        { uint32_t _a = (cpu->eax + 0xcu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->eax + 0xeu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->eax + 0x10u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047d497;
        }
L_0047d4b2: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047d4bb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047ee60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ee60u: goto L_0047ee60;
        case 0x0047ee6bu: goto L_0047ee6b;
        case 0x0047ee89u: goto L_0047ee89;
        default: cpu->eip = entry_eip; return;
    }
L_0047ee60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047ee66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ee6bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047ee6bu, 0)) cpu_run_trampoline(cpu, 0x0047ee6bu);
L_0047ee6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0x7cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047ee84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ee89u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047ee89u, 0)) cpu_run_trampoline(cpu, 0x0047ee89u);
L_0047ee89: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047ff40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ff40u: goto L_0047ff40;
        case 0x0047ff4eu: goto L_0047ff4e;
        case 0x0047ff73u: goto L_0047ff73;
        case 0x0047ff8fu: goto L_0047ff8f;
        case 0x0047ffa0u: goto L_0047ffa0;
        case 0x0047ffcfu: goto L_0047ffcf;
        case 0x0047ffd8u: goto L_0047ffd8;
        case 0x0047ffe1u: goto L_0047ffe1;
        case 0x0047ffebu: goto L_0047ffeb;
        case 0x0047fff9u: goto L_0047fff9;
        case 0x0047fffbu: goto L_0047fffb;
        case 0x00480000u: goto L_00480000;
        case 0x0048000fu: goto L_0048000f;
        case 0x004800aau: goto L_004800aa;
        case 0x004800b3u: goto L_004800b3;
        case 0x004800bau: goto L_004800ba;
        case 0x004800beu: goto L_004800be;
        case 0x004800d3u: goto L_004800d3;
        case 0x004800dcu: goto L_004800dc;
        case 0x004800e3u: goto L_004800e3;
        case 0x00480101u: goto L_00480101;
        case 0x00480113u: goto L_00480113;
        case 0x0048011au: goto L_0048011a;
        case 0x00480123u: goto L_00480123;
        case 0x0048012fu: goto L_0048012f;
        case 0x00480139u: goto L_00480139;
        case 0x00480140u: goto L_00480140;
        case 0x0048014bu: goto L_0048014b;
        case 0x0048015cu: goto L_0048015c;
        case 0x00480160u: goto L_00480160;
        case 0x0048016au: goto L_0048016a;
        case 0x00480183u: goto L_00480183;
        case 0x004801a0u: goto L_004801a0;
        case 0x004801a7u: goto L_004801a7;
        case 0x004801b8u: goto L_004801b8;
        case 0x004801bcu: goto L_004801bc;
        case 0x004801d4u: goto L_004801d4;
        case 0x004801e0u: goto L_004801e0;
        default: cpu->eip = entry_eip; return;
    }
L_0047ff40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0047ff49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ff4eu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0047ff4eu, 0)) cpu_run_trampoline(cpu, 0x0047ff4eu);
L_0047ff4e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x48b7a0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0047ff8f;
        }
L_0047ff73: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x0047ff8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ff8fu;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0047ff8fu, 0)) cpu_run_trampoline(cpu, 0x0047ff8fu);
L_0047ff8f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x7cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004800aa;
        }
L_0047ffa0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047ffcau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ffcfu;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0047ffcfu, 0)) cpu_run_trampoline(cpu, 0x0047ffcfu);
L_0047ffcf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004800d3;
        }
L_0047ffd8: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047ffdcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ffe1u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x0047ffe1u, 0)) cpu_run_trampoline(cpu, 0x0047ffe1u);
L_0047ffe1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047fffb;
        }
L_0047ffeb: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047fff4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047fff9u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0047fff9u, 0)) cpu_run_trampoline(cpu, 0x0047fff9u);
L_0047fff9: ;
        goto L_0048000f;
L_0047fffb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            cpu->eip = 0x0048000au; fn_0048000a(cpu, 0x0048000au); return;
        }
L_00480000: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048000f;
        }
        cpu->eip = 0x0048000au; fn_0048000a(cpu, 0x0048000au); return;
L_0048000f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eip = 0x00480020u; fn_00480020(cpu, 0x00480020u); return;
L_004800aa: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x30au)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004800e3;
        }
L_004800b3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004800b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004800bau;
        fn_0046b260(cpu, 0x0046b260u);
        if (__builtin_expect(cpu->eip != 0x004800bau, 0)) cpu_run_trampoline(cpu, 0x004800bau);
L_004800ba: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004800d3;
        }
L_004800be: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1eu);
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x48b7c0u);
        goto L_004800dc;
L_004800d3: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1cu);
L_004800dc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004800deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004800e3u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x004800e3u, 0)) cpu_run_trampoline(cpu, 0x004800e3u);
L_004800e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x10000u));
        if (CC_E(cpu)) {
            goto L_00480113;
        }
L_00480101: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0048010eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480113u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x00480113u, 0)) cpu_run_trampoline(cpu, 0x00480113u);
L_00480113: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480115u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048011au;
        fn_00480250(cpu, 0x00480250u);
        if (__builtin_expect(cpu->eip != 0x0048011au, 0)) cpu_run_trampoline(cpu, 0x0048011au);
L_0048011a: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x198u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0048012f;
        }
L_00480123: ;
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(0x190u);
        goto L_00480139;
L_0048012f: ;
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(0x0u);
L_00480139: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048013bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480140u;
        fn_0042df40(cpu, 0x0042df40u);
        if (__builtin_expect(cpu->eip != 0x00480140u, 0)) cpu_run_trampoline(cpu, 0x00480140u);
L_00480140: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb4u));
          cpu->last_call_va = 0x00480145u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048014bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048014bu, 0)) cpu_run_trampoline(cpu, 0x0048014bu); }
L_0048014b: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_00480160;
        }
L_0048015c: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0048016a;
        }
L_00480160: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481970u);
L_0048016a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        MEM32(cpu, (cpu->esi + 0x98u)) = (uint32_t)(0x48b4d0u);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->edi = (uint32_t)(0x40000000u);
        if (CC_NE(cpu)) {
            goto L_004801a0;
        }
L_00480183: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481ea0u);
        goto L_004801a7;
L_004801a0: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x8u)); MEM8(cpu, _a) = _v; }
L_004801a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x004801b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004801b8u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x004801b8u, 0)) cpu_run_trampoline(cpu, 0x004801b8u);
L_004801b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004801e0;
        }
L_004801bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004801e0;
        }
L_004801d4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
L_004801e0: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 2u) + 0x4dbc28u))));
        MEM8(cpu, (cpu->esi + 0x30bu)) = (uint8_t)(CL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481d10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481d10u: goto L_00481d10;
        case 0x00481d22u: goto L_00481d22;
        case 0x00481d3au: goto L_00481d3a;
        case 0x00481d4bu: goto L_00481d4b;
        default: cpu->eip = entry_eip; return;
    }
L_00481d10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00481d3a;
        }
L_00481d22: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481d60u);
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481d3a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481d46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481d4bu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00481d4bu, 0)) cpu_run_trampoline(cpu, 0x00481d4bu);
L_00481d4b: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481d60u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00484aa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00484aa0u: goto L_00484aa0;
        case 0x00484aaau: goto L_00484aaa;
        case 0x00484ab4u: goto L_00484ab4;
        case 0x00484ab9u: goto L_00484ab9;
        case 0x00484ac3u: goto L_00484ac3;
        case 0x00484ac8u: goto L_00484ac8;
        case 0x00484acau: goto L_00484aca;
        case 0x00484addu: goto L_00484add;
        case 0x00484ae1u: goto L_00484ae1;
        case 0x00484aecu: goto L_00484aec;
        case 0x00484af2u: goto L_00484af2;
        default: cpu->eip = entry_eip; return;
    }
L_00484aa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484ab9;
        }
L_00484aaa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484ac8;
        }
L_00484ab4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00484aca;
L_00484ab9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484ac8;
        }
L_00484ac3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00484aca;
L_00484ac8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00484aca: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484ad8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484addu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00484addu, 0)) cpu_run_trampoline(cpu, 0x00484addu);
L_00484add: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484af2;
        }
L_00484ae1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x00484ae6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484aecu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00484aecu, 0)) cpu_run_trampoline(cpu, 0x00484aecu); }
L_00484aec: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_00484af2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00486dd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00486dd0u: goto L_00486dd0;
        case 0x00486de4u: goto L_00486de4;
        case 0x00486df5u: goto L_00486df5;
        case 0x00486e19u: goto L_00486e19;
        case 0x00486e1du: goto L_00486e1d;
        case 0x00486e27u: goto L_00486e27;
        case 0x00486e33u: goto L_00486e33;
        case 0x00486e42u: goto L_00486e42;
        case 0x00486e47u: goto L_00486e47;
        case 0x00486e74u: goto L_00486e74;
        case 0x00486e7bu: goto L_00486e7b;
        case 0x00486e7fu: goto L_00486e7f;
        case 0x00486e85u: goto L_00486e85;
        case 0x00486e8du: goto L_00486e8d;
        case 0x00486e8fu: goto L_00486e8f;
        case 0x00486e9au: goto L_00486e9a;
        case 0x00486e9fu: goto L_00486e9f;
        case 0x00486ebfu: goto L_00486ebf;
        case 0x00486ec1u: goto L_00486ec1;
        case 0x00486ec5u: goto L_00486ec5;
        case 0x00486ec7u: goto L_00486ec7;
        case 0x00486eceu: goto L_00486ece;
        case 0x00486edcu: goto L_00486edc;
        case 0x00486ee1u: goto L_00486ee1;
        case 0x00486efau: goto L_00486efa;
        case 0x00486f04u: goto L_00486f04;
        case 0x00486f09u: goto L_00486f09;
        case 0x00486f13u: goto L_00486f13;
        case 0x00486f18u: goto L_00486f18;
        case 0x00486f1au: goto L_00486f1a;
        case 0x00486f2fu: goto L_00486f2f;
        case 0x00486f33u: goto L_00486f33;
        case 0x00486f40u: goto L_00486f40;
        case 0x00486f47u: goto L_00486f47;
        case 0x00486f56u: goto L_00486f56;
        default: cpu->eip = entry_eip; return;
    }
L_00486dd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00486e7f;
        }
L_00486de4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00486e19;
        }
L_00486df5: ;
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
            goto L_00486e7f;
        }
L_00486e19: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00486e42;
        }
L_00486e1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00486e42;
        }
L_00486e27: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00486e42;
        }
L_00486e33: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00486e7f;
        }
L_00486e42: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00486e74;
        }
L_00486e47: ;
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
            goto L_00486e7f;
        }
L_00486e74: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486e76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486e7bu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00486e7bu, 0)) cpu_run_trampoline(cpu, 0x00486e7bu);
L_00486e7b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486e7f: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00486e8d;
        }
L_00486e85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00486e8f;
L_00486e8d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00486e8f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x24u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00486e9f;
        }
L_00486e9a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x28u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00486edc;
        }
L_00486e9f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_G(cpu)) {
            goto L_00486ec1;
        }
L_00486ebf: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00486ec1: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_G(cpu)) {
            goto L_00486ec7;
        }
L_00486ec5: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_00486ec7: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_LE(cpu)) {
            goto L_00486edc;
        }
L_00486ece: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x486b00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486edc: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x64u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00486f56;
        }
L_00486ee1: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00486f09;
        }
L_00486efa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00486f18;
        }
L_00486f04: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00486f1a;
L_00486f09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00486f18;
        }
L_00486f13: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00486f1a;
L_00486f18: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00486f1a: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486f2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486f2fu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00486f2fu, 0)) cpu_run_trampoline(cpu, 0x00486f2fu);
L_00486f2f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00486f56;
        }
L_00486f33: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x00486f3bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486f40u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00486f40u, 0)) cpu_run_trampoline(cpu, 0x00486f40u);
L_00486f40: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486f42u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486f47u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00486f47u, 0)) cpu_run_trampoline(cpu, 0x00486f47u);
L_00486f47: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_00486f56: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488d30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488d30u: goto L_00488d30;
        case 0x00488d4du: goto L_00488d4d;
        case 0x00488d55u: goto L_00488d55;
        case 0x00488d57u: goto L_00488d57;
        case 0x00488d6du: goto L_00488d6d;
        case 0x00488d77u: goto L_00488d77;
        case 0x00488d85u: goto L_00488d85;
        case 0x00488d87u: goto L_00488d87;
        case 0x00488d8cu: goto L_00488d8c;
        case 0x00488d96u: goto L_00488d96;
        case 0x00488d9bu: goto L_00488d9b;
        case 0x00488db7u: goto L_00488db7;
        case 0x00488dc5u: goto L_00488dc5;
        case 0x00488dc7u: goto L_00488dc7;
        case 0x00488dccu: goto L_00488dcc;
        case 0x00488dd6u: goto L_00488dd6;
        case 0x00488ddbu: goto L_00488ddb;
        case 0x00488df9u: goto L_00488df9;
        case 0x00488dfcu: goto L_00488dfc;
        case 0x00488e1au: goto L_00488e1a;
        case 0x00488e22u: goto L_00488e22;
        case 0x00488e24u: goto L_00488e24;
        case 0x00488e3fu: goto L_00488e3f;
        case 0x00488e47u: goto L_00488e47;
        case 0x00488e49u: goto L_00488e49;
        case 0x00488e6cu: goto L_00488e6c;
        default: cpu->eip = entry_eip; return;
    }
L_00488d30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1acu)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x1acu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00488d55;
        }
L_00488d4d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488d57;
L_00488d55: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00488d57: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x40u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))), (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00488dfc;
        }
L_00488d6d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00488d87;
        }
L_00488d77: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488d80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488d85u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00488d85u, 0)) cpu_run_trampoline(cpu, 0x00488d85u);
L_00488d85: ;
        goto L_00488d9b;
L_00488d87: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00488d96;
        }
L_00488d8c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00488d9b;
        }
L_00488d96: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00488d9b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x21au))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00488dc7;
        }
L_00488db7: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488dc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488dc5u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00488dc5u, 0)) cpu_run_trampoline(cpu, 0x00488dc5u);
L_00488dc5: ;
        goto L_00488ddb;
L_00488dc7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00488dd6;
        }
L_00488dcc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00488ddb;
        }
L_00488dd6: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00488ddb: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x21cu))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x488e70u);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488df4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488df9u;
        fn_00481c80(cpu, 0x00481c80u);
        if (__builtin_expect(cpu->eip != 0x00488df9u, 0)) cpu_run_trampoline(cpu, 0x00488df9u);
L_00488df9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00488dfc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x4u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00488e22;
        }
L_00488e1a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488e24;
L_00488e22: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00488e24: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00488e47;
        }
L_00488e3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488e49;
L_00488e47: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00488e49: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(0x488d30u);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00488e67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488e6cu;
        fn_00481c80(cpu, 0x00481c80u);
        if (__builtin_expect(cpu->eip != 0x00488e6cu, 0)) cpu_run_trampoline(cpu, 0x00488e6cu);
L_00488e6c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a920(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a920u: goto L_0048a920;
        case 0x0048a92fu: goto L_0048a92f;
        case 0x0048a936u: goto L_0048a936;
        default: cpu->eip = entry_eip; return;
    }
L_0048a920: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(0x3eu);
        cpu->last_call_va = 0x0048a92au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a92fu;
        fn_0046ce70(cpu, 0x0046ce70u);
        if (__builtin_expect(cpu->eip != 0x0048a92fu, 0)) cpu_run_trampoline(cpu, 0x0048a92fu);
L_0048a92f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a931u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a936u;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x0048a936u, 0)) cpu_run_trampoline(cpu, 0x0048a936u);
L_0048a936: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a950u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048cf30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048cf30u: goto L_0048cf30;
        case 0x0048cf50u: goto L_0048cf50;
        case 0x0048cf5cu: goto L_0048cf5c;
        case 0x0048cf61u: goto L_0048cf61;
        case 0x0048cf67u: goto L_0048cf67;
        case 0x0048cf84u: goto L_0048cf84;
        case 0x0048cfc2u: goto L_0048cfc2;
        case 0x0048d01cu: goto L_0048d01c;
        case 0x0048d023u: goto L_0048d023;
        case 0x0048d03au: goto L_0048d03a;
        default: cpu->eip = entry_eip; return;
    }
L_0048cf30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->last_call_va = 0x0048cf4bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cf50u;
        fn_0047e910(cpu, 0x0047e910u);
        if (__builtin_expect(cpu->eip != 0x0048cf50u, 0)) cpu_run_trampoline(cpu, 0x0048cf50u);
L_0048cf50: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048cf67;
        }
L_0048cf5c: ;
        cpu->last_call_va = 0x0048cf5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cf61u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048cf61u, 0)) cpu_run_trampoline(cpu, 0x0048cf61u);
L_0048cf61: ;
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(cpu->ebx);
L_0048cf67: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(0x98u);
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x10au);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0048cf7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cf84u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048cf84u, 0)) cpu_run_trampoline(cpu, 0x0048cf84u);
L_0048cf84: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->edi);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x1a0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048cfbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cfc2u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048cfc2u, 0)) cpu_run_trampoline(cpu, 0x0048cfc2u);
L_0048cfc2: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x1a8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(0x30u);
        cpu->last_call_va = 0x0048d017u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d01cu;
        fn_0046ce70(cpu, 0x0046ce70u);
        if (__builtin_expect(cpu->eip != 0x0048d01cu, 0)) cpu_run_trampoline(cpu, 0x0048d01cu);
L_0048d01c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048d01eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d023u;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x0048d023u, 0)) cpu_run_trampoline(cpu, 0x0048d023u);
L_0048d023: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(0x48b7a0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->last_call_va = 0x0048d035u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d03au;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x0048d03au, 0)) cpu_run_trampoline(cpu, 0x0048d03au);
L_0048d03a: ;
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a320u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e5c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e5c0u: goto L_0048e5c0;
        case 0x0048e5d5u: goto L_0048e5d5;
        case 0x0048e5d9u: goto L_0048e5d9;
        case 0x0048e5e3u: goto L_0048e5e3;
        case 0x0048e5eeu: goto L_0048e5ee;
        case 0x0048e5f7u: goto L_0048e5f7;
        case 0x0048e606u: goto L_0048e606;
        case 0x0048e60bu: goto L_0048e60b;
        case 0x0048e615u: goto L_0048e615;
        case 0x0048e620u: goto L_0048e620;
        case 0x0048e629u: goto L_0048e629;
        case 0x0048e635u: goto L_0048e635;
        case 0x0048e674u: goto L_0048e674;
        case 0x0048e687u: goto L_0048e687;
        case 0x0048e689u: goto L_0048e689;
        case 0x0048e694u: goto L_0048e694;
        case 0x0048e69cu: goto L_0048e69c;
        case 0x0048e6a1u: goto L_0048e6a1;
        case 0x0048e6a6u: goto L_0048e6a6;
        case 0x0048e6b0u: goto L_0048e6b0;
        case 0x0048e6b5u: goto L_0048e6b5;
        case 0x0048e6bau: goto L_0048e6ba;
        case 0x0048e6c1u: goto L_0048e6c1;
        case 0x0048e6d1u: goto L_0048e6d1;
        case 0x0048e6f6u: goto L_0048e6f6;
        case 0x0048e6fbu: goto L_0048e6fb;
        case 0x0048e705u: goto L_0048e705;
        case 0x0048e719u: goto L_0048e719;
        default: cpu->eip = entry_eip; return;
    }
L_0048e5c0: ;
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
            goto L_0048e5d9;
        }
L_0048e5d5: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_0048e5f7;
L_0048e5d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048e5ee;
        }
L_0048e5e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0048e5f7;
L_0048e5ee: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0048e5f7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0048e60b;
        }
L_0048e606: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048e629;
L_0048e60b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048e620;
        }
L_0048e615: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048e629;
L_0048e620: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0048e629: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)))));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048e630u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e635u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048e635u, 0)) cpu_run_trampoline(cpu, 0x0048e635u);
L_0048e635: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x2cu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x554710u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x554910u))));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x34u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0048e689;
        }
L_0048e674: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e682u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e687u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048e687u, 0)) cpu_run_trampoline(cpu, 0x0048e687u);
L_0048e687: ;
        goto L_0048e694;
L_0048e689: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e68fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e694u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048e694u, 0)) cpu_run_trampoline(cpu, 0x0048e694u);
L_0048e694: ;
        op_test32(cpu, cpu->edi, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048e6a1;
        }
L_0048e69c: ;
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x4u)));
        goto L_0048e6a6;
L_0048e6a1: ;
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
L_0048e6a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048e6b5;
        }
L_0048e6b0: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        goto L_0048e6ba;
L_0048e6b5: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0048e6ba: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048e6bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e6c1u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x0048e6c1u, 0)) cpu_run_trampoline(cpu, 0x0048e6c1u);
L_0048e6c1: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048e6ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e6d1u;
        fn_004453b0(cpu, 0x004453b0u);
        if (__builtin_expect(cpu->eip != 0x0048e6d1u, 0)) cpu_run_trampoline(cpu, 0x0048e6d1u);
L_0048e6d1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        MEM32(cpu, (cpu->eax + 0x44u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        if (CC_GE(cpu)) {
            goto L_0048e6fb;
        }
L_0048e6f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        goto L_0048e705;
L_0048e6fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        op_idiv32(cpu, cpu->ebx);
L_0048e705: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0048e714u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e719u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048e719u, 0)) cpu_run_trampoline(cpu, 0x0048e719u);
L_0048e719: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48e730u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048fd20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048fd20u: goto L_0048fd20;
        case 0x0048fd2fu: goto L_0048fd2f;
        case 0x0048fd42u: goto L_0048fd42;
        case 0x0048fd4bu: goto L_0048fd4b;
        case 0x0048fd59u: goto L_0048fd59;
        case 0x0048fd68u: goto L_0048fd68;
        case 0x0048fd6du: goto L_0048fd6d;
        default: cpu->eip = entry_eip; return;
    }
L_0048fd20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048fd68;
        }
L_0048fd2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471e50u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x38u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048fd59;
        }
L_0048fd42: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048fd46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fd4bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048fd4bu, 0)) cpu_run_trampoline(cpu, 0x0048fd4bu);
L_0048fd4b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x38u)));
        cpu->last_call_va = 0x0048fd54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fd59u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048fd59u, 0)) cpu_run_trampoline(cpu, 0x0048fd59u);
L_0048fd59: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48fd70u);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(AL(cpu));
L_0048fd68: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x3cu));
          cpu->last_call_va = 0x0048fd6au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fd6du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048fd6du, 0)) cpu_run_trampoline(cpu, 0x0048fd6du); }
L_0048fd6d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004906e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490470u: goto L_00490470;
        case 0x0049047eu: goto L_0049047e;
        case 0x00490482u: goto L_00490482;
        case 0x00490487u: goto L_00490487;
        case 0x0049049cu: goto L_0049049c;
        case 0x004904b0u: goto L_004904b0;
        case 0x004904b1u: goto L_004904b1;
        case 0x004906e0u: goto L_004906e0;
        case 0x004906f3u: goto L_004906f3;
        case 0x004906f8u: goto L_004906f8;
        default: cpu->eip = entry_eip; return;
    }
L_00490470: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x118u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffffu));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_004904b1;
        }
L_0049047e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->ecx + 0x54u));
L_00490482: ;
        cpu->last_call_va = 0x00490482u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490487u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00490487u, 0)) cpu_run_trampoline(cpu, 0x00490487u);
L_00490487: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x8000u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00490497u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049049cu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0049049cu, 0)) cpu_run_trampoline(cpu, 0x0049049cu);
L_0049049c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x8000u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00490482;
        }
L_004904b0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_004904b1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004906e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM32(cpu, (cpu->ecx + 0x114u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004906f8;
        }
L_004906f3: ;
        goto L_00490470;
L_004906f8: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x4906b0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491570(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491570u: goto L_00491570;
        case 0x0049158eu: goto L_0049158e;
        case 0x00491593u: goto L_00491593;
        case 0x004915aeu: goto L_004915ae;
        case 0x004915b2u: goto L_004915b2;
        case 0x004915b8u: goto L_004915b8;
        case 0x004915bau: goto L_004915ba;
        case 0x004915bfu: goto L_004915bf;
        default: cpu->eip = entry_eip; return;
    }
L_00491570: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        if (CC_NE(cpu)) {
            goto L_004915ae;
        }
L_0049158e: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_004915ae;
        }
L_00491593: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        if (CC_E(cpu)) {
            goto L_0049158e;
        }
L_004915ae: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004915b8;
        }
L_004915b2: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004915b8: ;
        if (CC_LE(cpu)) {
            goto L_004915bf;
        }
L_004915ba: ;
        cpu->eax = (uint32_t)(0x1u);
L_004915bf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492580u: goto L_00492580;
        case 0x00492590u: goto L_00492590;
        case 0x004925a3u: goto L_004925a3;
        case 0x004925cbu: goto L_004925cb;
        case 0x004925d3u: goto L_004925d3;
        case 0x004925d6u: goto L_004925d6;
        case 0x004925f7u: goto L_004925f7;
        case 0x004925fbu: goto L_004925fb;
        case 0x0049261du: goto L_0049261d;
        case 0x00492625u: goto L_00492625;
        case 0x00492641u: goto L_00492641;
        case 0x00492649u: goto L_00492649;
        case 0x0049264bu: goto L_0049264b;
        case 0x0049264fu: goto L_0049264f;
        default: cpu->eip = entry_eip; return;
    }
L_00492580: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049258bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492590u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00492590u, 0)) cpu_run_trampoline(cpu, 0x00492590u);
L_00492590: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x8u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->esp + 0x10u));
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
L_004925a3: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        SET_BL(cpu, (uint8_t)(0x1u));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x3u)));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + cpu->esi + 0x10u))));
        cpu->esi = (uint32_t)((cpu->esp + cpu->esi + 0x10u));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_004925a3;
        }
L_004925cb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004925d6;
        }
L_004925d3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_004925d6: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x3u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + cpu->edi + 0x10u))));
        op_test8(cpu, CL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049261d;
        }
L_004925f7: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049261d;
        }
L_004925fb: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x3u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + cpu->eax + 0x10u))));
        op_test8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004925f7;
        }
L_0049261d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(cpu->esi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049264f;
        }
L_00492625: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x3u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + cpu->eax + 0x10u))));
        op_test8(cpu, AL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049264b;
        }
L_00492641: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00492625;
        }
L_00492649: ;
        goto L_0049264f;
L_0049264b: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_0049264f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004930e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004930e0u: goto L_004930e0;
        case 0x004930e7u: goto L_004930e7;
        default: cpu->eip = entry_eip; return;
    }
L_004930e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->last_call_va = 0x004930e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004930e7u;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x004930e7u, 0)) cpu_run_trampoline(cpu, 0x004930e7u);
L_004930e7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494ef0u: goto L_00494ef0;
        case 0x00494efbu: goto L_00494efb;
        case 0x00494f04u: goto L_00494f04;
        case 0x00494f09u: goto L_00494f09;
        case 0x00494f16u: goto L_00494f16;
        default: cpu->eip = entry_eip; return;
    }
L_00494ef0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        if (CC_GE(cpu)) {
            goto L_00494f09;
        }
L_00494efb: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00494effu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494f04u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00494f04u, 0)) cpu_run_trampoline(cpu, 0x00494f04u);
L_00494f04: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00494f09: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1c8u));
          cpu->last_call_va = 0x00494f10u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494f16u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494f16u, 0)) cpu_run_trampoline(cpu, 0x00494f16u); }
L_00494f16: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496f80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496f80u: goto L_00496f80;
        case 0x00496f85u: goto L_00496f85;
        default: cpu->eip = entry_eip; return;
    }
L_00496f80: ;
        cpu->last_call_va = 0x00496f80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496f85u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00496f85u, 0)) cpu_run_trampoline(cpu, 0x00496f85u);
L_00496f85: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004984b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004984b0u: goto L_004984b0;
        case 0x004984c7u: goto L_004984c7;
        case 0x004984d0u: goto L_004984d0;
        case 0x004984d5u: goto L_004984d5;
        case 0x004984efu: goto L_004984ef;
        case 0x004984f4u: goto L_004984f4;
        case 0x004984f9u: goto L_004984f9;
        case 0x00498500u: goto L_00498500;
        case 0x00498505u: goto L_00498505;
        case 0x00498510u: goto L_00498510;
        case 0x00498515u: goto L_00498515;
        case 0x00498521u: goto L_00498521;
        case 0x00498530u: goto L_00498530;
        case 0x00498537u: goto L_00498537;
        case 0x0049853cu: goto L_0049853c;
        case 0x00498548u: goto L_00498548;
        case 0x0049854du: goto L_0049854d;
        case 0x00498552u: goto L_00498552;
        case 0x00498559u: goto L_00498559;
        case 0x0049855eu: goto L_0049855e;
        case 0x0049856au: goto L_0049856a;
        case 0x00498573u: goto L_00498573;
        case 0x0049857cu: goto L_0049857c;
        case 0x00498596u: goto L_00498596;
        case 0x004985adu: goto L_004985ad;
        case 0x004985b5u: goto L_004985b5;
        case 0x004985beu: goto L_004985be;
        case 0x004985d4u: goto L_004985d4;
        case 0x004985e7u: goto L_004985e7;
        case 0x004985fbu: goto L_004985fb;
        case 0x004985feu: goto L_004985fe;
        case 0x00498605u: goto L_00498605;
        case 0x0049860fu: goto L_0049860f;
        case 0x00498616u: goto L_00498616;
        case 0x00498619u: goto L_00498619;
        case 0x00498621u: goto L_00498621;
        case 0x00498625u: goto L_00498625;
        case 0x0049862fu: goto L_0049862f;
        case 0x00498639u: goto L_00498639;
        case 0x0049863du: goto L_0049863d;
        case 0x00498642u: goto L_00498642;
        case 0x00498646u: goto L_00498646;
        case 0x00498652u: goto L_00498652;
        case 0x0049865au: goto L_0049865a;
        case 0x0049865fu: goto L_0049865f;
        case 0x00498664u: goto L_00498664;
        case 0x0049866du: goto L_0049866d;
        case 0x00498672u: goto L_00498672;
        case 0x00498676u: goto L_00498676;
        case 0x0049867bu: goto L_0049867b;
        case 0x0049867fu: goto L_0049867f;
        case 0x00498684u: goto L_00498684;
        case 0x00498688u: goto L_00498688;
        case 0x0049869cu: goto L_0049869c;
        case 0x004986a0u: goto L_004986a0;
        case 0x004986b4u: goto L_004986b4;
        case 0x004986b6u: goto L_004986b6;
        case 0x004986e4u: goto L_004986e4;
        case 0x004986e7u: goto L_004986e7;
        case 0x004986ebu: goto L_004986eb;
        case 0x004986efu: goto L_004986ef;
        case 0x0049870bu: goto L_0049870b;
        case 0x00498713u: goto L_00498713;
        case 0x0049871bu: goto L_0049871b;
        case 0x00498726u: goto L_00498726;
        case 0x0049872eu: goto L_0049872e;
        case 0x00498753u: goto L_00498753;
        case 0x0049875eu: goto L_0049875e;
        case 0x00498763u: goto L_00498763;
        default: cpu->eip = entry_eip; return;
    }
L_004984b0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->ebp);
        if (CC_L(cpu)) {
            goto L_004984d0;
        }
L_004984c7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u))));
        if (CC_L(cpu)) {
            goto L_004984d5;
        }
L_004984d0: ;
        cpu->last_call_va = 0x004984d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004984d5u;
        fn_00498ef0(cpu, 0x00498ef0u);
        if (__builtin_expect(cpu->eip != 0x004984d5u, 0)) cpu_run_trampoline(cpu, 0x004984d5u);
L_004984d5: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->esi = (uint32_t)(0x3u);
        cpu->edi = (uint32_t)(0x19930520u);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0xe06d7363u));
        if (CC_NE(cpu)) {
            goto L_00498726;
        }
L_004984ef: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x10u)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049855e;
        }
L_004984f4: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x14u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049855e;
        }
L_004984f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049855e;
        }
L_00498500: ;
        cpu->last_call_va = 0x00498500u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498505u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498505u, 0)) cpu_run_trampoline(cpu, 0x00498505u);
L_00498505: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00498763;
        }
L_00498510: ;
        cpu->last_call_va = 0x00498510u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498515u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498515u, 0)) cpu_run_trampoline(cpu, 0x00498515u);
L_00498515: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049851cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498521u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498521u, 0)) cpu_run_trampoline(cpu, 0x00498521u);
L_00498521: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x48u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049852bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498530u;
        fn_0049dad0(cpu, 0x0049dad0u);
        if (__builtin_expect(cpu->eip != 0x00498530u, 0)) cpu_run_trampoline(cpu, 0x00498530u);
L_00498530: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049853c;
        }
L_00498537: ;
        cpu->last_call_va = 0x00498537u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049853cu;
        fn_00498ef0(cpu, 0x00498ef0u);
        if (__builtin_expect(cpu->eip != 0x0049853cu, 0)) cpu_run_trampoline(cpu, 0x0049853cu);
L_0049853c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0xe06d7363u));
        if (CC_NE(cpu)) {
            goto L_00498726;
        }
L_00498548: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x10u)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049855e;
        }
L_0049854d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x14u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049855e;
        }
L_00498552: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049855e;
        }
L_00498559: ;
        cpu->last_call_va = 0x00498559u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049855eu;
        fn_00498ef0(cpu, 0x00498ef0u);
        if (__builtin_expect(cpu->eip != 0x0049855eu, 0)) cpu_run_trampoline(cpu, 0x0049855eu);
L_0049855e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0xe06d7363u));
        if (CC_NE(cpu)) {
            goto L_00498726;
        }
L_0049856a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x10u)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00498726;
        }
L_00498573: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x14u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00498726;
        }
L_0049857c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x50u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x28u));
        cpu->ecx = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00498591u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498596u;
        fn_00492f50(cpu, 0x00492f50u);
        if (__builtin_expect(cpu->eip != 0x00498596u, 0)) cpu_run_trampoline(cpu, 0x00498596u);
L_00498596: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_AE(cpu)) {
            goto L_0049870b;
        }
L_004985ad: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ebp));
        if (CC_G(cpu)) {
            goto L_004986ef;
        }
L_004985b5: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u))));
        if (CC_G(cpu)) {
            goto L_004986ef;
        }
L_004985be: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_004986eb;
        }
L_004985d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)((cpu->eax + 0x4u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(cpu->eax);
L_004985e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_004986a0;
        }
L_004985fb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
L_004985fe: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0049867f;
        }
L_00498605: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x8u))));
        cpu->eax = (uint32_t)((cpu->edx + 0x8u));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049867f;
        }
L_0049860f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049865a;
        }
L_00498616: ;
        cpu->esi = (uint32_t)((cpu->ecx + 0x8u));
L_00498619: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->esi))));
        if (CC_NE(cpu)) {
            goto L_0049863d;
        }
L_00498621: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00498639;
        }
L_00498625: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        if (CC_NE(cpu)) {
            goto L_0049863d;
        }
L_0049862f: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00498619;
        }
L_00498639: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_00498642;
L_0049863d: ;
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_00498642: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498652;
        }
L_00498646: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_00498684;
L_00498652: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_0049865a: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00498664;
        }
L_0049865f: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0049867b;
        }
L_00498664: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00498672;
        }
L_0049866d: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049867b;
        }
L_00498672: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0049867f;
        }
L_00498676: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049867f;
        }
L_0049867b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_00498684;
L_0049867f: ;
        cpu->eax = (uint32_t)(0x1u);
L_00498684: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004986b6;
        }
L_00498688: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_004985fe;
        }
L_0049869c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
L_004986a0: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->esi);
        if (CC_G(cpu)) {
            goto L_004985e7;
        }
L_004986b4: ;
        goto L_004986e7;
L_004986b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x54u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x50u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004986dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004986e4u;
        fn_00498930(cpu, 0x00498930u);
        if (__builtin_expect(cpu->eip != 0x004986e4u, 0)) cpu_run_trampoline(cpu, 0x004986e4u);
L_004986e4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x28u)));
L_004986e7: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
L_004986eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
L_004986ef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_B(cpu)) {
            goto L_004985ad;
        }
L_0049870b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x4cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00498763;
        }
L_00498713: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00498716u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049871bu;
        fn_00498d60(cpu, 0x00498d60u);
        if (__builtin_expect(cpu->eip != 0x0049871bu, 0)) cpu_run_trampoline(cpu, 0x0049871bu);
L_0049871b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00498726: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x4cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049875e;
        }
L_0049872e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x54u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x50u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049874eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498753u;
        fn_00498770(cpu, 0x00498770u);
        if (__builtin_expect(cpu->eip != 0x00498753u, 0)) cpu_run_trampoline(cpu, 0x00498753u);
L_00498753: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049875e: ;
        cpu->last_call_va = 0x0049875eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498763u;
        fn_00498e60(cpu, 0x00498e60u);
        if (__builtin_expect(cpu->eip != 0x00498763u, 0)) cpu_run_trampoline(cpu, 0x00498763u);
L_00498763: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499288(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499288u: goto L_00499288;
        case 0x004992a6u: goto L_004992a6;
        case 0x004992bbu: goto L_004992bb;
        case 0x004992c0u: goto L_004992c0;
        case 0x004992cau: goto L_004992ca;
        case 0x004992d3u: goto L_004992d3;
        case 0x004992dcu: goto L_004992dc;
        case 0x004992deu: goto L_004992de;
        case 0x004992e7u: goto L_004992e7;
        case 0x004992f4u: goto L_004992f4;
        case 0x00499305u: goto L_00499305;
        case 0x0049930fu: goto L_0049930f;
        case 0x0049931au: goto L_0049931a;
        case 0x00499321u: goto L_00499321;
        case 0x00499328u: goto L_00499328;
        case 0x00499334u: goto L_00499334;
        case 0x0049933du: goto L_0049933d;
        default: cpu->eip = entry_eip; return;
    }
L_00499288: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->df = 0;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x4u)), (uint32_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00499328;
        }
L_004992a6: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebx + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
L_004992bb: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00499321;
        }
L_004992c0: ;
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x4u)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0049930f;
        }
L_004992ca: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)((cpu->ebx + 0x10u));
        { uint32_t _t = MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x4u));
          cpu->last_call_va = 0x004992cfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004992d3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004992d3u, 0)) cpu_run_trampoline(cpu, 0x004992d3u); }
L_004992d3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        if (CC_E(cpu)) {
            goto L_0049930f;
        }
L_004992dc: ;
        if (CC_S(cpu)) {
            goto L_0049931a;
        }
L_004992de: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004992e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004992e7u;
        fn_00492fd0(cpu, 0x00492fd0u);
        if (__builtin_expect(cpu->eip != 0x004992e7u, 0)) cpu_run_trampoline(cpu, 0x004992e7u);
L_004992e7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ebp = (uint32_t)((cpu->ebx + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004992efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004992f4u;
        fn_00493012(cpu, 0x00493012u);
        if (__builtin_expect(cpu->eip != 0x004992f4u, 0)) cpu_run_trampoline(cpu, 0x004992f4u);
L_004992f4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u)));
        cpu->last_call_va = 0x00499300u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499305u;
        fn_004930a6(cpu, 0x004930a6u);
        if (__builtin_expect(cpu->eip != 0x00499305u, 0)) cpu_run_trampoline(cpu, 0x00499305u);
L_00499305: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u));
          cpu->last_call_va = 0x0049930bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049930fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049930fu, 0)) cpu_run_trampoline(cpu, 0x0049930fu); }
L_0049930f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u))));
        goto L_004992bb;
L_0049931a: ;
        cpu->eax = (uint32_t)(0x0u);
        goto L_0049933d;
L_00499321: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_0049933d;
L_00499328: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)((cpu->ebx + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049932fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499334u;
        fn_00493012(cpu, 0x00493012u);
        if (__builtin_expect(cpu->eip != 0x00499334u, 0)) cpu_run_trampoline(cpu, 0x00499334u);
L_00499334: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
L_0049933d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049ad80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049ad80u: goto L_0049ad80;
        case 0x0049ad90u: goto L_0049ad90;
        case 0x0049adafu: goto L_0049adaf;
        case 0x0049adbdu: goto L_0049adbd;
        case 0x0049adc2u: goto L_0049adc2;
        case 0x0049adc5u: goto L_0049adc5;
        case 0x0049adc8u: goto L_0049adc8;
        case 0x0049add1u: goto L_0049add1;
        case 0x0049addcu: goto L_0049addc;
        case 0x0049ade5u: goto L_0049ade5;
        case 0x0049adf0u: goto L_0049adf0;
        case 0x0049adf9u: goto L_0049adf9;
        case 0x0049ae04u: goto L_0049ae04;
        case 0x0049ae09u: goto L_0049ae09;
        case 0x0049ae14u: goto L_0049ae14;
        default: cpu->eip = entry_eip; return;
    }
L_0049ad80: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_AE(cpu)) {
            goto L_0049ae04;
        }
L_0049ad90: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edi = (uint32_t)(((cpu->eax * 4u) + 0x556a60u));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + cpu->esi)), (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049ae04;
        }
L_0049adaf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d79a4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049adf9;
        }
L_0049adbd: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0049adf0;
        }
L_0049adc2: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049addc;
        }
L_0049adc5: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049adf9;
        }
L_0049adc8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffff4u);
        { uint32_t _t = MEM32(cpu, (0x4ab174u));
          cpu->last_call_va = 0x0049adcbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049add1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049add1u, 0)) cpu_run_trampoline(cpu, 0x0049add1u); }
L_0049add1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->eax + cpu->esi)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049addc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffff5u);
        { uint32_t _t = MEM32(cpu, (0x4ab174u));
          cpu->last_call_va = 0x0049addfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ade5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049ade5u, 0)) cpu_run_trampoline(cpu, 0x0049ade5u); }
L_0049ade5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->eax + cpu->esi)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049adf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffff6u);
        { uint32_t _t = MEM32(cpu, (0x4ab174u));
          cpu->last_call_va = 0x0049adf3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049adf9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049adf9u, 0)) cpu_run_trampoline(cpu, 0x0049adf9u); }
L_0049adf9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->eax + cpu->esi)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ae04: ;
        cpu->last_call_va = 0x0049ae04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ae09u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049ae09u, 0)) cpu_run_trampoline(cpu, 0x0049ae09u);
L_0049ae09: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x0049ae0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ae14u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x0049ae14u, 0)) cpu_run_trampoline(cpu, 0x0049ae14u);
L_0049ae14: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c6e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c6e0u: goto L_0049c6e0;
        case 0x0049c6f4u: goto L_0049c6f4;
        default: cpu->eip = entry_eip; return;
    }
L_0049c6e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4da598u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c6efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c6f4u;
        fn_0049c510(cpu, 0x0049c510u);
        if (__builtin_expect(cpu->eip != 0x0049c6f4u, 0)) cpu_run_trampoline(cpu, 0x0049c6f4u);
L_0049c6f4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049e0e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049e0e0u: goto L_0049e0e0;
        case 0x0049e0eeu: goto L_0049e0ee;
        case 0x0049e0f7u: goto L_0049e0f7;
        case 0x0049e0fcu: goto L_0049e0fc;
        case 0x0049e100u: goto L_0049e100;
        case 0x0049e106u: goto L_0049e106;
        case 0x0049e10au: goto L_0049e10a;
        case 0x0049e112u: goto L_0049e112;
        case 0x0049e126u: goto L_0049e126;
        case 0x0049e136u: goto L_0049e136;
        case 0x0049e13cu: goto L_0049e13c;
        case 0x0049e144u: goto L_0049e144;
        case 0x0049e14bu: goto L_0049e14b;
        case 0x0049e155u: goto L_0049e155;
        case 0x0049e15cu: goto L_0049e15c;
        case 0x0049e167u: goto L_0049e167;
        default: cpu->eip = entry_eip; return;
    }
L_0049e0e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x555490u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0049e10a;
        }
L_0049e0ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555498u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e106;
        }
L_0049e0f7: ;
        cpu->last_call_va = 0x0049e0f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e0fcu;
        fn_0049f520(cpu, 0x0049f520u);
        if (__builtin_expect(cpu->eip != 0x0049e0fcu, 0)) cpu_run_trampoline(cpu, 0x0049e0fcu);
L_0049e0fc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049e167;
        }
L_0049e100: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x555490u)));
L_0049e106: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0049e167;
        }
L_0049e10a: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_0049e167;
        }
L_0049e112: ;
        cpu->edi = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0049e167;
        }
L_0049e126: ;
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_BE(cpu)) {
            goto L_0049e14b;
        }
L_0049e136: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + cpu->edx)), (uint8_t)(0x3du));
        if (CC_NE(cpu)) {
            goto L_0049e14b;
        }
L_0049e13c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049e13fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e144u;
        fn_0049f4e0(cpu, 0x0049f4e0u);
        if (__builtin_expect(cpu->eip != 0x0049e144u, 0)) cpu_run_trampoline(cpu, 0x0049e144u);
L_0049e144: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e15c;
        }
L_0049e14b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049e126;
        }
L_0049e155: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049e15c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->esi + 0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049e167: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0620u: goto L_004a0620;
        case 0x004a0657u: goto L_004a0657;
        case 0x004a065cu: goto L_004a065c;
        case 0x004a066au: goto L_004a066a;
        case 0x004a066cu: goto L_004a066c;
        case 0x004a0672u: goto L_004a0672;
        case 0x004a06a1u: goto L_004a06a1;
        case 0x004a06a8u: goto L_004a06a8;
        case 0x004a06c2u: goto L_004a06c2;
        case 0x004a06ccu: goto L_004a06cc;
        case 0x004a06d6u: goto L_004a06d6;
        case 0x004a06dau: goto L_004a06da;
        case 0x004a06e0u: goto L_004a06e0;
        case 0x004a06e6u: goto L_004a06e6;
        case 0x004a06e9u: goto L_004a06e9;
        default: cpu->eip = entry_eip; return;
    }
L_004a0620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa190u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x1fu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esp);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xfffffffdu));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        if (CC_BE(cpu)) {
            goto L_004a065c;
        }
L_004a0657: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->eax);
L_004a065c: ;
        cpu->eax = (uint32_t)((cpu->edi + 0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004a066c;
        }
L_004a066a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004a066c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a066du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0672u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x004a0672u, 0)) cpu_run_trampoline(cpu, 0x004a0672u);
L_004a0672: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        goto L_004a06a1;
L_004a06a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_BE(cpu)) {
            goto L_004a06c2;
        }
L_004a06a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->eax + 0x1u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_004a06c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a06e9;
        }
L_004a06cc: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a06e0;
        }
L_004a06d6: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a06e0;
        }
L_004a06da: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        goto L_004a06e9;
L_004a06e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a06e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a06e6u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a06e6u, 0)) cpu_run_trampoline(cpu, 0x004a06e6u);
L_004a06e6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a06e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a10ec(CPU* cpu, uint32_t entry_eip) {
L_004a10ec: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4db178u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1b8f(CPU* cpu, uint32_t entry_eip) {
L_004a1b8f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a25ff(CPU* cpu, uint32_t entry_eip) {
L_004a25ff: ;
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
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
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

void fn_004a308d(CPU* cpu, uint32_t entry_eip) {
L_004a308d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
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

void fn_004a3b58(CPU* cpu, uint32_t entry_eip) {
L_004a3b58: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a45c9(CPU* cpu, uint32_t entry_eip) {
L_004a45c9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a4f3b(CPU* cpu, uint32_t entry_eip) {
L_004a4f3b: ;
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
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a5f22(CPU* cpu, uint32_t entry_eip) {
L_004a5f22: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a66e2(CPU* cpu, uint32_t entry_eip) {
L_004a66e2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a6e93(CPU* cpu, uint32_t entry_eip) {
L_004a6e93: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi))));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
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

void fn_004a7646(CPU* cpu, uint32_t entry_eip) {
L_004a7646: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a7dd6(CPU* cpu, uint32_t entry_eip) {
L_004a7dd6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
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

void fn_004a841f(CPU* cpu, uint32_t entry_eip) {
L_004a841f: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8ab0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a8ab0u: goto L_004a8ab0;
        case 0x004a8ab8u: goto L_004a8ab8;
        case 0x004a8abfu: goto L_004a8abf;
        case 0x004a8ac5u: goto L_004a8ac5;
        case 0x004a8ac8u: goto L_004a8ac8;
        default: cpu->eip = entry_eip; return;
    }
L_004a8ab0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a8ab3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a8ab8u;
        fn_004a8a80(cpu, 0x004a8a80u);
        if (__builtin_expect(cpu->eip != 0x004a8ab8u, 0)) cpu_run_trampoline(cpu, 0x004a8ab8u);
L_004a8ab8: ;
        op_test8(cpu, MEM8(cpu, (cpu->esp + 0x8u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004a8ac8;
        }
L_004a8abf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004a8ac0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a8ac5u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a8ac5u, 0)) cpu_run_trampoline(cpu, 0x004a8ac5u);
L_004a8ac5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a8ac8: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a9c10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a9c10u: goto L_004a9c10;
        case 0x004a9c19u: goto L_004a9c19;
        default: cpu->eip = entry_eip; return;
    }
L_004a9c10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a9c14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a9c19u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a9c19u, 0)) cpu_run_trampoline(cpu, 0x004a9c19u);
L_004a9c19: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9de8(CPU* cpu, uint32_t entry_eip) {
L_004a9de8: ;
        cpu->eax = (uint32_t)(0x4acab0u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9fc0(CPU* cpu, uint32_t entry_eip) {
L_004a9fc0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044b2e0u; fn_0044b2e0(cpu, 0x0044b2e0u); return;
}

void fn_004aa160(CPU* cpu, uint32_t entry_eip) {
L_004aa160: ;
        cpu->eax = (uint32_t)(0x4acdd8u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

