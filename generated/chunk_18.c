#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_004018a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004018a0u: goto L_004018a0;
        case 0x004018b2u: goto L_004018b2;
        case 0x004018beu: goto L_004018be;
        case 0x004018c4u: goto L_004018c4;
        case 0x004018cau: goto L_004018ca;
        case 0x004018d5u: goto L_004018d5;
        case 0x004018dbu: goto L_004018db;
        case 0x004018deu: goto L_004018de;
        default: cpu->eip = entry_eip; return;
    }
L_004018a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->edx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004018be;
        }
L_004018b2: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004018be: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004018ca;
        }
L_004018c4: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x8u)), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_004018de;
        }
L_004018ca: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->last_call_va = 0x004018d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004018d5u;
        fn_0045ec20(cpu, 0x0045ec20u);
        if (__builtin_expect(cpu->eip != 0x004018d5u, 0)) cpu_run_trampoline(cpu, 0x004018d5u);
L_004018d5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004018de;
        }
L_004018db: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
L_004018de: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00402980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402980u: goto L_00402980;
        case 0x004029a9u: goto L_004029a9;
        case 0x004029bau: goto L_004029ba;
        case 0x004029beu: goto L_004029be;
        case 0x004029c5u: goto L_004029c5;
        case 0x004029cau: goto L_004029ca;
        case 0x004029d1u: goto L_004029d1;
        case 0x004029ddu: goto L_004029dd;
        default: cpu->eip = entry_eip; return;
    }
L_00402980: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x4u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x34u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xe0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        cpu->last_call_va = 0x004029a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004029a9u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x004029a9u, 0)) cpu_run_trampoline(cpu, 0x004029a9u);
L_004029a9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x402970u);
        cpu->last_call_va = 0x004029b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004029bau;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x004029bau, 0)) cpu_run_trampoline(cpu, 0x004029bau);
L_004029ba: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004029dd;
        }
L_004029be: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004029d1;
        }
L_004029c5: ;
        cpu->last_call_va = 0x004029c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004029cau;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004029cau, 0)) cpu_run_trampoline(cpu, 0x004029cau);
L_004029ca: ;
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(0x0u);
L_004029d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xbcu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_004029dd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404190(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404190u: goto L_00404190;
        case 0x004041aeu: goto L_004041ae;
        case 0x004041b5u: goto L_004041b5;
        case 0x004041d7u: goto L_004041d7;
        case 0x004041f5u: goto L_004041f5;
        case 0x004041fdu: goto L_004041fd;
        case 0x00404204u: goto L_00404204;
        case 0x0040420bu: goto L_0040420b;
        case 0x00404211u: goto L_00404211;
        case 0x00404216u: goto L_00404216;
        case 0x0040421bu: goto L_0040421b;
        case 0x00404222u: goto L_00404222;
        case 0x00404227u: goto L_00404227;
        case 0x0040422au: goto L_0040422a;
        case 0x00404231u: goto L_00404231;
        case 0x00404236u: goto L_00404236;
        case 0x00404239u: goto L_00404239;
        case 0x0040424fu: goto L_0040424f;
        case 0x0040425au: goto L_0040425a;
        case 0x0040425eu: goto L_0040425e;
        case 0x00404270u: goto L_00404270;
        case 0x00404275u: goto L_00404275;
        case 0x0040427cu: goto L_0040427c;
        case 0x0040427eu: goto L_0040427e;
        case 0x00404283u: goto L_00404283;
        case 0x0040428au: goto L_0040428a;
        case 0x0040428cu: goto L_0040428c;
        case 0x0040428fu: goto L_0040428f;
        case 0x00404293u: goto L_00404293;
        case 0x004042a4u: goto L_004042a4;
        default: cpu->eip = entry_eip; return;
    }
L_00404190: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004041a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004041aeu;
        fn_0047b670(cpu, 0x0047b670u);
        if (__builtin_expect(cpu->eip != 0x004041aeu, 0)) cpu_run_trampoline(cpu, 0x004041aeu);
L_004041ae: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004041b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004041b5u;
        fn_004058e0(cpu, 0x004058e0u);
        if (__builtin_expect(cpu->eip != 0x004041b5u, 0)) cpu_run_trampoline(cpu, 0x004041b5u);
L_004041b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xefffffffu)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x12u);
        cpu->last_call_va = 0x004041d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004041d7u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x004041d7u, 0)) cpu_run_trampoline(cpu, 0x004041d7u);
L_004041d7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x12u);
        cpu->last_call_va = 0x004041f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004041f5u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004041f5u, 0)) cpu_run_trampoline(cpu, 0x004041f5u);
L_004041f5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x110u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00404204;
        }
L_004041fd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004041ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404204u;
        fn_0042d080(cpu, 0x0042d080u);
        if (__builtin_expect(cpu->eip != 0x00404204u, 0)) cpu_run_trampoline(cpu, 0x00404204u);
L_00404204: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040421b;
        }
L_0040420b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040421b;
        }
L_00404211: ;
        cpu->last_call_va = 0x00404211u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404216u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00404216u, 0)) cpu_run_trampoline(cpu, 0x00404216u);
L_00404216: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ebx);
L_0040421b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040422a;
        }
L_00404222: ;
        cpu->last_call_va = 0x00404222u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404227u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00404227u, 0)) cpu_run_trampoline(cpu, 0x00404227u);
L_00404227: ;
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->ebx);
L_0040422a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00404239;
        }
L_00404231: ;
        cpu->last_call_va = 0x00404231u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404236u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00404236u, 0)) cpu_run_trampoline(cpu, 0x00404236u);
L_00404236: ;
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->ebx);
L_00404239: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->ebx);
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x20cu)), (uint16_t)(BX(cpu)));
        MEM16(cpu, (cpu->esi + 0x212u)) = (uint16_t)(BX(cpu));
        if (CC_NE(cpu)) {
            goto L_0040428c;
        }
L_0040424f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00404255u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040425au;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0040425au, 0)) cpu_run_trampoline(cpu, 0x0040425au);
L_0040425a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404283;
        }
L_0040425e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_DL(cpu, (uint8_t)(0x1u));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x1cu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        if (CC_NE(cpu)) {
            goto L_0040427e;
        }
L_00404270: ;
        cpu->last_call_va = 0x00404270u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404275u;
        fn_0047f3d0(cpu, 0x0047f3d0u);
        if (__builtin_expect(cpu->eip != 0x00404275u, 0)) cpu_run_trampoline(cpu, 0x00404275u);
L_00404275: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404277u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040427cu;
        fn_00463560(cpu, 0x00463560u);
        if (__builtin_expect(cpu->eip != 0x0040427cu, 0)) cpu_run_trampoline(cpu, 0x0040427cu);
L_0040427c: ;
        goto L_0040428f;
L_0040427e: ;
        cpu->last_call_va = 0x0040427eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404283u;
        fn_0047f420(cpu, 0x0047f420u);
        if (__builtin_expect(cpu->eip != 0x00404283u, 0)) cpu_run_trampoline(cpu, 0x00404283u);
L_00404283: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404285u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040428au;
        fn_00463560(cpu, 0x00463560u);
        if (__builtin_expect(cpu->eip != 0x0040428au, 0)) cpu_run_trampoline(cpu, 0x0040428au);
L_0040428a: ;
        goto L_0040428f;
L_0040428c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0040428f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004042a4;
        }
L_00404293: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x404180u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004042a4: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4040a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004057f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004057f0u: goto L_004057f0;
        case 0x0040581cu: goto L_0040581c;
        case 0x00405821u: goto L_00405821;
        case 0x00405840u: goto L_00405840;
        case 0x00405845u: goto L_00405845;
        case 0x00405847u: goto L_00405847;
        case 0x00405855u: goto L_00405855;
        case 0x0040585eu: goto L_0040585e;
        case 0x00405868u: goto L_00405868;
        case 0x00405872u: goto L_00405872;
        case 0x00405879u: goto L_00405879;
        case 0x00405884u: goto L_00405884;
        case 0x0040588bu: goto L_0040588b;
        case 0x0040589du: goto L_0040589d;
        case 0x004058abu: goto L_004058ab;
        case 0x004058b5u: goto L_004058b5;
        case 0x004058c2u: goto L_004058c2;
        case 0x004058c7u: goto L_004058c7;
        case 0x004058d0u: goto L_004058d0;
        default: cpu->eip = entry_eip; return;
    }
L_004057f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4cca20u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0040589d;
        }
L_0040581c: ;
        cpu->last_call_va = 0x0040581cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405821u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00405821u, 0)) cpu_run_trampoline(cpu, 0x00405821u);
L_00405821: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x4dbc28u))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_004058d0;
        }
L_00405840: ;
        cpu->ebx = (uint32_t)(0x4ae0b0u);
L_00405845: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
L_00405847: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x6u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_00405872;
        }
L_00405855: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00405872;
        }
L_0040585e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00405872;
        }
L_00405868: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00405847;
        }
L_00405872: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx)), (uint16_t)(0xffffu));
        if (CC_NE(cpu)) {
            goto L_0040588b;
        }
L_00405879: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00405845;
        }
L_00405884: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040588b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xecu))));
        cpu->ecx = (uint32_t)(0x5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        goto L_004058c2;
L_0040589d: ;
        cpu->ecx = (uint32_t)(0x6u);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004058b5;
        }
L_004058ab: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xecu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_004058c2;
L_004058b5: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xecu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4u);
L_004058c2: ;
        cpu->last_call_va = 0x004058c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004058c7u;
        fn_0043b770(cpu, 0x0043b770u);
        if (__builtin_expect(cpu->eip != 0x004058c7u, 0)) cpu_run_trampoline(cpu, 0x004058c7u);
L_004058c7: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004058cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004058d0u;
        fn_0043c280(cpu, 0x0043c280u);
        if (__builtin_expect(cpu->eip != 0x004058d0u, 0)) cpu_run_trampoline(cpu, 0x004058d0u);
L_004058d0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406360u: goto L_00406360;
        case 0x00406374u: goto L_00406374;
        case 0x004063bdu: goto L_004063bd;
        default: cpu->eip = entry_eip; return;
    }
L_00406360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x3u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x0040636fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406374u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00406374u, 0)) cpu_run_trampoline(cpu, 0x00406374u);
L_00406374: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x551b2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)));
        cpu->eax = (uint32_t)(0x4c8eccu);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(((cpu->ecx * 4u) + 0x4c8ea8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)((cpu->edi + 0x551b64u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(((cpu->ecx * 8u) + 0x4e0050u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4afa24u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004063b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004063bdu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004063bdu, 0)) cpu_run_trampoline(cpu, 0x004063bdu);
L_004063bd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407150(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407150u: goto L_00407150;
        case 0x00407175u: goto L_00407175;
        case 0x00407178u: goto L_00407178;
        case 0x0040717eu: goto L_0040717e;
        case 0x0040718bu: goto L_0040718b;
        case 0x00407192u: goto L_00407192;
        case 0x0040719eu: goto L_0040719e;
        case 0x0040721du: goto L_0040721d;
        case 0x00407252u: goto L_00407252;
        case 0x0040725fu: goto L_0040725f;
        case 0x0040726bu: goto L_0040726b;
        case 0x00407270u: goto L_00407270;
        case 0x00407298u: goto L_00407298;
        case 0x0040729eu: goto L_0040729e;
        case 0x004072a9u: goto L_004072a9;
        case 0x0040733du: goto L_0040733d;
        default: cpu->eip = entry_eip; return;
    }
L_00407150: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x16u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0040717e;
        }
L_00407175: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
L_00407178: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00407178;
        }
L_0040717e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0xcu)), (uint16_t)(0x0u));
        cpu->ebx = (uint32_t)((cpu->edi + 0xcu));
        if (CC_NE(cpu)) {
            goto L_00407192;
        }
L_0040718b: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0xeu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0040719e;
        }
L_00407192: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00407199u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040719eu;
        fn_0043ecb0(cpu, 0x0043ecb0u);
        if (__builtin_expect(cpu->eip != 0x0040719eu, 0)) cpu_run_trampoline(cpu, 0x0040719eu);
L_0040719e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4e0e34u))));
        MEM16(cpu, (cpu->edi + 0x8u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e38u)));
        MEM16(cpu, (cpu->ebx)) = (uint16_t)(0x0u);
        MEM16(cpu, (cpu->edi + 0xeu)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x8u))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM16(cpu, (cpu->edi + 0x10u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->edi + 0xau)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e0e3cu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM16(cpu, (cpu->esi + 0x12u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e28u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4af388u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4e01a0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00407218u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040721du;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0040721du, 0)) cpu_run_trampoline(cpu, 0x0040721du);
L_0040721d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e2cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4af388u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4e01a0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0040724du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407252u;
        fn_00491250(cpu, 0x00491250u);
        if (__builtin_expect(cpu->eip != 0x00407252u, 0)) cpu_run_trampoline(cpu, 0x00407252u);
L_00407252: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e3cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004072a9;
        }
L_0040725f: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004072a9;
        }
L_0040726b: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0040729e;
        }
L_00407270: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x4c8e90u));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4e01a0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00407293u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407298u;
        fn_00491250(cpu, 0x00491250u);
        if (__builtin_expect(cpu->eip != 0x00407298u, 0)) cpu_run_trampoline(cpu, 0x00407298u);
L_00407298: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0040729e: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040726b;
        }
L_004072a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e0e2cu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x16u))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x26u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x5u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x55555556u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4af940u))));
        MEM16(cpu, (cpu->esi + 0x14u)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e0e28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e2cu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x16u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        SET_AX(cpu, (uint16_t)(op_sub16(cpu, AX(cpu), (uint16_t)(0x26u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e3cu)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(0x406710u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        SET_DX(cpu, (uint16_t)(op_or16(cpu, DX(cpu), (uint16_t)(AX(cpu)))));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x406880u);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffff8000u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        MEM16(cpu, (cpu->esi + 0x16u)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4e01a0u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407338u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040733du;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x0040733du, 0)) cpu_run_trampoline(cpu, 0x0040733du);
L_0040733d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004080f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004080f0u: goto L_004080f0;
        case 0x00408108u: goto L_00408108;
        case 0x00408118u: goto L_00408118;
        case 0x00408120u: goto L_00408120;
        case 0x00408127u: goto L_00408127;
        case 0x00408133u: goto L_00408133;
        case 0x00408139u: goto L_00408139;
        case 0x00408148u: goto L_00408148;
        case 0x00408156u: goto L_00408156;
        case 0x00408164u: goto L_00408164;
        case 0x00408167u: goto L_00408167;
        case 0x00408176u: goto L_00408176;
        default: cpu->eip = entry_eip; return;
    }
L_004080f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(CX(cpu));
        if (CC_LE(cpu)) {
            goto L_00408176;
        }
L_00408108: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->ebx = (uint32_t)(((cpu->edx * 4u) + 0x4e0e50u));
        cpu->edi = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
L_00408118: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4e1ec0u))));
        if (CC_GE(cpu)) {
            goto L_00408176;
        }
L_00408120: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_00408176;
        }
L_00408127: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4e0f50u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408167;
        }
L_00408133: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xfffffffeu)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00408167;
        }
L_00408139: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x3cu)), (uint32_t)(0x80000000u));
        if (CC_NE(cpu)) {
            goto L_00408164;
        }
L_00408148: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00408151u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408156u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x00408156u, 0)) cpu_run_trampoline(cpu, 0x00408156u);
L_00408156: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->eax);
L_00408164: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_00408167: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4cu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffb4u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        if (CC_G(cpu)) {
            goto L_00408118;
        }
L_00408176: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00408fc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408fc0u: goto L_00408fc0;
        case 0x00408fcdu: goto L_00408fcd;
        case 0x00408fd8u: goto L_00408fd8;
        case 0x00408fddu: goto L_00408fdd;
        case 0x00408fe8u: goto L_00408fe8;
        case 0x00408ff2u: goto L_00408ff2;
        case 0x00408ffcu: goto L_00408ffc;
        case 0x0040900du: goto L_0040900d;
        case 0x00409027u: goto L_00409027;
        case 0x00409032u: goto L_00409032;
        default: cpu->eip = entry_eip; return;
    }
L_00408fc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_00409032;
        }
L_00408fcd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_G(cpu)) {
            goto L_00409032;
        }
L_00408fd8: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u))));
        if (CC_L(cpu)) {
            goto L_00409032;
        }
L_00408fdd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x8u)), (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00409032;
        }
L_00408fe8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00409032;
        }
L_00408ff2: ;
        cpu->eax = (uint32_t)((cpu->edx + 0x800u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00409032;
        }
L_00408ffc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_00409027;
        }
L_0040900d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x400000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
L_00409027: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00409032: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0040a800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040a800u: goto L_0040a800;
        case 0x0040a81au: goto L_0040a81a;
        case 0x0040a822u: goto L_0040a822;
        case 0x0040a831u: goto L_0040a831;
        case 0x0040a84au: goto L_0040a84a;
        case 0x0040a854u: goto L_0040a854;
        case 0x0040a85au: goto L_0040a85a;
        case 0x0040a873u: goto L_0040a873;
        case 0x0040a87du: goto L_0040a87d;
        case 0x0040a883u: goto L_0040a883;
        case 0x0040a89cu: goto L_0040a89c;
        case 0x0040a8a6u: goto L_0040a8a6;
        case 0x0040a8acu: goto L_0040a8ac;
        case 0x0040a8c5u: goto L_0040a8c5;
        case 0x0040a8cfu: goto L_0040a8cf;
        case 0x0040a8d5u: goto L_0040a8d5;
        case 0x0040a8dcu: goto L_0040a8dc;
        default: cpu->eip = entry_eip; return;
    }
L_0040a800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040a815u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a81au;
        fn_0040a8e0(cpu, 0x0040a8e0u);
        if (__builtin_expect(cpu->eip != 0x0040a81au, 0)) cpu_run_trampoline(cpu, 0x0040a81au);
L_0040a81a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040a8dc;
        }
L_0040a822: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0040a8dc;
        }
L_0040a831: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4904u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edx = (uint32_t)((cpu->eax + 0xffffc000u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0040a85a;
        }
L_0040a84a: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffff0000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040a85a;
        }
L_0040a854: ;
        MEM32(cpu, (cpu->esi + 0x4904u)) = (uint32_t)(cpu->edx);
L_0040a85a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4908u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)((cpu->eax + 0x4000u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040a883;
        }
L_0040a873: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0040a883;
        }
L_0040a87d: ;
        MEM32(cpu, (cpu->esi + 0x4908u)) = (uint32_t)(cpu->edx);
L_0040a883: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48fcu)));
        cpu->edx = (uint32_t)((cpu->eax + 0xffffc000u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0040a8ac;
        }
L_0040a89c: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffff0000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040a8ac;
        }
L_0040a8a6: ;
        MEM32(cpu, (cpu->esi + 0x48fcu)) = (uint32_t)(cpu->edx);
L_0040a8ac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4900u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)((cpu->eax + 0x4000u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040a8d5;
        }
L_0040a8c5: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0040a8d5;
        }
L_0040a8cf: ;
        MEM32(cpu, (cpu->esi + 0x4900u)) = (uint32_t)(cpu->edx);
L_0040a8d5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040a8d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a8dcu;
        fn_0040a250(cpu, 0x0040a250u);
        if (__builtin_expect(cpu->eip != 0x0040a8dcu, 0)) cpu_run_trampoline(cpu, 0x0040a8dcu);
L_0040a8dc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040fe10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040fe10u: goto L_0040fe10;
        case 0x0040fe23u: goto L_0040fe23;
        case 0x0040fe2eu: goto L_0040fe2e;
        case 0x0040fe3eu: goto L_0040fe3e;
        case 0x0040fe48u: goto L_0040fe48;
        case 0x0040fe5bu: goto L_0040fe5b;
        case 0x0040fe5du: goto L_0040fe5d;
        case 0x0040fe61u: goto L_0040fe61;
        case 0x0040fe68u: goto L_0040fe68;
        case 0x0040fe6cu: goto L_0040fe6c;
        case 0x0040fe80u: goto L_0040fe80;
        case 0x0040fe86u: goto L_0040fe86;
        default: cpu->eip = entry_eip; return;
    }
L_0040fe10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x90u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x94u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0040fe2e;
        }
L_0040fe23: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4u));
        SET_AL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(cpu->eax);
L_0040fe2e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x32ecu)));
        cpu->edi = (uint32_t)((cpu->ecx + 0x32ecu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040fe86;
        }
L_0040fe3e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x35cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040fe5b;
        }
L_0040fe48: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x360u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040fe5d;
        }
L_0040fe5b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040fe5d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040fe80;
        }
L_0040fe61: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040fe63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040fe68u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x0040fe68u, 0)) cpu_run_trampoline(cpu, 0x0040fe68u);
L_0040fe68: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040fe80;
        }
L_0040fe6c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x368u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x36cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
L_0040fe80: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040fe3e;
        }
L_0040fe86: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411390u: goto L_00411390;
        case 0x004113a2u: goto L_004113a2;
        case 0x004113aau: goto L_004113aa;
        case 0x004113afu: goto L_004113af;
        case 0x004113b9u: goto L_004113b9;
        case 0x004113bfu: goto L_004113bf;
        case 0x004113ceu: goto L_004113ce;
        default: cpu->eip = entry_eip; return;
    }
L_00411390: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004113ce;
        }
L_004113a2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_004113bf;
        }
L_004113aa: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x17u));
        if (CC_E(cpu)) {
            goto L_004113ce;
        }
L_004113af: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004113b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004113b9u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x004113b9u, 0)) cpu_run_trampoline(cpu, 0x004113b9u);
L_004113b9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004113bf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x411340u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004113c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004113ceu;
        fn_004036f0(cpu, 0x004036f0u);
        if (__builtin_expect(cpu->eip != 0x004113ceu, 0)) cpu_run_trampoline(cpu, 0x004113ceu);
L_004113ce: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00414db0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00414db0u: goto L_00414db0;
        case 0x00414dc3u: goto L_00414dc3;
        case 0x00414dcbu: goto L_00414dcb;
        case 0x00414dd1u: goto L_00414dd1;
        case 0x00414dd5u: goto L_00414dd5;
        case 0x00414de1u: goto L_00414de1;
        case 0x00414df4u: goto L_00414df4;
        case 0x00414df6u: goto L_00414df6;
        case 0x00414dfau: goto L_00414dfa;
        case 0x00414e00u: goto L_00414e00;
        case 0x00414e0du: goto L_00414e0d;
        case 0x00414e77u: goto L_00414e77;
        case 0x00414e9eu: goto L_00414e9e;
        case 0x00414ea4u: goto L_00414ea4;
        default: cpu->eip = entry_eip; return;
    }
L_00414db0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->ecx + 0x32ecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00414ea4;
        }
L_00414dc3: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x358u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00414dd5;
        }
L_00414dcb: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00414dc3;
        }
L_00414dd1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00414dd5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x35cu)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00414df4;
        }
L_00414de1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x360u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00414df6;
        }
L_00414df4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00414df6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00414e00;
        }
L_00414dfa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->ebx);
L_00414e00: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)((cpu->edi + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00414e77;
        }
L_00414e0d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)));
        cpu->esi = (uint32_t)(((cpu->edx * 4u) + 0x8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->esi)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        cpu->esi = (uint32_t)(((cpu->edx * 4u) + 0x2cu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->esi)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0xa88u)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->ecx + 0xa5cu));
        MEM32(cpu, (cpu->eax + (cpu->esi * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0xa88u)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)((cpu->edi + 0x8u));
        MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0xa88u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00414e0d;
        }
L_00414e77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3660u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48ecu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ecx + 0x3660u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_00414ea4;
        }
L_00414e9e: ;
        MEM32(cpu, (cpu->ecx + 0x48ecu)) = (uint32_t)(cpu->ebx);
L_00414ea4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419b50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419b50u: goto L_00419b50;
        case 0x00419b8bu: goto L_00419b8b;
        case 0x00419b96u: goto L_00419b96;
        case 0x00419b9eu: goto L_00419b9e;
        case 0x00419bbau: goto L_00419bba;
        case 0x00419bc3u: goto L_00419bc3;
        case 0x00419bdau: goto L_00419bda;
        case 0x00419be3u: goto L_00419be3;
        case 0x00419be8u: goto L_00419be8;
        case 0x00419bf1u: goto L_00419bf1;
        case 0x00419bfcu: goto L_00419bfc;
        case 0x00419c04u: goto L_00419c04;
        case 0x00419c0fu: goto L_00419c0f;
        case 0x00419c18u: goto L_00419c18;
        case 0x00419c43u: goto L_00419c43;
        case 0x00419c4bu: goto L_00419c4b;
        case 0x00419c5du: goto L_00419c5d;
        default: cpu->eip = entry_eip; return;
    }
L_00419b50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        SET_CX(cpu, (uint16_t)(op_sar16(cpu, CX(cpu), (uint8_t)(0x3u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->eax + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00419b96;
        }
L_00419b8b: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
L_00419b96: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00419c5d;
        }
L_00419b9e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)((cpu->edi + cpu->eax + 0x18u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3fffu)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + cpu->eax + 0x1cu)), (uint8_t)(0x80u));
        cpu->ebx = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00419be3;
        }
L_00419bba: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00419c5d;
        }
L_00419bc3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00419bd5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419bdau;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00419bdau, 0)) cpu_run_trampoline(cpu, 0x00419bdau);
L_00419bda: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00419be3: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00419c5d;
        }
L_00419be8: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00419c18;
        }
L_00419bf1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(0x20000000u));
        if (CC_E(cpu)) {
            goto L_00419c5d;
        }
L_00419bfc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x00419bffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419c04u;
        fn_00463610(cpu, 0x00463610u);
        if (__builtin_expect(cpu->eip != 0x00419c04u, 0)) cpu_run_trampoline(cpu, 0x00419c04u);
L_00419c04: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00419c0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419c0fu;
        fn_00419950(cpu, 0x00419950u);
        if (__builtin_expect(cpu->eip != 0x00419c0fu, 0)) cpu_run_trampoline(cpu, 0x00419c0fu);
L_00419c0f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00419c18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffc000u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax + 0x18u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x3fffu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xfau));
        MEM32(cpu, (cpu->ecx + cpu->eax + 0x18u)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00419c5d;
        }
L_00419c43: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xfau));
        if (CC_GE(cpu)) {
            goto L_00419c5d;
        }
L_00419c4b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00419c58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419c5du;
        fn_004198d0(cpu, 0x004198d0u);
        if (__builtin_expect(cpu->eip != 0x00419c5du, 0)) cpu_run_trampoline(cpu, 0x00419c5du);
L_00419c5d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041ba60(CPU* cpu, uint32_t entry_eip) {
L_0041ba60: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x32u);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_0041d4a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d4a0u: goto L_0041d4a0;
        case 0x0041d4a9u: goto L_0041d4a9;
        case 0x0041d4afu: goto L_0041d4af;
        case 0x0041d4b2u: goto L_0041d4b2;
        case 0x0041d4d1u: goto L_0041d4d1;
        case 0x0041d4d9u: goto L_0041d4d9;
        case 0x0041d4e0u: goto L_0041d4e0;
        case 0x0041d4e5u: goto L_0041d4e5;
        default: cpu->eip = entry_eip; return;
    }
L_0041d4a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041d4a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d4a9u;
        fn_0041d4f0(cpu, 0x0041d4f0u);
        if (__builtin_expect(cpu->eip != 0x0041d4a9u, 0)) cpu_run_trampoline(cpu, 0x0041d4a9u);
L_0041d4a9: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0041d4b2;
        }
L_0041d4af: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d4b2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab168u));
          cpu->last_call_va = 0x0041d4cbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d4d1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041d4d1u, 0)) cpu_run_trampoline(cpu, 0x0041d4d1u); }
L_0041d4d1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041d4e5;
        }
L_0041d4d9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041d4dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d4e0u;
        fn_0041d470(cpu, 0x0041d470u);
        if (__builtin_expect(cpu->eip != 0x0041d4e0u, 0)) cpu_run_trampoline(cpu, 0x0041d4e0u);
L_0041d4e0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d4e5: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ee30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ee30u: goto L_0041ee30;
        case 0x0041ee3eu: goto L_0041ee3e;
        case 0x0041ee5bu: goto L_0041ee5b;
        case 0x0041ee99u: goto L_0041ee99;
        case 0x0041eea2u: goto L_0041eea2;
        case 0x0041eeabu: goto L_0041eeab;
        case 0x0041eeb5u: goto L_0041eeb5;
        case 0x0041eec3u: goto L_0041eec3;
        case 0x0041eec5u: goto L_0041eec5;
        case 0x0041eecau: goto L_0041eeca;
        case 0x0041eed4u: goto L_0041eed4;
        case 0x0041eed9u: goto L_0041eed9;
        case 0x0041eef7u: goto L_0041eef7;
        case 0x0041ef05u: goto L_0041ef05;
        case 0x0041ef07u: goto L_0041ef07;
        case 0x0041ef0cu: goto L_0041ef0c;
        case 0x0041ef16u: goto L_0041ef16;
        case 0x0041ef1bu: goto L_0041ef1b;
        case 0x0041ef52u: goto L_0041ef52;
        case 0x0041ef74u: goto L_0041ef74;
        case 0x0041ef9du: goto L_0041ef9d;
        case 0x0041efa9u: goto L_0041efa9;
        case 0x0041efb0u: goto L_0041efb0;
        case 0x0041efb7u: goto L_0041efb7;
        case 0x0041efc2u: goto L_0041efc2;
        case 0x0041efe3u: goto L_0041efe3;
        case 0x0041efe7u: goto L_0041efe7;
        case 0x0041eff7u: goto L_0041eff7;
        default: cpu->eip = entry_eip; return;
    }
L_0041ee30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041ee39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ee3eu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0041ee3eu, 0)) cpu_run_trampoline(cpu, 0x0041ee3eu);
L_0041ee3e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x7cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041efb0;
        }
L_0041ee5b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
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
        cpu->last_call_va = 0x0041ee94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ee99u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041ee99u, 0)) cpu_run_trampoline(cpu, 0x0041ee99u);
L_0041ee99: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0041ef74;
        }
L_0041eea2: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041eea6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041eeabu;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x0041eeabu, 0)) cpu_run_trampoline(cpu, 0x0041eeabu);
L_0041eeab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041eec5;
        }
L_0041eeb5: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041eebeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041eec3u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0041eec3u, 0)) cpu_run_trampoline(cpu, 0x0041eec3u);
L_0041eec3: ;
        goto L_0041eed9;
L_0041eec5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0041eed4;
        }
L_0041eeca: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0041eed9;
        }
L_0041eed4: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0041eed9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041ef07;
        }
L_0041eef7: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041ef00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ef05u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0041ef05u, 0)) cpu_run_trampoline(cpu, 0x0041ef05u);
L_0041ef05: ;
        goto L_0041ef1b;
L_0041ef07: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0041ef16;
        }
L_0041ef0c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0041ef1b;
        }
L_0041ef16: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0041ef1b: ;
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
        cpu->last_call_va = 0x0041ef4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ef52u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0041ef52u, 0)) cpu_run_trampoline(cpu, 0x0041ef52u);
L_0041ef52: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xccu)));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xdcu))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(DX(cpu));
        goto L_0041efa9;
L_0041ef74: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1878u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041ef98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ef9du;
        fn_00411490(cpu, 0x00411490u);
        if (__builtin_expect(cpu->eip != 0x0041ef9du, 0)) cpu_run_trampoline(cpu, 0x0041ef9du);
L_0041ef9d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1cu);
L_0041efa9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041efabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041efb0u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x0041efb0u, 0)) cpu_run_trampoline(cpu, 0x0041efb0u);
L_0041efb0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041efb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041efb7u;
        fn_0042df40(cpu, 0x0042df40u);
        if (__builtin_expect(cpu->eip != 0x0041efb7u, 0)) cpu_run_trampoline(cpu, 0x0041efb7u);
L_0041efb7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x0041efbcu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041efc2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041efc2u, 0)) cpu_run_trampoline(cpu, 0x0041efc2u); }
L_0041efc2: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x98u)) = (uint32_t)(0x48b4d0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x0041efdeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041efe3u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0041efe3u, 0)) cpu_run_trampoline(cpu, 0x0041efe3u);
L_0041efe3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041eff7;
        }
L_0041efe7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_0041eff7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420680u: goto L_00420680;
        case 0x00420684u: goto L_00420684;
        case 0x00420688u: goto L_00420688;
        case 0x00420690u: goto L_00420690;
        case 0x00420698u: goto L_00420698;
        case 0x004206acu: goto L_004206ac;
        default: cpu->eip = entry_eip; return;
    }
L_00420680: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004206ac;
        }
L_00420684: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_004206ac;
        }
L_00420688: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4e583cu))));
        if (CC_GE(cpu)) {
            goto L_004206ac;
        }
L_00420690: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4e5838u))));
        if (CC_GE(cpu)) {
            goto L_004206ac;
        }
L_00420698: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x4e3c30u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004206ac: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420c50(CPU* cpu, uint32_t entry_eip) {
L_00420c50: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x41u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421ea0(CPU* cpu, uint32_t entry_eip) {
L_00421ea0: ;
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (0x4e5840u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423ba0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423ba0u: goto L_00423ba0;
        case 0x00423bacu: goto L_00423bac;
        default: cpu->eip = entry_eip; return;
    }
L_00423ba0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b4e78u);
        cpu->last_call_va = 0x00423ba7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423bacu;
        fn_00423bb0(cpu, 0x00423bb0u);
        if (__builtin_expect(cpu->eip != 0x00423bacu, 0)) cpu_run_trampoline(cpu, 0x00423bacu);
L_00423bac: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425060(CPU* cpu, uint32_t entry_eip) {
L_00425060: ;
        cpu->eip = 0x004469e0u; fn_004469e0(cpu, 0x004469e0u); return;
}

void fn_004268e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004268e0u: goto L_004268e0;
        case 0x004268f7u: goto L_004268f7;
        case 0x00426905u: goto L_00426905;
        case 0x0042690cu: goto L_0042690c;
        case 0x0042692au: goto L_0042692a;
        case 0x00426933u: goto L_00426933;
        case 0x00426943u: goto L_00426943;
        case 0x00426948u: goto L_00426948;
        case 0x00426951u: goto L_00426951;
        case 0x0042695au: goto L_0042695a;
        case 0x0042696eu: goto L_0042696e;
        case 0x00426973u: goto L_00426973;
        case 0x0042697cu: goto L_0042697c;
        case 0x00426990u: goto L_00426990;
        case 0x0042699au: goto L_0042699a;
        case 0x004269a1u: goto L_004269a1;
        case 0x004269a9u: goto L_004269a9;
        case 0x004269bdu: goto L_004269bd;
        case 0x004269c2u: goto L_004269c2;
        case 0x004269c6u: goto L_004269c6;
        case 0x004269d2u: goto L_004269d2;
        case 0x004269d9u: goto L_004269d9;
        case 0x004269dcu: goto L_004269dc;
        case 0x004269f0u: goto L_004269f0;
        case 0x004269f7u: goto L_004269f7;
        case 0x00426a01u: goto L_00426a01;
        case 0x00426a0bu: goto L_00426a0b;
        case 0x00426a49u: goto L_00426a49;
        case 0x00426a54u: goto L_00426a54;
        case 0x00426a66u: goto L_00426a66;
        case 0x00426a6fu: goto L_00426a6f;
        case 0x00426a76u: goto L_00426a76;
        case 0x00426a7bu: goto L_00426a7b;
        case 0x00426a85u: goto L_00426a85;
        case 0x00426a90u: goto L_00426a90;
        case 0x00426a97u: goto L_00426a97;
        case 0x00426a9bu: goto L_00426a9b;
        case 0x00426aa0u: goto L_00426aa0;
        case 0x00426aacu: goto L_00426aac;
        case 0x00426ab5u: goto L_00426ab5;
        case 0x00426ab9u: goto L_00426ab9;
        case 0x00426abcu: goto L_00426abc;
        case 0x00426ac1u: goto L_00426ac1;
        case 0x00426ad7u: goto L_00426ad7;
        case 0x00426b1cu: goto L_00426b1c;
        case 0x00426b23u: goto L_00426b23;
        case 0x00426b39u: goto L_00426b39;
        case 0x00426b45u: goto L_00426b45;
        case 0x00426b5bu: goto L_00426b5b;
        case 0x00426b65u: goto L_00426b65;
        case 0x00426b6eu: goto L_00426b6e;
        case 0x00426b78u: goto L_00426b78;
        case 0x00426b89u: goto L_00426b89;
        case 0x00426b8eu: goto L_00426b8e;
        case 0x00426b9cu: goto L_00426b9c;
        case 0x00426ba1u: goto L_00426ba1;
        case 0x00426ba8u: goto L_00426ba8;
        case 0x00426bafu: goto L_00426baf;
        case 0x00426bb2u: goto L_00426bb2;
        default: cpu->eip = entry_eip; return;
    }
L_004268e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004268f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004268f7u;
        fn_00423710(cpu, 0x00423710u);
        if (__builtin_expect(cpu->eip != 0x004268f7u, 0)) cpu_run_trampoline(cpu, 0x004268f7u);
L_004268f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f05a4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_A(cpu)) {
            goto L_00426bb2;
        }
L_00426905: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x426bbcu))) {
            case 0x0042690cu: goto L_0042690c;
            case 0x0042692au: goto L_0042692a;
            case 0x0042696eu: goto L_0042696e;
            case 0x0042699au: goto L_0042699a;
            case 0x004269bdu: goto L_004269bd;
            case 0x004269f0u: goto L_004269f0;
            case 0x00426b65u: goto L_00426b65;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x426bbcu))); return;
        }
L_0042690c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x4f0540u)) = (uint32_t)(0x4u);
        MEM32(cpu, (0x4f05a4u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042692a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0540u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00426943;
        }
L_00426933: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x4f0540u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00426943: ;
        cpu->last_call_va = 0x00426943u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426948u;
        fn_00449930(cpu, 0x00449930u);
        if (__builtin_expect(cpu->eip != 0x00426948u, 0)) cpu_run_trampoline(cpu, 0x00426948u);
L_00426948: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00426ba8;
        }
L_00426951: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00426bb2;
        }
L_0042695a: ;
        MEM32(cpu, (0x4f05a4u)) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042696e: ;
        cpu->last_call_va = 0x0042696eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426973u;
        fn_00449680(cpu, 0x00449680u);
        if (__builtin_expect(cpu->eip != 0x00426973u, 0)) cpu_run_trampoline(cpu, 0x00426973u);
L_00426973: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541058u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_00426990;
        }
L_0042697c: ;
        MEM32(cpu, (0x4f05a4u)) = (uint32_t)(0x3u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00426990: ;
        cpu->edx = (uint32_t)(0x4c7cf0u);
        goto L_00426ba1;
L_0042699a: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042699cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004269a1u;
        fn_00449740(cpu, 0x00449740u);
        if (__builtin_expect(cpu->eip != 0x004269a1u, 0)) cpu_run_trampoline(cpu, 0x004269a1u);
L_004269a1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426bb2;
        }
L_004269a9: ;
        MEM32(cpu, (0x4f05a4u)) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004269bd: ;
        cpu->last_call_va = 0x004269bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004269c2u;
        fn_00449520(cpu, 0x00449520u);
        if (__builtin_expect(cpu->eip != 0x004269c2u, 0)) cpu_run_trampoline(cpu, 0x004269c2u);
L_004269c2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004269dc;
        }
L_004269c6: ;
        cpu->edx = (uint32_t)(0x4c7c98u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004269cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004269d2u;
        fn_00423ba0(cpu, 0x00423ba0u);
        if (__builtin_expect(cpu->eip != 0x004269d2u, 0)) cpu_run_trampoline(cpu, 0x004269d2u);
L_004269d2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004269d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004269d9u;
        fn_004267d0(cpu, 0x004267d0u);
        if (__builtin_expect(cpu->eip != 0x004269d9u, 0)) cpu_run_trampoline(cpu, 0x004269d9u);
L_004269d9: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_004269dc: ;
        MEM32(cpu, (0x4f05a4u)) = (uint32_t)(0x5u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004269f0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004269f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004269f7u;
        fn_0041c9d0(cpu, 0x0041c9d0u);
        if (__builtin_expect(cpu->eip != 0x004269f7u, 0)) cpu_run_trampoline(cpu, 0x004269f7u);
L_004269f7: ;
        cpu->ecx = (uint32_t)(0x13ccu);
        cpu->last_call_va = 0x004269fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426a01u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00426a01u, 0)) cpu_run_trampoline(cpu, 0x00426a01u);
L_00426a01: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00426a06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426a0bu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00426a0bu, 0)) cpu_run_trampoline(cpu, 0x00426a0bu);
L_00426a0b: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x14u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(((cpu->ecx * 4u) + 0x551b64u));
        cpu->ecx = (uint32_t)(0x5u);
        op_rep_movsd(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b91e0u)));
        cpu->edi = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91e4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)((cpu->ebx + 0x4u));
        { uint32_t _t = MEM32(cpu, (0x4ab094u));
          cpu->last_call_va = 0x00426a43u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426a49u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00426a49u, 0)) cpu_run_trampoline(cpu, 0x00426a49u); }
L_00426a49: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00426a54;
L_00426a54: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b63e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b63d8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab068u));
          cpu->last_call_va = 0x00426a60u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426a66u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00426a66u, 0)) cpu_run_trampoline(cpu, 0x00426a66u); }
L_00426a66: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab060u));
          cpu->last_call_va = 0x00426a69u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426a6fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00426a6fu, 0)) cpu_run_trampoline(cpu, 0x00426a6fu); }
L_00426a6f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab05cu));
          cpu->last_call_va = 0x00426a70u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426a76u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00426a76u, 0)) cpu_run_trampoline(cpu, 0x00426a76u); }
L_00426a76: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00426a7b;
L_00426a7b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00426a85;
L_00426a85: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00426a90;
L_00426a90: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00426a97;
L_00426a97: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00426abc;
        }
L_00426a9b: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00426aa0;
L_00426aa0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        { uint32_t _a = (cpu->esi); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00426aac;
L_00426aac: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00426ab5;
L_00426ab5: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00426a9b;
        }
L_00426ab9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00426abc: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00426ac1;
L_00426ac1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(0xffffcfc7u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00426ad7;
L_00426ad7: ;
        cpu->ecx = (uint32_t)(0x4b0u);
        cpu->esi = (uint32_t)(0x4f1280u);
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_movsd(cpu);
        cpu->edi = (uint32_t)((cpu->ebx + 0x12c0u));
        cpu->ecx = (uint32_t)(0x3cu);
        cpu->esi = (uint32_t)(0x4f1168u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53f050u);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53f054u);
        cpu->edx = (uint32_t)(0x13ccu);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f7238u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x53f050u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00426b17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426b1cu;
        fn_0040a1b0(cpu, 0x0040a1b0u);
        if (__builtin_expect(cpu->eip != 0x00426b1cu, 0)) cpu_run_trampoline(cpu, 0x00426b1cu);
L_00426b1c: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x00426b1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426b23u;
        fn_00433b20(cpu, 0x00433b20u);
        if (__builtin_expect(cpu->eip != 0x00426b23u, 0)) cpu_run_trampoline(cpu, 0x00426b23u);
L_00426b23: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x53f050u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53f050u);
        cpu->last_call_va = 0x00426b34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426b39u;
        fn_00449250(cpu, 0x00449250u);
        if (__builtin_expect(cpu->eip != 0x00426b39u, 0)) cpu_run_trampoline(cpu, 0x00426b39u);
L_00426b39: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x32u);
        cpu->last_call_va = 0x00426b40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426b45u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00426b45u, 0)) cpu_run_trampoline(cpu, 0x00426b45u);
L_00426b45: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f05a0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f05a4u)) = (uint32_t)(0x6u);
        cpu->last_call_va = 0x00426b56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426b5bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00426b5bu, 0)) cpu_run_trampoline(cpu, 0x00426b5bu);
L_00426b5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00426b65: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f05a0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426b9c;
        }
L_00426b6e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7238u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00426b89;
        }
L_00426b78: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x425dd0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00426b89: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00426bb2;
        }
L_00426b8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7244u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4c8c40u)));
        goto L_00426ba1;
L_00426b9c: ;
        cpu->edx = (uint32_t)(0x4c7b38u);
L_00426ba1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426ba3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426ba8u;
        fn_00423ba0(cpu, 0x00423ba0u);
        if (__builtin_expect(cpu->eip != 0x00426ba8u, 0)) cpu_run_trampoline(cpu, 0x00426ba8u);
L_00426ba8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426baau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426bafu;
        fn_004267d0(cpu, 0x004267d0u);
        if (__builtin_expect(cpu->eip != 0x00426bafu, 0)) cpu_run_trampoline(cpu, 0x00426bafu);
L_00426baf: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_00426bb2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428f40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428f40u: goto L_00428f40;
        case 0x00428f4du: goto L_00428f4d;
        case 0x00428f67u: goto L_00428f67;
        case 0x00428f79u: goto L_00428f79;
        case 0x00428f7du: goto L_00428f7d;
        case 0x00428f86u: goto L_00428f86;
        default: cpu->eip = entry_eip; return;
    }
L_00428f40: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f0548u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00428f86;
        }
L_00428f4d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edx = (uint32_t)(0x40000000u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00428f79;
        }
L_00428f67: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00428f67;
        }
L_00428f79: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00428f86;
        }
L_00428f7d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_00428f86: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042aea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042aea0u: goto L_0042aea0;
        case 0x0042aebdu: goto L_0042aebd;
        case 0x0042aec4u: goto L_0042aec4;
        case 0x0042aecau: goto L_0042aeca;
        case 0x0042aed9u: goto L_0042aed9;
        case 0x0042aee4u: goto L_0042aee4;
        case 0x0042aef0u: goto L_0042aef0;
        case 0x0042aef8u: goto L_0042aef8;
        case 0x0042af05u: goto L_0042af05;
        case 0x0042af11u: goto L_0042af11;
        case 0x0042af19u: goto L_0042af19;
        case 0x0042af22u: goto L_0042af22;
        case 0x0042af2bu: goto L_0042af2b;
        case 0x0042af34u: goto L_0042af34;
        case 0x0042af45u: goto L_0042af45;
        case 0x0042af4fu: goto L_0042af4f;
        case 0x0042af55u: goto L_0042af55;
        case 0x0042af60u: goto L_0042af60;
        case 0x0042af69u: goto L_0042af69;
        case 0x0042af76u: goto L_0042af76;
        case 0x0042af85u: goto L_0042af85;
        case 0x0042af94u: goto L_0042af94;
        case 0x0042afa0u: goto L_0042afa0;
        case 0x0042afacu: goto L_0042afac;
        case 0x0042afb5u: goto L_0042afb5;
        case 0x0042afc1u: goto L_0042afc1;
        case 0x0042afcdu: goto L_0042afcd;
        case 0x0042afd3u: goto L_0042afd3;
        case 0x0042afdfu: goto L_0042afdf;
        case 0x0042afe8u: goto L_0042afe8;
        case 0x0042aff8u: goto L_0042aff8;
        case 0x0042affcu: goto L_0042affc;
        case 0x0042b01au: goto L_0042b01a;
        case 0x0042b021u: goto L_0042b021;
        case 0x0042b03fu: goto L_0042b03f;
        case 0x0042b046u: goto L_0042b046;
        case 0x0042b064u: goto L_0042b064;
        case 0x0042b06bu: goto L_0042b06b;
        case 0x0042b089u: goto L_0042b089;
        case 0x0042b095u: goto L_0042b095;
        case 0x0042b0b2u: goto L_0042b0b2;
        case 0x0042b0b7u: goto L_0042b0b7;
        case 0x0042b0bcu: goto L_0042b0bc;
        case 0x0042b0d7u: goto L_0042b0d7;
        case 0x0042b0efu: goto L_0042b0ef;
        case 0x0042b0f6u: goto L_0042b0f6;
        case 0x0042b10bu: goto L_0042b10b;
        case 0x0042b11au: goto L_0042b11a;
        case 0x0042b12cu: goto L_0042b12c;
        case 0x0042b135u: goto L_0042b135;
        case 0x0042b141u: goto L_0042b141;
        case 0x0042b14au: goto L_0042b14a;
        case 0x0042b154u: goto L_0042b154;
        case 0x0042b158u: goto L_0042b158;
        case 0x0042b17au: goto L_0042b17a;
        case 0x0042b181u: goto L_0042b181;
        case 0x0042b1a3u: goto L_0042b1a3;
        case 0x0042b1aau: goto L_0042b1aa;
        case 0x0042b1ccu: goto L_0042b1cc;
        case 0x0042b1d3u: goto L_0042b1d3;
        case 0x0042b1f5u: goto L_0042b1f5;
        case 0x0042b205u: goto L_0042b205;
        case 0x0042b20au: goto L_0042b20a;
        case 0x0042b21au: goto L_0042b21a;
        case 0x0042b220u: goto L_0042b220;
        case 0x0042b23eu: goto L_0042b23e;
        case 0x0042b245u: goto L_0042b245;
        case 0x0042b263u: goto L_0042b263;
        case 0x0042b26au: goto L_0042b26a;
        case 0x0042b288u: goto L_0042b288;
        case 0x0042b28fu: goto L_0042b28f;
        case 0x0042b2adu: goto L_0042b2ad;
        case 0x0042b2b4u: goto L_0042b2b4;
        case 0x0042b2bau: goto L_0042b2ba;
        case 0x0042b2beu: goto L_0042b2be;
        case 0x0042b2c8u: goto L_0042b2c8;
        case 0x0042b2d1u: goto L_0042b2d1;
        case 0x0042b2d8u: goto L_0042b2d8;
        case 0x0042b2edu: goto L_0042b2ed;
        case 0x0042b30du: goto L_0042b30d;
        case 0x0042b314u: goto L_0042b314;
        case 0x0042b320u: goto L_0042b320;
        case 0x0042b334u: goto L_0042b334;
        default: cpu->eip = entry_eip; return;
    }
L_0042aea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0042b334;
        }
L_0042aebd: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x42b340u))) {
            case 0x0042aec4u: goto L_0042aec4;
            case 0x0042af45u: goto L_0042af45;
            case 0x0042af85u: goto L_0042af85;
            case 0x0042af94u: goto L_0042af94;
            case 0x0042b0b2u: goto L_0042b0b2;
            case 0x0042b334u: goto L_0042b334;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x42b340u))); return;
        }
L_0042aec4: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edx + 0x2au)), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0042aed9;
        }
L_0042aeca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0042b334;
        }
L_0042aed9: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        op_test32(cpu, cpu->eax, (uint32_t)(0x8040u));
        if (CC_E(cpu)) {
            goto L_0042aef0;
        }
L_0042aee4: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042aef0: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042b334;
        }
L_0042aef8: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x20u))));
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xfu));
        if (CC_E(cpu)) {
            goto L_0042af11;
        }
L_0042af05: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042af11: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b089;
        }
L_0042af19: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x4u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b089;
        }
L_0042af22: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x8u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b089;
        }
L_0042af2b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0xcu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b089;
        }
L_0042af34: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xf0u))));
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042af45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042af69;
        }
L_0042af4f: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edx + 0x2au)), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0042af94;
        }
L_0042af55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0042af94;
        }
L_0042af60: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042af69: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2au))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_0042af94;
        }
L_0042af76: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x42b360u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x42b350u))) {
            case 0x0042aec4u: goto L_0042aec4;
            case 0x0042af45u: goto L_0042af45;
            case 0x0042af85u: goto L_0042af85;
            case 0x0042af94u: goto L_0042af94;
            case 0x0042b0b2u: goto L_0042b0b2;
            case 0x0042b334u: goto L_0042b334;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x42b350u))); return;
        }
L_0042af85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0042b334;
        }
L_0042af94: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x8040u));
        if (CC_E(cpu)) {
            goto L_0042afac;
        }
L_0042afa0: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042afac: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042b334;
        }
L_0042afb5: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x20u))));
        SET_AL(cpu, (uint8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042afcd;
        }
L_0042afc1: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042afcd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042afdf;
        }
L_0042afd3: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042afdf: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_0042b095;
        }
L_0042afe8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x98u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0042b095;
        }
L_0042aff8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042b01a;
        }
L_0042affc: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042b095;
        }
L_0042b01a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042b03f;
        }
L_0042b021: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042b095;
        }
L_0042b03f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042b064;
        }
L_0042b046: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042b095;
        }
L_0042b064: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042b089;
        }
L_0042b06b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042b095;
        }
L_0042b089: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b095: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xf0u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b0b2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042b0bc;
        }
L_0042b0b7: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        goto L_0042b0d7;
L_0042b0bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
L_0042b0d7: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0042b30d;
        }
L_0042b0ef: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
L_0042b0f6: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x20u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2au))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_0042b12c;
        }
L_0042b10b: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x42b390u))));
        switch (MEM32(cpu, ((cpu->ebx * 4u) + 0x42b380u))) {
            case 0x0042b11au: goto L_0042b11a;
            case 0x0042b12cu: goto L_0042b12c;
            case 0x0042b334u: goto L_0042b334;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ebx * 4u) + 0x42b380u))); return;
        }
L_0042b11a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x98u)));
        op_test8(cpu, BH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0042b334;
        }
L_0042b12c: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042b334;
        }
L_0042b135: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x8040u));
        if (CC_NE(cpu)) {
            goto L_0042b2d1;
        }
L_0042b141: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0042b20a;
        }
L_0042b14a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b2d8;
        }
L_0042b154: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042b17a;
        }
L_0042b158: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0042b2ad;
        }
L_0042b17a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b1a3;
        }
L_0042b181: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0042b2ad;
        }
L_0042b1a3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b1cc;
        }
L_0042b1aa: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0042b2ad;
        }
L_0042b1cc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b1f5;
        }
L_0042b1d3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0042b2ad;
        }
L_0042b1f5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x98u)), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_0042b2d8;
        }
L_0042b205: ;
        goto L_0042b2ad;
L_0042b20a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x98u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0042b2ad;
        }
L_0042b21a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b23e;
        }
L_0042b220: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0042b2ad;
        }
L_0042b23e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b263;
        }
L_0042b245: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0042b2ad;
        }
L_0042b263: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b288;
        }
L_0042b26a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0042b2ad;
        }
L_0042b288: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b2d8;
        }
L_0042b28f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b2d8;
        }
L_0042b2ad: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_0042b2d8;
        }
L_0042b2b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b2be;
        }
L_0042b2ba: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b2d8;
        }
L_0042b2be: ;
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xfu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        if (CC_NE(cpu)) {
            goto L_0042b2d1;
        }
L_0042b2c8: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x1u);
        goto L_0042b2d8;
L_0042b2d1: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
L_0042b2d8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0042b0f6;
        }
L_0042b2ed: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ebx * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        if (CC_L(cpu)) {
            goto L_0042b0ef;
        }
L_0042b30d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042b320;
        }
L_0042b314: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b320: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b334: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042cea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042cea0u: goto L_0042cea0;
        case 0x0042ceb3u: goto L_0042ceb3;
        case 0x0042cec0u: goto L_0042cec0;
        case 0x0042cf16u: goto L_0042cf16;
        case 0x0042cf4eu: goto L_0042cf4e;
        case 0x0042cf5du: goto L_0042cf5d;
        default: cpu->eip = entry_eip; return;
    }
L_0042cea0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0042cf5d;
        }
L_0042ceb3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        switch (MEM32(cpu, ((cpu->esi * 4u) + 0x42cf60u))) {
            case 0x0042cec0u: goto L_0042cec0;
            case 0x0042cf16u: goto L_0042cf16;
            case 0x0042cf4eu: goto L_0042cf4e;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->esi * 4u) + 0x42cf60u))); return;
        }
L_0042cec0: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xfffffff0u))));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x2000u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + cpu->eax + 0xfffffff0u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2000u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x48u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x2000u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xfffffff0u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x2000u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x2000u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_0042cf16: ;
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->esi * 2u)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x48u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x2000u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x2000u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x48u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2000u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->esi));
L_0042cf4e: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x2000u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_0042cf5d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042de40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042de40u: goto L_0042de40;
        case 0x0042de5au: goto L_0042de5a;
        case 0x0042de64u: goto L_0042de64;
        case 0x0042de75u: goto L_0042de75;
        case 0x0042deb9u: goto L_0042deb9;
        case 0x0042dec0u: goto L_0042dec0;
        case 0x0042dedeu: goto L_0042dede;
        case 0x0042dee5u: goto L_0042dee5;
        case 0x0042def2u: goto L_0042def2;
        case 0x0042def9u: goto L_0042def9;
        case 0x0042deffu: goto L_0042deff;
        case 0x0042df1fu: goto L_0042df1f;
        case 0x0042df34u: goto L_0042df34;
        default: cpu->eip = entry_eip; return;
    }
L_0042de40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0xe0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x0042de55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042de5au;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x0042de5au, 0)) cpu_run_trampoline(cpu, 0x0042de5au);
L_0042de5a: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042deff;
        }
L_0042de64: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0bf8u);
        cpu->edx = (uint32_t)(0x472270u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042de70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042de75u;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0042de75u, 0)) cpu_run_trampoline(cpu, 0x0042de75u);
L_0042de75: ;
        MEM32(cpu, (cpu->esi + 0x1d4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x20u);
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->edi + 0x20u));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x430f90u);
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042deb4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042deb9u;
        fn_0042e590(cpu, 0x0042e590u);
        if (__builtin_expect(cpu->eip != 0x0042deb9u, 0)) cpu_run_trampoline(cpu, 0x0042deb9u);
L_0042deb9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042debbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dec0u;
        fn_0042e500(cpu, 0x0042e500u);
        if (__builtin_expect(cpu->eip != 0x0042dec0u, 0)) cpu_run_trampoline(cpu, 0x0042dec0u);
L_0042dec0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x200u)));
        MEM32(cpu, (cpu->esi + 0x1ccu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1d0u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0042dee5;
        }
L_0042dede: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042dee0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dee5u;
        fn_0042e6a0(cpu, 0x0042e6a0u);
        if (__builtin_expect(cpu->eip != 0x0042dee5u, 0)) cpu_run_trampoline(cpu, 0x0042dee5u);
L_0042dee5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x1au));
        if (CC_NE(cpu)) {
            goto L_0042df34;
        }
L_0042def2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042def4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042def9u;
        fn_0042e6f0(cpu, 0x0042e6f0u);
        if (__builtin_expect(cpu->eip != 0x0042def9u, 0)) cpu_run_trampoline(cpu, 0x0042def9u);
L_0042def9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042deff: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1b3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6678u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7ae8u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af874u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0042df1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042df1fu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0042df1fu, 0)) cpu_run_trampoline(cpu, 0x0042df1fu);
L_0042df1f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0042df2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042df34u;
        fn_00420c70(cpu, 0x00420c70u);
        if (__builtin_expect(cpu->eip != 0x0042df34u, 0)) cpu_run_trampoline(cpu, 0x0042df34u);
L_0042df34: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f590(CPU* cpu, uint32_t entry_eip) {
L_0042f590: ;
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f0d3cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0d50u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00430f30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00430f30u: goto L_00430f30;
        case 0x00430f3au: goto L_00430f3a;
        case 0x00430f43u: goto L_00430f43;
        case 0x00430f4cu: goto L_00430f4c;
        case 0x00430f55u: goto L_00430f55;
        case 0x00430f5fu: goto L_00430f5f;
        case 0x00430f63u: goto L_00430f63;
        case 0x00430f69u: goto L_00430f69;
        case 0x00430f6bu: goto L_00430f6b;
        case 0x00430f78u: goto L_00430f78;
        case 0x00430f82u: goto L_00430f82;
        default: cpu->eip = entry_eip; return;
    }
L_00430f30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d78u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00430f82;
        }
L_00430f3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00430f55;
        }
L_00430f43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00430f55;
        }
L_00430f4c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00430f82;
        }
L_00430f55: ;
        cpu->ecx = (uint32_t)(0x4af818u);
        cpu->last_call_va = 0x00430f5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430f5fu;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x00430f5fu, 0)) cpu_run_trampoline(cpu, 0x00430f5fu);
L_00430f5f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00430f82;
        }
L_00430f63: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00430f82;
        }
L_00430f69: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_00430f6b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(0x100u);
        cpu->last_call_va = 0x00430f73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430f78u;
        fn_0045f6e0(cpu, 0x0045f6e0u);
        if (__builtin_expect(cpu->eip != 0x00430f78u, 0)) cpu_run_trampoline(cpu, 0x00430f78u);
L_00430f78: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00430f6b;
        }
L_00430f82: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004323b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004323b0u: goto L_004323b0;
        case 0x004323c7u: goto L_004323c7;
        case 0x004323d0u: goto L_004323d0;
        case 0x004323d9u: goto L_004323d9;
        case 0x004323e0u: goto L_004323e0;
        case 0x004323e4u: goto L_004323e4;
        case 0x004323edu: goto L_004323ed;
        case 0x004323f7u: goto L_004323f7;
        case 0x004323fdu: goto L_004323fd;
        case 0x00432406u: goto L_00432406;
        case 0x00432411u: goto L_00432411;
        case 0x00432415u: goto L_00432415;
        case 0x0043241cu: goto L_0043241c;
        case 0x00432427u: goto L_00432427;
        case 0x0043242eu: goto L_0043242e;
        case 0x00432433u: goto L_00432433;
        case 0x0043247eu: goto L_0043247e;
        case 0x00432485u: goto L_00432485;
        case 0x0043248au: goto L_0043248a;
        case 0x00432498u: goto L_00432498;
        case 0x0043249fu: goto L_0043249f;
        case 0x004324aau: goto L_004324aa;
        case 0x004324b2u: goto L_004324b2;
        case 0x004324b9u: goto L_004324b9;
        case 0x004324c0u: goto L_004324c0;
        case 0x004324cbu: goto L_004324cb;
        case 0x004324dbu: goto L_004324db;
        case 0x004324e7u: goto L_004324e7;
        case 0x004324eau: goto L_004324ea;
        case 0x004324eeu: goto L_004324ee;
        case 0x004324f0u: goto L_004324f0;
        case 0x004324f9u: goto L_004324f9;
        case 0x004324fdu: goto L_004324fd;
        case 0x00432514u: goto L_00432514;
        case 0x00432519u: goto L_00432519;
        case 0x00432527u: goto L_00432527;
        case 0x00432533u: goto L_00432533;
        case 0x0043254eu: goto L_0043254e;
        case 0x00432556u: goto L_00432556;
        case 0x0043255du: goto L_0043255d;
        case 0x00432564u: goto L_00432564;
        case 0x0043256fu: goto L_0043256f;
        case 0x00432581u: goto L_00432581;
        case 0x0043258du: goto L_0043258d;
        case 0x0043259bu: goto L_0043259b;
        case 0x004325a7u: goto L_004325a7;
        case 0x004325c2u: goto L_004325c2;
        case 0x004325c9u: goto L_004325c9;
        case 0x004325d1u: goto L_004325d1;
        case 0x004325d6u: goto L_004325d6;
        case 0x004325dau: goto L_004325da;
        case 0x004325e3u: goto L_004325e3;
        case 0x00432619u: goto L_00432619;
        case 0x0043261fu: goto L_0043261f;
        case 0x00432628u: goto L_00432628;
        case 0x0043262eu: goto L_0043262e;
        case 0x00432633u: goto L_00432633;
        case 0x0043263eu: goto L_0043263e;
        case 0x00432643u: goto L_00432643;
        default: cpu->eip = entry_eip; return;
    }
L_004323b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x224u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004323c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004323c7u;
        fn_0041d4a0(cpu, 0x0041d4a0u);
        if (__builtin_expect(cpu->eip != 0x004323c7u, 0)) cpu_run_trampoline(cpu, 0x004323c7u);
L_004323c7: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_004323d9;
        }
L_004323d0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004323d9: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004323dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004323e0u;
        fn_00432320(cpu, 0x00432320u);
        if (__builtin_expect(cpu->eip != 0x004323e0u, 0)) cpu_run_trampoline(cpu, 0x004323e0u);
L_004323e0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004323ed;
        }
L_004323e4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004323ed: ;
        cpu->ecx = (uint32_t)(0x10008u);
        cpu->last_call_va = 0x004323f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004323f7u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x004323f7u, 0)) cpu_run_trampoline(cpu, 0x004323f7u);
L_004323f7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00432406;
        }
L_004323fd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00432406: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x18u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043240cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432411u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x00432411u, 0)) cpu_run_trampoline(cpu, 0x00432411u);
L_00432411: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00432427;
        }
L_00432415: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00432417u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043241cu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043241cu, 0)) cpu_run_trampoline(cpu, 0x0043241cu);
L_0043241c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00432427: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00432433;
        }
L_0043242e: ;
        cpu->last_call_va = 0x0043242eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432433u;
        fn_004368e0(cpu, 0x004368e0u);
        if (__builtin_expect(cpu->eip != 0x00432433u, 0)) cpu_run_trampoline(cpu, 0x00432433u);
L_00432433: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xff00u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xff0000u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004324aa;
        }
L_0043247e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004324aa;
        }
L_00432485: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004324aa;
        }
L_0043248a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffddcu));
        cpu->last_call_va = 0x00432493u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432498u;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x00432498u, 0)) cpu_run_trampoline(cpu, 0x00432498u);
L_00432498: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043249au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043249fu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043249fu, 0)) cpu_run_trampoline(cpu, 0x0043249fu);
L_0043249f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004324aa: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->last_call_va = 0x004324adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004324b2u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x004324b2u, 0)) cpu_run_trampoline(cpu, 0x004324b2u);
L_004324b2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004324cb;
        }
L_004324b9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004324bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004324c0u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004324c0u, 0)) cpu_run_trampoline(cpu, 0x004324c0u);
L_004324c0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004324cb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004324e7;
        }
L_004324db: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        goto L_004324ea;
L_004324e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_004324ea: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0043254e;
        }
L_004324ee: ;
        goto L_004324f9;
L_004324f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_004324f9: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00432519;
        }
L_004324fd: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff4u))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x1u))));
        SET_CL(cpu, (uint8_t)(op_sub8(cpu, CL(cpu), (uint8_t)(AL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_sub8(cpu, CL(cpu), (uint8_t)(0x21u))));
        cpu->last_call_va = 0x0043250fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432514u;
        fn_00436980(cpu, 0x00436980u);
        if (__builtin_expect(cpu->eip != 0x00432514u, 0)) cpu_run_trampoline(cpu, 0x00432514u);
L_00432514: ;
        cpu->last_call_va = 0x00432514u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432519u;
        fn_00436990(cpu, 0x00436990u);
        if (__builtin_expect(cpu->eip != 0x00432519u, 0)) cpu_run_trampoline(cpu, 0x00432519u);
L_00432519: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00432522u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432527u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x00432527u, 0)) cpu_run_trampoline(cpu, 0x00432527u);
L_00432527: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043252eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432533u;
        fn_00432360(cpu, 0x00432360u);
        if (__builtin_expect(cpu->eip != 0x00432533u, 0)) cpu_run_trampoline(cpu, 0x00432533u);
L_00432533: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004324f0;
        }
L_0043254e: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0x8u));
        cpu->last_call_va = 0x00432551u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432556u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00432556u, 0)) cpu_run_trampoline(cpu, 0x00432556u);
L_00432556: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043256f;
        }
L_0043255d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043255fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432564u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00432564u, 0)) cpu_run_trampoline(cpu, 0x00432564u);
L_00432564: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0043256f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->edx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043257cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432581u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x00432581u, 0)) cpu_run_trampoline(cpu, 0x00432581u);
L_00432581: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004325c2;
        }
L_0043258d: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x8u));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x00432596u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043259bu;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0043259bu, 0)) cpu_run_trampoline(cpu, 0x0043259bu);
L_0043259b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004325a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004325a7u;
        fn_00432360(cpu, 0x00432360u);
        if (__builtin_expect(cpu->eip != 0x004325a7u, 0)) cpu_run_trampoline(cpu, 0x004325a7u);
L_004325a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0043258d;
        }
L_004325c2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004325c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004325c9u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004325c9u, 0)) cpu_run_trampoline(cpu, 0x004325c9u);
L_004325c9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x004325ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004325d1u;
        fn_0041d650(cpu, 0x0041d650u);
        if (__builtin_expect(cpu->eip != 0x004325d1u, 0)) cpu_run_trampoline(cpu, 0x004325d1u);
L_004325d1: ;
        cpu->last_call_va = 0x004325d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004325d6u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x004325d6u, 0)) cpu_run_trampoline(cpu, 0x004325d6u);
L_004325d6: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0xdu));
        if (CC_NE(cpu)) {
            goto L_00432619;
        }
L_004325da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ed8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00432619;
        }
L_004325e3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        SET_BL(cpu, (uint8_t)(0x2u));
        SET_DL(cpu, (uint8_t)(0x3u));
        SET_CL(cpu, (uint8_t)(0x4u));
        SET_AL(cpu, (uint8_t)(0x5u));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x3u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->esi + 0x4u)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->esi + 0x5u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->edi + 0x1u)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->edi + 0x4u)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->edi + 0x5u)) = (uint8_t)(AL(cpu));
        goto L_0043261f;
L_00432619: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0043261f: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00432623u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432628u;
        fn_0045ec50(cpu, 0x0045ec50u);
        if (__builtin_expect(cpu->eip != 0x00432628u, 0)) cpu_run_trampoline(cpu, 0x00432628u);
L_00432628: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0043263e;
        }
L_0043262e: ;
        cpu->last_call_va = 0x0043262eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432633u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00432633u, 0)) cpu_run_trampoline(cpu, 0x00432633u);
L_00432633: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0043263e: ;
        cpu->last_call_va = 0x0043263eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432643u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00432643u, 0)) cpu_run_trampoline(cpu, 0x00432643u);
L_00432643: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00433b60(CPU* cpu, uint32_t entry_eip) {
L_00433b60: ;
        MEM32(cpu, (0x4f263cu)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434de0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434de0u: goto L_00434de0;
        case 0x00434de5u: goto L_00434de5;
        case 0x00434df5u: goto L_00434df5;
        default: cpu->eip = entry_eip; return;
    }
L_00434de0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00434df5;
        }
L_00434de5: ;
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0xcu);
        cpu->eip = 0x0043e560u; fn_0043e560(cpu, 0x0043e560u); return;
L_00434df5: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436fa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436fa0u: goto L_00436fa0;
        case 0x00436fc6u: goto L_00436fc6;
        case 0x00436fd4u: goto L_00436fd4;
        case 0x00436fddu: goto L_00436fdd;
        case 0x00436ff1u: goto L_00436ff1;
        case 0x00437006u: goto L_00437006;
        case 0x00437015u: goto L_00437015;
        case 0x00437033u: goto L_00437033;
        case 0x00437049u: goto L_00437049;
        case 0x00437053u: goto L_00437053;
        case 0x0043705eu: goto L_0043705e;
        case 0x0043706au: goto L_0043706a;
        case 0x00437079u: goto L_00437079;
        case 0x00437081u: goto L_00437081;
        case 0x00437092u: goto L_00437092;
        case 0x0043709eu: goto L_0043709e;
        case 0x004370a8u: goto L_004370a8;
        case 0x004370b0u: goto L_004370b0;
        case 0x004370bfu: goto L_004370bf;
        case 0x004370d0u: goto L_004370d0;
        case 0x004370dcu: goto L_004370dc;
        case 0x004370e6u: goto L_004370e6;
        case 0x004370edu: goto L_004370ed;
        case 0x004370f5u: goto L_004370f5;
        case 0x004370fau: goto L_004370fa;
        case 0x00437104u: goto L_00437104;
        case 0x00437108u: goto L_00437108;
        case 0x0043710fu: goto L_0043710f;
        case 0x00437116u: goto L_00437116;
        case 0x00437129u: goto L_00437129;
        case 0x0043712bu: goto L_0043712b;
        case 0x0043713eu: goto L_0043713e;
        case 0x00437151u: goto L_00437151;
        case 0x00437164u: goto L_00437164;
        case 0x00437177u: goto L_00437177;
        case 0x0043718au: goto L_0043718a;
        case 0x00437197u: goto L_00437197;
        case 0x0043719du: goto L_0043719d;
        case 0x004371afu: goto L_004371af;
        default: cpu->eip = entry_eip; return;
    }
L_00436fa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6804u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff8cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4e4c30u);
        cpu->last_call_va = 0x00436fc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436fc6u;
        fn_00436c00(cpu, 0x00436c00u);
        if (__builtin_expect(cpu->eip != 0x00436fc6u, 0)) cpu_run_trampoline(cpu, 0x00436fc6u);
L_00436fc6: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff8cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1700u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00436fcfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436fd4u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x00436fd4u, 0)) cpu_run_trampoline(cpu, 0x00436fd4u);
L_00436fd4: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00436ff1;
        }
L_00436fdd: ;
        MEM32(cpu, (0x4f6810u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4b76e4u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00436ff1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64f0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f64f0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00437197;
        }
L_00437006: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7480u);
        cpu->last_call_va = 0x00437010u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437015u;
        fn_00491b40(cpu, 0x00491b40u);
        if (__builtin_expect(cpu->eip != 0x00437015u, 0)) cpu_run_trampoline(cpu, 0x00437015u);
L_00437015: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edi = (uint32_t)((cpu->ecx + 0x18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b76c8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f66f8u);
        cpu->last_call_va = 0x0043702eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437033u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00437033u, 0)) cpu_run_trampoline(cpu, 0x00437033u);
L_00437033: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4u));
        MEM32(cpu, (0x4b7478u)) = (uint32_t)(0x4f66f8u);
        if (CC_NE(cpu)) {
            goto L_0043712b;
        }
L_00437049: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043704eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437053u;
        fn_00491b40(cpu, 0x00491b40u);
        if (__builtin_expect(cpu->eip != 0x00437053u, 0)) cpu_run_trampoline(cpu, 0x00437053u);
L_00437053: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043713e;
        }
L_0043705e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x8u));
          cpu->last_call_va = 0x00437067u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043706au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043706au, 0)) cpu_run_trampoline(cpu, 0x0043706au); }
L_0043706a: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043718a;
        }
L_00437079: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043718a;
        }
L_00437081: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043708du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437092u;
        fn_00491b40(cpu, 0x00491b40u);
        if (__builtin_expect(cpu->eip != 0x00437092u, 0)) cpu_run_trampoline(cpu, 0x00437092u);
L_00437092: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00437151;
        }
L_0043709e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x400u));
        if (CC_LE(cpu)) {
            goto L_004370bf;
        }
L_004370a8: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x40u));
        cpu->last_call_va = 0x004370abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004370b0u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x004370b0u, 0)) cpu_run_trampoline(cpu, 0x004370b0u);
L_004370b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004370bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004370bfu;
        fn_00432330(cpu, 0x00432330u);
        if (__builtin_expect(cpu->eip != 0x004370bfu, 0)) cpu_run_trampoline(cpu, 0x004370bfu);
L_004370bf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004370cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004370d0u;
        fn_00491b40(cpu, 0x00491b40u);
        if (__builtin_expect(cpu->eip != 0x004370d0u, 0)) cpu_run_trampoline(cpu, 0x004370d0u);
L_004370d0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00437164;
        }
L_004370dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004370ed;
        }
L_004370e6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        goto L_004370f5;
L_004370ed: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
L_004370f5: ;
        cpu->last_call_va = 0x004370f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004370fau;
        fn_00491b40(cpu, 0x00491b40u);
        if (__builtin_expect(cpu->eip != 0x004370fau, 0)) cpu_run_trampoline(cpu, 0x004370fau);
L_004370fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00437177;
        }
L_00437104: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043710f;
        }
L_00437108: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043710au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043710fu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043710fu, 0)) cpu_run_trampoline(cpu, 0x0043710fu);
L_0043710f: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00437111u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437116u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00437116u, 0)) cpu_run_trampoline(cpu, 0x00437116u);
L_00437116: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f64f0u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00437006;
        }
L_00437129: ;
        goto L_00437197;
L_0043712b: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4b7684u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        goto L_00437197;
L_0043713e: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4b7630u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        goto L_00437197;
L_00437151: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4b75e0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        goto L_00437197;
L_00437164: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4b7590u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        goto L_00437197;
L_00437177: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4b7530u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        goto L_00437197;
L_0043718a: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4b74ccu);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
L_00437197: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437198u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043719du;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0043719du, 0)) cpu_run_trampoline(cpu, 0x0043719du);
L_0043719d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x4f6810u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004371aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004371afu;
        fn_00475640(cpu, 0x00475640u);
        if (__builtin_expect(cpu->eip != 0x004371afu, 0)) cpu_run_trampoline(cpu, 0x004371afu);
L_004371af: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004393e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004393e0u: goto L_004393e0;
        case 0x004393efu: goto L_004393ef;
        case 0x004393f8u: goto L_004393f8;
        case 0x004393fau: goto L_004393fa;
        case 0x00439402u: goto L_00439402;
        case 0x00439407u: goto L_00439407;
        case 0x00439410u: goto L_00439410;
        default: cpu->eip = entry_eip; return;
    }
L_004393e0: ;
        { uint32_t _a = (0x4f2540u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xff80u)); MEM16(cpu, _a) = _v; }
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004393eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004393efu;
        fn_004378a0(cpu, 0x004378a0u);
        if (__builtin_expect(cpu->eip != 0x004393efu, 0)) cpu_run_trampoline(cpu, 0x004393efu);
L_004393ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55546cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439410;
        }
L_004393f8: ;
        SET_BL(cpu, (uint8_t)(0x7fu));
L_004393fa: ;
        op_test8(cpu, MEM8(cpu, (0x4f2540u)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00439410;
        }
L_00439402: ;
        cpu->last_call_va = 0x00439402u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439407u;
        fn_004378a0(cpu, 0x004378a0u);
        if (__builtin_expect(cpu->eip != 0x00439407u, 0)) cpu_run_trampoline(cpu, 0x00439407u);
L_00439407: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55546cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004393fa;
        }
L_00439410: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b770(CPU* cpu, uint32_t entry_eip) {
L_0043b770: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f6910u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c4b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c4b0u: goto L_0043c4b0;
        case 0x0043c4c8u: goto L_0043c4c8;
        case 0x0043c4cdu: goto L_0043c4cd;
        case 0x0043c4d4u: goto L_0043c4d4;
        case 0x0043c4e0u: goto L_0043c4e0;
        case 0x0043c4e5u: goto L_0043c4e5;
        default: cpu->eip = entry_eip; return;
    }
L_0043c4b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        SET_BL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043c4cd;
        }
L_0043c4c8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x0043c4cau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c4cdu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043c4cdu, 0)) cpu_run_trampoline(cpu, 0x0043c4cdu); }
L_0043c4cd: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043c4cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c4d4u;
        fn_0043bf40(cpu, 0x0043bf40u);
        if (__builtin_expect(cpu->eip != 0x0043c4d4u, 0)) cpu_run_trampoline(cpu, 0x0043c4d4u);
L_0043c4d4: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        SET_CL(cpu, (uint8_t)((uint8_t)(~(CL(cpu)))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        op_test8(cpu, BL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0043c4e5;
        }
L_0043c4e0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x1cu));
          cpu->last_call_va = 0x0043c4e2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c4e5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043c4e5u, 0)) cpu_run_trampoline(cpu, 0x0043c4e5u); }
L_0043c4e5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d730u: goto L_0043d730;
        case 0x0043d73eu: goto L_0043d73e;
        case 0x0043d747u: goto L_0043d747;
        case 0x0043d750u: goto L_0043d750;
        case 0x0043d755u: goto L_0043d755;
        case 0x0043d75eu: goto L_0043d75e;
        case 0x0043d762u: goto L_0043d762;
        case 0x0043d767u: goto L_0043d767;
        case 0x0043d77bu: goto L_0043d77b;
        case 0x0043d788u: goto L_0043d788;
        case 0x0043d78au: goto L_0043d78a;
        default: cpu->eip = entry_eip; return;
    }
L_0043d730: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4c6750u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043d739u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d73eu;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0043d73eu, 0)) cpu_run_trampoline(cpu, 0x0043d73eu);
L_0043d73e: ;
        op_cmp32(cpu, MEM32(cpu, (0x4b8e58u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0043d78a;
        }
L_0043d747: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x4b8e58u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
L_0043d750: ;
        cpu->last_call_va = 0x0043d750u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d755u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043d755u, 0)) cpu_run_trampoline(cpu, 0x0043d755u);
L_0043d755: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x0043d759u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d75eu;
        fn_0047eac0(cpu, 0x0047eac0u);
        if (__builtin_expect(cpu->eip != 0x0043d75eu, 0)) cpu_run_trampoline(cpu, 0x0043d75eu);
L_0043d75e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043d77b;
        }
L_0043d762: ;
        cpu->last_call_va = 0x0043d762u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d767u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043d767u, 0)) cpu_run_trampoline(cpu, 0x0043d767u);
L_0043d767: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043d776u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d77bu;
        fn_0047db70(cpu, 0x0047db70u);
        if (__builtin_expect(cpu->eip != 0x0043d77bu, 0)) cpu_run_trampoline(cpu, 0x0043d77bu);
L_0043d77b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        cpu->edi = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0043d750;
        }
L_0043d788: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0043d78a: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043eb70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043eb70u: goto L_0043eb70;
        case 0x0043eb89u: goto L_0043eb89;
        case 0x0043eb92u: goto L_0043eb92;
        case 0x0043eb94u: goto L_0043eb94;
        case 0x0043eb9cu: goto L_0043eb9c;
        case 0x0043eba3u: goto L_0043eba3;
        case 0x0043ebe9u: goto L_0043ebe9;
        case 0x0043ebefu: goto L_0043ebef;
        case 0x0043ebf9u: goto L_0043ebf9;
        case 0x0043ec02u: goto L_0043ec02;
        case 0x0043ec0cu: goto L_0043ec0c;
        case 0x0043ec0eu: goto L_0043ec0e;
        case 0x0043ec12u: goto L_0043ec12;
        case 0x0043ec60u: goto L_0043ec60;
        case 0x0043ec69u: goto L_0043ec69;
        case 0x0043ec85u: goto L_0043ec85;
        case 0x0043ec8au: goto L_0043ec8a;
        case 0x0043ec98u: goto L_0043ec98;
        case 0x0043ec9bu: goto L_0043ec9b;
        case 0x0043eca1u: goto L_0043eca1;
        default: cpu->eip = entry_eip; return;
    }
L_0043eb70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6b08u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(DX(cpu));
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043eb92;
        }
L_0043eb89: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x4f6b08u)) = (uint32_t)(cpu->eax);
        goto L_0043eb94;
L_0043eb92: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0043eb94: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043ec60;
        }
L_0043eb9c: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x0043eb9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043eba3u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0043eba3u, 0)) cpu_run_trampoline(cpu, 0x0043eba3u);
L_0043eba3: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x9u)));
        MEM16(cpu, (cpu->esi + 0x28u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x1cu))));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f6a88u));
        if (CC_E(cpu)) {
            goto L_0043ebf9;
        }
L_0043ebe9: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x42u)), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043ec69;
        }
L_0043ebef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f6a88u));
        if (CC_NE(cpu)) {
            goto L_0043ebe9;
        }
L_0043ebf9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ad4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043ec0c;
        }
L_0043ec02: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4f6ad4u)) = (uint32_t)(cpu->ecx);
        goto L_0043ec0e;
L_0043ec0c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0043ec0e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043ec60;
        }
L_0043ec12: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu))));
        cpu->ecx = (uint32_t)((cpu->eax + 0x8u));
        MEM16(cpu, (cpu->eax + 0x42u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->eax + 0x44u)) = (uint16_t)(DI(cpu));
        MEM16(cpu, (cpu->eax + 0x40u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x4f6a88u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a88u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
L_0043ec60: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
L_0043ec69: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->edi = (uint32_t)((cpu->ecx + 0x8u));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0043ec60;
        }
L_0043ec85: ;
        cpu->ebx = (uint32_t)(0x14u);
L_0043ec8a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0043ec9b;
        }
L_0043ec98: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
L_0043ec9b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043ec8a;
        }
L_0043eca1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
}

void fn_00440045(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00440045u: goto L_00440045;
        case 0x0044005au: goto L_0044005a;
        default: cpu->eip = entry_eip; return;
    }
L_00440045: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00440055u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044005au;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0044005au, 0)) cpu_run_trampoline(cpu, 0x0044005au);
L_0044005a: ;
        MEM32(cpu, (0x4f70d0u)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x0044005fu; fn_0044005f(cpu, 0x0044005fu); return;
}

void fn_00442dd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00442dd0u: goto L_00442dd0;
        case 0x00442e13u: goto L_00442e13;
        case 0x00442e20u: goto L_00442e20;
        case 0x00442e48u: goto L_00442e48;
        case 0x00442e70u: goto L_00442e70;
        case 0x00442e77u: goto L_00442e77;
        case 0x00442e7cu: goto L_00442e7c;
        case 0x00442e86u: goto L_00442e86;
        case 0x00442e8du: goto L_00442e8d;
        case 0x00442e9du: goto L_00442e9d;
        case 0x00442ea5u: goto L_00442ea5;
        case 0x00442ea9u: goto L_00442ea9;
        case 0x00442eb3u: goto L_00442eb3;
        case 0x00442ebdu: goto L_00442ebd;
        case 0x00442ec8u: goto L_00442ec8;
        case 0x00442ee4u: goto L_00442ee4;
        case 0x00442eeeu: goto L_00442eee;
        case 0x00442ef5u: goto L_00442ef5;
        case 0x00442efau: goto L_00442efa;
        case 0x00442efeu: goto L_00442efe;
        case 0x00442f15u: goto L_00442f15;
        case 0x00442f19u: goto L_00442f19;
        case 0x00442f1cu: goto L_00442f1c;
        case 0x00442f24u: goto L_00442f24;
        case 0x00442f31u: goto L_00442f31;
        case 0x00442f43u: goto L_00442f43;
        case 0x00442f52u: goto L_00442f52;
        case 0x00442f5au: goto L_00442f5a;
        case 0x00442f5fu: goto L_00442f5f;
        case 0x00442f67u: goto L_00442f67;
        case 0x00442f72u: goto L_00442f72;
        case 0x00442f7cu: goto L_00442f7c;
        case 0x00442f7eu: goto L_00442f7e;
        case 0x00442f85u: goto L_00442f85;
        case 0x00442f90u: goto L_00442f90;
        case 0x00442f9bu: goto L_00442f9b;
        case 0x00442facu: goto L_00442fac;
        case 0x00442fbau: goto L_00442fba;
        case 0x00442fd0u: goto L_00442fd0;
        case 0x00442fd8u: goto L_00442fd8;
        case 0x00442fe3u: goto L_00442fe3;
        case 0x00442feeu: goto L_00442fee;
        case 0x00442ffbu: goto L_00442ffb;
        case 0x00443005u: goto L_00443005;
        case 0x00443007u: goto L_00443007;
        case 0x0044300fu: goto L_0044300f;
        case 0x0044305fu: goto L_0044305f;
        case 0x00443069u: goto L_00443069;
        case 0x00443077u: goto L_00443077;
        case 0x00443087u: goto L_00443087;
        case 0x00443092u: goto L_00443092;
        case 0x004430b7u: goto L_004430b7;
        case 0x004430bfu: goto L_004430bf;
        case 0x004430cbu: goto L_004430cb;
        case 0x004430d0u: goto L_004430d0;
        case 0x004430d8u: goto L_004430d8;
        case 0x004430e6u: goto L_004430e6;
        case 0x004430ebu: goto L_004430eb;
        case 0x004430f3u: goto L_004430f3;
        case 0x0044310fu: goto L_0044310f;
        case 0x00443114u: goto L_00443114;
        case 0x00443136u: goto L_00443136;
        case 0x0044313bu: goto L_0044313b;
        case 0x00443143u: goto L_00443143;
        case 0x0044314du: goto L_0044314d;
        case 0x0044314fu: goto L_0044314f;
        case 0x00443159u: goto L_00443159;
        case 0x0044317eu: goto L_0044317e;
        case 0x00443185u: goto L_00443185;
        case 0x0044318du: goto L_0044318d;
        case 0x00443196u: goto L_00443196;
        case 0x0044319du: goto L_0044319d;
        case 0x004431a2u: goto L_004431a2;
        case 0x004431b2u: goto L_004431b2;
        case 0x004431bcu: goto L_004431bc;
        case 0x004431c1u: goto L_004431c1;
        case 0x004431d5u: goto L_004431d5;
        case 0x004431dau: goto L_004431da;
        case 0x004431eeu: goto L_004431ee;
        case 0x004431fcu: goto L_004431fc;
        case 0x0044320cu: goto L_0044320c;
        case 0x00443219u: goto L_00443219;
        case 0x00443225u: goto L_00443225;
        case 0x00443230u: goto L_00443230;
        case 0x00443235u: goto L_00443235;
        case 0x0044323au: goto L_0044323a;
        case 0x00443244u: goto L_00443244;
        case 0x00443249u: goto L_00443249;
        case 0x00443261u: goto L_00443261;
        case 0x0044326au: goto L_0044326a;
        case 0x00443272u: goto L_00443272;
        case 0x0044327cu: goto L_0044327c;
        case 0x00443281u: goto L_00443281;
        case 0x0044328eu: goto L_0044328e;
        case 0x004432b7u: goto L_004432b7;
        case 0x004432c3u: goto L_004432c3;
        case 0x004432eeu: goto L_004432ee;
        case 0x004432f9u: goto L_004432f9;
        case 0x00443314u: goto L_00443314;
        case 0x0044332au: goto L_0044332a;
        case 0x00443338u: goto L_00443338;
        case 0x00443343u: goto L_00443343;
        case 0x00443348u: goto L_00443348;
        case 0x0044336au: goto L_0044336a;
        case 0x00443372u: goto L_00443372;
        case 0x00443385u: goto L_00443385;
        case 0x00443399u: goto L_00443399;
        case 0x004433adu: goto L_004433ad;
        case 0x004433c0u: goto L_004433c0;
        case 0x004433ffu: goto L_004433ff;
        case 0x00443409u: goto L_00443409;
        case 0x00443410u: goto L_00443410;
        case 0x0044341bu: goto L_0044341b;
        case 0x00443428u: goto L_00443428;
        case 0x0044342du: goto L_0044342d;
        case 0x00443435u: goto L_00443435;
        case 0x0044343au: goto L_0044343a;
        case 0x00443442u: goto L_00443442;
        case 0x0044345bu: goto L_0044345b;
        case 0x00443465u: goto L_00443465;
        case 0x0044346eu: goto L_0044346e;
        case 0x00443477u: goto L_00443477;
        case 0x00443483u: goto L_00443483;
        case 0x004434cau: goto L_004434ca;
        case 0x004434d9u: goto L_004434d9;
        case 0x004434e2u: goto L_004434e2;
        case 0x004434ffu: goto L_004434ff;
        case 0x0044351cu: goto L_0044351c;
        case 0x00443523u: goto L_00443523;
        case 0x0044354cu: goto L_0044354c;
        case 0x00443557u: goto L_00443557;
        case 0x00443561u: goto L_00443561;
        case 0x0044357du: goto L_0044357d;
        case 0x00443584u: goto L_00443584;
        case 0x0044359bu: goto L_0044359b;
        case 0x004435a2u: goto L_004435a2;
        case 0x004435c5u: goto L_004435c5;
        case 0x004435cdu: goto L_004435cd;
        case 0x004435d4u: goto L_004435d4;
        case 0x004435f0u: goto L_004435f0;
        case 0x004435f7u: goto L_004435f7;
        case 0x0044360eu: goto L_0044360e;
        case 0x0044365fu: goto L_0044365f;
        case 0x00443661u: goto L_00443661;
        case 0x00443666u: goto L_00443666;
        case 0x00443669u: goto L_00443669;
        case 0x00443688u: goto L_00443688;
        case 0x0044368au: goto L_0044368a;
        case 0x0044368fu: goto L_0044368f;
        case 0x00443692u: goto L_00443692;
        case 0x004436a7u: goto L_004436a7;
        case 0x004436acu: goto L_004436ac;
        case 0x004436d7u: goto L_004436d7;
        case 0x004436dcu: goto L_004436dc;
        case 0x004436e0u: goto L_004436e0;
        case 0x004436e5u: goto L_004436e5;
        case 0x004436ecu: goto L_004436ec;
        case 0x004436f3u: goto L_004436f3;
        case 0x004436f9u: goto L_004436f9;
        case 0x0044370du: goto L_0044370d;
        case 0x0044371cu: goto L_0044371c;
        case 0x00443733u: goto L_00443733;
        case 0x0044373cu: goto L_0044373c;
        case 0x00443744u: goto L_00443744;
        case 0x0044375au: goto L_0044375a;
        case 0x00443763u: goto L_00443763;
        case 0x0044376au: goto L_0044376a;
        case 0x00443771u: goto L_00443771;
        case 0x00443781u: goto L_00443781;
        case 0x0044379eu: goto L_0044379e;
        case 0x004437a6u: goto L_004437a6;
        case 0x004437c5u: goto L_004437c5;
        case 0x004437cdu: goto L_004437cd;
        case 0x004437d8u: goto L_004437d8;
        case 0x004437e6u: goto L_004437e6;
        case 0x004437ebu: goto L_004437eb;
        case 0x004437efu: goto L_004437ef;
        case 0x004437f4u: goto L_004437f4;
        case 0x004437fbu: goto L_004437fb;
        case 0x00443802u: goto L_00443802;
        case 0x00443809u: goto L_00443809;
        case 0x0044381fu: goto L_0044381f;
        case 0x0044382eu: goto L_0044382e;
        case 0x00443841u: goto L_00443841;
        case 0x00443846u: goto L_00443846;
        case 0x00443850u: goto L_00443850;
        case 0x0044385du: goto L_0044385d;
        case 0x00443866u: goto L_00443866;
        case 0x0044386du: goto L_0044386d;
        case 0x00443874u: goto L_00443874;
        case 0x00443883u: goto L_00443883;
        case 0x0044389fu: goto L_0044389f;
        case 0x004438a6u: goto L_004438a6;
        case 0x004438bdu: goto L_004438bd;
        case 0x004438c2u: goto L_004438c2;
        case 0x004438fau: goto L_004438fa;
        case 0x004438fdu: goto L_004438fd;
        case 0x00443907u: goto L_00443907;
        case 0x00443910u: goto L_00443910;
        case 0x00443914u: goto L_00443914;
        case 0x0044391fu: goto L_0044391f;
        case 0x0044392au: goto L_0044392a;
        case 0x00443931u: goto L_00443931;
        case 0x00443947u: goto L_00443947;
        case 0x0044394eu: goto L_0044394e;
        case 0x00443972u: goto L_00443972;
        case 0x0044397eu: goto L_0044397e;
        case 0x00443984u: goto L_00443984;
        case 0x00443991u: goto L_00443991;
        case 0x004439a6u: goto L_004439a6;
        case 0x004439adu: goto L_004439ad;
        case 0x004439b9u: goto L_004439b9;
        case 0x004439beu: goto L_004439be;
        case 0x004439c7u: goto L_004439c7;
        case 0x004439d0u: goto L_004439d0;
        case 0x004439e1u: goto L_004439e1;
        case 0x00443a09u: goto L_00443a09;
        case 0x00443a11u: goto L_00443a11;
        case 0x00443a1au: goto L_00443a1a;
        case 0x00443a28u: goto L_00443a28;
        case 0x00443a33u: goto L_00443a33;
        case 0x00443a42u: goto L_00443a42;
        case 0x00443a4du: goto L_00443a4d;
        case 0x00443a6au: goto L_00443a6a;
        case 0x00443a82u: goto L_00443a82;
        case 0x00443ac9u: goto L_00443ac9;
        case 0x00443ad2u: goto L_00443ad2;
        case 0x00443adbu: goto L_00443adb;
        case 0x00443af9u: goto L_00443af9;
        case 0x00443b06u: goto L_00443b06;
        case 0x00443b1eu: goto L_00443b1e;
        case 0x00443b25u: goto L_00443b25;
        case 0x00443b2au: goto L_00443b2a;
        case 0x00443b31u: goto L_00443b31;
        case 0x00443b36u: goto L_00443b36;
        case 0x00443b3bu: goto L_00443b3b;
        case 0x00443b40u: goto L_00443b40;
        case 0x00443b64u: goto L_00443b64;
        case 0x00443b71u: goto L_00443b71;
        case 0x00443b75u: goto L_00443b75;
        case 0x00443b7fu: goto L_00443b7f;
        case 0x00443b83u: goto L_00443b83;
        case 0x00443ba4u: goto L_00443ba4;
        case 0x00443baeu: goto L_00443bae;
        case 0x00443bb0u: goto L_00443bb0;
        case 0x00443bb4u: goto L_00443bb4;
        case 0x00443bc1u: goto L_00443bc1;
        case 0x00443bcbu: goto L_00443bcb;
        case 0x00443bcdu: goto L_00443bcd;
        case 0x00443bd7u: goto L_00443bd7;
        case 0x00443be1u: goto L_00443be1;
        case 0x00443be8u: goto L_00443be8;
        case 0x00443bedu: goto L_00443bed;
        case 0x00443bf4u: goto L_00443bf4;
        case 0x00443c00u: goto L_00443c00;
        case 0x00443c09u: goto L_00443c09;
        case 0x00443c11u: goto L_00443c11;
        case 0x00443c18u: goto L_00443c18;
        case 0x00443c1du: goto L_00443c1d;
        case 0x00443c24u: goto L_00443c24;
        case 0x00443c36u: goto L_00443c36;
        case 0x00443c40u: goto L_00443c40;
        case 0x00443c56u: goto L_00443c56;
        case 0x00443c5bu: goto L_00443c5b;
        case 0x00443c66u: goto L_00443c66;
        case 0x00443c7bu: goto L_00443c7b;
        case 0x00443c86u: goto L_00443c86;
        case 0x00443c91u: goto L_00443c91;
        case 0x00443ca4u: goto L_00443ca4;
        case 0x00443ca9u: goto L_00443ca9;
        case 0x00443cbau: goto L_00443cba;
        default: cpu->eip = entry_eip; return;
    }
L_00442dd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi + 0x24u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x30u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6fa0u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6fa0u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(0x3u);
        if (CC_E(cpu)) {
            goto L_00442e86;
        }
L_00442e13: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x10u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_G(cpu)) {
            goto L_00443c24;
        }
L_00442e20: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f7045u)) = (uint32_t)(0x4u);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0xeu);
        cpu->last_call_va = 0x00442e43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442e48u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00442e48u, 0)) cpu_run_trampoline(cpu, 0x00442e48u);
L_00442e48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6fb8u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f70c8u))));
        MEM32(cpu, (0x4f6fb8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ebx);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00442e77;
        }
L_00442e70: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (0x4f70c8u)) = (uint8_t)(AL(cpu));
L_00442e77: ;
        cpu->ebx = (uint32_t)(0x3u);
L_00442e7c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6fa0u));
        if (CC_NE(cpu)) {
            goto L_00442e13;
        }
L_00442e86: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442e88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442e8du;
        fn_00444df0(cpu, 0x00444df0u);
        if (__builtin_expect(cpu->eip != 0x00442e8du, 0)) cpu_run_trampoline(cpu, 0x00442e8du);
L_00442e8d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc0000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00442e98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442e9du;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00442e9du, 0)) cpu_run_trampoline(cpu, 0x00442e9du);
L_00442e9d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->last_call_va = 0x00442ea0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442ea5u;
        fn_00433460(cpu, 0x00433460u);
        if (__builtin_expect(cpu->eip != 0x00442ea5u, 0)) cpu_run_trampoline(cpu, 0x00442ea5u);
L_00442ea5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00442f1c;
        }
L_00442ea9: ;
        cpu->ecx = (uint32_t)(0x4f6e80u);
        cpu->last_call_va = 0x00442eaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442eb3u;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x00442eb3u, 0)) cpu_run_trampoline(cpu, 0x00442eb3u);
L_00442eb3: ;
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00442eb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442ebdu;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00442ebdu, 0)) cpu_run_trampoline(cpu, 0x00442ebdu);
L_00442ebd: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x12u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00442ee4;
        }
L_00442ec8: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4f7000u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f7004u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f7008u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f700cu)) = (uint32_t)(cpu->edx);
        goto L_00442eee;
L_00442ee4: ;
        cpu->ecx = (uint32_t)(0x4f7000u);
        cpu->last_call_va = 0x00442ee9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442eeeu;
        fn_00431920(cpu, 0x00431920u);
        if (__builtin_expect(cpu->eip != 0x00442eeeu, 0)) cpu_run_trampoline(cpu, 0x00442eeeu);
L_00442eee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442f1c;
        }
L_00442ef5: ;
        cpu->last_call_va = 0x00442ef5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442efau;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x00442efau, 0)) cpu_run_trampoline(cpu, 0x00442efau);
L_00442efa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00442f1c;
        }
L_00442efe: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e94u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6e90u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x00442f10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442f15u;
        fn_0043b7d0(cpu, 0x0043b7d0u);
        if (__builtin_expect(cpu->eip != 0x00442f15u, 0)) cpu_run_trampoline(cpu, 0x00442f15u);
L_00442f15: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442f1c;
        }
L_00442f19: ;
        MEM32(cpu, (cpu->edi + 0x30u)) = (uint32_t)(cpu->eax);
L_00442f1c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->last_call_va = 0x00442f1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442f24u;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x00442f24u, 0)) cpu_run_trampoline(cpu, 0x00442f24u);
L_00442f24: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00443428;
        }
L_00442f31: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54u));
        if (CC_A(cpu)) {
            goto L_00443409;
        }
L_00442f43: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x443d08u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x443cc0u))) {
            case 0x00442f52u: goto L_00442f52;
            case 0x00442feeu: goto L_00442fee;
            case 0x004430b7u: goto L_004430b7;
            case 0x004430d0u: goto L_004430d0;
            case 0x004430ebu: goto L_004430eb;
            case 0x00443114u: goto L_00443114;
            case 0x00443249u: goto L_00443249;
            case 0x004432c3u: goto L_004432c3;
            case 0x004432eeu: goto L_004432ee;
            case 0x0044332au: goto L_0044332a;
            case 0x00443338u: goto L_00443338;
            case 0x00443348u: goto L_00443348;
            case 0x00443372u: goto L_00443372;
            case 0x00443385u: goto L_00443385;
            case 0x00443399u: goto L_00443399;
            case 0x004433adu: goto L_004433ad;
            case 0x004433c0u: goto L_004433c0;
            case 0x00443409u: goto L_00443409;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x443cc0u))); return;
        }
L_00442f52: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_00442f5a: ;
        cpu->last_call_va = 0x00442f5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442f5fu;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x00442f5fu, 0)) cpu_run_trampoline(cpu, 0x00442f5fu);
L_00442f5f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00443409;
        }
L_00442f67: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_00442f72: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xca00000bu));
        if (CC_A(cpu)) {
            goto L_00442fd8;
        }
L_00442f7c: ;
        if (CC_E(cpu)) {
            goto L_00442f9b;
        }
L_00442f7e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xeaeau));
        if (CC_E(cpu)) {
            goto L_00442f9b;
        }
L_00442f85: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc9ffffffu));
        if (CC_BE(cpu)) {
            goto L_00443409;
        }
L_00442f90: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xca000009u));
        if (CC_A(cpu)) {
            goto L_00443409;
        }
L_00442f9b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00443409;
        }
L_00442fac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00443409;
        }
L_00442fba: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_00443409;
        }
L_00442fd0: ;
        MEM32(cpu, (cpu->edi + 0x24u)) = (uint32_t)(cpu->eax);
        goto L_00443409;
L_00442fd8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xca00000du));
        if (CC_NE(cpu)) {
            goto L_00443409;
        }
L_00442fe3: ;
        MEM32(cpu, (cpu->edi + 0x30u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->ecx);
        goto L_00443409;
L_00442fee: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6fb8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00443005;
        }
L_00442ffb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x4f6fb8u)) = (uint32_t)(cpu->edx);
        goto L_00443007;
L_00443005: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00443007: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_0044300f: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        MEM16(cpu, (cpu->esi + 0x8u)) = (uint16_t)(DX(cpu));
        cpu->edi = (uint32_t)((cpu->esi + 0x10u));
        SET_AX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu)))));
        MEM16(cpu, (cpu->esi + 0xau)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0xcu)) = (uint16_t)(0x0u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xcu))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0xeu)) = (uint16_t)(AX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x7cu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        op_idiv32(cpu, cpu->ebx);
        MEM16(cpu, (cpu->esi + 0x12u)) = (uint16_t)(AX(cpu));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00443077;
        }
L_0044305f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00443077;
        }
L_00443069: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        goto L_00443087;
L_00443077: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x12u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7fffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
L_00443087: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xau))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044308du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443092u;
        fn_0043e9b0(cpu, 0x0043e9b0u);
        if (__builtin_expect(cpu->eip != 0x00443092u, 0)) cpu_run_trampoline(cpu, 0x00443092u);
L_00443092: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6fa0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x4f6fa0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6fa0u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6fa0u)) = (uint32_t)(cpu->esi);
        goto L_00443409;
L_004430b7: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_004430bf: ;
        cpu->edx = (uint32_t)(0x8u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004430c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004430cbu;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x004430cbu, 0)) cpu_run_trampoline(cpu, 0x004430cbu);
L_004430cb: ;
        goto L_00443409;
L_004430d0: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_004430d8: ;
        { uint32_t _a = (cpu->edi + 0x90u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfff7u)); MEM16(cpu, _a) = _v; }
        cpu->last_call_va = 0x004430e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004430e6u;
        fn_00407640(cpu, 0x00407640u);
        if (__builtin_expect(cpu->eip != 0x004430e6u, 0)) cpu_run_trampoline(cpu, 0x004430e6u);
L_004430e6: ;
        goto L_00443409;
L_004430eb: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_004430f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(0x6u);
        cpu->edx = (uint32_t)(0x4u);
        cpu->edi = (uint32_t)((cpu->eax + 0x74u));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044310au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044310fu;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x0044310fu, 0)) cpu_run_trampoline(cpu, 0x0044310fu);
L_0044310f: ;
        goto L_00443409;
L_00443114: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6fa0u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0xcu))));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6fa0u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(0xffffffffu);
        if (CC_E(cpu)) {
            goto L_00443185;
        }
L_00443136: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
L_0044313b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044314f;
        }
L_00443143: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6fa0u));
        if (CC_NE(cpu)) {
            goto L_0044313b;
        }
L_0044314d: ;
        goto L_00443185;
L_0044314f: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x10u));
        cpu->last_call_va = 0x00443154u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443159u;
        fn_0043ecb0(cpu, 0x0043ecb0u);
        if (__builtin_expect(cpu->eip != 0x00443159u, 0)) cpu_run_trampoline(cpu, 0x00443159u);
L_00443159: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6fb8u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f70c8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (0x4f6fb8u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00443185;
        }
L_0044317e: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (0x4f70c8u)) = (uint8_t)(AL(cpu));
L_00443185: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044323a;
        }
L_0044318d: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00443191u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443196u;
        fn_0043ff60(cpu, 0x0043ff60u);
        if (__builtin_expect(cpu->eip != 0x00443196u, 0)) cpu_run_trampoline(cpu, 0x00443196u);
L_00443196: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00443198u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044319du;
        fn_0042dd40(cpu, 0x0042dd40u);
        if (__builtin_expect(cpu->eip != 0x0044319du, 0)) cpu_run_trampoline(cpu, 0x0044319du);
L_0044319d: ;
        cpu->last_call_va = 0x0044319du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004431a2u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004431a2u, 0)) cpu_run_trampoline(cpu, 0x004431a2u);
L_004431a2: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edi + 0x2ffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004431d5;
        }
L_004431b2: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004431d5;
        }
L_004431bc: ;
        cpu->last_call_va = 0x004431bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004431c1u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004431c1u, 0)) cpu_run_trampoline(cpu, 0x004431c1u);
L_004431c1: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + cpu->edi + 0x2ffu))));
        { uint32_t _a = ((cpu->eax * 4u) + 0x4f6f00u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_004431d5: ;
        cpu->last_call_va = 0x004431d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004431dau;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004431dau, 0)) cpu_run_trampoline(cpu, 0x004431dau);
L_004431da: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00443409;
        }
L_004431ee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_004431fc: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x226u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_0044320c: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        if (CC_NE(cpu)) {
            goto L_00443409;
        }
L_00443219: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443220u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443225u;
        fn_00441310(cpu, 0x00441310u);
        if (__builtin_expect(cpu->eip != 0x00443225u, 0)) cpu_run_trampoline(cpu, 0x00443225u);
L_00443225: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00443409;
        }
L_00443230: ;
        cpu->last_call_va = 0x00443230u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443235u;
        fn_00440d00(cpu, 0x00440d00u);
        if (__builtin_expect(cpu->eip != 0x00443235u, 0)) cpu_run_trampoline(cpu, 0x00443235u);
L_00443235: ;
        goto L_00443409;
L_0044323a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0044323fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443244u;
        fn_00441310(cpu, 0x00441310u);
        if (__builtin_expect(cpu->eip != 0x00443244u, 0)) cpu_run_trampoline(cpu, 0x00443244u);
L_00443244: ;
        goto L_00443409;
L_00443249: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6fa0u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6fa0u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_00443261: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
L_0044326a: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443281;
        }
L_00443272: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6fa0u));
        if (CC_NE(cpu)) {
            goto L_0044326a;
        }
L_0044327c: ;
        goto L_00443409;
L_00443281: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x10u));
        cpu->last_call_va = 0x00443289u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044328eu;
        fn_0043ecb0(cpu, 0x0043ecb0u);
        if (__builtin_expect(cpu->eip != 0x0044328eu, 0)) cpu_run_trampoline(cpu, 0x0044328eu);
L_0044328e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6fb8u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f70c8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (0x4f6fb8u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_004432b7: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (0x4f70c8u)) = (uint8_t)(AL(cpu));
        goto L_00443409;
L_004432c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        MEM32(cpu, (0x4f7045u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x20u);
        goto L_004433ff;
L_004432ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443409;
        }
L_004432f9: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        MEM32(cpu, (0x4f7045u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x18u))));
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044330fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443314u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00443314u, 0)) cpu_run_trampoline(cpu, 0x00443314u);
L_00443314: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0xbu);
        MEM32(cpu, (0x4f7049u)) = (uint32_t)(cpu->eax);
        goto L_004433ff;
L_0044332a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        MEM32(cpu, (cpu->edi + 0x8cu)) = (uint32_t)(cpu->ecx);
        goto L_00443409;
L_00443338: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->last_call_va = 0x0044333eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443343u;
        fn_0043ff60(cpu, 0x0043ff60u);
        if (__builtin_expect(cpu->eip != 0x00443343u, 0)) cpu_run_trampoline(cpu, 0x00443343u);
L_00443343: ;
        goto L_00443409;
L_00443348: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x1bu);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f7043u);
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(DX(cpu));
        cpu->last_call_va = 0x00443365u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044336au;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0044336au, 0)) cpu_run_trampoline(cpu, 0x0044336au);
L_0044336a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_004433ff;
L_00443372: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x19u);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0xcu))));
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->eax);
        goto L_004433ff;
L_00443385: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x1au);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0xcu))));
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->ecx);
        goto L_004433ff;
L_00443399: ;
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x1cu);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0xcu))));
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(DX(cpu));
        goto L_004433ff;
L_004433ad: ;
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0xfu);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0xcu))));
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(AX(cpu));
        goto L_004433ff;
L_004433c0: ;
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x10u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b30u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x4u)));
        MEM16(cpu, (0x4f7043u)) = (uint16_t)(DX(cpu));
L_004433ff: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        cpu->last_call_va = 0x00443404u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443409u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00443409u, 0)) cpu_run_trampoline(cpu, 0x00443409u);
L_00443409: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044340bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443410u;
        fn_0043cdd0(cpu, 0x0043cdd0u);
        if (__builtin_expect(cpu->eip != 0x00443410u, 0)) cpu_run_trampoline(cpu, 0x00443410u);
L_00443410: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->last_call_va = 0x00443416u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044341bu;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x0044341bu, 0)) cpu_run_trampoline(cpu, 0x0044341bu);
L_0044341b: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_00442f31;
        }
L_00443428: ;
        cpu->last_call_va = 0x00443428u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044342du;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x0044342du, 0)) cpu_run_trampoline(cpu, 0x0044342du);
L_0044342d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00443a42;
        }
L_00443435: ;
        cpu->last_call_va = 0x00443435u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044343au;
        fn_00433460(cpu, 0x00433460u);
        if (__builtin_expect(cpu->eip != 0x0044343au, 0)) cpu_run_trampoline(cpu, 0x0044343au);
L_0044343a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00443a42;
        }
L_00443442: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7000u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x70u)));
        MEM32(cpu, (0x4f6ff8u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f7004u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00443465;
        }
L_0044345b: ;
        MEM32(cpu, (0x4f6ef8u)) = (uint32_t)(0x1u);
L_00443465: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e84u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004434ca;
        }
L_0044346e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004434ca;
        }
L_00443477: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044347eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443483u;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x00443483u, 0)) cpu_run_trampoline(cpu, 0x00443483u);
L_00443483: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6e90u)));
        MEM32(cpu, (cpu->edi + 0x48u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e94u)));
        MEM32(cpu, (cpu->edi + 0x4cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        MEM32(cpu, (0x4f6e90u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6e94u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi + 0x5cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x58u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x54u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x50u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x68u)) = (uint32_t)(0x17cu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7000u)));
L_004434ca: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x90u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004436ac;
        }
L_004434d9: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e88u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0044351c;
        }
L_004434e2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffeu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM16(cpu, (cpu->edi + 0x90u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x004434fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004434ffu;
        fn_0043f4b0(cpu, 0x0043f4b0u);
        if (__builtin_expect(cpu->eip != 0x004434ffu, 0)) cpu_run_trampoline(cpu, 0x004434ffu);
L_004434ff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48u)));
        MEM32(cpu, (0x4f6e90u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4cu)));
        MEM32(cpu, (0x4f6e94u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x68u)) = (uint32_t)(0xcu);
        goto L_004438fa;
L_0044351c: ;
        SET_CL(cpu, (uint8_t)(0x4u));
        cpu->last_call_va = 0x0044351eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443523u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00443523u, 0)) cpu_run_trampoline(cpu, 0x00443523u);
L_00443523: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e2708u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f6e98u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(0x4000u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_00443557;
        }
L_0044354c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->esi);
        goto L_0044359b;
L_00443557: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044355cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443561u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00443561u, 0)) cpu_run_trampoline(cpu, 0x00443561u);
L_00443561: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(0xffffffe0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044359b;
        }
L_0044357d: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044357fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443584u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00443584u, 0)) cpu_run_trampoline(cpu, 0x00443584u);
L_00443584: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(0xffffffe0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
L_0044359b: ;
        SET_CL(cpu, (uint8_t)(0x4u));
        cpu->last_call_va = 0x0044359du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004435a2u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004435a2u, 0)) cpu_run_trampoline(cpu, 0x004435a2u);
L_004435a2: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e270cu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f6e9cu)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_004435cd;
        }
L_004435c5: ;
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->esi);
        goto L_0044360e;
L_004435cd: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004435cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004435d4u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x004435d4u, 0)) cpu_run_trampoline(cpu, 0x004435d4u);
L_004435d4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(0xffffffc0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044360e;
        }
L_004435f0: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004435f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004435f7u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x004435f7u, 0)) cpu_run_trampoline(cpu, 0x004435f7u);
L_004435f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(0xffffffc0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->eax);
L_0044360e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4cu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6e90u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x58u)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00443661;
        }
L_0044365f: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00443661: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x50u))));
        if (CC_LE(cpu)) {
            goto L_00443669;
        }
L_00443666: ;
        MEM32(cpu, (cpu->edi + 0x50u)) = (uint32_t)(cpu->eax);
L_00443669: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e94u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x5cu)) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0044368a;
        }
L_00443688: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0044368a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x54u))));
        if (CC_LE(cpu)) {
            goto L_00443692;
        }
L_0044368f: ;
        MEM32(cpu, (cpu->edi + 0x54u)) = (uint32_t)(cpu->eax);
L_00443692: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x004436a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004436a7u;
        fn_0043f4b0(cpu, 0x0043f4b0u);
        if (__builtin_expect(cpu->eip != 0x004436a7u, 0)) cpu_run_trampoline(cpu, 0x004436a7u);
L_004436a7: ;
        goto L_004438fd;
L_004436ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e2708u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e270cu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e90u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x100u));
        if (CC_L(cpu)) {
            goto L_004436dc;
        }
L_004436d7: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0044371c;
        }
L_004436dc: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0044371c;
        }
L_004436e0: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004436ec;
        }
L_004436e5: ;
        cpu->eax = (uint32_t)(0x1800u);
        goto L_004436f9;
L_004436ec: ;
        SET_CL(cpu, (uint8_t)(0x3u));
        cpu->last_call_va = 0x004436eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004436f3u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004436f3u, 0)) cpu_run_trampoline(cpu, 0x004436f3u);
L_004436f3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7000u)));
L_004436f9: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4000u));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_004437d8;
        }
L_0044370d: ;
        cpu->eax = (uint32_t)(0x4000u);
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
        goto L_004437d8;
L_0044371c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x100u)));
        op_cmp32(cpu, MEM32(cpu, (0x4f6e90u)), (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0044373c;
        }
L_00443733: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004437d8;
        }
L_0044373c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0044373fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443744u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00443744u, 0)) cpu_run_trampoline(cpu, 0x00443744u);
L_00443744: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(0x20u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004437cd;
        }
L_0044375a: ;
        op_test8(cpu, MEM8(cpu, (0x4f7000u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0044376a;
        }
L_00443763: ;
        cpu->eax = (uint32_t)(0x1800u);
        goto L_00443771;
L_0044376a: ;
        SET_CL(cpu, (uint8_t)(0x3u));
        cpu->last_call_va = 0x0044376cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443771u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00443771u, 0)) cpu_run_trampoline(cpu, 0x00443771u);
L_00443771: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044377cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443781u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00443781u, 0)) cpu_run_trampoline(cpu, 0x00443781u);
L_00443781: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0xffffffe0u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_004437c5;
        }
L_0044379e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x004437a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004437a6u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x004437a6u, 0)) cpu_run_trampoline(cpu, 0x004437a6u);
L_004437a6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(0xffffffe0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7000u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
        goto L_004437d8;
L_004437c5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7000u)));
        goto L_004437d8;
L_004437cd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7000u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
L_004437d8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6e94u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x100u));
        if (CC_L(cpu)) {
            goto L_004437eb;
        }
L_004437e6: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0044382e;
        }
L_004437eb: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0044382e;
        }
L_004437ef: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004437fb;
        }
L_004437f4: ;
        cpu->ecx = (uint32_t)(0x1800u);
        goto L_00443809;
L_004437fb: ;
        SET_CL(cpu, (uint8_t)(0x3u));
        cpu->last_call_va = 0x004437fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443802u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00443802u, 0)) cpu_run_trampoline(cpu, 0x00443802u);
L_00443802: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
L_00443809: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4000u));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_004438c2;
        }
L_0044381f: ;
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(0x4000u);
        goto L_004438c2;
L_0044382e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x100u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00443846;
        }
L_00443841: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004438c2;
        }
L_00443846: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044384bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443850u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x00443850u, 0)) cpu_run_trampoline(cpu, 0x00443850u);
L_00443850: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e5838u)))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004438bd;
        }
L_0044385d: ;
        op_test8(cpu, MEM8(cpu, (0x4f7000u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0044386d;
        }
L_00443866: ;
        cpu->eax = (uint32_t)(0x1800u);
        goto L_00443874;
L_0044386d: ;
        SET_CL(cpu, (uint8_t)(0x3u));
        cpu->last_call_va = 0x0044386fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443874u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00443874u, 0)) cpu_run_trampoline(cpu, 0x00443874u);
L_00443874: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044387eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443883u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x00443883u, 0)) cpu_run_trampoline(cpu, 0x00443883u);
L_00443883: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(0xffffffc0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004438bd;
        }
L_0044389f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004438a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004438a6u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x004438a6u, 0)) cpu_run_trampoline(cpu, 0x004438a6u);
L_004438a6: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(0xffffffc0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->eax);
L_004438bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
L_004438c2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6e90u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6e94u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6e90u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6e94u)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
L_004438fa: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004438fd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e2700u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00443914;
        }
L_00443907: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e2704u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443984;
        }
L_00443910: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00443984;
        }
L_00443914: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0044392a;
        }
L_0044391f: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (0x4e2708u)) = (uint32_t)(cpu->eax);
        goto L_0044397e;
L_0044392a: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044392cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443931u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00443931u, 0)) cpu_run_trampoline(cpu, 0x00443931u);
L_00443931: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(0x20u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00443972;
        }
L_00443947: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00443949u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044394eu;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x0044394eu, 0)) cpu_run_trampoline(cpu, 0x0044394eu);
L_0044394e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(0x20u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e2708u)) = (uint32_t)(cpu->eax);
        goto L_0044397e;
L_00443972: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e2700u)));
        MEM32(cpu, (0x4e2708u)) = (uint32_t)(cpu->ecx);
L_0044397e: ;
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->esi);
L_00443984: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e88u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00443a11;
        }
L_00443991: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6e90u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffffe0u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00443a11;
        }
L_004439a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00443a11;
        }
L_004439ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x50u)));
        cpu->eax = (uint32_t)(0x400u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00443a11;
        }
L_004439b9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x54u)), (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00443a11;
        }
L_004439be: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f6fbcu)), (uint32_t)(0xau));
        if (CC_GE(cpu)) {
            goto L_00443a11;
        }
L_004439c7: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x91u)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_00443a11;
        }
L_004439d0: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x5u);
        cpu->last_call_va = 0x004439dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004439e1u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x004439e1u, 0)) cpu_run_trampoline(cpu, 0x004439e1u);
L_004439e1: ;
        { uint32_t _a = (cpu->edi + 0x90u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffdu)); MEM16(cpu, _a) = _v; }
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->edi + 0x60u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x64u)) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x12u);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x00443a04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443a09u;
        fn_00441280(cpu, 0x00441280u);
        if (__builtin_expect(cpu->eip != 0x00443a09u, 0)) cpu_run_trampoline(cpu, 0x00443a09u);
L_00443a09: ;
        MEM32(cpu, (cpu->edi + 0x40u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443a0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443a11u;
        fn_00440d00(cpu, 0x00440d00u);
        if (__builtin_expect(cpu->eip != 0x00443a11u, 0)) cpu_run_trampoline(cpu, 0x00443a11u);
L_00443a11: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e80u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00443a33;
        }
L_00443a1a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6fbcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x64u));
        if (CC_GE(cpu)) {
            goto L_00443ac9;
        }
L_00443a28: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4f6fbcu)) = (uint32_t)(cpu->eax);
        goto L_00443ac9;
L_00443a33: ;
        MEM32(cpu, (0x4f6fbcu)) = (uint32_t)(0x0u);
        goto L_00443ac9;
L_00443a42: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x90u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00443a82;
        }
L_00443a4d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffeu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM16(cpu, (cpu->edi + 0x90u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00443a65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443a6au;
        fn_0043f4b0(cpu, 0x0043f4b0u);
        if (__builtin_expect(cpu->eip != 0x00443a6au, 0)) cpu_run_trampoline(cpu, 0x00443a6au);
L_00443a6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48u)));
        MEM32(cpu, (0x4f6e90u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4cu)));
        MEM32(cpu, (0x4f6e94u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi + 0x68u)) = (uint32_t)(0xcu);
L_00443a82: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e90u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e94u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6e90u)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e94u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6ff8u)) = (uint32_t)(0x0u);
L_00443ac9: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e88u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00443adb;
        }
L_00443ad2: ;
        { uint32_t _a = (cpu->edi + 0x90u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xefffu)); MEM16(cpu, _a) = _v; }
L_00443adb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00443b1e;
        }
L_00443af9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00443b1e;
        }
L_00443b06: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x5u)));
        MEM32(cpu, (cpu->edi + 0x3cu)) = (uint32_t)(cpu->edx);
        goto L_00443b25;
L_00443b1e: ;
        MEM32(cpu, (cpu->edi + 0x3cu)) = (uint32_t)(0x5u);
L_00443b25: ;
        cpu->last_call_va = 0x00443b25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443b2au;
        fn_0042e8d0(cpu, 0x0042e8d0u);
        if (__builtin_expect(cpu->eip != 0x00443b2au, 0)) cpu_run_trampoline(cpu, 0x00443b2au);
L_00443b2a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00443b40;
        }
L_00443b31: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u))));
        if (CC_E(cpu)) {
            goto L_00443b40;
        }
L_00443b36: ;
        cpu->last_call_va = 0x00443b36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443b3bu;
        fn_0042dd00(cpu, 0x0042dd00u);
        if (__builtin_expect(cpu->eip != 0x00443b3bu, 0)) cpu_run_trampoline(cpu, 0x00443b3bu);
L_00443b3b: ;
        goto L_00443be1;
L_00443b40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00443be1;
        }
L_00443b64: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00443be1;
        }
L_00443b71: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00443be1;
        }
L_00443b75: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00443b7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443b7fu;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00443b7fu, 0)) cpu_run_trampoline(cpu, 0x00443b7fu);
L_00443b7f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443be1;
        }
L_00443b83: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x200u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00443bb0;
        }
L_00443ba4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00443ba9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443baeu;
        fn_0042e730(cpu, 0x0042e730u);
        if (__builtin_expect(cpu->eip != 0x00443baeu, 0)) cpu_run_trampoline(cpu, 0x00443baeu);
L_00443bae: ;
        goto L_00443be1;
L_00443bb0: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00443bcd;
        }
L_00443bb4: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x100u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00443bcd;
        }
L_00443bc1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00443bc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443bcbu;
        fn_0042e7b0(cpu, 0x0042e7b0u);
        if (__builtin_expect(cpu->eip != 0x00443bcbu, 0)) cpu_run_trampoline(cpu, 0x00443bcbu);
L_00443bcb: ;
        goto L_00443be1;
L_00443bcd: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00443be1;
        }
L_00443bd7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00443bdcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443be1u;
        fn_0042e860(cpu, 0x0042e860u);
        if (__builtin_expect(cpu->eip != 0x00443be1u, 0)) cpu_run_trampoline(cpu, 0x00443be1u);
L_00443be1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443c11;
        }
L_00443be8: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x24u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443c11;
        }
L_00443bed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x40u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00443c09;
        }
L_00443bf4: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x226u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00443c09;
        }
L_00443c00: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        if (CC_E(cpu)) {
            goto L_00443c11;
        }
L_00443c09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x00443c0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443c11u;
        fn_0042dd40(cpu, 0x0042dd40u);
        if (__builtin_expect(cpu->eip != 0x00443c11u, 0)) cpu_run_trampoline(cpu, 0x00443c11u);
L_00443c11: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00443c13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443c18u;
        fn_0043fd50(cpu, 0x0043fd50u);
        if (__builtin_expect(cpu->eip != 0x00443c18u, 0)) cpu_run_trampoline(cpu, 0x00443c18u);
L_00443c18: ;
        cpu->last_call_va = 0x00443c18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443c1du;
        fn_0043fa30(cpu, 0x0043fa30u);
        if (__builtin_expect(cpu->eip != 0x00443c1du, 0)) cpu_run_trampoline(cpu, 0x00443c1du);
L_00443c1d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00443c24: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0xeu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3fu));
        if (CC_G(cpu)) {
            goto L_00443c56;
        }
L_00443c36: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xcu)), (uint16_t)(BX(cpu)));
        if (CC_GE(cpu)) {
            goto L_00442e7c;
        }
L_00443c40: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        MEM16(cpu, (cpu->esi + 0xcu)) = (uint16_t)(BX(cpu));
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f7045u)) = (uint32_t)(cpu->ebx);
        goto L_00443ca9;
L_00443c56: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7fu));
        if (CC_G(cpu)) {
            goto L_00443c7b;
        }
L_00443c5b: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xcu)), (uint16_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_00442e7c;
        }
L_00443c66: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        cpu->eax = (uint32_t)(0x2u);
        MEM16(cpu, (cpu->esi + 0xcu)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->ecx);
        goto L_00443ca4;
L_00443c7b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xbfu));
        if (CC_G(cpu)) {
            goto L_00442e7c;
        }
L_00443c86: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xcu)), (uint16_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_00442e7c;
        }
L_00443c91: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        cpu->eax = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->esi + 0xcu)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->edx);
L_00443ca4: ;
        MEM32(cpu, (0x4f7045u)) = (uint32_t)(cpu->eax);
L_00443ca9: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0xeu);
        cpu->last_call_va = 0x00443cb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443cbau;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00443cbau, 0)) cpu_run_trampoline(cpu, 0x00443cbau);
L_00443cba: ;
        goto L_00442e7c;
}

void fn_00445e20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445e20u: goto L_00445e20;
        case 0x00445e2bu: goto L_00445e2b;
        case 0x00445e31u: goto L_00445e31;
        case 0x00445e36u: goto L_00445e36;
        case 0x00445e3au: goto L_00445e3a;
        case 0x00445e65u: goto L_00445e65;
        case 0x00445e6fu: goto L_00445e6f;
        case 0x00445e75u: goto L_00445e75;
        default: cpu->eip = entry_eip; return;
    }
L_00445e20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x112u);
        cpu->last_call_va = 0x00445e26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445e2bu;
        fn_00410d10(cpu, 0x00410d10u);
        if (__builtin_expect(cpu->eip != 0x00445e2bu, 0)) cpu_run_trampoline(cpu, 0x00445e2bu);
L_00445e2b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00445e75;
        }
L_00445e31: ;
        cpu->last_call_va = 0x00445e31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445e36u;
        fn_00445770(cpu, 0x00445770u);
        if (__builtin_expect(cpu->eip != 0x00445e36u, 0)) cpu_run_trampoline(cpu, 0x00445e36u);
L_00445e36: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00445e65;
        }
L_00445e3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7108u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        MEM32(cpu, (cpu->eax + 0x4f7160u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x4f7164u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f7108u))));
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        MEM8(cpu, (0x4f7108u)) = (uint8_t)(AL(cpu));
L_00445e65: ;
        cpu->ecx = (uint32_t)(0x112u);
        cpu->last_call_va = 0x00445e6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445e6fu;
        fn_00410d20(cpu, 0x00410d20u);
        if (__builtin_expect(cpu->eip != 0x00445e6fu, 0)) cpu_run_trampoline(cpu, 0x00445e6fu);
L_00445e6f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00445e31;
        }
L_00445e75: ;
        MEM8(cpu, (0x4f710cu)) = (uint8_t)(0x9u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446b30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446b30u: goto L_00446b30;
        case 0x00446b70u: goto L_00446b70;
        case 0x00446b8cu: goto L_00446b8c;
        default: cpu->eip = entry_eip; return;
    }
L_00446b30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0xc6u);
        cpu->esi = (uint32_t)(0x54eed0u);
        cpu->edi = (uint32_t)(0x4f7934u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53f050u);
        op_rep_movsd(cpu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53f054u);
        cpu->edx = (uint32_t)(0x31cu);
        cpu->ecx = (uint32_t)(0x4f7930u);
        MEM32(cpu, (0x4f7930u)) = (uint32_t)(0x318u);
        MEM32(cpu, (0x53f050u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00446b6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446b70u;
        fn_0040a1b0(cpu, 0x0040a1b0u);
        if (__builtin_expect(cpu->eip != 0x00446b70u, 0)) cpu_run_trampoline(cpu, 0x00446b70u);
L_00446b70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x53f050u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53f050u);
        cpu->ecx = (uint32_t)(0x2cu);
        cpu->last_call_va = 0x00446b87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446b8cu;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00446b8cu, 0)) cpu_run_trampoline(cpu, 0x00446b8cu);
L_00446b8c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449450u: goto L_00449450;
        case 0x00449463u: goto L_00449463;
        case 0x00449472u: goto L_00449472;
        case 0x0044947du: goto L_0044947d;
        case 0x0044948bu: goto L_0044948b;
        case 0x00449492u: goto L_00449492;
        case 0x004494a9u: goto L_004494a9;
        case 0x004494c8u: goto L_004494c8;
        case 0x004494cfu: goto L_004494cf;
        case 0x004494d3u: goto L_004494d3;
        case 0x004494ebu: goto L_004494eb;
        case 0x004494fdu: goto L_004494fd;
        case 0x00449505u: goto L_00449505;
        case 0x0044950bu: goto L_0044950b;
        default: cpu->eip = entry_eip; return;
    }
L_00449450: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0044947d;
        }
L_00449463: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0044947d;
        }
L_00449472: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0044947d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541078u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00449492;
        }
L_0044948b: ;
        cpu->edx = (uint32_t)(0x1u);
        goto L_004494cf;
L_00449492: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->last_call_va = 0x004494a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004494a9u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004494a9u, 0)) cpu_run_trampoline(cpu, 0x004494a9u);
L_004494a9: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(((cpu->ecx * 4u) + 0x551b64u));
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004494c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004494c8u;
        fn_0044d260(cpu, 0x0044d260u);
        if (__builtin_expect(cpu->eip != 0x004494c8u, 0)) cpu_run_trampoline(cpu, 0x004494c8u);
L_004494c8: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
L_004494cf: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004494eb;
        }
L_004494d3: ;
        cpu->ecx = (uint32_t)(0x9u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4f9940u);
        MEM32(cpu, (0x54106cu)) = (uint32_t)(0x1u);
        op_rep_stosd(cpu);
L_004494eb: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0044950b;
        }
L_004494fd: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0044950b;
        }
L_00449505: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0044950b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044acd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044acd0u: goto L_0044acd0;
        case 0x0044acebu: goto L_0044aceb;
        case 0x0044acf2u: goto L_0044acf2;
        case 0x0044acfeu: goto L_0044acfe;
        case 0x0044ad09u: goto L_0044ad09;
        case 0x0044ad24u: goto L_0044ad24;
        case 0x0044ad2eu: goto L_0044ad2e;
        case 0x0044ad36u: goto L_0044ad36;
        case 0x0044ad3au: goto L_0044ad3a;
        case 0x0044ad40u: goto L_0044ad40;
        case 0x0044ad44u: goto L_0044ad44;
        case 0x0044ad51u: goto L_0044ad51;
        case 0x0044ad58u: goto L_0044ad58;
        case 0x0044ad60u: goto L_0044ad60;
        case 0x0044ad67u: goto L_0044ad67;
        case 0x0044ad6du: goto L_0044ad6d;
        case 0x0044ad71u: goto L_0044ad71;
        case 0x0044ad75u: goto L_0044ad75;
        case 0x0044ad7bu: goto L_0044ad7b;
        case 0x0044ad7eu: goto L_0044ad7e;
        case 0x0044ad87u: goto L_0044ad87;
        case 0x0044ad90u: goto L_0044ad90;
        case 0x0044ad98u: goto L_0044ad98;
        case 0x0044ada3u: goto L_0044ada3;
        case 0x0044ada5u: goto L_0044ada5;
        case 0x0044adacu: goto L_0044adac;
        case 0x0044adb3u: goto L_0044adb3;
        case 0x0044adb8u: goto L_0044adb8;
        case 0x0044adbeu: goto L_0044adbe;
        case 0x0044adc9u: goto L_0044adc9;
        case 0x0044adcbu: goto L_0044adcb;
        case 0x0044add4u: goto L_0044add4;
        default: cpu->eip = entry_eip; return;
    }
L_0044acd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_BL(cpu, (uint8_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
L_0044aceb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044ad09;
        }
L_0044acf2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab090u));
          cpu->last_call_va = 0x0044acf8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044acfeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044acfeu, 0)) cpu_run_trampoline(cpu, 0x0044acfeu); }
L_0044acfe: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x102u));
        if (CC_E(cpu)) {
            goto L_0044ada5;
        }
L_0044ad09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x24u));
          cpu->last_call_va = 0x0044ad21u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ad24u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ad24u, 0)) cpu_run_trampoline(cpu, 0x0044ad24u); }
L_0044ad24: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x8877001eu));
        if (CC_E(cpu)) {
            goto L_0044ad71;
        }
L_0044ad2e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x887700beu));
        if (CC_E(cpu)) {
            goto L_0044ad6d;
        }
L_0044ad36: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0044adb8;
        }
L_0044ad3a: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffff0u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0044adac;
        }
L_0044ad40: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044ad90;
        }
L_0044ad44: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0044ad60;
        }
L_0044ad51: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x44ade0u))) {
            case 0x0044ad58u: goto L_0044ad58;
            case 0x0044ad67u: goto L_0044ad67;
            case 0x0044ad90u: goto L_0044ad90;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x44ade0u))); return;
        }
L_0044ad58: ;
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(0x0u);
        SET_BL(cpu, (uint8_t)(op_xor8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        goto L_0044ad90;
L_0044ad60: ;
        cpu->esi = (uint32_t)(0x80004005u);
        SET_BL(cpu, (uint8_t)(op_xor8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
L_0044ad67: ;
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(0x0u);
        goto L_0044ad90;
L_0044ad6d: ;
        SET_BL(cpu, (uint8_t)(op_xor8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        goto L_0044ad90;
L_0044ad71: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044ad7e;
        }
L_0044ad75: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044ad76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ad7bu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044ad7bu, 0)) cpu_run_trampoline(cpu, 0x0044ad7bu);
L_0044ad7b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044ad7e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044ad82u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ad87u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044ad87u, 0)) cpu_run_trampoline(cpu, 0x0044ad87u);
L_0044ad87: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044adb3;
        }
L_0044ad90: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044ad09;
        }
L_0044ad98: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044aceb;
        }
L_0044ada3: ;
        goto L_0044adb8;
L_0044ada5: ;
        cpu->esi = (uint32_t)(0x887700f0u);
        goto L_0044adb8;
L_0044adac: ;
        cpu->esi = (uint32_t)(0x80004005u);
        goto L_0044adb8;
L_0044adb3: ;
        cpu->esi = (uint32_t)(0x8007000eu);
L_0044adb8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044adb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044adbeu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044adbeu, 0)) cpu_run_trampoline(cpu, 0x0044adbeu);
L_0044adbe: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x887700beu));
        if (CC_NE(cpu)) {
            goto L_0044adcb;
        }
L_0044adc9: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0044adcb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044adcfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044add4u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044add4u, 0)) cpu_run_trampoline(cpu, 0x0044add4u);
L_0044add4: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0044b8a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b8a0u: goto L_0044b8a0;
        case 0x0044b8acu: goto L_0044b8ac;
        case 0x0044b8b0u: goto L_0044b8b0;
        case 0x0044b8bcu: goto L_0044b8bc;
        default: cpu->eip = entry_eip; return;
    }
L_0044b8a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044b8a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b8acu;
        fn_0044b780(cpu, 0x0044b780u);
        if (__builtin_expect(cpu->eip != 0x0044b8acu, 0)) cpu_run_trampoline(cpu, 0x0044b8acu);
L_0044b8ac: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044b8bc;
        }
L_0044b8b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044b8bc: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044c250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c250u: goto L_0044c250;
        case 0x0044c275u: goto L_0044c275;
        case 0x0044c27du: goto L_0044c27d;
        case 0x0044c287u: goto L_0044c287;
        case 0x0044c296u: goto L_0044c296;
        case 0x0044c29eu: goto L_0044c29e;
        default: cpu->eip = entry_eip; return;
    }
L_0044c250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9e2bu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c270u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c275u;
        fn_0044c1d0(cpu, 0x0044c1d0u);
        if (__builtin_expect(cpu->eip != 0x0044c275u, 0)) cpu_run_trampoline(cpu, 0x0044c275u);
L_0044c275: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x14u));
        cpu->last_call_va = 0x0044c278u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c27du;
        fn_0044c1d0(cpu, 0x0044c1d0u);
        if (__builtin_expect(cpu->eip != 0x0044c27du, 0)) cpu_run_trampoline(cpu, 0x0044c27du);
L_0044c27d: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x2cu));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044c282u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c287u;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044c287u, 0)) cpu_run_trampoline(cpu, 0x0044c287u);
L_0044c287: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0044c29e;
        }
L_0044c296: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044c299u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c29eu;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044c29eu, 0)) cpu_run_trampoline(cpu, 0x0044c29eu);
L_0044c29e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044d230(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d230u: goto L_0044d230;
        case 0x0044d239u: goto L_0044d239;
        case 0x0044d23fu: goto L_0044d23f;
        case 0x0044d251u: goto L_0044d251;
        default: cpu->eip = entry_eip; return;
    }
L_0044d230: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0x10u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0044d23f;
        }
L_0044d239: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0044d23f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xa0u)));
        cpu->last_call_va = 0x0044d24cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d251u;
        fn_0044b210(cpu, 0x0044b210u);
        if (__builtin_expect(cpu->eip != 0x0044d251u, 0)) cpu_run_trampoline(cpu, 0x0044d251u);
L_0044d251: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044dfb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044dfb0u: goto L_0044dfb0;
        case 0x0044dfc2u: goto L_0044dfc2;
        case 0x0044dfc9u: goto L_0044dfc9;
        case 0x0044dfd0u: goto L_0044dfd0;
        case 0x0044dfecu: goto L_0044dfec;
        case 0x0044dff2u: goto L_0044dff2;
        case 0x0044dff3u: goto L_0044dff3;
        default: cpu->eip = entry_eip; return;
    }
L_0044dfb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edi + 0x100u));
        cpu->last_call_va = 0x0044dfbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dfc2u;
        fn_0044b9b0(cpu, 0x0044b9b0u);
        if (__builtin_expect(cpu->eip != 0x0044dfc2u, 0)) cpu_run_trampoline(cpu, 0x0044dfc2u);
L_0044dfc2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0044dff3;
        }
L_0044dfc9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + 0x30u));
L_0044dfd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffd2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xffffffd0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)((cpu->esi + 0xffffffd6u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x98u));
          cpu->last_call_va = 0x0044dfe6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dfecu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044dfecu, 0)) cpu_run_trampoline(cpu, 0x0044dfecu); }
L_0044dfec: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x34u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0044dfd0;
        }
L_0044dff2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044dff3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044ed90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ed90u: goto L_0044ed90;
        case 0x0044edadu: goto L_0044edad;
        case 0x0044edb9u: goto L_0044edb9;
        case 0x0044ede0u: goto L_0044ede0;
        case 0x0044ede7u: goto L_0044ede7;
        default: cpu->eip = entry_eip; return;
    }
L_0044ed90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->ebx + 0x28u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044eda8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044edadu;
        fn_0044fc80(cpu, 0x0044fc80u);
        if (__builtin_expect(cpu->eip != 0x0044edadu, 0)) cpu_run_trampoline(cpu, 0x0044edadu);
L_0044edad: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044edb4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044edb9u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044edb9u, 0)) cpu_run_trampoline(cpu, 0x0044edb9u);
L_0044edb9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebx + 0x30u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x34u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->last_call_va = 0x0044eddbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ede0u;
        fn_0044f2e0(cpu, 0x0044f2e0u);
        if (__builtin_expect(cpu->eip != 0x0044ede0u, 0)) cpu_run_trampoline(cpu, 0x0044ede0u);
L_0044ede0: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044ede2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ede7u;
        fn_0044edf0(cpu, 0x0044edf0u);
        if (__builtin_expect(cpu->eip != 0x0044ede7u, 0)) cpu_run_trampoline(cpu, 0x0044ede7u);
L_0044ede7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044fa90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fa90u: goto L_0044fa90;
        case 0x0044faa5u: goto L_0044faa5;
        case 0x0044faaeu: goto L_0044faae;
        case 0x0044fab0u: goto L_0044fab0;
        case 0x0044fab6u: goto L_0044fab6;
        case 0x0044fab8u: goto L_0044fab8;
        case 0x0044facau: goto L_0044faca;
        case 0x0044facfu: goto L_0044facf;
        default: cpu->eip = entry_eip; return;
    }
L_0044fa90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xcu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x0044faa0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044faa5u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044faa5u, 0)) cpu_run_trampoline(cpu, 0x0044faa5u);
L_0044faa5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0044fab0;
        }
L_0044faae: ;
        cpu->ecx = (uint32_t)(cpu->eax);
L_0044fab0: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0044fab8;
        }
L_0044fab6: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_0044fab8: ;
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044facf;
        }
L_0044faca: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
L_0044facf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebx + 0xffffffffu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00450410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450410u: goto L_00450410;
        case 0x0045043eu: goto L_0045043e;
        case 0x00450445u: goto L_00450445;
        case 0x0045044bu: goto L_0045044b;
        default: cpu->eip = entry_eip; return;
    }
L_00450410: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x200u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045044b;
        }
L_0045043e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045044b;
        }
L_00450445: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045044b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00451e10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451e10u: goto L_00451e10;
        case 0x00451e1du: goto L_00451e1d;
        case 0x00451e2cu: goto L_00451e2c;
        case 0x00451e30u: goto L_00451e30;
        case 0x00451e43u: goto L_00451e43;
        case 0x00451e4au: goto L_00451e4a;
        default: cpu->eip = entry_eip; return;
    }
L_00451e10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xau)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00451e4a;
        }
L_00451e1d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->last_call_va = 0x00451e27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451e2cu;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00451e2cu, 0)) cpu_run_trampoline(cpu, 0x00451e2cu);
L_00451e2c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00451e4a;
        }
L_00451e30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00451e4a;
        }
L_00451e43: ;
        { uint32_t _a = (cpu->edi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x80u)); MEM8(cpu, _a) = _v; }
L_00451e4a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00453870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00453870u: goto L_00453870;
        case 0x00453884u: goto L_00453884;
        case 0x00453895u: goto L_00453895;
        case 0x004538bdu: goto L_004538bd;
        case 0x004538c1u: goto L_004538c1;
        case 0x004538cbu: goto L_004538cb;
        case 0x004538d7u: goto L_004538d7;
        case 0x004538e6u: goto L_004538e6;
        case 0x004538ebu: goto L_004538eb;
        case 0x00453918u: goto L_00453918;
        case 0x0045391fu: goto L_0045391f;
        case 0x00453924u: goto L_00453924;
        case 0x0045392bu: goto L_0045392b;
        case 0x0045392fu: goto L_0045392f;
        case 0x0045393bu: goto L_0045393b;
        case 0x0045393fu: goto L_0045393f;
        case 0x00453949u: goto L_00453949;
        case 0x0045394du: goto L_0045394d;
        case 0x00453957u: goto L_00453957;
        case 0x0045395fu: goto L_0045395f;
        case 0x00453965u: goto L_00453965;
        case 0x00453968u: goto L_00453968;
        case 0x00453972u: goto L_00453972;
        case 0x0045397au: goto L_0045397a;
        case 0x00453984u: goto L_00453984;
        case 0x0045398fu: goto L_0045398f;
        case 0x00453998u: goto L_00453998;
        case 0x004539c0u: goto L_004539c0;
        case 0x004539c7u: goto L_004539c7;
        default: cpu->eip = entry_eip; return;
    }
L_00453870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045393f;
        }
L_00453884: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004538bd;
        }
L_00453895: ;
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
            goto L_0045393f;
        }
L_004538bd: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004538e6;
        }
L_004538c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004538e6;
        }
L_004538cb: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004538e6;
        }
L_004538d7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045393f;
        }
L_004538e6: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00453918;
        }
L_004538eb: ;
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
        if (CC_NE(cpu)) {
            goto L_0045393f;
        }
L_00453918: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045391au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045391fu;
        fn_0046d030(cpu, 0x0046d030u);
        if (__builtin_expect(cpu->eip != 0x0045391fu, 0)) cpu_run_trampoline(cpu, 0x0045391fu);
L_0045391f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045392f;
        }
L_00453924: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00453926u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045392bu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x0045392bu, 0)) cpu_run_trampoline(cpu, 0x0045392bu);
L_0045392b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045392f: ;
        cpu->edx = (uint32_t)(0x481960u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00453936u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045393bu;
        fn_00451f20(cpu, 0x00451f20u);
        if (__builtin_expect(cpu->eip != 0x0045393bu, 0)) cpu_run_trampoline(cpu, 0x0045393bu);
L_0045393b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045393f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045394d;
        }
L_00453949: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00453968;
L_0045394d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045395f;
        }
L_00453957: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_00453965;
L_0045395f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_00453965: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00453968: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045397a;
        }
L_00453972: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00453998;
L_0045397a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045398f;
        }
L_00453984: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00453998;
L_0045398f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00453998: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x20u)); MEM8(cpu, _a) = _v; }
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x20u))));
        cpu->edx = (uint32_t)(0x453640u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004539bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004539c0u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x004539c0u, 0)) cpu_run_trampoline(cpu, 0x004539c0u);
L_004539c0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004539c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004539c7u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x004539c7u, 0)) cpu_run_trampoline(cpu, 0x004539c7u);
L_004539c7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004563c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004563c0u: goto L_004563c0;
        case 0x0045640fu: goto L_0045640f;
        case 0x0045641eu: goto L_0045641e;
        case 0x00456429u: goto L_00456429;
        case 0x0045643au: goto L_0045643a;
        default: cpu->eip = entry_eip; return;
    }
L_004563c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edi = (uint32_t)((cpu->esi + 0xdcu));
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x48b7a0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4563c0u);
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x0045640au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045640fu;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x0045640fu, 0)) cpu_run_trampoline(cpu, 0x0045640fu);
L_0045640f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00456429;
        }
L_0045641e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00456429: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00456435u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045643au;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0045643au, 0)) cpu_run_trampoline(cpu, 0x0045643au);
L_0045643a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457f60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457f60u: goto L_00457f60;
        case 0x00457f70u: goto L_00457f70;
        case 0x00457f77u: goto L_00457f77;
        case 0x00457f97u: goto L_00457f97;
        case 0x00457f9cu: goto L_00457f9c;
        case 0x00457fa3u: goto L_00457fa3;
        case 0x00457fcdu: goto L_00457fcd;
        case 0x00457fd1u: goto L_00457fd1;
        case 0x00457ff4u: goto L_00457ff4;
        default: cpu->eip = entry_eip; return;
    }
L_00457f60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00457fcd;
        }
L_00457f70: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00457f97;
        }
L_00457f77: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
L_00457f97: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00457fcd;
        }
L_00457f9c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00457fa3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffcu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00457fa3;
        }
L_00457fcd: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00457ff4;
        }
L_00457fd1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->eax = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
L_00457ff4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045a950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045a950u: goto L_0045a950;
        case 0x0045a974u: goto L_0045a974;
        case 0x0045a984u: goto L_0045a984;
        case 0x0045a9b0u: goto L_0045a9b0;
        case 0x0045a9c8u: goto L_0045a9c8;
        case 0x0045a9cdu: goto L_0045a9cd;
        case 0x0045a9e7u: goto L_0045a9e7;
        case 0x0045a9ecu: goto L_0045a9ec;
        case 0x0045aa34u: goto L_0045aa34;
        case 0x0045aa62u: goto L_0045aa62;
        case 0x0045aa67u: goto L_0045aa67;
        case 0x0045aa95u: goto L_0045aa95;
        case 0x0045aab7u: goto L_0045aab7;
        case 0x0045aac2u: goto L_0045aac2;
        case 0x0045aad1u: goto L_0045aad1;
        case 0x0045aad6u: goto L_0045aad6;
        case 0x0045aadfu: goto L_0045aadf;
        case 0x0045aae6u: goto L_0045aae6;
        case 0x0045ab0fu: goto L_0045ab0f;
        case 0x0045ab14u: goto L_0045ab14;
        case 0x0045ab59u: goto L_0045ab59;
        case 0x0045ab87u: goto L_0045ab87;
        case 0x0045ab8cu: goto L_0045ab8c;
        case 0x0045abbau: goto L_0045abba;
        case 0x0045abceu: goto L_0045abce;
        case 0x0045abd5u: goto L_0045abd5;
        case 0x0045abddu: goto L_0045abdd;
        case 0x0045ac07u: goto L_0045ac07;
        case 0x0045ac13u: goto L_0045ac13;
        default: cpu->eip = entry_eip; return;
    }
L_0045a950: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0045aad6;
        }
L_0045a974: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a9b0;
        }
L_0045a984: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
L_0045a9b0: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0045aab7;
        }
L_0045a9c8: ;
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0045a9cd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        SET_AL(cpu, (uint8_t)(BL(cpu)));
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        SET_AL(cpu, (uint8_t)(op_shr8(cpu, AL(cpu), (uint8_t)(0x4u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045aa62;
        }
L_0045a9e7: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045aa34;
        }
L_0045a9ec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->esi * 2u)))));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        goto L_0045aa95;
L_0045aa34: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(SI(cpu));
        goto L_0045aa95;
L_0045aa62: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045aa95;
        }
L_0045aa67: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->esi * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(SI(cpu));
L_0045aa95: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045a9cd;
        }
L_0045aab7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045ac13;
        }
L_0045aac2: ;
        SET_BL(cpu, (uint8_t)(op_shr8(cpu, BL(cpu), (uint8_t)(0x4u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045ac07;
        }
L_0045aad1: ;
        goto L_0045abdd;
L_0045aad6: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045abce;
        }
L_0045aadf: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0045aae6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        SET_CL(cpu, (uint8_t)(op_shr8(cpu, CL(cpu), (uint8_t)(0x4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045ab87;
        }
L_0045ab0f: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045ab59;
        }
L_0045ab14: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->esi * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        goto L_0045abba;
L_0045ab59: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(SI(cpu));
        goto L_0045abba;
L_0045ab87: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045abba;
        }
L_0045ab8c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->esi * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(SI(cpu));
L_0045abba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045aae6;
        }
L_0045abce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045ac13;
        }
L_0045abd5: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045ac07;
        }
L_0045abdd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->ebx * 2u)))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
L_0045ac07: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
L_0045ac13: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d890(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045d890u: goto L_0045d890;
        case 0x0045d8aau: goto L_0045d8aa;
        case 0x0045d8f1u: goto L_0045d8f1;
        case 0x0045d8f5u: goto L_0045d8f5;
        case 0x0045d903u: goto L_0045d903;
        case 0x0045d907u: goto L_0045d907;
        case 0x0045d927u: goto L_0045d927;
        case 0x0045d92au: goto L_0045d92a;
        default: cpu->eip = entry_eip; return;
    }
L_0045d890: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045d92a;
        }
L_0045d8aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x6cu)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x4cc9e8u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x1000u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x5000u)));
        cpu->last_call_va = 0x0045d8ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d8f1u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x0045d8f1u, 0)) cpu_run_trampoline(cpu, 0x0045d8f1u);
L_0045d8f1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045d907;
        }
L_0045d8f5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045d8feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d903u;
        fn_0047db70(cpu, 0x0047db70u);
        if (__builtin_expect(cpu->eip != 0x0045d903u, 0)) cpu_run_trampoline(cpu, 0x0045d903u);
L_0045d903: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d92a;
        }
L_0045d907: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x12cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        MEM32(cpu, (cpu->eax + 0x90u)) = (uint32_t)(0x45d870u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0045d922u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d927u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0045d927u, 0)) cpu_run_trampoline(cpu, 0x0045d927u);
L_0045d927: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_0045d92a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ee10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ee10u: goto L_0045ee10;
        case 0x0045ee53u: goto L_0045ee53;
        case 0x0045ee64u: goto L_0045ee64;
        case 0x0045ee6au: goto L_0045ee6a;
        case 0x0045ee71u: goto L_0045ee71;
        default: cpu->eip = entry_eip; return;
    }
L_0045ee10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4bb8e0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_DX(cpu, (uint16_t)(op_add16(cpu, DX(cpu), (uint16_t)(CX(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4bb8d0u))));
        SET_DX(cpu, (uint16_t)(op_add16(cpu, DX(cpu), (uint16_t)(BX(cpu)))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045ee4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ee53u;
        fn_0045e870(cpu, 0x0045e870u);
        if (__builtin_expect(cpu->eip != 0x0045ee53u, 0)) cpu_run_trampoline(cpu, 0x0045ee53u);
L_0045ee53: ;
        MEM32(cpu, (cpu->esi + 0x1f0u)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->edi + 0x50u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xefu)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045ee5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ee64u;
        fn_004045f0(cpu, 0x004045f0u);
        if (__builtin_expect(cpu->eip != 0x0045ee64u, 0)) cpu_run_trampoline(cpu, 0x0045ee64u);
L_0045ee64: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045ee71;
        }
L_0045ee6a: ;
        MEM32(cpu, (cpu->edi + 0x68u)) = (uint32_t)(0x0u);
L_0045ee71: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045fe00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045fe00u: goto L_0045fe00;
        case 0x0045fe23u: goto L_0045fe23;
        case 0x0045fe36u: goto L_0045fe36;
        case 0x0045fe3cu: goto L_0045fe3c;
        case 0x0045fe45u: goto L_0045fe45;
        case 0x0045fe4bu: goto L_0045fe4b;
        case 0x0045fe4du: goto L_0045fe4d;
        case 0x0045fe5au: goto L_0045fe5a;
        case 0x0045fe60u: goto L_0045fe60;
        case 0x0045fe62u: goto L_0045fe62;
        case 0x0045fe66u: goto L_0045fe66;
        case 0x0045fe82u: goto L_0045fe82;
        case 0x0045fe86u: goto L_0045fe86;
        case 0x0045fe8fu: goto L_0045fe8f;
        case 0x0045fe93u: goto L_0045fe93;
        case 0x0045fea1u: goto L_0045fea1;
        case 0x0045fea5u: goto L_0045fea5;
        case 0x0045feb7u: goto L_0045feb7;
        case 0x0045fec3u: goto L_0045fec3;
        case 0x0045feccu: goto L_0045fecc;
        default: cpu->eip = entry_eip; return;
    }
L_0045fe00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((cpu->ecx + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0045fecc;
        }
L_0045fe23: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0xau))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(0x4f0990u);
        cpu->esi = (uint32_t)(0x4f06d8u);
L_0045fe36: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045fe8f;
        }
L_0045fe3c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u))));
        if (CC_E(cpu)) {
            goto L_0045fe4d;
        }
L_0045fe45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045fe3c;
        }
L_0045fe4b: ;
        goto L_0045fe8f;
L_0045fe4d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045fe60;
        }
L_0045fe5a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        goto L_0045fe62;
L_0045fe60: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0045fe62: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045fec3;
        }
L_0045fe66: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0045fe7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045fe82u;
        fn_0045fd00(cpu, 0x0045fd00u);
        if (__builtin_expect(cpu->eip != 0x0045fe82u, 0)) cpu_run_trampoline(cpu, 0x0045fe82u);
L_0045fe82: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045fec3;
        }
L_0045fe86: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
L_0045fe8f: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045fea5;
        }
L_0045fe93: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x44u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f093cu));
        if (CC_L(cpu)) {
            goto L_0045fe36;
        }
L_0045fea1: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045fec3;
        }
L_0045fea5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0045fe23;
        }
L_0045feb7: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045fec3: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045fecc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462390u: goto L_00462390;
        case 0x004623a1u: goto L_004623a1;
        case 0x004623abu: goto L_004623ab;
        case 0x004623c2u: goto L_004623c2;
        case 0x004623c8u: goto L_004623c8;
        case 0x004623d6u: goto L_004623d6;
        case 0x004623e9u: goto L_004623e9;
        case 0x004623f2u: goto L_004623f2;
        case 0x004623f6u: goto L_004623f6;
        case 0x00462403u: goto L_00462403;
        case 0x00462409u: goto L_00462409;
        case 0x0046241au: goto L_0046241a;
        case 0x00462420u: goto L_00462420;
        default: cpu->eip = entry_eip; return;
    }
L_00462390: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cba8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54cba8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004623ab;
        }
L_004623a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54cba8u));
        if (CC_NE(cpu)) {
            goto L_004623a1;
        }
L_004623ab: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x4u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004623bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004623c2u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x004623c2u, 0)) cpu_run_trampoline(cpu, 0x004623c2u);
L_004623c2: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004623d6;
        }
L_004623c8: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbbecu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004623d6: ;
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54cba8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54cba8u));
        cpu->edi = (uint32_t)((cpu->ebx + 0x4u));
        if (CC_E(cpu)) {
            goto L_00462420;
        }
L_004623e9: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004623edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004623f2u;
        fn_00460620(cpu, 0x00460620u);
        if (__builtin_expect(cpu->eip != 0x004623f2u, 0)) cpu_run_trampoline(cpu, 0x004623f2u);
L_004623f2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462409;
        }
L_004623f6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x1cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54cba8u));
        if (CC_NE(cpu)) {
            goto L_004623e9;
        }
L_00462403: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462409: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbbb8u);
        cpu->last_call_va = 0x00462415u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046241au;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0046241au, 0)) cpu_run_trampoline(cpu, 0x0046241au);
L_0046241a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462420: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463620u: goto L_00463620;
        case 0x00463631u: goto L_00463631;
        case 0x00463637u: goto L_00463637;
        case 0x00463655u: goto L_00463655;
        case 0x0046365eu: goto L_0046365e;
        case 0x00463673u: goto L_00463673;
        case 0x00463689u: goto L_00463689;
        case 0x0046368au: goto L_0046368a;
        default: cpu->eip = entry_eip; return;
    }
L_00463620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->last_call_va = 0x0046362cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463631u;
        fn_004633f0(cpu, 0x004633f0u);
        if (__builtin_expect(cpu->eip != 0x00463631u, 0)) cpu_run_trampoline(cpu, 0x00463631u);
L_00463631: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046368a;
        }
L_00463637: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471610u);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xa00u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00463650u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463655u;
        fn_00463690(cpu, 0x00463690u);
        if (__builtin_expect(cpu->eip != 0x00463655u, 0)) cpu_run_trampoline(cpu, 0x00463655u);
L_00463655: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00463659u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046365eu;
        fn_00463690(cpu, 0x00463690u);
        if (__builtin_expect(cpu->eip != 0x0046365eu, 0)) cpu_run_trampoline(cpu, 0x0046365eu);
L_0046365e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046366eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463673u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00463673u, 0)) cpu_run_trampoline(cpu, 0x00463673u);
L_00463673: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0xcu);
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4bbe68u)));
        cpu->last_call_va = 0x00463684u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463689u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00463689u, 0)) cpu_run_trampoline(cpu, 0x00463689u);
L_00463689: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_0046368a: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464be0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464be0u: goto L_00464be0;
        case 0x00464bf0u: goto L_00464bf0;
        default: cpu->eip = entry_eip; return;
    }
L_00464be0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00464bebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464bf0u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x00464bf0u, 0)) cpu_run_trampoline(cpu, 0x00464bf0u);
L_00464bf0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00465870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465870u: goto L_00465870;
        case 0x00465875u: goto L_00465875;
        case 0x0046587fu: goto L_0046587f;
        case 0x00465884u: goto L_00465884;
        case 0x0046588eu: goto L_0046588e;
        default: cpu->eip = entry_eip; return;
    }
L_00465870: ;
        cpu->last_call_va = 0x00465870u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465875u;
        fn_0042f5a0(cpu, 0x0042f5a0u);
        if (__builtin_expect(cpu->eip != 0x00465875u, 0)) cpu_run_trampoline(cpu, 0x00465875u);
L_00465875: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ee78u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046588e;
        }
L_0046587f: ;
        cpu->last_call_va = 0x0046587fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465884u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00465884u, 0)) cpu_run_trampoline(cpu, 0x00465884u);
L_00465884: ;
        MEM32(cpu, (0x54ee78u)) = (uint32_t)(0x0u);
L_0046588e: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004673a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004673a0u: goto L_004673a0;
        case 0x004673a9u: goto L_004673a9;
        case 0x004673ceu: goto L_004673ce;
        default: cpu->eip = entry_eip; return;
    }
L_004673a0: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ecx + 0x30eu)), (uint8_t)(0x6u));
        if (CC_GE(cpu)) {
            goto L_004673ce;
        }
L_004673a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xb8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xb8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30eu))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        MEM32(cpu, (cpu->ecx + 0xb8u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->ecx + 0x30eu)) = (uint8_t)(AL(cpu));
L_004673ce: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046b140(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046b140u: goto L_0046b140;
        case 0x0046b15eu: goto L_0046b15e;
        case 0x0046b161u: goto L_0046b161;
        case 0x0046b16du: goto L_0046b16d;
        case 0x0046b177u: goto L_0046b177;
        case 0x0046b184u: goto L_0046b184;
        case 0x0046b188u: goto L_0046b188;
        case 0x0046b192u: goto L_0046b192;
        case 0x0046b1a2u: goto L_0046b1a2;
        case 0x0046b1aeu: goto L_0046b1ae;
        case 0x0046b1b7u: goto L_0046b1b7;
        case 0x0046b1beu: goto L_0046b1be;
        case 0x0046b1c5u: goto L_0046b1c5;
        case 0x0046b1c9u: goto L_0046b1c9;
        case 0x0046b1ceu: goto L_0046b1ce;
        case 0x0046b1d8u: goto L_0046b1d8;
        case 0x0046b1e2u: goto L_0046b1e2;
        case 0x0046b1ebu: goto L_0046b1eb;
        default: cpu->eip = entry_eip; return;
    }
L_0046b140: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5543e8u));
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0046b1eb;
        }
L_0046b15e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0046b161: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046b184;
        }
L_0046b16d: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046b1ce;
        }
L_0046b177: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0046b1ce;
        }
L_0046b184: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046b1ce;
        }
L_0046b188: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x212u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0046b1ce;
        }
L_0046b192: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046b1ce;
        }
L_0046b1a2: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_GE(cpu)) {
            goto L_0046b1ce;
        }
L_0046b1ae: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046b1b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b1b7u;
        fn_0046b200(cpu, 0x0046b200u);
        if (__builtin_expect(cpu->eip != 0x0046b1b7u, 0)) cpu_run_trampoline(cpu, 0x0046b1b7u);
L_0046b1b7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14000u));
        if (CC_G(cpu)) {
            goto L_0046b1ce;
        }
L_0046b1be: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8000u));
        if (CC_LE(cpu)) {
            goto L_0046b1e2;
        }
L_0046b1c5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0046b1ce;
        }
L_0046b1c9: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0046b1ce: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0046b161;
        }
L_0046b1d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b1e2: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b1eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046d030(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046d030u: goto L_0046d030;
        case 0x0046d03au: goto L_0046d03a;
        case 0x0046d040u: goto L_0046d040;
        case 0x0046d049u: goto L_0046d049;
        case 0x0046d04eu: goto L_0046d04e;
        case 0x0046d056u: goto L_0046d056;
        case 0x0046d05cu: goto L_0046d05c;
        default: cpu->eip = entry_eip; return;
    }
L_0046d030: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046d040;
        }
L_0046d03a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d040: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046d05c;
        }
L_0046d049: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046d056;
        }
L_0046d04e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d056: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d05c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0xau))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e7e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e7e0u: goto L_0046e7e0;
        case 0x0046e7efu: goto L_0046e7ef;
        case 0x0046e7f5u: goto L_0046e7f5;
        case 0x0046e81eu: goto L_0046e81e;
        case 0x0046e822u: goto L_0046e822;
        default: cpu->eip = entry_eip; return;
    }
L_0046e7e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x551470u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0046e7f5;
        }
L_0046e7ef: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e7f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(0x11u);
        MEM32(cpu, (0x551470u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->esi + 0x1cu)) = (uint16_t)(0x3u);
        if (CC_NE(cpu)) {
            goto L_0046e822;
        }
L_0046e81e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e822: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551478u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x551478u);
        MEM32(cpu, (0x551478u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f590(CPU* cpu, uint32_t entry_eip) {
L_0046f590: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x15u);
        cpu->eip = 0x004045f0u; fn_004045f0(cpu, 0x004045f0u); return;
}

void fn_004703d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004703d0u: goto L_004703d0;
        case 0x004703e2u: goto L_004703e2;
        case 0x004703f5u: goto L_004703f5;
        case 0x004703fau: goto L_004703fa;
        case 0x00470429u: goto L_00470429;
        case 0x00470439u: goto L_00470439;
        case 0x0047043fu: goto L_0047043f;
        case 0x00470444u: goto L_00470444;
        default: cpu->eip = entry_eip; return;
    }
L_004703d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb8u));
          cpu->last_call_va = 0x004703dcu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004703e2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004703e2u, 0)) cpu_run_trampoline(cpu, 0x004703e2u); }
L_004703e2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e4u))));
        cpu->edx = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0047043f;
        }
L_004703f5: ;
        cpu->last_call_va = 0x004703f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004703fau;
        fn_0042cf70(cpu, 0x0042cf70u);
        if (__builtin_expect(cpu->eip != 0x004703fau, 0)) cpu_run_trampoline(cpu, 0x004703fau);
L_004703fa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00470424u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470429u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00470429u, 0)) cpu_run_trampoline(cpu, 0x00470429u);
L_00470429: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00470434u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470439u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00470439u, 0)) cpu_run_trampoline(cpu, 0x00470439u);
L_00470439: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047043f: ;
        cpu->last_call_va = 0x0047043fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470444u;
        fn_0042cf70(cpu, 0x0042cf70u);
        if (__builtin_expect(cpu->eip != 0x00470444u, 0)) cpu_run_trampoline(cpu, 0x00470444u);
L_00470444: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471bf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471bf0u: goto L_00471bf0;
        case 0x00471bfau: goto L_00471bfa;
        case 0x00471c01u: goto L_00471c01;
        case 0x00471c5bu: goto L_00471c5b;
        case 0x00471c6bu: goto L_00471c6b;
        default: cpu->eip = entry_eip; return;
    }
L_00471bf0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471c5b;
        }
L_00471bfa: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00471c6b;
        }
L_00471c01: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)))));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00471c5b: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
L_00471c6b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004729a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004729a0u: goto L_004729a0;
        case 0x004729b1u: goto L_004729b1;
        case 0x004729d5u: goto L_004729d5;
        default: cpu->eip = entry_eip; return;
    }
L_004729a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004729d5;
        }
L_004729b1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xe8u)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x004729d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004729d5u;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x004729d5u, 0)) cpu_run_trampoline(cpu, 0x004729d5u);
L_004729d5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004740b0(CPU* cpu, uint32_t entry_eip) {
L_004740b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ecx + 0x148u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->ecx + 0x14cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x481960u);
        cpu->eip = 0x00474150u; fn_00474150(cpu, 0x00474150u); return;
}

void fn_00476690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00476690u: goto L_00476690;
        case 0x004766a9u: goto L_004766a9;
        case 0x004766b7u: goto L_004766b7;
        case 0x004766c8u: goto L_004766c8;
        case 0x004766d3u: goto L_004766d3;
        case 0x004766ddu: goto L_004766dd;
        case 0x004766ebu: goto L_004766eb;
        case 0x004766f0u: goto L_004766f0;
        case 0x004766fdu: goto L_004766fd;
        case 0x00476700u: goto L_00476700;
        case 0x0047670au: goto L_0047670a;
        default: cpu->eip = entry_eip; return;
    }
L_00476690: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x1cu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0047670a;
        }
L_004766a9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0047670a;
        }
L_004766b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x228u))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edi + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00476700;
        }
L_004766c8: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00476700;
        }
L_004766d3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00476700;
        }
L_004766dd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004766e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004766ebu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004766ebu, 0)) cpu_run_trampoline(cpu, 0x004766ebu);
L_004766eb: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x30u));
        if (CC_NE(cpu)) {
            goto L_004766fd;
        }
L_004766f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx))));
        if (CC_NE(cpu)) {
            goto L_00476700;
        }
L_004766fd: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00476700: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_004766b7;
        }
L_0047670a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0047c7b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c7b0u: goto L_0047c7b0;
        case 0x0047c7c7u: goto L_0047c7c7;
        case 0x0047c7dau: goto L_0047c7da;
        case 0x0047c7dfu: goto L_0047c7df;
        case 0x0047c7f2u: goto L_0047c7f2;
        default: cpu->eip = entry_eip; return;
    }
L_0047c7b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0xe8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047c7df;
        }
L_0047c7c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c7d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c7dau;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x0047c7dau, 0)) cpu_run_trampoline(cpu, 0x0047c7dau);
L_0047c7da: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047c7df: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5537a8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c7edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c7f2u;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x0047c7f2u, 0)) cpu_run_trampoline(cpu, 0x0047c7f2u);
L_0047c7f2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0047e830(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e830u: goto L_0047e830;
        case 0x0047e846u: goto L_0047e846;
        case 0x0047e84bu: goto L_0047e84b;
        case 0x0047e869u: goto L_0047e869;
        case 0x0047e86du: goto L_0047e86d;
        case 0x0047e874u: goto L_0047e874;
        case 0x0047e880u: goto L_0047e880;
        case 0x0047e88cu: goto L_0047e88c;
        case 0x0047e891u: goto L_0047e891;
        case 0x0047e8b7u: goto L_0047e8b7;
        case 0x0047e8bbu: goto L_0047e8bb;
        case 0x0047e8c9u: goto L_0047e8c9;
        case 0x0047e8ecu: goto L_0047e8ec;
        case 0x0047e8f6u: goto L_0047e8f6;
        case 0x0047e903u: goto L_0047e903;
        default: cpu->eip = entry_eip; return;
    }
L_0047e830: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047e8b7;
        }
L_0047e846: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047e869;
        }
L_0047e84b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0047e8b7;
        }
L_0047e869: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047e88c;
        }
L_0047e86d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047e88c;
        }
L_0047e874: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047e88c;
        }
L_0047e880: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0047e8b7;
        }
L_0047e88c: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047e903;
        }
L_0047e891: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047e903;
        }
L_0047e8b7: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047e8c9;
        }
L_0047e8bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047e8c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->eax * 4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0047e903;
        }
L_0047e8ec: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x100u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047e903;
        }
L_0047e8f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047e903: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f360u: goto L_0047f360;
        case 0x0047f36bu: goto L_0047f36b;
        case 0x0047f37fu: goto L_0047f37f;
        case 0x0047f398u: goto L_0047f398;
        default: cpu->eip = entry_eip; return;
    }
L_0047f360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f366u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f36bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f36bu, 0)) cpu_run_trampoline(cpu, 0x0047f36bu);
L_0047f36b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0047f37au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f37fu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f37fu, 0)) cpu_run_trampoline(cpu, 0x0047f37fu);
L_0047f37f: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x16u);
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4d76a8u)));
        cpu->last_call_va = 0x0047f393u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f398u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f398u, 0)) cpu_run_trampoline(cpu, 0x0047f398u);
L_0047f398: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004817f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004817f0u: goto L_004817f0;
        case 0x004817fdu: goto L_004817fd;
        case 0x00481802u: goto L_00481802;
        case 0x0048180au: goto L_0048180a;
        default: cpu->eip = entry_eip; return;
    }
L_004817f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048180a;
        }
L_004817fd: ;
        cpu->last_call_va = 0x004817fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481802u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00481802u, 0)) cpu_run_trampoline(cpu, 0x00481802u);
L_00481802: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048180a: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00483bf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00483bf0u: goto L_00483bf0;
        case 0x00483c02u: goto L_00483c02;
        case 0x00483c06u: goto L_00483c06;
        case 0x00483c0du: goto L_00483c0d;
        case 0x00483c11u: goto L_00483c11;
        case 0x00483c1cu: goto L_00483c1c;
        case 0x00483c2du: goto L_00483c2d;
        case 0x00483c55u: goto L_00483c55;
        case 0x00483c59u: goto L_00483c59;
        case 0x00483c63u: goto L_00483c63;
        case 0x00483c6fu: goto L_00483c6f;
        case 0x00483c82u: goto L_00483c82;
        case 0x00483c87u: goto L_00483c87;
        case 0x00483cb8u: goto L_00483cb8;
        case 0x00483cbfu: goto L_00483cbf;
        case 0x00483cc7u: goto L_00483cc7;
        case 0x00483ce7u: goto L_00483ce7;
        case 0x00483cebu: goto L_00483ceb;
        case 0x00483cefu: goto L_00483cef;
        case 0x00483d09u: goto L_00483d09;
        case 0x00483d0du: goto L_00483d0d;
        case 0x00483d1du: goto L_00483d1d;
        case 0x00483d24u: goto L_00483d24;
        case 0x00483d2cu: goto L_00483d2c;
        case 0x00483d30u: goto L_00483d30;
        case 0x00483d33u: goto L_00483d33;
        case 0x00483d3eu: goto L_00483d3e;
        case 0x00483d45u: goto L_00483d45;
        case 0x00483d4bu: goto L_00483d4b;
        case 0x00483d52u: goto L_00483d52;
        case 0x00483d5au: goto L_00483d5a;
        case 0x00483d5eu: goto L_00483d5e;
        case 0x00483d61u: goto L_00483d61;
        case 0x00483d66u: goto L_00483d66;
        case 0x00483d6du: goto L_00483d6d;
        case 0x00483d78u: goto L_00483d78;
        case 0x00483d82u: goto L_00483d82;
        case 0x00483d90u: goto L_00483d90;
        case 0x00483d92u: goto L_00483d92;
        case 0x00483d97u: goto L_00483d97;
        case 0x00483da1u: goto L_00483da1;
        case 0x00483da6u: goto L_00483da6;
        case 0x00483dc4u: goto L_00483dc4;
        case 0x00483dd2u: goto L_00483dd2;
        case 0x00483dd4u: goto L_00483dd4;
        case 0x00483dd9u: goto L_00483dd9;
        case 0x00483de3u: goto L_00483de3;
        case 0x00483de8u: goto L_00483de8;
        case 0x00483e08u: goto L_00483e08;
        case 0x00483e0cu: goto L_00483e0c;
        case 0x00483e13u: goto L_00483e13;
        case 0x00483e17u: goto L_00483e17;
        case 0x00483e1bu: goto L_00483e1b;
        case 0x00483e23u: goto L_00483e23;
        case 0x00483e33u: goto L_00483e33;
        case 0x00483e3eu: goto L_00483e3e;
        case 0x00483e47u: goto L_00483e47;
        case 0x00483e51u: goto L_00483e51;
        case 0x00483e5fu: goto L_00483e5f;
        case 0x00483e61u: goto L_00483e61;
        case 0x00483e66u: goto L_00483e66;
        case 0x00483e70u: goto L_00483e70;
        case 0x00483e75u: goto L_00483e75;
        case 0x00483e8du: goto L_00483e8d;
        case 0x00483e95u: goto L_00483e95;
        case 0x00483ea5u: goto L_00483ea5;
        case 0x00483eb0u: goto L_00483eb0;
        case 0x00483eb9u: goto L_00483eb9;
        case 0x00483ec3u: goto L_00483ec3;
        case 0x00483ed1u: goto L_00483ed1;
        case 0x00483ed3u: goto L_00483ed3;
        case 0x00483ed8u: goto L_00483ed8;
        case 0x00483ee2u: goto L_00483ee2;
        case 0x00483ee7u: goto L_00483ee7;
        case 0x00483f01u: goto L_00483f01;
        default: cpu->eip = entry_eip; return;
    }
L_00483bf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->esi + 0x174u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00483bfdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483c02u;
        fn_0046a660(cpu, 0x0046a660u);
        if (__builtin_expect(cpu->eip != 0x00483c02u, 0)) cpu_run_trampoline(cpu, 0x00483c02u);
L_00483c02: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483c11;
        }
L_00483c06: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483c08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483c0du;
        fn_00483fe0(cpu, 0x00483fe0u);
        if (__builtin_expect(cpu->eip != 0x00483c0du, 0)) cpu_run_trampoline(cpu, 0x00483c0du);
L_00483c0d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483c11: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00483e17;
        }
L_00483c1c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00483c55;
        }
L_00483c2d: ;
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
            goto L_00483e17;
        }
L_00483c55: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00483c82;
        }
L_00483c59: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483c82;
        }
L_00483c63: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00483c82;
        }
L_00483c6f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00483e17;
        }
L_00483c82: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00483cb8;
        }
L_00483c87: ;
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
            goto L_00483e17;
        }
L_00483cb8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483cbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483cbfu;
        fn_0046b240(cpu, 0x0046b240u);
        if (__builtin_expect(cpu->eip != 0x00483cbfu, 0)) cpu_run_trampoline(cpu, 0x00483cbfu);
L_00483cbf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483e0c;
        }
L_00483cc7: ;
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
            goto L_00483ceb;
        }
L_00483ce7: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_00483cef;
L_00483ceb: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_00483cef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00483d0d;
        }
L_00483d09: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_00483d0d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xe4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00483d30;
        }
L_00483d1d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00483d2c;
        }
L_00483d24: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x2cu)));
        goto L_00483d33;
L_00483d2c: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00483d33;
L_00483d30: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
L_00483d33: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xa0u));
        if (CC_GE(cpu)) {
            goto L_00483d45;
        }
L_00483d3e: ;
        cpu->edi = (uint32_t)(0xau);
        goto L_00483d66;
L_00483d45: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00483d5e;
        }
L_00483d4b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00483d5a;
        }
L_00483d52: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        goto L_00483d61;
L_00483d5a: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00483d61;
L_00483d5e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
L_00483d61: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->edx);
L_00483d66: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00483d68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483d6du;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x00483d6du, 0)) cpu_run_trampoline(cpu, 0x00483d6du);
L_00483d6d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00483e0c;
        }
L_00483d78: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00483d92;
        }
L_00483d82: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483d8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483d90u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00483d90u, 0)) cpu_run_trampoline(cpu, 0x00483d90u);
L_00483d90: ;
        goto L_00483da6;
L_00483d92: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00483da1;
        }
L_00483d97: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00483da6;
        }
L_00483da1: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00483da6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00483dd4;
        }
L_00483dc4: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483dcdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483dd2u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00483dd2u, 0)) cpu_run_trampoline(cpu, 0x00483dd2u);
L_00483dd2: ;
        goto L_00483de8;
L_00483dd4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00483de3;
        }
L_00483dd9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00483de8;
        }
L_00483de3: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00483de8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x140u)));
        cpu->edx = (uint32_t)(0x483f10u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483e03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483e08u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00483e08u, 0)) cpu_run_trampoline(cpu, 0x00483e08u);
L_00483e08: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483e0c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483e0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483e13u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00483e13u, 0)) cpu_run_trampoline(cpu, 0x00483e13u);
L_00483e13: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483e17: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00483e23;
        }
L_00483e1b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00483e47;
L_00483e23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00483e3e;
        }
L_00483e33: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_00483e47;
L_00483e3e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_00483e47: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00483e61;
        }
L_00483e51: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483e5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483e5fu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00483e5fu, 0)) cpu_run_trampoline(cpu, 0x00483e5fu);
L_00483e5f: ;
        goto L_00483e75;
L_00483e61: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00483e70;
        }
L_00483e66: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00483e75;
        }
L_00483e70: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00483e75: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00483e95;
        }
L_00483e8d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        goto L_00483eb9;
L_00483e95: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00483eb0;
        }
L_00483ea5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00483eb9;
L_00483eb0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00483eb9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00483ed3;
        }
L_00483ec3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483eccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483ed1u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00483ed1u, 0)) cpu_run_trampoline(cpu, 0x00483ed1u);
L_00483ed1: ;
        goto L_00483ee7;
L_00483ed3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00483ee2;
        }
L_00483ed8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00483ee7;
        }
L_00483ee2: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00483ee7: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(0x483f10u);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00483efcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483f01u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00483f01u, 0)) cpu_run_trampoline(cpu, 0x00483f01u);
L_00483f01: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004861f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004861f0u: goto L_004861f0;
        case 0x0048621bu: goto L_0048621b;
        case 0x00486225u: goto L_00486225;
        case 0x00486233u: goto L_00486233;
        case 0x00486235u: goto L_00486235;
        case 0x0048623au: goto L_0048623a;
        case 0x00486244u: goto L_00486244;
        case 0x00486249u: goto L_00486249;
        case 0x00486262u: goto L_00486262;
        case 0x00486270u: goto L_00486270;
        case 0x00486272u: goto L_00486272;
        case 0x00486277u: goto L_00486277;
        case 0x00486281u: goto L_00486281;
        case 0x00486286u: goto L_00486286;
        case 0x004862a6u: goto L_004862a6;
        case 0x004862abu: goto L_004862ab;
        case 0x004862bau: goto L_004862ba;
        case 0x004862bcu: goto L_004862bc;
        case 0x004862c1u: goto L_004862c1;
        case 0x004862c6u: goto L_004862c6;
        case 0x004862cbu: goto L_004862cb;
        case 0x004862d7u: goto L_004862d7;
        default: cpu->eip = entry_eip; return;
    }
L_004861f0: ;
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
        cpu->last_call_va = 0x00486216u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048621bu;
        fn_0041d780(cpu, 0x0041d780u);
        if (__builtin_expect(cpu->eip != 0x0048621bu, 0)) cpu_run_trampoline(cpu, 0x0048621bu);
L_0048621b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00486235;
        }
L_00486225: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048622eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486233u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00486233u, 0)) cpu_run_trampoline(cpu, 0x00486233u);
L_00486233: ;
        goto L_00486249;
L_00486235: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00486244;
        }
L_0048623a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00486249;
        }
L_00486244: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00486249: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00486272;
        }
L_00486262: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048626bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486270u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00486270u, 0)) cpu_run_trampoline(cpu, 0x00486270u);
L_00486270: ;
        goto L_00486286;
L_00486272: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00486281;
        }
L_00486277: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00486286;
        }
L_00486281: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00486286: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_004862cb;
        }
L_004862a6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_004862cb;
        }
L_004862ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xd0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004862c1;
        }
L_004862ba: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004862bau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004862bcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004862bcu, 0)) cpu_run_trampoline(cpu, 0x004862bcu); }
L_004862bc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004862c1: ;
        cpu->last_call_va = 0x004862c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004862c6u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x004862c6u, 0)) cpu_run_trampoline(cpu, 0x004862c6u);
L_004862c6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004862cb: ;
        cpu->edx = (uint32_t)(0x4862e0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004862d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004862d7u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x004862d7u, 0)) cpu_run_trampoline(cpu, 0x004862d7u);
L_004862d7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487fb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487fb0u: goto L_00487fb0;
        case 0x00487fc2u: goto L_00487fc2;
        case 0x00487fcdu: goto L_00487fcd;
        case 0x00487fdeu: goto L_00487fde;
        case 0x00488002u: goto L_00488002;
        case 0x00488006u: goto L_00488006;
        case 0x00488010u: goto L_00488010;
        case 0x0048801cu: goto L_0048801c;
        case 0x0048802bu: goto L_0048802b;
        case 0x00488030u: goto L_00488030;
        case 0x0048805du: goto L_0048805d;
        case 0x00488064u: goto L_00488064;
        case 0x00488068u: goto L_00488068;
        case 0x00488070u: goto L_00488070;
        case 0x0048807cu: goto L_0048807c;
        case 0x00488080u: goto L_00488080;
        default: cpu->eip = entry_eip; return;
    }
L_00487fb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->esi + 0x174u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00487fbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487fc2u;
        fn_0046b020(cpu, 0x0046b020u);
        if (__builtin_expect(cpu->eip != 0x00487fc2u, 0)) cpu_run_trampoline(cpu, 0x00487fc2u);
L_00487fc2: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00488068;
        }
L_00487fcd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00488002;
        }
L_00487fde: ;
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
            goto L_00488068;
        }
L_00488002: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048802b;
        }
L_00488006: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048802b;
        }
L_00488010: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048802b;
        }
L_0048801c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00488068;
        }
L_0048802b: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048805d;
        }
L_00488030: ;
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
            goto L_00488068;
        }
L_0048805d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048805fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488064u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00488064u, 0)) cpu_run_trampoline(cpu, 0x00488064u);
L_00488064: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00488068: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x178u)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00488080;
        }
L_00488070: ;
        cpu->edx = (uint32_t)(0x487fb0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488077u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048807cu;
        fn_004887e0(cpu, 0x004887e0u);
        if (__builtin_expect(cpu->eip != 0x0048807cu, 0)) cpu_run_trampoline(cpu, 0x0048807cu);
L_0048807c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00488080: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x488090u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a2c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a2c0u: goto L_0048a2c0;
        case 0x0048a2cdu: goto L_0048a2cd;
        case 0x0048a2dau: goto L_0048a2da;
        case 0x0048a2e0u: goto L_0048a2e0;
        case 0x0048a2f0u: goto L_0048a2f0;
        case 0x0048a2f2u: goto L_0048a2f2;
        case 0x0048a303u: goto L_0048a303;
        case 0x0048a30fu: goto L_0048a30f;
        default: cpu->eip = entry_eip; return;
    }
L_0048a2c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x240u)), (uint16_t)(0xau));
        if (CC_LE(cpu)) {
            goto L_0048a2f2;
        }
L_0048a2cd: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0048a2e0;
        }
L_0048a2da: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_0048a2f2;
        }
L_0048a2e0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x240u)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x0048a2ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a2f0u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x0048a2f0u, 0)) cpu_run_trampoline(cpu, 0x0048a2f0u);
L_0048a2f0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048a2f2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x32u);
        cpu->last_call_va = 0x0048a2feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a303u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048a303u, 0)) cpu_run_trampoline(cpu, 0x0048a303u);
L_0048a303: ;
        cpu->edx = (uint32_t)(0x481980u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a30au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a30fu;
        fn_004817b0(cpu, 0x004817b0u);
        if (__builtin_expect(cpu->eip != 0x0048a30fu, 0)) cpu_run_trampoline(cpu, 0x0048a30fu);
L_0048a30f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048b860u: goto L_0048b860;
        case 0x0048b870u: goto L_0048b870;
        case 0x0048b878u: goto L_0048b878;
        case 0x0048b87du: goto L_0048b87d;
        case 0x0048b882u: goto L_0048b882;
        case 0x0048b886u: goto L_0048b886;
        case 0x0048b88bu: goto L_0048b88b;
        default: cpu->eip = entry_eip; return;
    }
L_0048b860: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048b88b;
        }
L_0048b870: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0048b886;
        }
L_0048b878: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x33u));
        if (CC_NE(cpu)) {
            goto L_0048b88b;
        }
L_0048b87d: ;
        cpu->last_call_va = 0x0048b87du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b882u;
        fn_0048bb30(cpu, 0x0048bb30u);
        if (__builtin_expect(cpu->eip != 0x0048b882u, 0)) cpu_run_trampoline(cpu, 0x0048b882u);
L_0048b882: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b886: ;
        cpu->last_call_va = 0x0048b886u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b88bu;
        fn_0048cd50(cpu, 0x0048cd50u);
        if (__builtin_expect(cpu->eip != 0x0048b88bu, 0)) cpu_run_trampoline(cpu, 0x0048b88bu);
L_0048b88b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0048de20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048de20u: goto L_0048de20;
        case 0x0048de2fu: goto L_0048de2f;
        case 0x0048de3du: goto L_0048de3d;
        case 0x0048de41u: goto L_0048de41;
        case 0x0048de4au: goto L_0048de4a;
        default: cpu->eip = entry_eip; return;
    }
L_0048de20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0048de4a;
        }
L_0048de2f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x48ddb0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0048de38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048de3du;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0048de3du, 0)) cpu_run_trampoline(cpu, 0x0048de3du);
L_0048de3d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048de4a;
        }
L_0048de41: ;
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->eax);
L_0048de4a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f1c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f1c0u: goto L_0048f1c0;
        case 0x0048f1c9u: goto L_0048f1c9;
        case 0x0048f1d5u: goto L_0048f1d5;
        case 0x0048f1f3u: goto L_0048f1f3;
        case 0x0048f1fcu: goto L_0048f1fc;
        case 0x0048f20bu: goto L_0048f20b;
        default: cpu->eip = entry_eip; return;
    }
L_0048f1c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048f1c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f1c9u;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048f1c9u, 0)) cpu_run_trampoline(cpu, 0x0048f1c9u);
L_0048f1c9: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x0048f1d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f1d5u;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048f1d5u, 0)) cpu_run_trampoline(cpu, 0x0048f1d5u);
L_0048f1d5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048f20b;
        }
L_0048f1f3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048f1f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f1fcu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048f1fcu, 0)) cpu_run_trampoline(cpu, 0x0048f1fcu);
L_0048f1fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048f206u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f20bu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048f20bu, 0)) cpu_run_trampoline(cpu, 0x0048f20bu);
L_0048f20b: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48f220u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490053(CPU* cpu, uint32_t entry_eip) {
L_00490053: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        cpu->eip = 0x00490056u; fn_00490056(cpu, 0x00490056u); return;
}

void fn_004911b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004911b0u: goto L_004911b0;
        case 0x004911e4u: goto L_004911e4;
        case 0x004911f4u: goto L_004911f4;
        case 0x00491206u: goto L_00491206;
        case 0x00491212u: goto L_00491212;
        case 0x00491215u: goto L_00491215;
        case 0x00491220u: goto L_00491220;
        case 0x0049122eu: goto L_0049122e;
        case 0x0049123au: goto L_0049123a;
        default: cpu->eip = entry_eip; return;
    }
L_004911b0: ;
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
        cpu->last_call_va = 0x004911dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004911e4u;
        fn_00493910(cpu, 0x00493910u);
        if (__builtin_expect(cpu->eip != 0x004911e4u, 0)) cpu_run_trampoline(cpu, 0x004911e4u);
L_004911e4: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_00491206;
        }
L_004911f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x4u)) = (uint32_t)(cpu->eax);
        goto L_00491215;
L_00491206: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049120du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491212u;
        fn_004937e0(cpu, 0x004937e0u);
        if (__builtin_expect(cpu->eip != 0x00491212u, 0)) cpu_run_trampoline(cpu, 0x00491212u);
L_00491212: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00491215: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_0049122e;
        }
L_00491220: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->edx)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049122e: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00491235u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049123au;
        fn_004937e0(cpu, 0x004937e0u);
        if (__builtin_expect(cpu->eip != 0x0049123au, 0)) cpu_run_trampoline(cpu, 0x0049123au);
L_0049123a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491da0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491da0u: goto L_00491da0;
        case 0x00491db7u: goto L_00491db7;
        case 0x00491dbeu: goto L_00491dbe;
        case 0x00491dc4u: goto L_00491dc4;
        case 0x00491dccu: goto L_00491dcc;
        case 0x00491ddbu: goto L_00491ddb;
        case 0x00491de0u: goto L_00491de0;
        case 0x00491df1u: goto L_00491df1;
        case 0x00491df6u: goto L_00491df6;
        case 0x00491e07u: goto L_00491e07;
        case 0x00491e0cu: goto L_00491e0c;
        case 0x00491e1du: goto L_00491e1d;
        case 0x00491e44u: goto L_00491e44;
        case 0x00491e54u: goto L_00491e54;
        case 0x00491e64u: goto L_00491e64;
        default: cpu->eip = entry_eip; return;
    }
L_00491da0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x140u)));
        cpu->eax = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab04cu));
          cpu->last_call_va = 0x00491db1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491db7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491db7u, 0)) cpu_run_trampoline(cpu, 0x00491db7u); }
L_00491db7: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00491e1d;
        }
L_00491dbe: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x00491dbeu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491dc4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491dc4u, 0)) cpu_run_trampoline(cpu, 0x00491dc4u); }
L_00491dc4: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x10u));
        if (CC_A(cpu)) {
            goto L_00491e07;
        }
L_00491dcc: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x491eb4u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x491ea4u))) {
            case 0x00491ddbu: goto L_00491ddb;
            case 0x00491df1u: goto L_00491df1;
            case 0x00491e07u: goto L_00491e07;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x491ea4u))); return;
        }
L_00491ddb: ;
        cpu->last_call_va = 0x00491ddbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491de0u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00491de0u, 0)) cpu_run_trampoline(cpu, 0x00491de0u);
L_00491de0: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x140u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491df1: ;
        cpu->last_call_va = 0x00491df1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491df6u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00491df6u, 0)) cpu_run_trampoline(cpu, 0x00491df6u);
L_00491df6: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0xcu);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x140u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491e07: ;
        cpu->last_call_va = 0x00491e07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491e0cu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00491e0cu, 0)) cpu_run_trampoline(cpu, 0x00491e0cu);
L_00491e0c: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x16u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x140u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491e1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x154u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x80u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_sbb32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->esp + 0x10u));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00491e3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491e44u;
        fn_00492020(cpu, 0x00492020u);
        if (__builtin_expect(cpu->eip != 0x00491e44u, 0)) cpu_run_trampoline(cpu, 0x00491e44u);
L_00491e44: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00491e4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491e54u;
        fn_00492020(cpu, 0x00492020u);
        if (__builtin_expect(cpu->eip != 0x00491e54u, 0)) cpu_run_trampoline(cpu, 0x00491e54u);
L_00491e54: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x20u));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00491e5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491e64u;
        fn_00492020(cpu, 0x00492020u);
        if (__builtin_expect(cpu->eip != 0x00491e64u, 0)) cpu_run_trampoline(cpu, 0x00491e64u);
L_00491e64: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->esp + 0x3cu));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->esi + 0x14u));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x140u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492dc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492dc0u: goto L_00492dc0;
        case 0x00492de5u: goto L_00492de5;
        default: cpu->eip = entry_eip; return;
    }
L_00492dc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->df = 0;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00492de0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492de5u;
        fn_004983e0(cpu, 0x004983e0u);
        if (__builtin_expect(cpu->eip != 0x00492de5u, 0)) cpu_run_trampoline(cpu, 0x00492de5u);
L_00492de5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004942a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004942a0u: goto L_004942a0;
        case 0x004942afu: goto L_004942af;
        case 0x004942bbu: goto L_004942bb;
        case 0x004942c3u: goto L_004942c3;
        case 0x004942cdu: goto L_004942cd;
        case 0x004942d4u: goto L_004942d4;
        default: cpu->eip = entry_eip; return;
    }
L_004942a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_004942d4;
        }
L_004942af: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
L_004942bb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004942beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004942c3u;
        fn_00494270(cpu, 0x00494270u);
        if (__builtin_expect(cpu->eip != 0x004942c3u, 0)) cpu_run_trampoline(cpu, 0x004942c3u);
L_004942c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004942d4;
        }
L_004942cd: ;
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004942bb;
        }
L_004942d4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496580u: goto L_00496580;
        case 0x0049658au: goto L_0049658a;
        default: cpu->eip = entry_eip; return;
    }
L_00496580: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00496585u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049658au;
        fn_0049b3b0(cpu, 0x0049b3b0u);
        if (__builtin_expect(cpu->eip != 0x0049658au, 0)) cpu_run_trampoline(cpu, 0x0049658au);
L_0049658a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497970u: goto L_00497970;
        case 0x00497979u: goto L_00497979;
        case 0x00497980u: goto L_00497980;
        case 0x00497987u: goto L_00497987;
        case 0x0049798du: goto L_0049798d;
        default: cpu->eip = entry_eip; return;
    }
L_00497970: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555568u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049798d;
        }
L_00497979: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0049797eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497980u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497980u, 0)) cpu_run_trampoline(cpu, 0x00497980u); }
L_00497980: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049798d;
        }
L_00497987: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049798d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498de0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498de0u: goto L_00498de0;
        case 0x00498df6u: goto L_00498df6;
        case 0x00498e03u: goto L_00498e03;
        default: cpu->eip = entry_eip; return;
    }
L_00498de0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00498e03;
        }
L_00498df6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + cpu->edx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_00498e03: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049a360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a360u: goto L_0049a360;
        case 0x0049a36eu: goto L_0049a36e;
        case 0x0049a371u: goto L_0049a371;
        default: cpu->eip = entry_eip; return;
    }
L_0049a360: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556b60u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_B(cpu)) {
            goto L_0049a371;
        }
L_0049a36e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a371: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 4u) + 0x4u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x40u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049bf50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049bf50u: goto L_0049bf50;
        case 0x0049bf65u: goto L_0049bf65;
        case 0x0049bf70u: goto L_0049bf70;
        case 0x0049bf83u: goto L_0049bf83;
        case 0x0049bf94u: goto L_0049bf94;
        case 0x0049bfc7u: goto L_0049bfc7;
        case 0x0049bfd6u: goto L_0049bfd6;
        case 0x0049bfe1u: goto L_0049bfe1;
        case 0x0049bfe6u: goto L_0049bfe6;
        case 0x0049bfeeu: goto L_0049bfee;
        case 0x0049bff6u: goto L_0049bff6;
        case 0x0049bffcu: goto L_0049bffc;
        case 0x0049c000u: goto L_0049c000;
        case 0x0049c005u: goto L_0049c005;
        case 0x0049c00au: goto L_0049c00a;
        case 0x0049c017u: goto L_0049c017;
        case 0x0049c022u: goto L_0049c022;
        case 0x0049c026u: goto L_0049c026;
        case 0x0049c02du: goto L_0049c02d;
        case 0x0049c074u: goto L_0049c074;
        case 0x0049c0bbu: goto L_0049c0bb;
        case 0x0049c0d0u: goto L_0049c0d0;
        case 0x0049c0d7u: goto L_0049c0d7;
        case 0x0049c0e1u: goto L_0049c0e1;
        default: cpu->eip = entry_eip; return;
    }
L_0049bf50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0049c005;
        }
L_0049bf65: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0049bf83;
        }
L_0049bf70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->edi = (uint32_t)(((cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4da524u)));
        goto L_0049bf94;
L_0049bf83: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->edi = (uint32_t)(((cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4da55cu)));
L_0049bf94: ;
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 8u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x1u));
        cpu->esi = (uint32_t)((cpu->ebx + 0xffffffffu));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + cpu->eax + 0xffff9c25u));
        cpu->esi = (uint32_t)(0x7u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ebp = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0049bfd6;
        }
L_0049bfc7: ;
        cpu->ebp = (uint32_t)(op_shl32(cpu, cpu->ebp, (uint8_t)(0x3u)));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->edx)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->ebp + 0xfffffff9u));
        goto L_0049bfe1;
L_0049bfd6: ;
        cpu->ebp = (uint32_t)(op_shl32(cpu, cpu->ebp, (uint8_t)(0x3u)));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->edx)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebp)));
L_0049bfe1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_0049c026;
        }
L_0049bfe6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049bff6;
        }
L_0049bfee: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4da528u)));
        goto L_0049bffc;
L_0049bff6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4da560u)));
L_0049bffc: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0049c026;
        }
L_0049c000: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        goto L_0049c026;
L_0049c005: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0049c017;
        }
L_0049c00a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4da524u)));
        goto L_0049c022;
L_0049c017: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4da55cu)));
L_0049c022: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)))));
L_0049c026: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esp + 0x14u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049c074;
        }
L_0049c02d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        MEM32(cpu, (0x4da50cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4da508u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 8u)));
        MEM32(cpu, (0x4da510u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c074: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        MEM32(cpu, (0x4da51cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4da478u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4da520u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0049c0d0;
        }
L_0049c0bb: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5265bffu)));
        MEM32(cpu, (0x4da518u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4da520u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c0d0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5265c00u));
        if (CC_L(cpu)) {
            goto L_0049c0e1;
        }
L_0049c0d7: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x5265bffu)));
        MEM32(cpu, (0x4da520u)) = (uint32_t)(cpu->eax);
L_0049c0e1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4da518u)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049da40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049da40u: goto L_0049da40;
        case 0x0049da4fu: goto L_0049da4f;
        case 0x0049da55u: goto L_0049da55;
        case 0x0049da5eu: goto L_0049da5e;
        case 0x0049da63u: goto L_0049da63;
        case 0x0049da6cu: goto L_0049da6c;
        case 0x0049da75u: goto L_0049da75;
        case 0x0049da7bu: goto L_0049da7b;
        case 0x0049da82u: goto L_0049da82;
        case 0x0049da89u: goto L_0049da89;
        case 0x0049da8du: goto L_0049da8d;
        default: cpu->eip = entry_eip; return;
    }
L_0049da40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0xe06d7363u));
        if (CC_NE(cpu)) {
            goto L_0049da6c;
        }
L_0049da4f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x10u)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0049da6c;
        }
L_0049da55: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x14u)), (uint32_t)(0x19930520u));
        if (CC_NE(cpu)) {
            goto L_0049da6c;
        }
L_0049da5e: ;
        cpu->last_call_va = 0x0049da5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049da63u;
        fn_00498e60(cpu, 0x00498e60u);
        if (__builtin_expect(cpu->eip != 0x0049da63u, 0)) cpu_run_trampoline(cpu, 0x0049da63u);
L_0049da63: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0049da6c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5559d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049da8d;
        }
L_0049da75: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049da76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049da7bu;
        fn_0049db10(cpu, 0x0049db10u);
        if (__builtin_expect(cpu->eip != 0x0049da7bu, 0)) cpu_run_trampoline(cpu, 0x0049da7bu);
L_0049da7b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049da8d;
        }
L_0049da82: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x5559d8u));
          cpu->last_call_va = 0x0049da83u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049da89u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049da89u, 0)) cpu_run_trampoline(cpu, 0x0049da89u); }
L_0049da89: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0049da8d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0049fb60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049fb60u: goto L_0049fb60;
        case 0x0049fb76u: goto L_0049fb76;
        case 0x0049fb8eu: goto L_0049fb8e;
        case 0x0049fb92u: goto L_0049fb92;
        case 0x0049fb9eu: goto L_0049fb9e;
        case 0x0049fbb2u: goto L_0049fbb2;
        case 0x0049fbbau: goto L_0049fbba;
        case 0x0049fbc4u: goto L_0049fbc4;
        case 0x0049fbccu: goto L_0049fbcc;
        case 0x0049fbd7u: goto L_0049fbd7;
        case 0x0049fbdeu: goto L_0049fbde;
        case 0x0049fbe2u: goto L_0049fbe2;
        case 0x0049fbeau: goto L_0049fbea;
        case 0x0049fbf5u: goto L_0049fbf5;
        case 0x0049fbfeu: goto L_0049fbfe;
        case 0x0049fc08u: goto L_0049fc08;
        case 0x0049fc1cu: goto L_0049fc1c;
        case 0x0049fc24u: goto L_0049fc24;
        case 0x0049fc2du: goto L_0049fc2d;
        case 0x0049fc3fu: goto L_0049fc3f;
        case 0x0049fc45u: goto L_0049fc45;
        case 0x0049fc49u: goto L_0049fc49;
        case 0x0049fc51u: goto L_0049fc51;
        case 0x0049fc55u: goto L_0049fc55;
        case 0x0049fc62u: goto L_0049fc62;
        case 0x0049fc67u: goto L_0049fc67;
        case 0x0049fc74u: goto L_0049fc74;
        case 0x0049fc79u: goto L_0049fc79;
        case 0x0049fc86u: goto L_0049fc86;
        case 0x0049fc92u: goto L_0049fc92;
        case 0x0049fc96u: goto L_0049fc96;
        case 0x0049fc9eu: goto L_0049fc9e;
        case 0x0049fca2u: goto L_0049fca2;
        case 0x0049fca9u: goto L_0049fca9;
        case 0x0049fcb6u: goto L_0049fcb6;
        case 0x0049fcc2u: goto L_0049fcc2;
        case 0x0049fcc9u: goto L_0049fcc9;
        case 0x0049fcd2u: goto L_0049fcd2;
        case 0x0049fcd6u: goto L_0049fcd6;
        case 0x0049fce0u: goto L_0049fce0;
        case 0x0049fcedu: goto L_0049fced;
        case 0x0049fcf1u: goto L_0049fcf1;
        case 0x0049fcf8u: goto L_0049fcf8;
        case 0x0049fd05u: goto L_0049fd05;
        case 0x0049fd11u: goto L_0049fd11;
        case 0x0049fd18u: goto L_0049fd18;
        case 0x0049fd24u: goto L_0049fd24;
        case 0x0049fd28u: goto L_0049fd28;
        case 0x0049fd32u: goto L_0049fd32;
        case 0x0049fd3fu: goto L_0049fd3f;
        case 0x0049fd4cu: goto L_0049fd4c;
        case 0x0049fd5du: goto L_0049fd5d;
        case 0x0049fd63u: goto L_0049fd63;
        case 0x0049fd6bu: goto L_0049fd6b;
        case 0x0049fd75u: goto L_0049fd75;
        case 0x0049fd80u: goto L_0049fd80;
        case 0x0049fd8au: goto L_0049fd8a;
        case 0x0049fd97u: goto L_0049fd97;
        case 0x0049fd9bu: goto L_0049fd9b;
        case 0x0049fdaeu: goto L_0049fdae;
        case 0x0049fdb4u: goto L_0049fdb4;
        case 0x0049fdbdu: goto L_0049fdbd;
        case 0x0049fdc8u: goto L_0049fdc8;
        case 0x0049fdd9u: goto L_0049fdd9;
        case 0x0049fdddu: goto L_0049fddd;
        case 0x0049fdf9u: goto L_0049fdf9;
        case 0x0049fdfdu: goto L_0049fdfd;
        case 0x0049fe01u: goto L_0049fe01;
        case 0x0049fe0bu: goto L_0049fe0b;
        case 0x0049fe18u: goto L_0049fe18;
        case 0x0049fe1du: goto L_0049fe1d;
        default: cpu->eip = entry_eip; return;
    }
L_0049fb60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a20u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4ab198u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0049fbc4;
        }
L_0049fb76: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab19cu));
          cpu->last_call_va = 0x0049fb88u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fb8eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fb8eu, 0)) cpu_run_trampoline(cpu, 0x0049fb8eu); }
L_0049fb8e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fb9e;
        }
L_0049fb92: ;
        MEM32(cpu, (0x555a20u)) = (uint32_t)(0x1u);
        goto L_0049fbc4;
L_0049fb9e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7acu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7acu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0049fbb0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fbb2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fbb2u, 0)) cpu_run_trampoline(cpu, 0x0049fbb2u); }
L_0049fbb2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fd80;
        }
L_0049fbba: ;
        MEM32(cpu, (0x555a20u)) = (uint32_t)(0x2u);
L_0049fbc4: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0049fbde;
        }
L_0049fbcc: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049fbd2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fbd7u;
        fn_0049fe30(cpu, 0x0049fe30u);
        if (__builtin_expect(cpu->eip != 0x0049fbd7u, 0)) cpu_run_trampoline(cpu, 0x0049fbd7u);
L_0049fbd7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_0049fbe2;
L_0049fbde: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
L_0049fbe2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x40u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0049fbfe;
        }
L_0049fbea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049fbf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fbf5u;
        fn_0049fe30(cpu, 0x0049fe30u);
        if (__builtin_expect(cpu->eip != 0x0049fbf5u, 0)) cpu_run_trampoline(cpu, 0x0049fbf5u);
L_0049fbf5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esp + 0x40u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->eax);
L_0049fbfe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049fc24;
        }
L_0049fc08: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0049fc1au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fc1cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fc1cu, 0)) cpu_run_trampoline(cpu, 0x0049fc1cu); }
L_0049fc1c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fc24: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049fe1d;
        }
L_0049fc2d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0049fc45;
        }
L_0049fc3f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x555558u)));
L_0049fc45: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049fc51;
        }
L_0049fc49: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049fd4c;
        }
L_0049fc51: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049fc62;
        }
L_0049fc55: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fc62: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0049fc74;
        }
L_0049fc67: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fc74: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0049fc86;
        }
L_0049fc79: ;
        cpu->eax = (uint32_t)(0x3u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fc86: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab160u));
          cpu->last_call_va = 0x0049fc8cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fc92u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fc92u, 0)) cpu_run_trampoline(cpu, 0x0049fc92u); }
L_0049fc92: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049fc9e;
        }
L_0049fc96: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fc9e: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0049fced;
        }
L_0049fca2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esp + 0x14u)), (uint32_t)(0x2u));
        if (CC_AE(cpu)) {
            goto L_0049fcb6;
        }
L_0049fca9: ;
        cpu->eax = (uint32_t)(0x3u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fcb6: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1au))));
        cpu->eax = (uint32_t)((cpu->esp + 0x1au));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049fce0;
        }
L_0049fcc2: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049fce0;
        }
L_0049fcc9: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_B(cpu)) {
            goto L_0049fcd6;
        }
L_0049fcd2: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(DL(cpu)));
        if (CC_BE(cpu)) {
            goto L_0049fd3f;
        }
L_0049fcd6: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049fcc2;
        }
L_0049fce0: ;
        cpu->eax = (uint32_t)(0x3u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fced: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0049fd4c;
        }
L_0049fcf1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esp + 0x14u)), (uint32_t)(0x2u));
        if (CC_AE(cpu)) {
            goto L_0049fd05;
        }
L_0049fcf8: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fd05: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1au))));
        cpu->eax = (uint32_t)((cpu->esp + 0x1au));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049fd32;
        }
L_0049fd11: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049fd32;
        }
L_0049fd18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_B(cpu)) {
            goto L_0049fd28;
        }
L_0049fd24: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(DL(cpu)));
        if (CC_BE(cpu)) {
            goto L_0049fd3f;
        }
L_0049fd28: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049fd11;
        }
L_0049fd32: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fd3f: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fd4c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab0d4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049fd5bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fd5du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fd5du, 0)) cpu_run_trampoline(cpu, 0x0049fd5du); }
L_0049fd5d: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049fd6b;
        }
L_0049fd63: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fd6b: ;
        cpu->edx = (uint32_t)((cpu->ebp + cpu->ebp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049fd70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fd75u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049fd75u, 0)) cpu_run_trampoline(cpu, 0x0049fd75u);
L_0049fd75: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x44u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049fd8a;
        }
L_0049fd80: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fd8a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049fd95u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fd97u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fd97u, 0)) cpu_run_trampoline(cpu, 0x0049fd97u); }
L_0049fd97: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fdfd;
        }
L_0049fd9b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049fdacu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fdaeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fdaeu, 0)) cpu_run_trampoline(cpu, 0x0049fdaeu); }
L_0049fdae: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049fdfd;
        }
L_0049fdb4: ;
        cpu->eax = (uint32_t)((cpu->esi + cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049fdb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fdbdu;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049fdbdu, 0)) cpu_run_trampoline(cpu, 0x0049fdbdu);
L_0049fdbd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fdfd;
        }
L_0049fdc8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049fdd7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fdd9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fdd9u, 0)) cpu_run_trampoline(cpu, 0x0049fdd9u); }
L_0049fdd9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fdfd;
        }
L_0049fddd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab19cu));
          cpu->last_call_va = 0x0049fdf3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fdf9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fdf9u, 0)) cpu_run_trampoline(cpu, 0x0049fdf9u); }
L_0049fdf9: ;
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_0049fe01;
L_0049fdfd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_0049fe01: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049fe06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fe0bu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049fe0bu, 0)) cpu_run_trampoline(cpu, 0x0049fe0bu);
L_0049fe0b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049fe13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fe18u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049fe18u, 0)) cpu_run_trampoline(cpu, 0x0049fe18u);
L_0049fe18: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
L_0049fe1d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1060(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a1060u: goto L_004a1060;
        case 0x004a106au: goto L_004a106a;
        default: cpu->eip = entry_eip; return;
    }
L_004a1060: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a10b0u);
        cpu->last_call_va = 0x004a1065u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a106au;
        fn_00492c10(cpu, 0x00492c10u);
        if (__builtin_expect(cpu->eip != 0x004a106au, 0)) cpu_run_trampoline(cpu, 0x004a106au);
L_004a106a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a173b(CPU* cpu, uint32_t entry_eip) {
L_004a173b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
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

void fn_004a21cc(CPU* cpu, uint32_t entry_eip) {
L_004a21cc: ;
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
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a2c60(CPU* cpu, uint32_t entry_eip) {
L_004a2c60: ;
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

void fn_004a3713(CPU* cpu, uint32_t entry_eip) {
L_004a3713: ;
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
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a41d2(CPU* cpu, uint32_t entry_eip) {
L_004a41d2: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4bb1(CPU* cpu, uint32_t entry_eip) {
L_004a4bb1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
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

void fn_004a5be5(CPU* cpu, uint32_t entry_eip) {
L_004a5be5: ;
        cpu->eip = 0x00493260u; fn_00493260(cpu, 0x00493260u); return;
}

void fn_004a63bc(CPU* cpu, uint32_t entry_eip) {
L_004a63bc: ;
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
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6b7c(CPU* cpu, uint32_t entry_eip) {
L_004a6b7c: ;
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
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a730c(CPU* cpu, uint32_t entry_eip) {
L_004a730c: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7adc(CPU* cpu, uint32_t entry_eip) {
L_004a7adc: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8170(CPU* cpu, uint32_t entry_eip) {
L_004a8170: ;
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a87df(CPU* cpu, uint32_t entry_eip) {
L_004a87df: ;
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
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9b38(CPU* cpu, uint32_t entry_eip) {
L_004a9b38: ;
        cpu->eax = (uint32_t)(0x4ac750u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9d20(CPU* cpu, uint32_t entry_eip) {
L_004a9d20: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044fa00u; fn_0044fa00(cpu, 0x0044fa00u); return;
}

void fn_004a9f0a(CPU* cpu, uint32_t entry_eip) {
L_004a9f0a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xdcu)));
        cpu->eip = 0x0044b620u; fn_0044b620(cpu, 0x0044b620u); return;
}

void fn_004aa0c8(CPU* cpu, uint32_t entry_eip) {
L_004aa0c8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1d0u)));
        cpu->eip = 0x00449b20u; fn_00449b20(cpu, 0x00449b20u); return;
}

