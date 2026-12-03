#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401370(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401370u: goto L_00401370;
        case 0x00401389u: goto L_00401389;
        case 0x00401394u: goto L_00401394;
        case 0x00401396u: goto L_00401396;
        case 0x0040139au: goto L_0040139a;
        case 0x00401410u: goto L_00401410;
        default: cpu->eip = entry_eip; return;
    }
L_00401370: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4dba40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00401394;
        }
L_00401389: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4dba40u)) = (uint32_t)(cpu->edi);
        goto L_00401396;
L_00401394: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00401396: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00401410;
        }
L_0040139a: ;
        cpu->edx = (uint32_t)((cpu->eax + 0x18u));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4dba08u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(((cpu->edx * 4u) + 0x4dba08u));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4dba08u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4dba08u)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->ecx + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x4u)); MEM8(cpu, _a) = _v; }
L_00401410: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004024d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004024d0u: goto L_004024d0;
        case 0x004024ecu: goto L_004024ec;
        case 0x0040250cu: goto L_0040250c;
        default: cpu->eip = entry_eip; return;
    }
L_004024d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_A(cpu)) {
            goto L_0040250c;
        }
L_004024ec: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(BX(cpu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
L_0040250c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00403410(CPU* cpu, uint32_t entry_eip) {
L_00403410: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x50u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x2u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405210(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405210u: goto L_00405210;
        case 0x0040521cu: goto L_0040521c;
        case 0x00405221u: goto L_00405221;
        case 0x0040522au: goto L_0040522a;
        case 0x0040522du: goto L_0040522d;
        case 0x00405231u: goto L_00405231;
        default: cpu->eip = entry_eip; return;
    }
L_00405210: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff70u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_E(cpu)) {
            goto L_00405231;
        }
L_0040521c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040522d;
        }
L_00405221: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_NE(cpu)) {
            goto L_0040521c;
        }
L_0040522a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040522d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405231: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405e00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405e00u: goto L_00405e00;
        case 0x00405e06u: goto L_00405e06;
        case 0x00405e0bu: goto L_00405e0b;
        default: cpu->eip = entry_eip; return;
    }
L_00405e00: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00405e0b;
        }
L_00405e06: ;
        cpu->eip = 0x004209b0u; fn_004209b0(cpu, 0x004209b0u); return;
L_00405e0b: ;
        cpu->eip = 0x004209a0u; fn_004209a0(cpu, 0x004209a0u); return;
}

void fn_004069e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004069e0u: goto L_004069e0;
        case 0x004069e7u: goto L_004069e7;
        default: cpu->eip = entry_eip; return;
    }
L_004069e0: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x004069e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004069e7u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x004069e7u, 0)) cpu_run_trampoline(cpu, 0x004069e7u);
L_004069e7: ;
        cpu->eip = 0x00407690u; fn_00407690(cpu, 0x00407690u); return;
}

void fn_00407830(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407830u: goto L_00407830;
        case 0x0040783au: goto L_0040783a;
        case 0x0040783fu: goto L_0040783f;
        case 0x00407849u: goto L_00407849;
        default: cpu->eip = entry_eip; return;
    }
L_00407830: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00407849;
        }
L_0040783a: ;
        cpu->last_call_va = 0x0040783au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040783fu;
        fn_00407fe0(cpu, 0x00407fe0u);
        if (__builtin_expect(cpu->eip != 0x0040783fu, 0)) cpu_run_trampoline(cpu, 0x0040783fu);
L_0040783f: ;
        MEM32(cpu, (0x4e1ec0u)) = (uint32_t)(0x0u);
L_00407849: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408810u: goto L_00408810;
        case 0x00408817u: goto L_00408817;
        case 0x0040881eu: goto L_0040881e;
        case 0x00408828u: goto L_00408828;
        case 0x0040883fu: goto L_0040883f;
        default: cpu->eip = entry_eip; return;
    }
L_00408810: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040883f;
        }
L_00408817: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040883f;
        }
L_0040881e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1eb8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040883f;
        }
L_00408828: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
L_0040883f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00409e50(CPU* cpu, uint32_t entry_eip) {
L_00409e50: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x14u);
        cpu->eip = 0x004045f0u; fn_004045f0(cpu, 0x004045f0u); return;
}

void fn_0040cc70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040cc70u: goto L_0040cc70;
        case 0x0040cca0u: goto L_0040cca0;
        case 0x0040cce0u: goto L_0040cce0;
        case 0x0040cce2u: goto L_0040cce2;
        case 0x0040cd0du: goto L_0040cd0d;
        case 0x0040cd1eu: goto L_0040cd1e;
        case 0x0040cd48u: goto L_0040cd48;
        case 0x0040cd4bu: goto L_0040cd4b;
        case 0x0040cd50u: goto L_0040cd50;
        case 0x0040cd53u: goto L_0040cd53;
        case 0x0040cd58u: goto L_0040cd58;
        case 0x0040cd5bu: goto L_0040cd5b;
        case 0x0040cd60u: goto L_0040cd60;
        case 0x0040cd63u: goto L_0040cd63;
        case 0x0040cd81u: goto L_0040cd81;
        case 0x0040cd96u: goto L_0040cd96;
        case 0x0040cd9du: goto L_0040cd9d;
        case 0x0040cda7u: goto L_0040cda7;
        case 0x0040cdacu: goto L_0040cdac;
        case 0x0040cdb6u: goto L_0040cdb6;
        case 0x0040cdbbu: goto L_0040cdbb;
        case 0x0040cdbdu: goto L_0040cdbd;
        case 0x0040cdc1u: goto L_0040cdc1;
        case 0x0040cdcfu: goto L_0040cdcf;
        case 0x0040cddfu: goto L_0040cddf;
        case 0x0040cde5u: goto L_0040cde5;
        case 0x0040cdf9u: goto L_0040cdf9;
        case 0x0040ce00u: goto L_0040ce00;
        case 0x0040ce10u: goto L_0040ce10;
        case 0x0040ce16u: goto L_0040ce16;
        case 0x0040ce72u: goto L_0040ce72;
        case 0x0040ce7cu: goto L_0040ce7c;
        case 0x0040ce7fu: goto L_0040ce7f;
        case 0x0040cea5u: goto L_0040cea5;
        case 0x0040ceb3u: goto L_0040ceb3;
        case 0x0040cecau: goto L_0040ceca;
        case 0x0040ceccu: goto L_0040cecc;
        case 0x0040ceddu: goto L_0040cedd;
        case 0x0040ceffu: goto L_0040ceff;
        case 0x0040cf04u: goto L_0040cf04;
        case 0x0040cf09u: goto L_0040cf09;
        case 0x0040cf24u: goto L_0040cf24;
        case 0x0040cf41u: goto L_0040cf41;
        case 0x0040cf7eu: goto L_0040cf7e;
        case 0x0040cf86u: goto L_0040cf86;
        case 0x0040cf93u: goto L_0040cf93;
        case 0x0040cf9du: goto L_0040cf9d;
        case 0x0040cfa1u: goto L_0040cfa1;
        case 0x0040cfceu: goto L_0040cfce;
        case 0x0040cff6u: goto L_0040cff6;
        case 0x0040d00fu: goto L_0040d00f;
        case 0x0040d025u: goto L_0040d025;
        case 0x0040d02fu: goto L_0040d02f;
        case 0x0040d034u: goto L_0040d034;
        case 0x0040d057u: goto L_0040d057;
        case 0x0040d05cu: goto L_0040d05c;
        case 0x0040d08du: goto L_0040d08d;
        case 0x0040d09cu: goto L_0040d09c;
        case 0x0040d0a9u: goto L_0040d0a9;
        case 0x0040d0b3u: goto L_0040d0b3;
        case 0x0040d0f2u: goto L_0040d0f2;
        case 0x0040d115u: goto L_0040d115;
        case 0x0040d12eu: goto L_0040d12e;
        case 0x0040d144u: goto L_0040d144;
        case 0x0040d14eu: goto L_0040d14e;
        case 0x0040d153u: goto L_0040d153;
        case 0x0040d176u: goto L_0040d176;
        case 0x0040d17bu: goto L_0040d17b;
        case 0x0040d1a7u: goto L_0040d1a7;
        case 0x0040d1adu: goto L_0040d1ad;
        case 0x0040d1b7u: goto L_0040d1b7;
        case 0x0040d1beu: goto L_0040d1be;
        case 0x0040d1ccu: goto L_0040d1cc;
        case 0x0040d1e2u: goto L_0040d1e2;
        case 0x0040d22bu: goto L_0040d22b;
        case 0x0040d23cu: goto L_0040d23c;
        case 0x0040d241u: goto L_0040d241;
        case 0x0040d24du: goto L_0040d24d;
        case 0x0040d250u: goto L_0040d250;
        case 0x0040d25au: goto L_0040d25a;
        case 0x0040d25eu: goto L_0040d25e;
        case 0x0040d261u: goto L_0040d261;
        case 0x0040d280u: goto L_0040d280;
        case 0x0040d291u: goto L_0040d291;
        case 0x0040d2a1u: goto L_0040d2a1;
        case 0x0040d2afu: goto L_0040d2af;
        case 0x0040d2beu: goto L_0040d2be;
        case 0x0040d2c9u: goto L_0040d2c9;
        case 0x0040d2d1u: goto L_0040d2d1;
        case 0x0040d2d6u: goto L_0040d2d6;
        case 0x0040d2f1u: goto L_0040d2f1;
        case 0x0040d2ffu: goto L_0040d2ff;
        case 0x0040d30au: goto L_0040d30a;
        case 0x0040d316u: goto L_0040d316;
        case 0x0040d31eu: goto L_0040d31e;
        case 0x0040d32cu: goto L_0040d32c;
        case 0x0040d33au: goto L_0040d33a;
        case 0x0040d34bu: goto L_0040d34b;
        case 0x0040d35bu: goto L_0040d35b;
        case 0x0040d368u: goto L_0040d368;
        case 0x0040d380u: goto L_0040d380;
        case 0x0040d390u: goto L_0040d390;
        case 0x0040d3a1u: goto L_0040d3a1;
        case 0x0040d3c3u: goto L_0040d3c3;
        case 0x0040d3f4u: goto L_0040d3f4;
        case 0x0040d3fcu: goto L_0040d3fc;
        case 0x0040d406u: goto L_0040d406;
        case 0x0040d40au: goto L_0040d40a;
        case 0x0040d40eu: goto L_0040d40e;
        case 0x0040d434u: goto L_0040d434;
        case 0x0040d43du: goto L_0040d43d;
        case 0x0040d446u: goto L_0040d446;
        case 0x0040d454u: goto L_0040d454;
        case 0x0040d45bu: goto L_0040d45b;
        case 0x0040d463u: goto L_0040d463;
        case 0x0040d490u: goto L_0040d490;
        case 0x0040d49cu: goto L_0040d49c;
        case 0x0040d4acu: goto L_0040d4ac;
        case 0x0040d4f4u: goto L_0040d4f4;
        case 0x0040d502u: goto L_0040d502;
        case 0x0040d507u: goto L_0040d507;
        case 0x0040d51cu: goto L_0040d51c;
        case 0x0040d522u: goto L_0040d522;
        case 0x0040d537u: goto L_0040d537;
        case 0x0040d547u: goto L_0040d547;
        case 0x0040d54bu: goto L_0040d54b;
        case 0x0040d55eu: goto L_0040d55e;
        case 0x0040d572u: goto L_0040d572;
        case 0x0040d577u: goto L_0040d577;
        case 0x0040d582u: goto L_0040d582;
        case 0x0040d585u: goto L_0040d585;
        case 0x0040d595u: goto L_0040d595;
        case 0x0040d5aau: goto L_0040d5aa;
        case 0x0040d5b4u: goto L_0040d5b4;
        case 0x0040d5bfu: goto L_0040d5bf;
        case 0x0040d5c4u: goto L_0040d5c4;
        case 0x0040d5ceu: goto L_0040d5ce;
        case 0x0040d5dau: goto L_0040d5da;
        case 0x0040d5e4u: goto L_0040d5e4;
        default: cpu->eip = entry_eip; return;
    }
L_0040cc70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3d8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3b4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx + 0x3d8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040cecc;
        }
L_0040cca0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a0u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffff7u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x3a0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0040cd0d;
        }
L_0040cce0: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0040cce2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x7c8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 8u)));
        MEM16(cpu, (cpu->eax + cpu->edx + 0xfffffbd6u)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0040cce2;
        }
L_0040cd0d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edi * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040cdf9;
        }
L_0040cd1e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0040cd4b;
        }
L_0040cd48: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_0040cd4b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u))));
        if (CC_LE(cpu)) {
            goto L_0040cd53;
        }
L_0040cd50: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
L_0040cd53: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_GE(cpu)) {
            goto L_0040cd5b;
        }
L_0040cd58: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
L_0040cd5b: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_LE(cpu)) {
            goto L_0040cd63;
        }
L_0040cd60: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
L_0040cd63: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x9cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->eax * 4u) + 0xffffffc8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)((cpu->ebp + (cpu->eax * 4u) + 0xffffffc8u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040cd96;
        }
L_0040cd81: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        { uint32_t _a = (cpu->ecx + (cpu->eax * 8u) + 0x39eu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 8u) + 0x39eu));
L_0040cd96: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040cdac;
        }
L_0040cd9d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040cdbb;
        }
L_0040cda7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0040cdbd;
L_0040cdac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040cdbb;
        }
L_0040cdb6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0040cdbd;
L_0040cdbb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040cdbd: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0040cdcf;
        }
L_0040cdc1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a0u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->ebx + 0x3a0u)) = (uint32_t)(cpu->eax);
L_0040cdcf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1b8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3d4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040cde5;
        }
L_0040cddf: ;
        MEM32(cpu, (cpu->ebx + 0x3d4u)) = (uint32_t)(cpu->eax);
L_0040cde5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x8u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->edi * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040cd1e;
        }
L_0040cdf9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040ce10;
        }
L_0040ce00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        goto L_0040ce16;
L_0040ce10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0040ce16: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebx + 0x3c4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        MEM32(cpu, (cpu->ebx + 0x3c8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebx + 0x3b8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        SET_CL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        MEM32(cpu, (cpu->ebx + 0x3ccu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        MEM32(cpu, (cpu->ebx + 0x33cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040cedd;
        }
L_0040ce72: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_0040ce7f;
L_0040ce7c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040ce7f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x33cu)));
        cpu->esi = (uint32_t)((cpu->edx + cpu->ecx));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + cpu->eax + 0x39eu))));
        op_cmp16(cpu, SI(cpu), (uint16_t)(MEM16(cpu, (cpu->edi + cpu->eax + 0x39eu))));
        if (CC_LE(cpu)) {
            goto L_0040ceb3;
        }
L_0040cea5: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebx + 0x33cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
L_0040ceb3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x7c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040ce7c;
        }
L_0040ceca: ;
        goto L_0040cedd;
L_0040cecc: ;
        MEM32(cpu, (cpu->ebx + 0x3ccu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        MEM32(cpu, (cpu->ebx + 0x33cu)) = (uint32_t)(cpu->eax);
L_0040cedd: ;
        cpu->edi = (uint32_t)((cpu->ebx + 0x370u));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3e0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3dcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040cf04;
        }
L_0040ceff: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0040cf09;
L_0040cf04: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
L_0040cf09: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3b4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x3d0u)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0040d5aa;
        }
L_0040cf24: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x2c90u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cbcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040d5aa;
        }
L_0040cf41: ;
        MEM32(cpu, (cpu->ebx + 0x3a8u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3c4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3c8u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_0040cf86;
        }
L_0040cf7e: ;
        cpu->edi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
L_0040cf86: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x3a0u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0040d241;
        }
L_0040cf93: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040cfa1;
        }
L_0040cf9d: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0040cfce;
L_0040cfa1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 4u) + 0x1eu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
L_0040cfce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 8u) + 0x394u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x398u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040cff1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040cff6u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040cff6u, 0)) cpu_run_trampoline(cpu, 0x0040cff6u);
L_0040cff6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x358u)));
        cpu->edx = (uint32_t)((cpu->eax + 0x4u));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax)))));
        cpu->eax = (uint32_t)((cpu->ebx + 0x35cu));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x4u);
L_0040d00f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->edx)))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0040d00f;
        }
L_0040d025: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x36cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040d034;
        }
L_0040d02f: ;
        cpu->edi = (uint32_t)(0x1u);
L_0040d034: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x340u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040d05c;
        }
L_0040d057: ;
        cpu->ecx = (uint32_t)(0x1u);
L_0040d05c: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x6cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040d585;
        }
L_0040d08d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x400u));
        if (CC_E(cpu)) {
            goto L_0040d0a9;
        }
L_0040d09c: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x3a0u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0040d22b;
        }
L_0040d0a9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040d0f2;
        }
L_0040d0b3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1eu))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
L_0040d0f2: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 8u) + 0x398u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x394u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0040d110u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d115u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040d115u, 0)) cpu_run_trampoline(cpu, 0x0040d115u);
L_0040d115: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x358u)));
        cpu->edx = (uint32_t)((cpu->ebx + 0x35cu));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x4u);
L_0040d12e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->eax)))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0040d12e;
        }
L_0040d144: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x36cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040d153;
        }
L_0040d14e: ;
        cpu->edi = (uint32_t)(0x1u);
L_0040d153: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x340u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040d17b;
        }
L_0040d176: ;
        cpu->ecx = (uint32_t)(0x1u);
L_0040d17b: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x6cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x6cu)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x6cu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax))));
        if (CC_BE(cpu)) {
            goto L_0040d1ad;
        }
L_0040d1a7: ;
        MEM32(cpu, (cpu->ebx + 0x3a8u)) = (uint32_t)(cpu->esi);
L_0040d1ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0040d22b;
        }
L_0040d1b7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040d1b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d1beu;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040d1beu, 0)) cpu_run_trampoline(cpu, 0x0040d1beu);
L_0040d1be: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_0040d1cc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->edi + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0040d1cc;
        }
L_0040d1e2: ;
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
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->eax);
L_0040d22b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040d08d;
        }
L_0040d23c: ;
        goto L_0040d585;
L_0040d241: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x98u)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0040d250;
        }
L_0040d24d: ;
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
L_0040d250: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040d255u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d25au;
        fn_0040d5f0(cpu, 0x0040d5f0u);
        if (__builtin_expect(cpu->eip != 0x0040d25au, 0)) cpu_run_trampoline(cpu, 0x0040d25au);
L_0040d25a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040d261;
        }
L_0040d25e: ;
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
L_0040d261: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0040d27bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d280u;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x0040d280u, 0)) cpu_run_trampoline(cpu, 0x0040d280u);
L_0040d280: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x33cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x0040d28cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d291u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0040d291u, 0)) cpu_run_trampoline(cpu, 0x0040d291u);
L_0040d291: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x33cu)));
        MEM32(cpu, (cpu->ecx + 0x324u)) = (uint32_t)(0x7u);
L_0040d2a1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0040d2be;
        }
L_0040d2af: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_0040d2c9;
L_0040d2be: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0040d2c9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040d577;
        }
L_0040d2d1: ;
        cpu->last_call_va = 0x0040d2d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d2d6u;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x0040d2d6u, 0)) cpu_run_trampoline(cpu, 0x0040d2d6u);
L_0040d2d6: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 8u) + 0x390u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0040d2ff;
        }
L_0040d2f1: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x3a0u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0040d507;
        }
L_0040d2ff: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040d507;
        }
L_0040d30a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0040d311u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d316u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x0040d316u, 0)) cpu_run_trampoline(cpu, 0x0040d316u);
L_0040d316: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040d4f4;
        }
L_0040d31e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040d4f4;
        }
L_0040d32c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040d4f4;
        }
L_0040d33a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040d35b;
        }
L_0040d34b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x3a0u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0040d4f4;
        }
L_0040d35b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4850u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040d3a1;
        }
L_0040d368: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040d390;
        }
L_0040d380: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x3d4u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040d3a1;
        }
L_0040d390: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3c4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3c8u)));
        goto L_0040d3c3;
L_0040d3a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4908u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4904u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48fcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4900u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xeu)));
L_0040d3c3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffe0u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0040d3fc;
        }
L_0040d3f4: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_0040d3fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040d401u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d406u;
        fn_0040d5f0(cpu, 0x0040d5f0u);
        if (__builtin_expect(cpu->eip != 0x0040d406u, 0)) cpu_run_trampoline(cpu, 0x0040d406u);
L_0040d406: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040d40e;
        }
L_0040d40a: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff0u); MEM32(cpu, _a) = op_shl32(cpu, MEM32(cpu, _a), (uint8_t)(0x4u)); }
L_0040d40e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x6cu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3a8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax))));
        if (CC_AE(cpu)) {
            goto L_0040d43d;
        }
L_0040d434: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->edx + 0x3a8u)) = (uint32_t)(cpu->edi);
L_0040d43d: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_G(cpu)) {
            goto L_0040d4f4;
        }
L_0040d446: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0040d463;
        }
L_0040d454: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040d456u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d45bu;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x0040d45bu, 0)) cpu_run_trampoline(cpu, 0x0040d45bu);
L_0040d45b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040d4f4;
        }
L_0040d463: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)))));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3d0u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x3d0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040d48bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d490u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040d490u, 0)) cpu_run_trampoline(cpu, 0x0040d490u);
L_0040d490: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_0040d49c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->esi + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040d49c;
        }
L_0040d4ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x18u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 4u) + 0x18u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
L_0040d4f4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x50u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040d30a;
        }
L_0040d502: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(cpu->eax);
L_0040d507: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x764u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040d2a1;
        }
L_0040d51c: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x768u));
L_0040d522: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x324u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3c0u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040d55e;
        }
L_0040d537: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x104u)));
        cpu->last_call_va = 0x0040d542u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d547u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0040d547u, 0)) cpu_run_trampoline(cpu, 0x0040d547u);
L_0040d547: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040d55e;
        }
L_0040d54b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x324u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x324u)) = (uint32_t)(cpu->ecx);
L_0040d55e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x764u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040d522;
        }
L_0040d572: ;
        goto L_0040d2a1;
L_0040d577: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        cpu->last_call_va = 0x0040d57du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d582u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0040d582u, 0)) cpu_run_trampoline(cpu, 0x0040d582u);
L_0040d582: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040d585: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x384u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x487cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040d5b4;
        }
L_0040d595: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edi = (uint32_t)((cpu->ecx + 0x4868u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        goto L_0040d5b4;
L_0040d5aa: ;
        MEM32(cpu, (cpu->ebx + 0x3a8u)) = (uint32_t)(0x0u);
L_0040d5b4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x324u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0040d5c4;
        }
L_0040d5bf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_0040d5e4;
        }
L_0040d5c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x334u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040d5da;
        }
L_0040d5ce: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x3b0u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040d5e4;
        }
L_0040d5da: ;
        MEM32(cpu, (cpu->ebx + 0x324u)) = (uint32_t)(0x0u);
L_0040d5e4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00410d90(CPU* cpu, uint32_t entry_eip) {
L_00410d90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
        MEM32(cpu, (0x4e1f50u)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00410d50u; fn_00410d50(cpu, 0x00410d50u); return;
}

void fn_00411bb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411bb0u: goto L_00411bb0;
        case 0x00411bd9u: goto L_00411bd9;
        case 0x00411be4u: goto L_00411be4;
        case 0x00411befu: goto L_00411bef;
        case 0x00411bf4u: goto L_00411bf4;
        case 0x00411bfbu: goto L_00411bfb;
        case 0x00411c04u: goto L_00411c04;
        case 0x00411c09u: goto L_00411c09;
        case 0x00411c15u: goto L_00411c15;
        case 0x00411c1au: goto L_00411c1a;
        case 0x00411c22u: goto L_00411c22;
        case 0x00411c26u: goto L_00411c26;
        case 0x00411c2eu: goto L_00411c2e;
        case 0x00411c39u: goto L_00411c39;
        case 0x00411c43u: goto L_00411c43;
        case 0x00411ca9u: goto L_00411ca9;
        case 0x00411caeu: goto L_00411cae;
        default: cpu->eip = entry_eip; return;
    }
L_00411bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_00411be4;
        }
L_00411bd9: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00411be4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00411c43;
        }
L_00411bef: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00411c43;
        }
L_00411bf4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411c39;
        }
L_00411bfb: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00411c39;
        }
L_00411c04: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_00411c2e;
        }
L_00411c09: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        if (CC_NE(cpu)) {
            goto L_00411c1a;
        }
L_00411c15: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x8u)));
        goto L_00411c22;
L_00411c1a: ;
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
L_00411c22: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411c2e;
        }
L_00411c26: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + (cpu->ebx * 2u) + 0x18u))));
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->eax)); MEM32(cpu, _a) = _v; }
L_00411c2e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00411c04;
        }
L_00411c39: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00411bef;
        }
L_00411c43: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x13u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x9u)));
        op_idiv32(cpu, cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_00411cae;
        }
L_00411ca9: ;
        cpu->eax = (uint32_t)(0x1u);
L_00411cae: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004195a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004195a0u: goto L_004195a0;
        case 0x004195d3u: goto L_004195d3;
        case 0x004195d7u: goto L_004195d7;
        case 0x004195d9u: goto L_004195d9;
        case 0x004195deu: goto L_004195de;
        case 0x004195ecu: goto L_004195ec;
        case 0x004195f0u: goto L_004195f0;
        case 0x004195f2u: goto L_004195f2;
        case 0x004195f7u: goto L_004195f7;
        case 0x00419615u: goto L_00419615;
        case 0x0041961eu: goto L_0041961e;
        default: cpu->eip = entry_eip; return;
    }
L_004195a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4904u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4900u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48fcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4908u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3c4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xeu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_004195d7;
        }
L_004195d3: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        goto L_004195d9;
L_004195d7: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_004195d9: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x3cu));
        if (CC_GE(cpu)) {
            goto L_0041961e;
        }
L_004195de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3c8u)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_004195f0;
        }
L_004195ec: ;
        cpu->eax = (uint32_t)(cpu->edi);
        goto L_004195f2;
L_004195f0: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_004195f2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3cu));
        if (CC_GE(cpu)) {
            goto L_0041961e;
        }
L_004195f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x33cu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 8u) + 0x3a2u))));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x3bcu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041961e;
        }
L_00419615: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041961e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ac20(CPU* cpu, uint32_t entry_eip) {
L_0041ac20: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x4fu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx))); return;
}

void fn_0041c8d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c8d0u: goto L_0041c8d0;
        case 0x0041c8e5u: goto L_0041c8e5;
        case 0x0041c8f2u: goto L_0041c8f2;
        case 0x0041c906u: goto L_0041c906;
        case 0x0041c92cu: goto L_0041c92c;
        case 0x0041c943u: goto L_0041c943;
        case 0x0041c94au: goto L_0041c94a;
        case 0x0041c94fu: goto L_0041c94f;
        case 0x0041c95du: goto L_0041c95d;
        case 0x0041c964u: goto L_0041c964;
        case 0x0041c978u: goto L_0041c978;
        case 0x0041c98bu: goto L_0041c98b;
        case 0x0041c98eu: goto L_0041c98e;
        case 0x0041c996u: goto L_0041c996;
        case 0x0041c9a4u: goto L_0041c9a4;
        case 0x0041c9a8u: goto L_0041c9a8;
        case 0x0041c9afu: goto L_0041c9af;
        case 0x0041c9b4u: goto L_0041c9b4;
        case 0x0041c9b9u: goto L_0041c9b9;
        default: cpu->eip = entry_eip; return;
    }
L_0041c8d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x550u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x0041c8e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c8e5u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0041c8e5u, 0)) cpu_run_trampoline(cpu, 0x0041c8e5u);
L_0041c8e5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffab0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c8edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c8f2u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041c8f2u, 0)) cpu_run_trampoline(cpu, 0x0041c8f2u);
L_0041c8f2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffab0u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffcb8u));
        cpu->last_call_va = 0x0041c901u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c906u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0041c906u, 0)) cpu_run_trampoline(cpu, 0x0041c906u);
L_0041c906: ;
        cpu->ecx = (uint32_t)(0x5dcu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x54f328u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffdbcu));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffcb8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b174cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041c927u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c92cu;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0041c92cu, 0)) cpu_run_trampoline(cpu, 0x0041c92cu);
L_0041c92c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffec0u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffdbcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab04cu));
          cpu->last_call_va = 0x0041c93du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c943u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041c943u, 0)) cpu_run_trampoline(cpu, 0x0041c943u); }
L_0041c943: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0041c9af;
        }
L_0041c94a: ;
        cpu->esi = (uint32_t)(0x54f328u);
L_0041c94f: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffeecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2eu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041c958u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c95du;
        fn_00491ce0(cpu, 0x00491ce0u);
        if (__builtin_expect(cpu->eip != 0x0041c95du, 0)) cpu_run_trampoline(cpu, 0x0041c95du);
L_0041c95d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c98e;
        }
L_0041c964: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffeecu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffab0u));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x0041c973u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c978u;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x0041c978u, 0)) cpu_run_trampoline(cpu, 0x0041c978u);
L_0041c978: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffab0u));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x78u)));
        cpu->last_call_va = 0x0041c986u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c98bu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041c98bu, 0)) cpu_run_trampoline(cpu, 0x0041c98bu);
L_0041c98b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0041c98e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x550a98u));
        if (CC_E(cpu)) {
            goto L_0041c9a8;
        }
L_0041c996: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffec0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab10cu));
          cpu->last_call_va = 0x0041c99eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c9a4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041c9a4u, 0)) cpu_run_trampoline(cpu, 0x0041c9a4u); }
L_0041c9a4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041c94f;
        }
L_0041c9a8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab108u));
          cpu->last_call_va = 0x0041c9a9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c9afu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041c9afu, 0)) cpu_run_trampoline(cpu, 0x0041c9afu); }
L_0041c9af: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x6u));
        if (CC_GE(cpu)) {
            goto L_0041c9b9;
        }
L_0041c9b4: ;
        cpu->ebx = (uint32_t)(0x6u);
L_0041c9b9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041e8e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041e8e0u: goto L_0041e8e0;
        case 0x0041e8efu: goto L_0041e8ef;
        case 0x0041e8f3u: goto L_0041e8f3;
        case 0x0041e8f5u: goto L_0041e8f5;
        case 0x0041e901u: goto L_0041e901;
        default: cpu->eip = entry_eip; return;
    }
L_0041e8e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4e3950u);
        cpu->last_call_va = 0x0041e8eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e8efu;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x0041e8efu, 0)) cpu_run_trampoline(cpu, 0x0041e8efu);
L_0041e8ef: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041e8f5;
        }
L_0041e8f3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041e8f5: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4e38f0u);
        cpu->last_call_va = 0x0041e8fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e901u;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x0041e901u, 0)) cpu_run_trampoline(cpu, 0x0041e901u);
L_0041e901: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420041(CPU* cpu, uint32_t entry_eip) {
L_00420041: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042004au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042004fu;
        fn_0048d410(cpu, 0x0048d410u);
        if (__builtin_expect(cpu->eip != 0x0042004fu, 0)) cpu_run_trampoline(cpu, 0x0042004fu);
        cpu->eip = 0x0042004fu; fn_0042004f(cpu, 0x0042004fu); return;
}

void fn_004209e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004209e0u: goto L_004209e0;
        case 0x004209ecu: goto L_004209ec;
        case 0x00420a0bu: goto L_00420a0b;
        case 0x00420a10u: goto L_00420a10;
        case 0x00420a21u: goto L_00420a21;
        case 0x00420a28u: goto L_00420a28;
        case 0x00420a2du: goto L_00420a2d;
        case 0x00420a3eu: goto L_00420a3e;
        case 0x00420a40u: goto L_00420a40;
        case 0x00420a4fu: goto L_00420a4f;
        default: cpu->eip = entry_eip; return;
    }
L_004209e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1fu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_00420a4f;
        }
L_004209ec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00420a21;
        }
L_00420a0b: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00420a3e;
        }
L_00420a10: ;
        cpu->edx = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, ((cpu->ecx * 4u) + 0x4e4910u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00420a21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00420a40;
        }
L_00420a28: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00420a3e;
        }
L_00420a2d: ;
        cpu->edx = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, ((cpu->ecx * 4u) + 0x4e4910u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00420a3e: ;
        cpu->edx = (uint32_t)(cpu->edi);
L_00420a40: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, ((cpu->ecx * 4u) + 0x4e4910u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00420a4f: ;
        { uint32_t _a = (0x4e498cu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00421750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421750u: goto L_00421750;
        case 0x00421772u: goto L_00421772;
        case 0x00421783u: goto L_00421783;
        case 0x00421791u: goto L_00421791;
        case 0x00421799u: goto L_00421799;
        case 0x0042179cu: goto L_0042179c;
        case 0x004217a3u: goto L_004217a3;
        case 0x004217b3u: goto L_004217b3;
        case 0x004217b9u: goto L_004217b9;
        case 0x004217c4u: goto L_004217c4;
        case 0x004217cbu: goto L_004217cb;
        case 0x004217dau: goto L_004217da;
        case 0x004217e0u: goto L_004217e0;
        case 0x004217e9u: goto L_004217e9;
        case 0x004217edu: goto L_004217ed;
        case 0x004217f1u: goto L_004217f1;
        case 0x004217ffu: goto L_004217ff;
        case 0x0042180fu: goto L_0042180f;
        case 0x00421816u: goto L_00421816;
        case 0x00421821u: goto L_00421821;
        case 0x00421828u: goto L_00421828;
        case 0x00421835u: goto L_00421835;
        case 0x00421840u: goto L_00421840;
        case 0x00421849u: goto L_00421849;
        case 0x00421853u: goto L_00421853;
        case 0x0042185cu: goto L_0042185c;
        case 0x00421866u: goto L_00421866;
        case 0x00421878u: goto L_00421878;
        case 0x0042187eu: goto L_0042187e;
        case 0x00421888u: goto L_00421888;
        case 0x00421899u: goto L_00421899;
        case 0x004218a1u: goto L_004218a1;
        case 0x004218a5u: goto L_004218a5;
        case 0x004218aeu: goto L_004218ae;
        case 0x004218b3u: goto L_004218b3;
        case 0x004218b6u: goto L_004218b6;
        case 0x004218bfu: goto L_004218bf;
        case 0x004218c7u: goto L_004218c7;
        case 0x004218d4u: goto L_004218d4;
        case 0x004218e1u: goto L_004218e1;
        case 0x004218eeu: goto L_004218ee;
        case 0x004218f5u: goto L_004218f5;
        case 0x00421903u: goto L_00421903;
        default: cpu->eip = entry_eip; return;
    }
L_00421750: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x124u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffedcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042176du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421772u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00421772u, 0)) cpu_run_trampoline(cpu, 0x00421772u);
L_00421772: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffedcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042177eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421783u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x00421783u, 0)) cpu_run_trampoline(cpu, 0x00421783u);
L_00421783: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00421899;
        }
L_00421791: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00421878;
        }
L_00421799: ;
        cpu->esi = (uint32_t)((cpu->ebx + 0x4u));
L_0042179c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004217b9;
        }
L_004217a3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x400u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4c38u);
        cpu->last_call_va = 0x004217aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004217b3u;
        fn_00491710(cpu, 0x00491710u);
        if (__builtin_expect(cpu->eip != 0x004217b3u, 0)) cpu_run_trampoline(cpu, 0x004217b3u);
L_004217b3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_004217b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042185c;
        }
L_004217c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004217e0;
        }
L_004217cb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2c40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4c38u);
        cpu->last_call_va = 0x004217d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004217dau;
        fn_00492580(cpu, 0x00492580u);
        if (__builtin_expect(cpu->eip != 0x004217dau, 0)) cpu_run_trampoline(cpu, 0x004217dau);
L_004217da: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_004217e0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4e4c38u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xau));
        if (CC_E(cpu)) {
            goto L_00421866;
        }
L_004217e9: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xdu));
        if (CC_E(cpu)) {
            goto L_00421866;
        }
L_004217ed: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x3bu));
        if (CC_E(cpu)) {
            goto L_00421866;
        }
L_004217f1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff54u));
        cpu->last_call_va = 0x004217fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004217ffu;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x004217ffu, 0)) cpu_run_trampoline(cpu, 0x004217ffu);
L_004217ff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff54u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0042180au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042180fu;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0042180fu, 0)) cpu_run_trampoline(cpu, 0x0042180fu);
L_0042180f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042185c;
        }
L_00421816: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2c38u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042181cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421821u;
        fn_00492580(cpu, 0x00492580u);
        if (__builtin_expect(cpu->eip != 0x00421821u, 0)) cpu_run_trampoline(cpu, 0x00421821u);
L_00421821: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00421849;
        }
L_00421828: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff54u));
        cpu->last_call_va = 0x00421830u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421835u;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x00421835u, 0)) cpu_run_trampoline(cpu, 0x00421835u);
L_00421835: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff54u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->esi));
          cpu->last_call_va = 0x0042183eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421840u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00421840u, 0)) cpu_run_trampoline(cpu, 0x00421840u); }
L_00421840: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        goto L_00421866;
L_00421849: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x4e4c30u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->esi));
          cpu->last_call_va = 0x00421851u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421853u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00421853u, 0)) cpu_run_trampoline(cpu, 0x00421853u); }
L_00421853: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        goto L_00421866;
L_0042185c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x4e4c30u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->esi));
          cpu->last_call_va = 0x00421864u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421866u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00421866u, 0)) cpu_run_trampoline(cpu, 0x00421866u); }
L_00421866: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x24u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        if (CC_NE(cpu)) {
            goto L_0042179c;
        }
L_00421878: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00421879u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042187eu;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0042187eu, 0)) cpu_run_trampoline(cpu, 0x0042187eu);
L_0042187e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        SET_CL(cpu, (uint8_t)(0x19u));
        cpu->last_call_va = 0x00421883u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421888u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00421888u, 0)) cpu_run_trampoline(cpu, 0x00421888u);
L_00421888: ;
        MEM32(cpu, (0x4e5aacu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00421899: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004218bf;
        }
L_004218a1: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ebx);
L_004218a5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x4u)), (uint32_t)(0x421a40u));
        if (CC_NE(cpu)) {
            goto L_004218b6;
        }
L_004218ae: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004218b6;
        }
L_004218b3: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)))));
L_004218b6: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x24u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004218a5;
        }
L_004218bf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_CL(cpu, (uint8_t)(0x1fu));
        cpu->last_call_va = 0x004218c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004218c7u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x004218c7u, 0)) cpu_run_trampoline(cpu, 0x004218c7u);
L_004218c7: ;
        cpu->edx = (uint32_t)(0xfffffc18u);
        SET_CL(cpu, (uint8_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004218cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004218d4u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x004218d4u, 0)) cpu_run_trampoline(cpu, 0x004218d4u);
L_004218d4: ;
        cpu->edx = (uint32_t)(0x8u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004218dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004218e1u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x004218e1u, 0)) cpu_run_trampoline(cpu, 0x004218e1u);
L_004218e1: ;
        cpu->edx = (uint32_t)(0x1u);
        SET_CL(cpu, (uint8_t)(0x19u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004218e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004218eeu;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x004218eeu, 0)) cpu_run_trampoline(cpu, 0x004218eeu);
L_004218ee: ;
        SET_CL(cpu, (uint8_t)(0x19u));
        cpu->last_call_va = 0x004218f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004218f5u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004218f5u, 0)) cpu_run_trampoline(cpu, 0x004218f5u);
L_004218f5: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4e5aacu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004218feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421903u;
        fn_00421910(cpu, 0x00421910u);
        if (__builtin_expect(cpu->eip != 0x00421903u, 0)) cpu_run_trampoline(cpu, 0x00421903u);
L_00421903: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422c90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422c90u: goto L_00422c90;
        case 0x00422c9fu: goto L_00422c9f;
        case 0x00422ca9u: goto L_00422ca9;
        case 0x00422cafu: goto L_00422caf;
        case 0x00422cb5u: goto L_00422cb5;
        case 0x00422cc5u: goto L_00422cc5;
        case 0x00422ccau: goto L_00422cca;
        case 0x00422cd1u: goto L_00422cd1;
        case 0x00422cd7u: goto L_00422cd7;
        default: cpu->eip = entry_eip; return;
    }
L_00422c90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00422c9f;
L_00422c9f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00422ca4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422ca9u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00422ca9u, 0)) cpu_run_trampoline(cpu, 0x00422ca9u);
L_00422ca9: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00422cd7;
        }
L_00422caf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00422cb5;
L_00422cb5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00422cc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422cc5u;
        fn_004080f0(cpu, 0x004080f0u);
        if (__builtin_expect(cpu->eip != 0x00422cc5u, 0)) cpu_run_trampoline(cpu, 0x00422cc5u);
L_00422cc5: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00422cca;
L_00422cca: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00422cccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422cd1u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00422cd1u, 0)) cpu_run_trampoline(cpu, 0x00422cd1u);
L_00422cd1: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00422caf;
        }
L_00422cd7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424b40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424b40u: goto L_00424b40;
        case 0x00424b4fu: goto L_00424b4f;
        case 0x00424b52u: goto L_00424b52;
        case 0x00424b55u: goto L_00424b55;
        case 0x00424b5au: goto L_00424b5a;
        case 0x00424b5fu: goto L_00424b5f;
        case 0x00424b6bu: goto L_00424b6b;
        case 0x00424b70u: goto L_00424b70;
        case 0x00424b73u: goto L_00424b73;
        case 0x00424b86u: goto L_00424b86;
        case 0x00424b8eu: goto L_00424b8e;
        case 0x00424b9fu: goto L_00424b9f;
        case 0x00424ba8u: goto L_00424ba8;
        case 0x00424bb1u: goto L_00424bb1;
        case 0x00424bbau: goto L_00424bba;
        case 0x00424bc3u: goto L_00424bc3;
        case 0x00424bc9u: goto L_00424bc9;
        default: cpu->eip = entry_eip; return;
    }
L_00424b40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x13u)));
        if (CC_E(cpu)) {
            goto L_00424ba8;
        }
L_00424b4f: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00424b73;
        }
L_00424b52: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00424b6b;
        }
L_00424b55: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_B(cpu)) {
            goto L_00424bc9;
        }
L_00424b5a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        if (CC_A(cpu)) {
            goto L_00424bc9;
        }
L_00424b5f: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x4e5a70u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00424b6b: ;
        cpu->last_call_va = 0x00424b6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424b70u;
        fn_00424bd0(cpu, 0x00424bd0u);
        if (__builtin_expect(cpu->eip != 0x00424b70u, 0)) cpu_run_trampoline(cpu, 0x00424b70u);
L_00424b70: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00424b73: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_00424b8e;
        }
L_00424b86: ;
        MEM32(cpu, (0x4e5a70u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00424b8e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_AE(cpu)) {
            goto L_00424bc9;
        }
L_00424b9f: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4f0480u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00424ba8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424bba;
        }
L_00424bb1: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x4e5a70u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00424bba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_00424bc9;
        }
L_00424bc3: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x4f0480u)) = (uint32_t)(cpu->eax);
L_00424bc9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425800u: goto L_00425800;
        case 0x00425818u: goto L_00425818;
        case 0x0042581du: goto L_0042581d;
        case 0x00425827u: goto L_00425827;
        case 0x00425828u: goto L_00425828;
        case 0x00425833u: goto L_00425833;
        case 0x00425842u: goto L_00425842;
        case 0x00425851u: goto L_00425851;
        case 0x00425853u: goto L_00425853;
        case 0x00425858u: goto L_00425858;
        case 0x0042586bu: goto L_0042586b;
        case 0x00425877u: goto L_00425877;
        case 0x00425887u: goto L_00425887;
        case 0x0042588eu: goto L_0042588e;
        case 0x00425896u: goto L_00425896;
        case 0x00425898u: goto L_00425898;
        case 0x0042589bu: goto L_0042589b;
        case 0x004258adu: goto L_004258ad;
        case 0x004258b4u: goto L_004258b4;
        case 0x004258beu: goto L_004258be;
        case 0x004258bfu: goto L_004258bf;
        default: cpu->eip = entry_eip; return;
    }
L_00425800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_004258bf;
        }
L_00425818: ;
        cpu->last_call_va = 0x00425818u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042581du;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x0042581du, 0)) cpu_run_trampoline(cpu, 0x0042581du);
L_0042581d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004258bf;
        }
L_00425827: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
L_00425828: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffd9u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        if (CC_A(cpu)) {
            goto L_0042589b;
        }
L_00425833: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4258dcu))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4258c4u))) {
            case 0x00425842u: goto L_00425842;
            case 0x00425858u: goto L_00425858;
            case 0x0042589bu: goto L_0042589b;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4258c4u))); return;
        }
L_00425842: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4e5a88u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_B(cpu)) {
            goto L_00425853;
        }
L_00425851: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_00425853: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->eax);
        goto L_0042589b;
L_00425858: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4e5a88u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00425866u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042586bu;
        fn_004926e0(cpu, 0x004926e0u);
        if (__builtin_expect(cpu->eip != 0x0042586bu, 0)) cpu_run_trampoline(cpu, 0x0042586bu);
L_0042586b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0042589b;
        }
L_00425877: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edi * 4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00425882u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425887u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00425887u, 0)) cpu_run_trampoline(cpu, 0x00425887u);
L_00425887: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425898;
        }
L_0042588e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00425877;
        }
L_00425896: ;
        goto L_0042589b;
L_00425898: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edi);
L_0042589b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004258a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004258adu;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x004258adu, 0)) cpu_run_trampoline(cpu, 0x004258adu);
L_004258ad: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004258afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004258b4u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x004258b4u, 0)) cpu_run_trampoline(cpu, 0x004258b4u);
L_004258b4: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00425828;
        }
L_004258be: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_004258bf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428230(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428230u: goto L_00428230;
        case 0x00428240u: goto L_00428240;
        case 0x0042824bu: goto L_0042824b;
        default: cpu->eip = entry_eip; return;
    }
L_00428230: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e5a74u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        if (CC_NE(cpu)) {
            goto L_0042824b;
        }
L_00428240: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042824b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        op_div32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042a4e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042a4e0u: goto L_0042a4e0;
        case 0x0042a4f3u: goto L_0042a4f3;
        case 0x0042a4f8u: goto L_0042a4f8;
        case 0x0042a502u: goto L_0042a502;
        case 0x0042a507u: goto L_0042a507;
        case 0x0042a511u: goto L_0042a511;
        case 0x0042a562u: goto L_0042a562;
        case 0x0042a56bu: goto L_0042a56b;
        case 0x0042a56du: goto L_0042a56d;
        case 0x0042a581u: goto L_0042a581;
        case 0x0042a589u: goto L_0042a589;
        case 0x0042a58fu: goto L_0042a58f;
        case 0x0042a591u: goto L_0042a591;
        case 0x0042a59du: goto L_0042a59d;
        case 0x0042a5a4u: goto L_0042a5a4;
        case 0x0042a5a6u: goto L_0042a5a6;
        case 0x0042a5aau: goto L_0042a5aa;
        case 0x0042a5b1u: goto L_0042a5b1;
        case 0x0042a5b6u: goto L_0042a5b6;
        case 0x0042a5beu: goto L_0042a5be;
        case 0x0042a5c3u: goto L_0042a5c3;
        case 0x0042a5d1u: goto L_0042a5d1;
        case 0x0042a5d8u: goto L_0042a5d8;
        default: cpu->eip = entry_eip; return;
    }
L_0042a4e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4b5ff8u);
        cpu->last_call_va = 0x0042a4eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a4f3u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x0042a4f3u, 0)) cpu_run_trampoline(cpu, 0x0042a4f3u);
L_0042a4f3: ;
        cpu->last_call_va = 0x0042a4f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a4f8u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x0042a4f8u, 0)) cpu_run_trampoline(cpu, 0x0042a4f8u);
L_0042a4f8: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042a4fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a502u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x0042a502u, 0)) cpu_run_trampoline(cpu, 0x0042a502u);
L_0042a502: ;
        cpu->last_call_va = 0x0042a502u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a507u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x0042a507u, 0)) cpu_run_trampoline(cpu, 0x0042a507u);
L_0042a507: ;
        cpu->ecx = (uint32_t)(0x4f05b0u);
        cpu->last_call_va = 0x0042a50cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a511u;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x0042a511u, 0)) cpu_run_trampoline(cpu, 0x0042a511u);
L_0042a511: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3644u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b364cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3648u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b363cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3640u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ecx + 0xfffffe20u));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->last_call_va = 0x0042a55du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a562u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x0042a562u, 0)) cpu_run_trampoline(cpu, 0x0042a562u);
L_0042a562: ;
        SET_CL(cpu, (uint8_t)(0x11u));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042a566u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a56bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0042a56bu, 0)) cpu_run_trampoline(cpu, 0x0042a56bu);
L_0042a56b: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_0042a56d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4c8ad0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042a57cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a581u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0042a581u, 0)) cpu_run_trampoline(cpu, 0x0042a581u);
L_0042a581: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->last_call_va = 0x0042a584u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a589u;
        fn_00408470(cpu, 0x00408470u);
        if (__builtin_expect(cpu->eip != 0x0042a589u, 0)) cpu_run_trampoline(cpu, 0x0042a589u);
L_0042a589: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5cu));
        if (CC_NE(cpu)) {
            goto L_0042a591;
        }
L_0042a58f: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0042a591: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x18u)), (uint32_t)(0x23u));
        if (CC_NE(cpu)) {
            goto L_0042a5a6;
        }
L_0042a59d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042a59fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a5a4u;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x0042a5a4u, 0)) cpu_run_trampoline(cpu, 0x0042a5a4u);
L_0042a5a4: ;
        goto L_0042a56d;
L_0042a5a6: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042a5b1;
        }
L_0042a5aa: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042a5acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a5b1u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0042a5b1u, 0)) cpu_run_trampoline(cpu, 0x0042a5b1u);
L_0042a5b1: ;
        cpu->last_call_va = 0x0042a5b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a5b6u;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x0042a5b6u, 0)) cpu_run_trampoline(cpu, 0x0042a5b6u);
L_0042a5b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0042a5b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a5beu;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x0042a5beu, 0)) cpu_run_trampoline(cpu, 0x0042a5beu);
L_0042a5be: ;
        cpu->last_call_va = 0x0042a5beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a5c3u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x0042a5c3u, 0)) cpu_run_trampoline(cpu, 0x0042a5c3u);
L_0042a5c3: ;
        cpu->edx = (uint32_t)(cpu->esi);
        SET_CL(cpu, (uint8_t)(0x11u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x0042a5ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a5d1u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x0042a5d1u, 0)) cpu_run_trampoline(cpu, 0x0042a5d1u);
L_0042a5d1: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042a5d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a5d8u;
        fn_00420ad0(cpu, 0x00420ad0u);
        if (__builtin_expect(cpu->eip != 0x0042a5d8u, 0)) cpu_run_trampoline(cpu, 0x0042a5d8u);
L_0042a5d8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c730u: goto L_0042c730;
        case 0x0042c73au: goto L_0042c73a;
        case 0x0042c73eu: goto L_0042c73e;
        case 0x0042c742u: goto L_0042c742;
        case 0x0042c745u: goto L_0042c745;
        case 0x0042c749u: goto L_0042c749;
        case 0x0042c74du: goto L_0042c74d;
        case 0x0042c757u: goto L_0042c757;
        case 0x0042c75au: goto L_0042c75a;
        case 0x0042c780u: goto L_0042c780;
        case 0x0042c784u: goto L_0042c784;
        case 0x0042c78eu: goto L_0042c78e;
        case 0x0042c799u: goto L_0042c799;
        default: cpu->eip = entry_eip; return;
    }
L_0042c730: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0042c73e;
        }
L_0042c73a: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_0042c745;
L_0042c73e: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0042c745;
        }
L_0042c742: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
L_0042c745: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0042c74d;
        }
L_0042c749: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_0042c75a;
L_0042c74d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0042c75a;
        }
L_0042c757: ;
        cpu->edx = (uint32_t)((cpu->esi + 0xffffffffu));
L_0042c75a: ;
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x840u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0042c799;
        }
L_0042c780: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0042c799;
        }
L_0042c784: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x100u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042c799;
        }
L_0042c78e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042c799: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042d760(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d760u: goto L_0042d760;
        case 0x0042d76au: goto L_0042d76a;
        case 0x0042d773u: goto L_0042d773;
        case 0x0042d774u: goto L_0042d774;
        case 0x0042d785u: goto L_0042d785;
        case 0x0042d78fu: goto L_0042d78f;
        default: cpu->eip = entry_eip; return;
    }
L_0042d760: ;
        cpu->ecx = (uint32_t)(0x180u);
        cpu->last_call_va = 0x0042d765u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d76au;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042d76au, 0)) cpu_run_trampoline(cpu, 0x0042d76au);
L_0042d76a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f0b08u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042d774;
        }
L_0042d773: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d774: ;
        MEM32(cpu, (0x4f0b00u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x4f0b00u);
        cpu->edx = (uint32_t)(0xfu);
L_0042d785: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x18u));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0042d785;
        }
L_0042d78f: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x4f0b00u);
        cpu->eax = (uint32_t)(0x4f0af8u);
        MEM32(cpu, (0x4f0afcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0af8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e8d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e8d0u: goto L_0042e8d0;
        case 0x0042e8d9u: goto L_0042e8d9;
        case 0x0042e8e0u: goto L_0042e8e0;
        default: cpu->eip = entry_eip; return;
    }
L_0042e8d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e8e0;
        }
L_0042e8d9: ;
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_0042e8e0: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00430020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00430020u: goto L_00430020;
        case 0x0043002bu: goto L_0043002b;
        case 0x00430033u: goto L_00430033;
        case 0x0043003du: goto L_0043003d;
        case 0x00430047u: goto L_00430047;
        case 0x00430069u: goto L_00430069;
        case 0x004300a2u: goto L_004300a2;
        case 0x004300acu: goto L_004300ac;
        case 0x004300ceu: goto L_004300ce;
        case 0x004300d3u: goto L_004300d3;
        default: cpu->eip = entry_eip; return;
    }
L_00430020: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x80u));
          cpu->last_call_va = 0x00430025u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043002bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043002bu, 0)) cpu_run_trampoline(cpu, 0x0043002bu); }
L_0043002b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            cpu->eip = 0x004301b3u; fn_0042fd50(cpu, 0x004301b3u); return;
        }
L_00430033: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00430069;
        }
L_0043003d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00430069;
        }
L_00430047: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->eip = 0x00430052u; fn_00430052(cpu, 0x00430052u); return;
L_00430069: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c5cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c50u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c58u)));
        cpu->ecx = (uint32_t)(0x80u);
        cpu->edx = (uint32_t)(0x80u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (0x4f0c50u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (0x4f0c58u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_004300d3;
        }
L_004300a2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004300d3;
        }
L_004300ac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0c4cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x14u));
          cpu->last_call_va = 0x004300cbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004300ceu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004300ceu, 0)) cpu_run_trampoline(cpu, 0x004300ceu); }
L_004300ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c5cu)));
L_004300d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c50u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c58u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c24u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c38u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c20u)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c3cu)));
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->eax + 0xffffff80u));
        cpu->edx = (uint32_t)((cpu->edx + cpu->eax + 0xffffff80u));
        MEM32(cpu, (0x4f0c38u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c18u)));
        MEM32(cpu, (0x4f0c18u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c40u)));
        MEM32(cpu, (0x4f0c5cu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c1cu)));
        MEM32(cpu, (0x4f0c1cu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c44u)));
        MEM32(cpu, (0x4f0c3cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        MEM32(cpu, (0x4f0c20u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c48u)));
        MEM32(cpu, (0x4f0c40u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c2cu)));
        MEM32(cpu, (0x4f0c24u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c34u)));
        MEM32(cpu, (0x4f0c44u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c30u)));
        MEM32(cpu, (0x4f0c48u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c28u)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c4cu)));
        MEM32(cpu, (0x4f0c2cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c54u)));
        MEM32(cpu, (0x4f0c34u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        MEM32(cpu, (0x4f0c28u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f0c30u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f0c4cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0c50u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0c54u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f0c58u)) = (uint32_t)(cpu->edx);
        cpu->eip = 0x004301b3u; fn_0042fd50(cpu, 0x004301b3u); return;
}

void fn_00431b90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00431b90u: goto L_00431b90;
        case 0x00431ba5u: goto L_00431ba5;
        case 0x00431bb4u: goto L_00431bb4;
        case 0x00431bbfu: goto L_00431bbf;
        case 0x00431bceu: goto L_00431bce;
        case 0x00431be2u: goto L_00431be2;
        case 0x00431beau: goto L_00431bea;
        case 0x00431bf0u: goto L_00431bf0;
        default: cpu->eip = entry_eip; return;
    }
L_00431b90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00431bbf;
        }
L_00431ba5: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00431bbf;
        }
L_00431bb4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00431bbf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab234u));
          cpu->last_call_va = 0x00431bc8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431bceu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00431bceu, 0)) cpu_run_trampoline(cpu, 0x00431bceu); }
L_00431bce: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00431bf0;
        }
L_00431be2: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00431bf0;
        }
L_00431bea: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00431bf0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        SET_AX(cpu, (uint16_t)(CX(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00433650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433650u: goto L_00433650;
        case 0x0043365cu: goto L_0043365c;
        case 0x00433661u: goto L_00433661;
        case 0x00433666u: goto L_00433666;
        case 0x0043366bu: goto L_0043366b;
        case 0x00433670u: goto L_00433670;
        case 0x00433675u: goto L_00433675;
        case 0x0043367du: goto L_0043367d;
        case 0x00433686u: goto L_00433686;
        case 0x0043368au: goto L_0043368a;
        case 0x0043368fu: goto L_0043368f;
        case 0x004336a4u: goto L_004336a4;
        case 0x004336aeu: goto L_004336ae;
        case 0x004336c9u: goto L_004336c9;
        default: cpu->eip = entry_eip; return;
    }
L_00433650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00433657u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043365cu;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0043365cu, 0)) cpu_run_trampoline(cpu, 0x0043365cu);
L_0043365c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0043367d;
        }
L_00433661: ;
        cpu->last_call_va = 0x00433661u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433666u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x00433666u, 0)) cpu_run_trampoline(cpu, 0x00433666u);
L_00433666: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0043367d;
        }
L_0043366b: ;
        cpu->last_call_va = 0x0043366bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433670u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x00433670u, 0)) cpu_run_trampoline(cpu, 0x00433670u);
L_00433670: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0043367d;
        }
L_00433675: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f2638u)));
        goto L_004336a4;
L_0043367d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b6d9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043368a;
        }
L_00433686: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        goto L_004336a4;
L_0043368a: ;
        cpu->last_call_va = 0x0043368au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043368fu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0043368fu, 0)) cpu_run_trampoline(cpu, 0x0043368fu);
L_0043368f: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->esi = (uint32_t)(op_sbb32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
L_004336a4: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004336a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004336aeu;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x004336aeu, 0)) cpu_run_trampoline(cpu, 0x004336aeu);
L_004336ae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4b6d68u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b71b4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004336c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004336c9u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004336c9u, 0)) cpu_run_trampoline(cpu, 0x004336c9u);
L_004336c9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434190(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434190u: goto L_00434190;
        case 0x00434195u: goto L_00434195;
        default: cpu->eip = entry_eip; return;
    }
L_00434190: ;
        cpu->last_call_va = 0x00434190u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434195u;
        fn_00434160(cpu, 0x00434160u);
        if (__builtin_expect(cpu->eip != 0x00434195u, 0)) cpu_run_trampoline(cpu, 0x00434195u);
L_00434195: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x11u));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436b20u: goto L_00436b20;
        case 0x00436b2eu: goto L_00436b2e;
        case 0x00436b37u: goto L_00436b37;
        case 0x00436b39u: goto L_00436b39;
        case 0x00436b3du: goto L_00436b3d;
        case 0x00436b61u: goto L_00436b61;
        case 0x00436b66u: goto L_00436b66;
        case 0x00436b6fu: goto L_00436b6f;
        case 0x00436b8au: goto L_00436b8a;
        case 0x00436b8cu: goto L_00436b8c;
        case 0x00436b91u: goto L_00436b91;
        case 0x00436b9eu: goto L_00436b9e;
        default: cpu->eip = entry_eip; return;
    }
L_00436b20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6510u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00436b37;
        }
L_00436b2e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x4f6510u)) = (uint32_t)(cpu->eax);
        goto L_00436b39;
L_00436b37: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00436b39: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00436b9e;
        }
L_00436b3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64f0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f64f0u));
        if (CC_E(cpu)) {
            goto L_00436b6f;
        }
L_00436b61: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u))));
        if (CC_LE(cpu)) {
            goto L_00436b8a;
        }
L_00436b66: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f64f0u));
        if (CC_NE(cpu)) {
            goto L_00436b61;
        }
L_00436b6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00436b8a: ;
        if (CC_NE(cpu)) {
            goto L_00436b6f;
        }
L_00436b8c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xdu));
        if (CC_E(cpu)) {
            goto L_00436b6f;
        }
L_00436b91: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6510u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6510u)) = (uint32_t)(cpu->esi);
L_00436b9e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00438260(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00438260u: goto L_00438260;
        case 0x00438273u: goto L_00438273;
        case 0x0043828du: goto L_0043828d;
        case 0x004382a2u: goto L_004382a2;
        case 0x004382b1u: goto L_004382b1;
        case 0x004382bcu: goto L_004382bc;
        case 0x004382c6u: goto L_004382c6;
        case 0x004382d6u: goto L_004382d6;
        case 0x004382dbu: goto L_004382db;
        case 0x004382f5u: goto L_004382f5;
        case 0x004382fau: goto L_004382fa;
        case 0x00438328u: goto L_00438328;
        case 0x0043832du: goto L_0043832d;
        case 0x00438332u: goto L_00438332;
        case 0x00438353u: goto L_00438353;
        case 0x00438358u: goto L_00438358;
        case 0x00438366u: goto L_00438366;
        case 0x00438373u: goto L_00438373;
        case 0x0043837cu: goto L_0043837c;
        case 0x00438381u: goto L_00438381;
        case 0x00438393u: goto L_00438393;
        case 0x0043839bu: goto L_0043839b;
        case 0x004383a1u: goto L_004383a1;
        case 0x004383aeu: goto L_004383ae;
        case 0x004383b5u: goto L_004383b5;
        default: cpu->eip = entry_eip; return;
    }
L_00438260: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043826eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438273u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00438273u, 0)) cpu_run_trampoline(cpu, 0x00438273u);
L_00438273: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x1a5e0u);
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8ca0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00438288u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043828du;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043828du, 0)) cpu_run_trampoline(cpu, 0x0043828du);
L_0043828d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004382bc;
        }
L_004382a2: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004382bc;
        }
L_004382b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_004382bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_004382c6;
L_004382c6: ;
        cpu->edx = (uint32_t)(0x4b6da0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffef4u));
        cpu->last_call_va = 0x004382d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004382d6u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x004382d6u, 0)) cpu_run_trampoline(cpu, 0x004382d6u);
L_004382d6: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_004382db;
L_004382db: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff6cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffef4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab080u));
          cpu->last_call_va = 0x004382efu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004382f5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004382f5u, 0)) cpu_run_trampoline(cpu, 0x004382f5u); }
L_004382f5: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_004382fa;
L_004382fa: ;
        cpu->edi = (uint32_t)(0x4b7f58u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff6eu));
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
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00438328;
L_00438328: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043832d;
L_0043832d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438332;
L_00438332: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff6cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1c0u));
          cpu->last_call_va = 0x0043834du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438353u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438353u, 0)) cpu_run_trampoline(cpu, 0x00438353u); }
L_00438353: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00438358;
L_00438358: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7f50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00438361u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438366u;
        fn_0049f290(cpu, 0x0049f290u);
        if (__builtin_expect(cpu->eip != 0x00438366u, 0)) cpu_run_trampoline(cpu, 0x00438366u);
L_00438366: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (0x4f6860u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00438373;
L_00438373: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6860u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00438381;
        }
L_0043837c: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00438381;
L_00438381: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004383a1;
        }
L_00438393: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004383a1;
        }
L_0043839b: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_004383a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x38u)));
        cpu->last_call_va = 0x004383a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004383aeu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004383aeu, 0)) cpu_run_trampoline(cpu, 0x004383aeu);
L_004383ae: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004383b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004383b5u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004383b5u, 0)) cpu_run_trampoline(cpu, 0x004383b5u);
L_004383b5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043aed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043aed0u: goto L_0043aed0;
        case 0x0043aed9u: goto L_0043aed9;
        case 0x0043aee2u: goto L_0043aee2;
        case 0x0043aefeu: goto L_0043aefe;
        default: cpu->eip = entry_eip; return;
    }
L_0043aed0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f68acu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043aefe;
        }
L_0043aed9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f68a8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043aefe;
        }
L_0043aee2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6868u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6868u)) = (uint32_t)(cpu->ecx);
L_0043aefe: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043bea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043bea0u: goto L_0043bea0;
        case 0x0043beb1u: goto L_0043beb1;
        case 0x0043beb5u: goto L_0043beb5;
        case 0x0043bebbu: goto L_0043bebb;
        case 0x0043bec4u: goto L_0043bec4;
        case 0x0043beccu: goto L_0043becc;
        case 0x0043beddu: goto L_0043bedd;
        case 0x0043bee9u: goto L_0043bee9;
        default: cpu->eip = entry_eip; return;
    }
L_0043bea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043bee9;
        }
L_0043beb1: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0043beb5: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x18u)), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0043bec4;
        }
L_0043bebb: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043bebfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bec4u;
        fn_00420840(cpu, 0x00420840u);
        if (__builtin_expect(cpu->eip != 0x0043bec4u, 0)) cpu_run_trampoline(cpu, 0x0043bec4u);
L_0043bec4: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043beb5;
        }
L_0043becc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x12u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0043bee9;
        }
L_0043bedd: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->last_call_va = 0x0043bee4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bee9u;
        fn_00470210(cpu, 0x00470210u);
        if (__builtin_expect(cpu->eip != 0x0043bee9u, 0)) cpu_run_trampoline(cpu, 0x0043bee9u);
L_0043bee9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043cf20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043cf20u: goto L_0043cf20;
        case 0x0043cf46u: goto L_0043cf46;
        case 0x0043cf4du: goto L_0043cf4d;
        case 0x0043cf5du: goto L_0043cf5d;
        case 0x0043cf6bu: goto L_0043cf6b;
        case 0x0043cf74u: goto L_0043cf74;
        case 0x0043cf7du: goto L_0043cf7d;
        case 0x0043cf88u: goto L_0043cf88;
        case 0x0043cf8fu: goto L_0043cf8f;
        case 0x0043cfa6u: goto L_0043cfa6;
        case 0x0043cfabu: goto L_0043cfab;
        case 0x0043cfc8u: goto L_0043cfc8;
        case 0x0043cfcbu: goto L_0043cfcb;
        case 0x0043cfddu: goto L_0043cfdd;
        case 0x0043cfe4u: goto L_0043cfe4;
        case 0x0043cfe7u: goto L_0043cfe7;
        case 0x0043cff9u: goto L_0043cff9;
        case 0x0043d029u: goto L_0043d029;
        case 0x0043d03eu: goto L_0043d03e;
        case 0x0043d050u: goto L_0043d050;
        case 0x0043d08cu: goto L_0043d08c;
        case 0x0043d09cu: goto L_0043d09c;
        case 0x0043d0a8u: goto L_0043d0a8;
        case 0x0043d0b1u: goto L_0043d0b1;
        case 0x0043d0c2u: goto L_0043d0c2;
        case 0x0043d0d4u: goto L_0043d0d4;
        case 0x0043d0e9u: goto L_0043d0e9;
        case 0x0043d0f2u: goto L_0043d0f2;
        case 0x0043d0fdu: goto L_0043d0fd;
        case 0x0043d104u: goto L_0043d104;
        case 0x0043d11bu: goto L_0043d11b;
        case 0x0043d120u: goto L_0043d120;
        case 0x0043d13du: goto L_0043d13d;
        case 0x0043d140u: goto L_0043d140;
        case 0x0043d152u: goto L_0043d152;
        case 0x0043d157u: goto L_0043d157;
        case 0x0043d167u: goto L_0043d167;
        case 0x0043d16du: goto L_0043d16d;
        case 0x0043d180u: goto L_0043d180;
        case 0x0043d18cu: goto L_0043d18c;
        case 0x0043d19fu: goto L_0043d19f;
        case 0x0043d1adu: goto L_0043d1ad;
        case 0x0043d1afu: goto L_0043d1af;
        case 0x0043d1b4u: goto L_0043d1b4;
        case 0x0043d1c4u: goto L_0043d1c4;
        case 0x0043d1cau: goto L_0043d1ca;
        case 0x0043d1cdu: goto L_0043d1cd;
        case 0x0043d1e0u: goto L_0043d1e0;
        case 0x0043d1f3u: goto L_0043d1f3;
        case 0x0043d1fbu: goto L_0043d1fb;
        default: cpu->eip = entry_eip; return;
    }
L_0043cf20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x104u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(0xb8u);
        { uint32_t _a = (cpu->esi + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffeu)); MEM16(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(0x34u);
        cpu->last_call_va = 0x0043cf41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cf46u;
        fn_00421090(cpu, 0x00421090u);
        if (__builtin_expect(cpu->eip != 0x0043cf46u, 0)) cpu_run_trampoline(cpu, 0x0043cf46u);
L_0043cf46: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043cf5d;
        }
L_0043cf4d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4c1500u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x20u);
        goto L_0043cf6b;
L_0043cf5d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4c14d8u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x10u);
L_0043cf6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f69c0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043cfcb;
        }
L_0043cf74: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ebx = (uint32_t)(0x54u);
        if (CC_E(cpu)) {
            goto L_0043cfcb;
        }
L_0043cf7d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bbfa8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043cf83u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cf88u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0043cf88u, 0)) cpu_run_trampoline(cpu, 0x0043cf88u);
L_0043cf88: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043cfab;
        }
L_0043cf8f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f69c0u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043cfa1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cfa6u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043cfa6u, 0)) cpu_run_trampoline(cpu, 0x0043cfa6u);
L_0043cfa6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_0043cfcb;
L_0043cfab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f69c0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bbf98u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6464u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043cfc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cfc8u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043cfc8u, 0)) cpu_run_trampoline(cpu, 0x0043cfc8u);
L_0043cfc8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_0043cfcb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x81u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->last_call_va = 0x0043cfd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cfddu;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x0043cfddu, 0)) cpu_run_trampoline(cpu, 0x0043cfddu);
L_0043cfdd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xb8u));
        if (CC_BE(cpu)) {
            goto L_0043cfe7;
        }
L_0043cfe4: ;
        cpu->edi = (uint32_t)((cpu->eax + 0x8u));
L_0043cfe7: ;
        cpu->esi = (uint32_t)(0x280u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x0043cff4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cff9u;
        fn_00402350(cpu, 0x00402350u);
        if (__builtin_expect(cpu->eip != 0x0043cff9u, 0)) cpu_run_trampoline(cpu, 0x0043cff9u);
L_0043cff9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)((cpu->ecx + 0xfffffe20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000012u);
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xd6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->last_call_va = 0x0043d024u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d029u;
        fn_00402360(cpu, 0x00402360u);
        if (__builtin_expect(cpu->eip != 0x0043d029u, 0)) cpu_run_trampoline(cpu, 0x0043d029u);
L_0043d029: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043d039u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d03eu;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x0043d03eu, 0)) cpu_run_trampoline(cpu, 0x0043d03eu);
L_0043d03e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043d04bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d050u;
        fn_00402520(cpu, 0x00402520u);
        if (__builtin_expect(cpu->eip != 0x0043d050u, 0)) cpu_run_trampoline(cpu, 0x0043d050u);
L_0043d050: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x81u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ecx + 0xfffffe20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000013u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xd6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->last_call_va = 0x0043d087u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d08cu;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x0043d08cu, 0)) cpu_run_trampoline(cpu, 0x0043d08cu);
L_0043d08c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0043d097u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d09cu;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0043d09cu, 0)) cpu_run_trampoline(cpu, 0x0043d09cu);
L_0043d09c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0043d18c;
        }
L_0043d0a8: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffefeu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_0043d0b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043d0bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d0c2u;
        fn_004924b0(cpu, 0x004924b0u);
        if (__builtin_expect(cpu->eip != 0x0043d0c2u, 0)) cpu_run_trampoline(cpu, 0x0043d0c2u);
L_0043d0c2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->edx)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x0043d0cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d0d4u;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x0043d0d4u, 0)) cpu_run_trampoline(cpu, 0x0043d0d4u);
L_0043d0d4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043d0e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d0e9u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0043d0e9u, 0)) cpu_run_trampoline(cpu, 0x0043d0e9u);
L_0043d0e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f69c0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043d152;
        }
L_0043d0f2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bbfa8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043d0f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d0fdu;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0043d0fdu, 0)) cpu_run_trampoline(cpu, 0x0043d0fdu);
L_0043d0fd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043d120;
        }
L_0043d104: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f69c0u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043d116u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d11bu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043d11bu, 0)) cpu_run_trampoline(cpu, 0x0043d11bu);
L_0043d11b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_0043d140;
L_0043d120: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f69c0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bbf98u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6464u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043d138u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d13du;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043d13du, 0)) cpu_run_trampoline(cpu, 0x0043d13du);
L_0043d13d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_0043d140: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x28u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043d14du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d152u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0043d152u, 0)) cpu_run_trampoline(cpu, 0x0043d152u);
L_0043d152: ;
        cpu->edi = (uint32_t)(0x2u);
L_0043d157: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043d162u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d167u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043d167u, 0)) cpu_run_trampoline(cpu, 0x0043d167u);
L_0043d167: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043d157;
        }
L_0043d16d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043d17bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d180u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0043d180u, 0)) cpu_run_trampoline(cpu, 0x0043d180u);
L_0043d180: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0043d0b1;
        }
L_0043d18c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x4f69c0u)) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043d19au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d19fu;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0043d19fu, 0)) cpu_run_trampoline(cpu, 0x0043d19fu);
L_0043d19f: ;
        cpu->ecx = (uint32_t)(0x19u);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0043d1cd;
        }
L_0043d1ad: ;
        cpu->edi = (uint32_t)(cpu->ecx);
L_0043d1af: ;
        cpu->esi = (uint32_t)(0x2u);
L_0043d1b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043d1bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d1c4u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043d1c4u, 0)) cpu_run_trampoline(cpu, 0x0043d1c4u);
L_0043d1c4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043d1b4;
        }
L_0043d1ca: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043d1af;
        }
L_0043d1cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x96u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043d1dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d1e0u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043d1e0u, 0)) cpu_run_trampoline(cpu, 0x0043d1e0u);
L_0043d1e0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM16(cpu, (0x4f69a0u)) = (uint16_t)(0x2u);
        cpu->last_call_va = 0x0043d1eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d1f3u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0043d1f3u, 0)) cpu_run_trampoline(cpu, 0x0043d1f3u);
L_0043d1f3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x0043d1f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d1fbu;
        fn_00402490(cpu, 0x00402490u);
        if (__builtin_expect(cpu->eip != 0x0043d1fbu, 0)) cpu_run_trampoline(cpu, 0x0043d1fbu);
L_0043d1fb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e100(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e100u: goto L_0043e100;
        case 0x0043e10eu: goto L_0043e10e;
        case 0x0043e11au: goto L_0043e11a;
        case 0x0043e123u: goto L_0043e123;
        case 0x0043e126u: goto L_0043e126;
        case 0x0043e12au: goto L_0043e12a;
        case 0x0043e134u: goto L_0043e134;
        case 0x0043e139u: goto L_0043e139;
        case 0x0043e13cu: goto L_0043e13c;
        case 0x0043e143u: goto L_0043e143;
        case 0x0043e149u: goto L_0043e149;
        case 0x0043e14cu: goto L_0043e14c;
        case 0x0043e157u: goto L_0043e157;
        case 0x0043e159u: goto L_0043e159;
        default: cpu->eip = entry_eip; return;
    }
L_0043e100: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043e159;
        }
L_0043e10e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043e126;
        }
L_0043e11a: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x89u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0043e126;
        }
L_0043e123: ;
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ebx);
L_0043e126: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043e14c;
        }
L_0043e12a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043e13c;
        }
L_0043e134: ;
        cpu->last_call_va = 0x0043e134u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e139u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0043e139u, 0)) cpu_run_trampoline(cpu, 0x0043e139u);
L_0043e139: ;
        MEM32(cpu, (cpu->esi + 0x74u)) = (uint32_t)(cpu->ebx);
L_0043e13c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043e13eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e143u;
        fn_0043e080(cpu, 0x0043e080u);
        if (__builtin_expect(cpu->eip != 0x0043e143u, 0)) cpu_run_trampoline(cpu, 0x0043e143u);
L_0043e143: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        cpu->esi = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0043e12a;
        }
L_0043e149: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0043e14c: ;
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043e152u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e157u;
        fn_0043e080(cpu, 0x0043e080u);
        if (__builtin_expect(cpu->eip != 0x0043e157u, 0)) cpu_run_trampoline(cpu, 0x0043e157u);
L_0043e157: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0043e159: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f720u: goto L_0043f720;
        case 0x0043f733u: goto L_0043f733;
        case 0x0043f750u: goto L_0043f750;
        case 0x0043f759u: goto L_0043f759;
        case 0x0043f76cu: goto L_0043f76c;
        case 0x0043f773u: goto L_0043f773;
        case 0x0043f77cu: goto L_0043f77c;
        case 0x0043f788u: goto L_0043f788;
        case 0x0043f7a1u: goto L_0043f7a1;
        case 0x0043f7aau: goto L_0043f7aa;
        case 0x0043f7b7u: goto L_0043f7b7;
        case 0x0043f7ceu: goto L_0043f7ce;
        case 0x0043f7e2u: goto L_0043f7e2;
        case 0x0043f7f1u: goto L_0043f7f1;
        case 0x0043f7f7u: goto L_0043f7f7;
        case 0x0043f818u: goto L_0043f818;
        case 0x0043f827u: goto L_0043f827;
        case 0x0043f82du: goto L_0043f82d;
        case 0x0043f84cu: goto L_0043f84c;
        case 0x0043f851u: goto L_0043f851;
        case 0x0043f864u: goto L_0043f864;
        case 0x0043f86eu: goto L_0043f86e;
        case 0x0043f87fu: goto L_0043f87f;
        case 0x0043f885u: goto L_0043f885;
        case 0x0043f8c1u: goto L_0043f8c1;
        case 0x0043f903u: goto L_0043f903;
        case 0x0043f90cu: goto L_0043f90c;
        case 0x0043f943u: goto L_0043f943;
        case 0x0043f956u: goto L_0043f956;
        default: cpu->eip = entry_eip; return;
    }
L_0043f720: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f956;
        }
L_0043f733: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        MEM32(cpu, (0x4f6b4cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f6b50u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043f74bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f750u;
        fn_0043f970(cpu, 0x0043f970u);
        if (__builtin_expect(cpu->eip != 0x0043f750u, 0)) cpu_run_trampoline(cpu, 0x0043f750u);
L_0043f750: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043f864;
        }
L_0043f759: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffdffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_0043f851;
        }
L_0043f76c: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x43f95cu))) {
            case 0x0043f773u: goto L_0043f773;
            case 0x0043f7a1u: goto L_0043f7a1;
            case 0x0043f7e2u: goto L_0043f7e2;
            case 0x0043f818u: goto L_0043f818;
            case 0x0043f851u: goto L_0043f851;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x43f95cu))); return;
        }
L_0043f773: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b70u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043f788;
        }
L_0043f77c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab290u));
          cpu->last_call_va = 0x0043f782u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f788u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f788u, 0)) cpu_run_trampoline(cpu, 0x0043f788u); }
L_0043f788: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b4cu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (0x4f6b70u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6dd8u)));
        goto L_0043f7ce;
L_0043f7a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b70u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043f7b7;
        }
L_0043f7aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab290u));
          cpu->last_call_va = 0x0043f7b1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f7b7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f7b7u, 0)) cpu_run_trampoline(cpu, 0x0043f7b7u); }
L_0043f7b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b4cu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (0x4f6b70u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b18u)));
L_0043f7ce: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b48u)));
        MEM32(cpu, (0x4f6b4cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        goto L_0043f84c;
L_0043f7e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b70u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (0x4f6b70u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043f7f7;
        }
L_0043f7f1: ;
        { uint32_t _t = MEM32(cpu, (0x4ab230u));
          cpu->last_call_va = 0x0043f7f1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f7f7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f7f7u, 0)) cpu_run_trampoline(cpu, 0x0043f7f7u); }
L_0043f7f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6dd8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6b50u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6b48u)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        MEM32(cpu, (0x4f6b50u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_0043f84c;
L_0043f818: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b70u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffffffdu)));
        MEM32(cpu, (0x4f6b70u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043f82d;
        }
L_0043f827: ;
        { uint32_t _t = MEM32(cpu, (0x4ab230u));
          cpu->last_call_va = 0x0043f827u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f82du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f82du, 0)) cpu_run_trampoline(cpu, 0x0043f82du); }
L_0043f82d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b50u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b48u)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        MEM32(cpu, (0x4f6b50u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
L_0043f84c: ;
        MEM32(cpu, (0x4f6b48u)) = (uint32_t)(cpu->eax);
L_0043f851: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        goto L_0043f885;
L_0043f864: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab228u));
          cpu->last_call_va = 0x0043f868u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f86eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f86eu, 0)) cpu_run_trampoline(cpu, 0x0043f86eu); }
L_0043f86e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab224u));
          cpu->last_call_va = 0x0043f879u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f87fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f87fu, 0)) cpu_run_trampoline(cpu, 0x0043f87fu); }
L_0043f87f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0043f885: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6b58u)));
        MEM32(cpu, (0x4f6b54u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6b58u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b5cu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6b60u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f6b5cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6b64u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0043f903;
        }
L_0043f8c1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f6b64u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b48u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f6b64u)));
        SET_AL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (0x4f6b48u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b54u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f6b54u)) = (uint32_t)(cpu->edx);
L_0043f903: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b60u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f943;
        }
L_0043f90c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6b60u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6b48u)));
        SET_CL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4f6b48u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b60u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b54u)));
        SET_AL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4f6b54u)) = (uint32_t)(cpu->eax);
L_0043f943: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6b54u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b8ec8u)));
        MEM32(cpu, (0x4f6b54u)) = (uint32_t)(cpu->eax);
L_0043f956: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441760(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441760u: goto L_00441760;
        case 0x00441771u: goto L_00441771;
        case 0x00441780u: goto L_00441780;
        case 0x00441784u: goto L_00441784;
        case 0x0044178du: goto L_0044178d;
        case 0x00441792u: goto L_00441792;
        case 0x004417a1u: goto L_004417a1;
        case 0x004417a5u: goto L_004417a5;
        case 0x004417b1u: goto L_004417b1;
        case 0x004417b8u: goto L_004417b8;
        case 0x004417c0u: goto L_004417c0;
        case 0x004417cbu: goto L_004417cb;
        case 0x004417d6u: goto L_004417d6;
        case 0x004417deu: goto L_004417de;
        case 0x004417ebu: goto L_004417eb;
        case 0x004417f9u: goto L_004417f9;
        case 0x004417ffu: goto L_004417ff;
        case 0x0044180fu: goto L_0044180f;
        case 0x00441817u: goto L_00441817;
        case 0x00441823u: goto L_00441823;
        case 0x0044182au: goto L_0044182a;
        case 0x00441832u: goto L_00441832;
        case 0x0044183eu: goto L_0044183e;
        case 0x00441846u: goto L_00441846;
        case 0x0044184du: goto L_0044184d;
        case 0x00441850u: goto L_00441850;
        case 0x0044185cu: goto L_0044185c;
        case 0x00441863u: goto L_00441863;
        case 0x00441866u: goto L_00441866;
        case 0x00441873u: goto L_00441873;
        case 0x0044187fu: goto L_0044187f;
        case 0x00441886u: goto L_00441886;
        case 0x0044188eu: goto L_0044188e;
        case 0x00441894u: goto L_00441894;
        case 0x0044189bu: goto L_0044189b;
        case 0x004418a3u: goto L_004418a3;
        case 0x004418aau: goto L_004418aa;
        case 0x004418adu: goto L_004418ad;
        case 0x004418b9u: goto L_004418b9;
        case 0x004418c0u: goto L_004418c0;
        case 0x004418c3u: goto L_004418c3;
        case 0x004418cfu: goto L_004418cf;
        case 0x004418d6u: goto L_004418d6;
        case 0x004418deu: goto L_004418de;
        case 0x004418e5u: goto L_004418e5;
        case 0x004418f1u: goto L_004418f1;
        case 0x004418fdu: goto L_004418fd;
        case 0x00441906u: goto L_00441906;
        case 0x0044192cu: goto L_0044192c;
        case 0x00441933u: goto L_00441933;
        case 0x00441945u: goto L_00441945;
        case 0x00441952u: goto L_00441952;
        case 0x0044195bu: goto L_0044195b;
        case 0x00441968u: goto L_00441968;
        case 0x00441974u: goto L_00441974;
        case 0x00441982u: goto L_00441982;
        default: cpu->eip = entry_eip; return;
    }
L_00441760: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004418c3;
        }
L_00441771: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x90u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004418c3;
        }
L_00441780: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004417cb;
        }
L_00441784: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004417cb;
        }
L_0044178d: ;
        cpu->last_call_va = 0x0044178du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441792u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00441792u, 0)) cpu_run_trampoline(cpu, 0x00441792u);
L_00441792: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x0044179cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004417a1u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x004417a1u, 0)) cpu_run_trampoline(cpu, 0x004417a1u);
L_004417a1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004417cb;
        }
L_004417a5: ;
        cpu->edx = (uint32_t)(0x188u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004417acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004417b1u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004417b1u, 0)) cpu_run_trampoline(cpu, 0x004417b1u);
L_004417b1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004417b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004417b8u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x004417b8u, 0)) cpu_run_trampoline(cpu, 0x004417b8u);
L_004417b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00441982;
        }
L_004417c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0xau);
        goto L_00441894;
L_004417cb: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x004417d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004417d6u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004417d6u, 0)) cpu_run_trampoline(cpu, 0x004417d6u);
L_004417d6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004418c3;
        }
L_004417de: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004418c3;
        }
L_004417eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x200u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004418c3;
        }
L_004417f9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x40u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00441866;
        }
L_004417ff: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x226u))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        if (CC_NE(cpu)) {
            goto L_00441866;
        }
L_0044180f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x204u)), (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00441850;
        }
L_00441817: ;
        cpu->edx = (uint32_t)(0x13cu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044181eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441823u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00441823u, 0)) cpu_run_trampoline(cpu, 0x00441823u);
L_00441823: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441825u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044182au;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x0044182au, 0)) cpu_run_trampoline(cpu, 0x0044182au);
L_0044182a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00441982;
        }
L_00441832: ;
        cpu->edx = (uint32_t)(0xfu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441839u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044183eu;
        fn_00441a40(cpu, 0x00441a40u);
        if (__builtin_expect(cpu->eip != 0x0044183eu, 0)) cpu_run_trampoline(cpu, 0x0044183eu);
L_0044183e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00441982;
        }
L_00441846: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441848u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044184du;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x0044184du, 0)) cpu_run_trampoline(cpu, 0x0044184du);
L_0044184d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441850: ;
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441857u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044185cu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044185cu, 0)) cpu_run_trampoline(cpu, 0x0044185cu);
L_0044185c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044185eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441863u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00441863u, 0)) cpu_run_trampoline(cpu, 0x00441863u);
L_00441863: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441866: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x204u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004418ad;
        }
L_00441873: ;
        cpu->edx = (uint32_t)(0xe4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044187au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044187fu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044187fu, 0)) cpu_run_trampoline(cpu, 0x0044187fu);
L_0044187f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441881u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441886u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00441886u, 0)) cpu_run_trampoline(cpu, 0x00441886u);
L_00441886: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00441982;
        }
L_0044188e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0xdu);
L_00441894: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441896u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044189bu;
        fn_00441990(cpu, 0x00441990u);
        if (__builtin_expect(cpu->eip != 0x0044189bu, 0)) cpu_run_trampoline(cpu, 0x0044189bu);
L_0044189b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00441982;
        }
L_004418a3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004418a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004418aau;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x004418aau, 0)) cpu_run_trampoline(cpu, 0x004418aau);
L_004418aa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004418ad: ;
        cpu->edx = (uint32_t)(0x100u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004418b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004418b9u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004418b9u, 0)) cpu_run_trampoline(cpu, 0x004418b9u);
L_004418b9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004418bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004418c0u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x004418c0u, 0)) cpu_run_trampoline(cpu, 0x004418c0u);
L_004418c0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004418c3: ;
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004418cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004418cfu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004418cfu, 0)) cpu_run_trampoline(cpu, 0x004418cfu);
L_004418cf: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004418d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004418d6u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x004418d6u, 0)) cpu_run_trampoline(cpu, 0x004418d6u);
L_004418d6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00441968;
        }
L_004418de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00441952;
        }
L_004418e5: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x226u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00441952;
        }
L_004418f1: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441952;
        }
L_004418fd: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00441952;
        }
L_00441906: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM16(cpu, (0x4f7045u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x4u);
        cpu->last_call_va = 0x00441927u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044192cu;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x0044192cu, 0)) cpu_run_trampoline(cpu, 0x0044192cu);
L_0044192c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044192eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441933u;
        fn_0042dd40(cpu, 0x0042dd40u);
        if (__builtin_expect(cpu->eip != 0x00441933u, 0)) cpu_run_trampoline(cpu, 0x00441933u);
L_00441933: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->edi + 0x226u)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x00441940u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441945u;
        fn_00441310(cpu, 0x00441310u);
        if (__builtin_expect(cpu->eip != 0x00441945u, 0)) cpu_run_trampoline(cpu, 0x00441945u);
L_00441945: ;
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(0xffffffffu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441952: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441956u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044195bu;
        fn_00441620(cpu, 0x00441620u);
        if (__builtin_expect(cpu->eip != 0x0044195bu, 0)) cpu_run_trampoline(cpu, 0x0044195bu);
L_0044195b: ;
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(0xffffffffu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441968: ;
        op_test32(cpu, MEM32(cpu, (0x4f7004u)), (uint32_t)(0x200000u));
        if (CC_E(cpu)) {
            goto L_00441982;
        }
L_00441974: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x226u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044197du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441982u;
        fn_00440970(cpu, 0x00440970u);
        if (__builtin_expect(cpu->eip != 0x00441982u, 0)) cpu_run_trampoline(cpu, 0x00441982u);
L_00441982: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445400(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445400u: goto L_00445400;
        case 0x00445405u: goto L_00445405;
        case 0x00445409u: goto L_00445409;
        case 0x0044540fu: goto L_0044540f;
        case 0x0044543au: goto L_0044543a;
        case 0x0044543fu: goto L_0044543f;
        case 0x0044544fu: goto L_0044544f;
        case 0x00445454u: goto L_00445454;
        case 0x0044545bu: goto L_0044545b;
        default: cpu->eip = entry_eip; return;
    }
L_00445400: ;
        cpu->last_call_va = 0x00445400u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445405u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00445405u, 0)) cpu_run_trampoline(cpu, 0x00445405u);
L_00445405: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044545b;
        }
L_00445409: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044540au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044540fu;
        fn_00449e60(cpu, 0x00449e60u);
        if (__builtin_expect(cpu->eip != 0x0044540fu, 0)) cpu_run_trampoline(cpu, 0x0044540fu);
L_0044540f: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM8(cpu, (0x4f710cu)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (0x4f7108u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (0x4f71a8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f7158u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f715cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f7104u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00445435u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044543au;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x0044543au, 0)) cpu_run_trampoline(cpu, 0x0044543au);
L_0044543a: ;
        cpu->ecx = (uint32_t)(0x4febe4u);
L_0044543f: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x51fcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x52cdc0u));
        if (CC_L(cpu)) {
            goto L_0044543f;
        }
L_0044544f: ;
        cpu->last_call_va = 0x0044544fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445454u;
        fn_004499c0(cpu, 0x004499c0u);
        if (__builtin_expect(cpu->eip != 0x00445454u, 0)) cpu_run_trampoline(cpu, 0x00445454u);
L_00445454: ;
        MEM32(cpu, (0x4f7924u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044545b: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004465d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004465d0u: goto L_004465d0;
        case 0x004465e9u: goto L_004465e9;
        case 0x004465f0u: goto L_004465f0;
        case 0x004465fau: goto L_004465fa;
        case 0x00446601u: goto L_00446601;
        case 0x0044660au: goto L_0044660a;
        case 0x00446619u: goto L_00446619;
        case 0x00446623u: goto L_00446623;
        case 0x0044662bu: goto L_0044662b;
        case 0x00446632u: goto L_00446632;
        case 0x00446637u: goto L_00446637;
        case 0x0044663au: goto L_0044663a;
        case 0x00446641u: goto L_00446641;
        case 0x0044664au: goto L_0044664a;
        case 0x00446651u: goto L_00446651;
        case 0x00446656u: goto L_00446656;
        case 0x0044665du: goto L_0044665d;
        case 0x00446669u: goto L_00446669;
        case 0x00446677u: goto L_00446677;
        case 0x00446682u: goto L_00446682;
        case 0x00446686u: goto L_00446686;
        case 0x00446696u: goto L_00446696;
        case 0x004466a7u: goto L_004466a7;
        case 0x004466b1u: goto L_004466b1;
        case 0x004466c2u: goto L_004466c2;
        case 0x004466cau: goto L_004466ca;
        case 0x004466cfu: goto L_004466cf;
        case 0x004466dau: goto L_004466da;
        case 0x004466deu: goto L_004466de;
        case 0x004466eeu: goto L_004466ee;
        case 0x004466ffu: goto L_004466ff;
        case 0x0044670cu: goto L_0044670c;
        case 0x00446715u: goto L_00446715;
        case 0x00446726u: goto L_00446726;
        case 0x00446733u: goto L_00446733;
        default: cpu->eip = entry_eip; return;
    }
L_004465d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044665d;
        }
L_004465e9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004465ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004465f0u;
        fn_0044f360(cpu, 0x0044f360u);
        if (__builtin_expect(cpu->eip != 0x004465f0u, 0)) cpu_run_trampoline(cpu, 0x004465f0u);
L_004465f0: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_00446733;
        }
L_004465fa: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x44673cu))) {
            case 0x00446601u: goto L_00446601;
            case 0x0044660au: goto L_0044660a;
            case 0x0044664au: goto L_0044664a;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x44673cu))); return;
        }
L_00446601: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044660a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00446614u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446619u;
        fn_0044f400(cpu, 0x0044f400u);
        if (__builtin_expect(cpu->eip != 0x00446619u, 0)) cpu_run_trampoline(cpu, 0x00446619u);
L_00446619: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->ebx + 0xcu));
          cpu->last_call_va = 0x00446620u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446623u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00446623u, 0)) cpu_run_trampoline(cpu, 0x00446623u); }
L_00446623: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00446733;
        }
L_0044662b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044662du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446632u;
        fn_0044f420(cpu, 0x0044f420u);
        if (__builtin_expect(cpu->eip != 0x00446632u, 0)) cpu_run_trampoline(cpu, 0x00446632u);
L_00446632: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x21u)));
        if (CC_E(cpu)) {
            goto L_0044665d;
        }
L_00446637: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044665d;
        }
L_0044663a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044663cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446641u;
        fn_00446810(cpu, 0x00446810u);
        if (__builtin_expect(cpu->eip != 0x00446641u, 0)) cpu_run_trampoline(cpu, 0x00446641u);
L_00446641: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044664a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044664cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446651u;
        fn_0044f420(cpu, 0x0044f420u);
        if (__builtin_expect(cpu->eip != 0x00446651u, 0)) cpu_run_trampoline(cpu, 0x00446651u);
L_00446651: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x35u));
        if (CC_NE(cpu)) {
            goto L_0044665d;
        }
L_00446656: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00446658u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044665du;
        fn_00446790(cpu, 0x00446790u);
        if (__builtin_expect(cpu->eip != 0x0044665du, 0)) cpu_run_trampoline(cpu, 0x0044665du);
L_0044665d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00446664u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446669u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x00446669u, 0)) cpu_run_trampoline(cpu, 0x00446669u);
L_00446669: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x144u))));
        if (CC_BE(cpu)) {
            goto L_004466cf;
        }
L_00446677: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9970u)));
        cpu->last_call_va = 0x0044667du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446682u;
        fn_00446770(cpu, 0x00446770u);
        if (__builtin_expect(cpu->eip != 0x00446682u, 0)) cpu_run_trampoline(cpu, 0x00446682u);
L_00446682: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004466b1;
        }
L_00446686: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9968u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00446691u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446696u;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x00446696u, 0)) cpu_run_trampoline(cpu, 0x00446696u);
L_00446696: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->edi + 0x27cu));
        cpu->last_call_va = 0x004466a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004466a7u;
        fn_0044c010(cpu, 0x0044c010u);
        if (__builtin_expect(cpu->eip != 0x004466a7u, 0)) cpu_run_trampoline(cpu, 0x004466a7u);
L_004466a7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9968u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_004466ca;
L_004466b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->edi + 0x260u));
        cpu->last_call_va = 0x004466bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004466c2u;
        fn_0044c010(cpu, 0x0044c010u);
        if (__builtin_expect(cpu->eip != 0x004466c2u, 0)) cpu_run_trampoline(cpu, 0x004466c2u);
L_004466c2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9970u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_004466ca: ;
        cpu->last_call_va = 0x004466cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004466cfu;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x004466cfu, 0)) cpu_run_trampoline(cpu, 0x004466cfu);
L_004466cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x53ec24u)));
        cpu->last_call_va = 0x004466d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004466dau;
        fn_00446770(cpu, 0x00446770u);
        if (__builtin_expect(cpu->eip != 0x004466dau, 0)) cpu_run_trampoline(cpu, 0x004466dau);
L_004466da: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00446715;
        }
L_004466de: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f996cu)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004466e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004466eeu;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x004466eeu, 0)) cpu_run_trampoline(cpu, 0x004466eeu);
L_004466ee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->edi + 0x244u));
        cpu->last_call_va = 0x004466fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004466ffu;
        fn_0044c010(cpu, 0x0044c010u);
        if (__builtin_expect(cpu->eip != 0x004466ffu, 0)) cpu_run_trampoline(cpu, 0x004466ffu);
L_004466ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f996cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00446707u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044670cu;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x0044670cu, 0)) cpu_run_trampoline(cpu, 0x0044670cu);
L_0044670c: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00446715: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->edi + 0x13cu));
        cpu->last_call_va = 0x00446721u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446726u;
        fn_0044c010(cpu, 0x0044c010u);
        if (__builtin_expect(cpu->eip != 0x00446726u, 0)) cpu_run_trampoline(cpu, 0x00446726u);
L_00446726: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x53ec24u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0044672eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446733u;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x00446733u, 0)) cpu_run_trampoline(cpu, 0x00446733u);
L_00446733: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00448710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00448710u: goto L_00448710;
        case 0x00448728u: goto L_00448728;
        case 0x0044872fu: goto L_0044872f;
        case 0x0044873au: goto L_0044873a;
        case 0x0044873cu: goto L_0044873c;
        case 0x00448747u: goto L_00448747;
        case 0x00448749u: goto L_00448749;
        case 0x0044874fu: goto L_0044874f;
        case 0x00448753u: goto L_00448753;
        case 0x00448757u: goto L_00448757;
        case 0x00448759u: goto L_00448759;
        case 0x00448761u: goto L_00448761;
        case 0x0044876au: goto L_0044876a;
        case 0x00448777u: goto L_00448777;
        case 0x00448784u: goto L_00448784;
        case 0x0044878cu: goto L_0044878c;
        case 0x0044878fu: goto L_0044878f;
        case 0x0044879eu: goto L_0044879e;
        default: cpu->eip = entry_eip; return;
    }
L_00448710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0044879e;
        }
L_00448728: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044872au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044872fu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044872fu, 0)) cpu_run_trampoline(cpu, 0x0044872fu);
L_0044872f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044873c;
        }
L_0044873a: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0044873c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0044879e;
        }
L_00448747: ;
        goto L_0044874f;
L_00448749: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0044874f: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044879e;
        }
L_00448753: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00448759;
        }
L_00448757: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00448759: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044875cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448761u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x00448761u, 0)) cpu_run_trampoline(cpu, 0x00448761u);
L_00448761: ;
        cpu->esi = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x18u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044878f;
        }
L_0044876a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00448772u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448777u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x00448777u, 0)) cpu_run_trampoline(cpu, 0x00448777u);
L_00448777: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044877fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448784u;
        fn_0044c010(cpu, 0x0044c010u);
        if (__builtin_expect(cpu->eip != 0x00448784u, 0)) cpu_run_trampoline(cpu, 0x00448784u);
L_00448784: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00448787u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044878cu;
        fn_0044c140(cpu, 0x0044c140u);
        if (__builtin_expect(cpu->eip != 0x0044878cu, 0)) cpu_run_trampoline(cpu, 0x0044878cu);
L_0044878c: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_0044878f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00448749;
        }
L_0044879e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449c80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449c80u: goto L_00449c80;
        case 0x00449c9fu: goto L_00449c9f;
        case 0x00449ca7u: goto L_00449ca7;
        case 0x00449cacu: goto L_00449cac;
        case 0x00449cbeu: goto L_00449cbe;
        case 0x00449cc8u: goto L_00449cc8;
        case 0x00449cd1u: goto L_00449cd1;
        case 0x00449cdeu: goto L_00449cde;
        case 0x00449ce9u: goto L_00449ce9;
        case 0x00449cf0u: goto L_00449cf0;
        case 0x00449cf7u: goto L_00449cf7;
        case 0x00449d00u: goto L_00449d00;
        case 0x00449d0au: goto L_00449d0a;
        case 0x00449d17u: goto L_00449d17;
        case 0x00449d1fu: goto L_00449d1f;
        case 0x00449d32u: goto L_00449d32;
        case 0x00449d39u: goto L_00449d39;
        case 0x00449d4fu: goto L_00449d4f;
        case 0x00449d56u: goto L_00449d56;
        case 0x00449d63u: goto L_00449d63;
        case 0x00449d65u: goto L_00449d65;
        case 0x00449d79u: goto L_00449d79;
        case 0x00449d7du: goto L_00449d7d;
        case 0x00449d82u: goto L_00449d82;
        case 0x00449d87u: goto L_00449d87;
        case 0x00449d8eu: goto L_00449d8e;
        case 0x00449d92u: goto L_00449d92;
        case 0x00449d97u: goto L_00449d97;
        case 0x00449da0u: goto L_00449da0;
        case 0x00449da5u: goto L_00449da5;
        case 0x00449daau: goto L_00449daa;
        case 0x00449dafu: goto L_00449daf;
        case 0x00449db3u: goto L_00449db3;
        case 0x00449db8u: goto L_00449db8;
        case 0x00449dbcu: goto L_00449dbc;
        case 0x00449dbfu: goto L_00449dbf;
        case 0x00449dc4u: goto L_00449dc4;
        case 0x00449dcbu: goto L_00449dcb;
        case 0x00449dd5u: goto L_00449dd5;
        default: cpu->eip = entry_eip; return;
    }
L_00449c80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x114u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00449ca7;
        }
L_00449c9f: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        goto L_00449dc4;
L_00449ca7: ;
        cpu->last_call_va = 0x00449ca7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449cacu;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00449cacu, 0)) cpu_run_trampoline(cpu, 0x00449cacu);
L_00449cac: ;
        cpu->ecx = (uint32_t)(0x1u);
        MEM32(cpu, (0x54ebf8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00449cb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449cbeu;
        fn_00449a00(cpu, 0x00449a00u);
        if (__builtin_expect(cpu->eip != 0x00449cbeu, 0)) cpu_run_trampoline(cpu, 0x00449cbeu);
L_00449cbe: ;
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00449cc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449cc8u;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x00449cc8u, 0)) cpu_run_trampoline(cpu, 0x00449cc8u);
L_00449cc8: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_00449d65;
        }
L_00449cd1: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffeecu));
        cpu->last_call_va = 0x00449cd9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449cdeu;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00449cdeu, 0)) cpu_run_trampoline(cpu, 0x00449cdeu);
L_00449cde: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffeecu));
        cpu->last_call_va = 0x00449ce4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449ce9u;
        fn_0041d4a0(cpu, 0x0041d4a0u);
        if (__builtin_expect(cpu->eip != 0x00449ce9u, 0)) cpu_run_trampoline(cpu, 0x00449ce9u);
L_00449ce9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00449d65;
        }
L_00449cf0: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00449cf2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449cf7u;
        fn_0041d6d0(cpu, 0x0041d6d0u);
        if (__builtin_expect(cpu->eip != 0x00449cf7u, 0)) cpu_run_trampoline(cpu, 0x00449cf7u);
L_00449cf7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00449cfbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d00u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00449d00u, 0)) cpu_run_trampoline(cpu, 0x00449d00u);
L_00449d00: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00449d05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d0au;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00449d0au, 0)) cpu_run_trampoline(cpu, 0x00449d0au);
L_00449d0a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00449d12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d17u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x00449d17u, 0)) cpu_run_trampoline(cpu, 0x00449d17u);
L_00449d17: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x00449d1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d1fu;
        fn_0041d650(cpu, 0x0041d650u);
        if (__builtin_expect(cpu->eip != 0x00449d1fu, 0)) cpu_run_trampoline(cpu, 0x00449d1fu);
L_00449d1f: ;
        cpu->eax = (uint32_t)((cpu->edi + 0x4u));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00449d2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d32u;
        fn_0040a1b0(cpu, 0x0040a1b0u);
        if (__builtin_expect(cpu->eip != 0x00449d32u, 0)) cpu_run_trampoline(cpu, 0x00449d32u);
L_00449d32: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00449d34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d39u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00449d39u, 0)) cpu_run_trampoline(cpu, 0x00449d39u);
L_00449d39: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x22u);
        cpu->last_call_va = 0x00449d4au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d4fu;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00449d4fu, 0)) cpu_run_trampoline(cpu, 0x00449d4fu);
L_00449d4f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00449d51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d56u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00449d56u, 0)) cpu_run_trampoline(cpu, 0x00449d56u);
L_00449d56: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(0x4cca20u);
        cpu->last_call_va = 0x00449d5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d63u;
        fn_0041cbf0(cpu, 0x0041cbf0u);
        if (__builtin_expect(cpu->eip != 0x00449d63u, 0)) cpu_run_trampoline(cpu, 0x00449d63u);
L_00449d63: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00449d65: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x21u);
        cpu->last_call_va = 0x00449d74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d79u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00449d79u, 0)) cpu_run_trampoline(cpu, 0x00449d79u);
L_00449d79: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00449d82;
        }
L_00449d7d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        goto L_00449dc4;
L_00449d82: ;
        cpu->last_call_va = 0x00449d82u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d87u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00449d87u, 0)) cpu_run_trampoline(cpu, 0x00449d87u);
L_00449d87: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00449d89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d8eu;
        fn_00445f90(cpu, 0x00445f90u);
        if (__builtin_expect(cpu->eip != 0x00449d8eu, 0)) cpu_run_trampoline(cpu, 0x00449d8eu);
L_00449d8e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00449db3;
        }
L_00449d92: ;
        cpu->last_call_va = 0x00449d92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449d97u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00449d97u, 0)) cpu_run_trampoline(cpu, 0x00449d97u);
L_00449d97: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2710u));
        if (CC_AE(cpu)) {
            goto L_00449db3;
        }
L_00449da0: ;
        cpu->last_call_va = 0x00449da0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449da5u;
        fn_00446bd0(cpu, 0x00446bd0u);
        if (__builtin_expect(cpu->eip != 0x00449da5u, 0)) cpu_run_trampoline(cpu, 0x00449da5u);
L_00449da5: ;
        cpu->last_call_va = 0x00449da5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449daau;
        fn_00448ca0(cpu, 0x00448ca0u);
        if (__builtin_expect(cpu->eip != 0x00449daau, 0)) cpu_run_trampoline(cpu, 0x00449daau);
L_00449daa: ;
        cpu->last_call_va = 0x00449daau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449dafu;
        fn_00445f90(cpu, 0x00445f90u);
        if (__builtin_expect(cpu->eip != 0x00449dafu, 0)) cpu_run_trampoline(cpu, 0x00449dafu);
L_00449daf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00449d92;
        }
L_00449db3: ;
        cpu->last_call_va = 0x00449db3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449db8u;
        fn_00445f90(cpu, 0x00445f90u);
        if (__builtin_expect(cpu->eip != 0x00449db8u, 0)) cpu_run_trampoline(cpu, 0x00449db8u);
L_00449db8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00449dbf;
        }
L_00449dbc: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_00449dbf: ;
        cpu->last_call_va = 0x00449dbfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449dc4u;
        fn_00445f20(cpu, 0x00445f20u);
        if (__builtin_expect(cpu->eip != 0x00449dc4u, 0)) cpu_run_trampoline(cpu, 0x00449dc4u);
L_00449dc4: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00449dd5;
        }
L_00449dcb: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00449dd0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449dd5u;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x00449dd5u, 0)) cpu_run_trampoline(cpu, 0x00449dd5u);
L_00449dd5: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b510(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b510u: goto L_0044b510;
        case 0x0044b53bu: goto L_0044b53b;
        case 0x0044b54cu: goto L_0044b54c;
        case 0x0044b557u: goto L_0044b557;
        case 0x0044b567u: goto L_0044b567;
        case 0x0044b572u: goto L_0044b572;
        default: cpu->eip = entry_eip; return;
    }
L_0044b510: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9cb6u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)((cpu->esi + 0x4u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044b536u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b53bu;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044b53bu, 0)) cpu_run_trampoline(cpu, 0x0044b53bu);
L_0044b53b: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b547u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b54cu;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044b54cu, 0)) cpu_run_trampoline(cpu, 0x0044b54cu);
L_0044b54c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x1u);
        cpu->last_call_va = 0x0044b552u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b557u;
        fn_0044b590(cpu, 0x0044b590u);
        if (__builtin_expect(cpu->eip != 0x0044b557u, 0)) cpu_run_trampoline(cpu, 0x0044b557u);
L_0044b557: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044b562u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b567u;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044b567u, 0)) cpu_run_trampoline(cpu, 0x0044b567u);
L_0044b567: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044b56du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b572u;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044b572u, 0)) cpu_run_trampoline(cpu, 0x0044b572u);
L_0044b572: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044bd90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bd90u: goto L_0044bd90;
        case 0x0044bdb3u: goto L_0044bdb3;
        case 0x0044bdbau: goto L_0044bdba;
        case 0x0044bdbfu: goto L_0044bdbf;
        case 0x0044bdc6u: goto L_0044bdc6;
        case 0x0044bdd9u: goto L_0044bdd9;
        case 0x0044bde1u: goto L_0044bde1;
        case 0x0044bde9u: goto L_0044bde9;
        case 0x0044bdebu: goto L_0044bdeb;
        case 0x0044bdfau: goto L_0044bdfa;
        case 0x0044bdfeu: goto L_0044bdfe;
        case 0x0044be02u: goto L_0044be02;
        case 0x0044be07u: goto L_0044be07;
        case 0x0044be09u: goto L_0044be09;
        case 0x0044be11u: goto L_0044be11;
        case 0x0044be1fu: goto L_0044be1f;
        case 0x0044be30u: goto L_0044be30;
        default: cpu->eip = entry_eip; return;
    }
L_0044bd90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9d8bu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044be30;
        }
L_0044bdb3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044bdb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bdbau;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044bdbau, 0)) cpu_run_trampoline(cpu, 0x0044bdbau);
L_0044bdba: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u))));
        if (CC_GE(cpu)) {
            goto L_0044bdfe;
        }
L_0044bdbf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->last_call_va = 0x0044bdc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bdc6u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044bdc6u, 0)) cpu_run_trampoline(cpu, 0x0044bdc6u);
L_0044bdc6: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0044bde9;
        }
L_0044bdd9: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x4u));
        cpu->last_call_va = 0x0044bddcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bde1u;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044bde1u, 0)) cpu_run_trampoline(cpu, 0x0044bde1u);
L_0044bde1: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0xffffffffu);
        goto L_0044bdeb;
L_0044bde9: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0044bdeb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044bdf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bdfau;
        fn_0044fa90(cpu, 0x0044fa90u);
        if (__builtin_expect(cpu->eip != 0x0044bdfau, 0)) cpu_run_trampoline(cpu, 0x0044bdfau);
L_0044bdfa: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_0044be02;
L_0044bdfe: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
L_0044be02: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u))));
        if (CC_L(cpu)) {
            goto L_0044be09;
        }
L_0044be07: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0044be09: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044be0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044be11u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044be11u, 0)) cpu_run_trampoline(cpu, 0x0044be11u);
L_0044be11: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebx + 0x4u));
        cpu->last_call_va = 0x0044be1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044be1fu;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044be1fu, 0)) cpu_run_trampoline(cpu, 0x0044be1fu);
L_0044be1f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0044be30: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044cc10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044cc10u: goto L_0044cc10;
        case 0x0044cc1eu: goto L_0044cc1e;
        case 0x0044cc29u: goto L_0044cc29;
        default: cpu->eip = entry_eip; return;
    }
L_0044cc10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esi + 0xd8u));
        cpu->last_call_va = 0x0044cc19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cc1eu;
        fn_0044b670(cpu, 0x0044b670u);
        if (__builtin_expect(cpu->eip != 0x0044cc1eu, 0)) cpu_run_trampoline(cpu, 0x0044cc1eu);
L_0044cc1e: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x100u));
        cpu->last_call_va = 0x0044cc24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cc29u;
        fn_0044b9b0(cpu, 0x0044b9b0u);
        if (__builtin_expect(cpu->eip != 0x0044cc29u, 0)) cpu_run_trampoline(cpu, 0x0044cc29u);
L_0044cc29: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044dae0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044dae0u: goto L_0044dae0;
        case 0x0044daedu: goto L_0044daed;
        case 0x0044daf4u: goto L_0044daf4;
        case 0x0044db0bu: goto L_0044db0b;
        case 0x0044db16u: goto L_0044db16;
        case 0x0044db1au: goto L_0044db1a;
        case 0x0044db26u: goto L_0044db26;
        default: cpu->eip = entry_eip; return;
    }
L_0044dae0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x14u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044daf4;
        }
L_0044daed: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044daf4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->ebx + 0xd8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044db06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044db0bu;
        fn_0044b8d0(cpu, 0x0044b8d0u);
        if (__builtin_expect(cpu->eip != 0x0044db0bu, 0)) cpu_run_trampoline(cpu, 0x0044db0bu);
L_0044db0b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ebp + 0xbu)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x0044db11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044db16u;
        fn_0044b780(cpu, 0x0044b780u);
        if (__builtin_expect(cpu->eip != 0x0044db16u, 0)) cpu_run_trampoline(cpu, 0x0044db16u);
L_0044db16: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044db26;
        }
L_0044db1a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044db21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044db26u;
        fn_0044ef20(cpu, 0x0044ef20u);
        if (__builtin_expect(cpu->eip != 0x0044db26u, 0)) cpu_run_trampoline(cpu, 0x0044db26u);
L_0044db26: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xbu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044e430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e430u: goto L_0044e430;
        case 0x0044e44bu: goto L_0044e44b;
        case 0x0044e455u: goto L_0044e455;
        case 0x0044e45cu: goto L_0044e45c;
        case 0x0044e464u: goto L_0044e464;
        case 0x0044e46du: goto L_0044e46d;
        case 0x0044e477u: goto L_0044e477;
        case 0x0044e480u: goto L_0044e480;
        case 0x0044e48cu: goto L_0044e48c;
        case 0x0044e495u: goto L_0044e495;
        case 0x0044e49fu: goto L_0044e49f;
        case 0x0044e4a8u: goto L_0044e4a8;
        case 0x0044e4b2u: goto L_0044e4b2;
        case 0x0044e4bbu: goto L_0044e4bb;
        case 0x0044e4c2u: goto L_0044e4c2;
        case 0x0044e4cfu: goto L_0044e4cf;
        case 0x0044e4d8u: goto L_0044e4d8;
        case 0x0044e4dfu: goto L_0044e4df;
        case 0x0044e4e8u: goto L_0044e4e8;
        case 0x0044e4ecu: goto L_0044e4ec;
        case 0x0044e4fdu: goto L_0044e4fd;
        case 0x0044e509u: goto L_0044e509;
        case 0x0044e510u: goto L_0044e510;
        case 0x0044e52cu: goto L_0044e52c;
        case 0x0044e53au: goto L_0044e53a;
        case 0x0044e54du: goto L_0044e54d;
        case 0x0044e557u: goto L_0044e557;
        case 0x0044e560u: goto L_0044e560;
        case 0x0044e567u: goto L_0044e567;
        case 0x0044e56bu: goto L_0044e56b;
        case 0x0044e57fu: goto L_0044e57f;
        case 0x0044e58au: goto L_0044e58a;
        case 0x0044e59eu: goto L_0044e59e;
        case 0x0044e5a7u: goto L_0044e5a7;
        case 0x0044e5beu: goto L_0044e5be;
        case 0x0044e5c8u: goto L_0044e5c8;
        case 0x0044e5d1u: goto L_0044e5d1;
        case 0x0044e5d8u: goto L_0044e5d8;
        case 0x0044e5e6u: goto L_0044e5e6;
        case 0x0044e5efu: goto L_0044e5ef;
        case 0x0044e5f6u: goto L_0044e5f6;
        case 0x0044e604u: goto L_0044e604;
        case 0x0044e60fu: goto L_0044e60f;
        case 0x0044e618u: goto L_0044e618;
        case 0x0044e61fu: goto L_0044e61f;
        case 0x0044e650u: goto L_0044e650;
        case 0x0044e656u: goto L_0044e656;
        case 0x0044e65bu: goto L_0044e65b;
        case 0x0044e65fu: goto L_0044e65f;
        case 0x0044e66cu: goto L_0044e66c;
        case 0x0044e675u: goto L_0044e675;
        case 0x0044e682u: goto L_0044e682;
        case 0x0044e68bu: goto L_0044e68b;
        case 0x0044e690u: goto L_0044e690;
        case 0x0044e694u: goto L_0044e694;
        case 0x0044e6abu: goto L_0044e6ab;
        case 0x0044e6b5u: goto L_0044e6b5;
        case 0x0044e6beu: goto L_0044e6be;
        case 0x0044e6c3u: goto L_0044e6c3;
        case 0x0044e6d0u: goto L_0044e6d0;
        case 0x0044e6dau: goto L_0044e6da;
        case 0x0044e6e3u: goto L_0044e6e3;
        case 0x0044e6f0u: goto L_0044e6f0;
        case 0x0044e6f9u: goto L_0044e6f9;
        case 0x0044e701u: goto L_0044e701;
        case 0x0044e70au: goto L_0044e70a;
        case 0x0044e711u: goto L_0044e711;
        case 0x0044e72cu: goto L_0044e72c;
        case 0x0044e734u: goto L_0044e734;
        case 0x0044e73du: goto L_0044e73d;
        case 0x0044e744u: goto L_0044e744;
        case 0x0044e752u: goto L_0044e752;
        case 0x0044e756u: goto L_0044e756;
        case 0x0044e765u: goto L_0044e765;
        case 0x0044e76eu: goto L_0044e76e;
        case 0x0044e777u: goto L_0044e777;
        case 0x0044e77eu: goto L_0044e77e;
        case 0x0044e787u: goto L_0044e787;
        case 0x0044e790u: goto L_0044e790;
        case 0x0044e797u: goto L_0044e797;
        case 0x0044e7a4u: goto L_0044e7a4;
        default: cpu->eip = entry_eip; return;
    }
L_0044e430: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044e446u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e44bu;
        fn_0044f420(cpu, 0x0044f420u);
        if (__builtin_expect(cpu->eip != 0x0044e44bu, 0)) cpu_run_trampoline(cpu, 0x0044e44bu);
L_0044e44b: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x10u));
        if (CC_A(cpu)) {
            goto L_0044e7a4;
        }
L_0044e455: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x44e7b0u))) {
            case 0x0044e45cu: goto L_0044e45c;
            case 0x0044e46du: goto L_0044e46d;
            case 0x0044e480u: goto L_0044e480;
            case 0x0044e495u: goto L_0044e495;
            case 0x0044e4a8u: goto L_0044e4a8;
            case 0x0044e4bbu: goto L_0044e4bb;
            case 0x0044e4d8u: goto L_0044e4d8;
            case 0x0044e509u: goto L_0044e509;
            case 0x0044e5d1u: goto L_0044e5d1;
            case 0x0044e5efu: goto L_0044e5ef;
            case 0x0044e618u: goto L_0044e618;
            case 0x0044e6e3u: goto L_0044e6e3;
            case 0x0044e6f9u: goto L_0044e6f9;
            case 0x0044e70au: goto L_0044e70a;
            case 0x0044e73du: goto L_0044e73d;
            case 0x0044e777u: goto L_0044e777;
            case 0x0044e790u: goto L_0044e790;
            case 0x00498d00u: cpu->eip = 0x00498d00u; fn_004336e0(cpu, 0x00498d00u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x44e7b0u))); return;
        }
L_0044e45c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x78u));
          cpu->last_call_va = 0x0044e461u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e464u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e464u, 0)) cpu_run_trampoline(cpu, 0x0044e464u); }
L_0044e464: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e46d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e472u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e477u;
        fn_0044d870(cpu, 0x0044d870u);
        if (__builtin_expect(cpu->eip != 0x0044e477u, 0)) cpu_run_trampoline(cpu, 0x0044e477u);
L_0044e477: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0xd8u));
        cpu->last_call_va = 0x0044e487u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e48cu;
        fn_0044b850(cpu, 0x0044b850u);
        if (__builtin_expect(cpu->eip != 0x0044e48cu, 0)) cpu_run_trampoline(cpu, 0x0044e48cu);
L_0044e48c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e495: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x7cu));
          cpu->last_call_va = 0x0044e49cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e49fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e49fu, 0)) cpu_run_trampoline(cpu, 0x0044e49fu); }
L_0044e49f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e4a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x7cu));
          cpu->last_call_va = 0x0044e4afu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e4b2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e4b2u, 0)) cpu_run_trampoline(cpu, 0x0044e4b2u); }
L_0044e4b2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e4bb: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e4bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e4c2u;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044e4c2u, 0)) cpu_run_trampoline(cpu, 0x0044e4c2u);
L_0044e4c2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->esi + 0xe4u));
        cpu->last_call_va = 0x0044e4cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e4cfu;
        fn_0044bd90(cpu, 0x0044bd90u);
        if (__builtin_expect(cpu->eip != 0x0044e4cfu, 0)) cpu_run_trampoline(cpu, 0x0044e4cfu);
L_0044e4cf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e4d8: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e4dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e4dfu;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044e4dfu, 0)) cpu_run_trampoline(cpu, 0x0044e4dfu);
L_0044e4df: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e4e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e4e8u;
        fn_0044db60(cpu, 0x0044db60u);
        if (__builtin_expect(cpu->eip != 0x0044e4e8u, 0)) cpu_run_trampoline(cpu, 0x0044e4e8u);
L_0044e4e8: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e4fd;
        }
L_0044e4ec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x7cu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e4fd: ;
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e509: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e50bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e510u;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044e510u, 0)) cpu_run_trampoline(cpu, 0x0044e510u);
L_0044e510: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->ecx = (uint32_t)((cpu->eax + 0x6u));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu))));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0044e560;
        }
L_0044e52c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->ebx + 0x98u));
          cpu->last_call_va = 0x0044e534u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e53au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e53au, 0)) cpu_run_trampoline(cpu, 0x0044e53au); }
L_0044e53a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x100u));
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e548u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e54du;
        fn_0044b9e0(cpu, 0x0044b9e0u);
        if (__builtin_expect(cpu->eip != 0x0044e54du, 0)) cpu_run_trampoline(cpu, 0x0044e54du);
L_0044e54d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x84u));
          cpu->last_call_va = 0x0044e551u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e557u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e557u, 0)) cpu_run_trampoline(cpu, 0x0044e557u); }
L_0044e557: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e560: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e562u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e567u;
        fn_0044db60(cpu, 0x0044db60u);
        if (__builtin_expect(cpu->eip != 0x0044e567u, 0)) cpu_run_trampoline(cpu, 0x0044e567u);
L_0044e567: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e5a7;
        }
L_0044e56b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e57au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e57fu;
        fn_0044dcc0(cpu, 0x0044dcc0u);
        if (__builtin_expect(cpu->eip != 0x0044e57fu, 0)) cpu_run_trampoline(cpu, 0x0044e57fu);
L_0044e57f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0044e6d0;
        }
L_0044e58a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e599u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e59eu;
        fn_0044ec50(cpu, 0x0044ec50u);
        if (__builtin_expect(cpu->eip != 0x0044e59eu, 0)) cpu_run_trampoline(cpu, 0x0044e59eu);
L_0044e59e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e5a7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x98u));
          cpu->last_call_va = 0x0044e5b8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e5beu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e5beu, 0)) cpu_run_trampoline(cpu, 0x0044e5beu); }
L_0044e5be: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x84u));
          cpu->last_call_va = 0x0044e5c2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e5c8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e5c8u, 0)) cpu_run_trampoline(cpu, 0x0044e5c8u); }
L_0044e5c8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e5d1: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e5d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e5d8u;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044e5d8u, 0)) cpu_run_trampoline(cpu, 0x0044e5d8u);
L_0044e5d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x100u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e5e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e5e6u;
        fn_0044b9e0(cpu, 0x0044b9e0u);
        if (__builtin_expect(cpu->eip != 0x0044e5e6u, 0)) cpu_run_trampoline(cpu, 0x0044e5e6u);
L_0044e5e6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e5ef: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e5f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e5f6u;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044e5f6u, 0)) cpu_run_trampoline(cpu, 0x0044e5f6u);
L_0044e5f6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x100u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e5ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e604u;
        fn_0044bb20(cpu, 0x0044bb20u);
        if (__builtin_expect(cpu->eip != 0x0044e604u, 0)) cpu_run_trampoline(cpu, 0x0044e604u);
L_0044e604: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x94u));
          cpu->last_call_va = 0x0044e609u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e60fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e60fu, 0)) cpu_run_trampoline(cpu, 0x0044e60fu); }
L_0044e60f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e618: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e61au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e61fu;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044e61fu, 0)) cpu_run_trampoline(cpu, 0x0044e61fu);
L_0044e61f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)((cpu->eax + 0x6u));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->esi + 0x100u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e64bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e650u;
        fn_0044bc00(cpu, 0x0044bc00u);
        if (__builtin_expect(cpu->eip != 0x0044e650u, 0)) cpu_run_trampoline(cpu, 0x0044e650u);
L_0044e650: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0044e68b;
        }
L_0044e656: ;
        cpu->last_call_va = 0x0044e656u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e65bu;
        fn_0044db60(cpu, 0x0044db60u);
        if (__builtin_expect(cpu->eip != 0x0044e65bu, 0)) cpu_run_trampoline(cpu, 0x0044e65bu);
L_0044e65b: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e675;
        }
L_0044e65f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xcu);
        cpu->last_call_va = 0x0044e667u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e66cu;
        fn_0044d870(cpu, 0x0044d870u);
        if (__builtin_expect(cpu->eip != 0x0044e66cu, 0)) cpu_run_trampoline(cpu, 0x0044e66cu);
L_0044e66c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e675: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xdu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e67du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e682u;
        fn_0044d870(cpu, 0x0044d870u);
        if (__builtin_expect(cpu->eip != 0x0044e682u, 0)) cpu_run_trampoline(cpu, 0x0044e682u);
L_0044e682: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e68b: ;
        cpu->last_call_va = 0x0044e68bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e690u;
        fn_0044db60(cpu, 0x0044db60u);
        if (__builtin_expect(cpu->eip != 0x0044e690u, 0)) cpu_run_trampoline(cpu, 0x0044e690u);
L_0044e690: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e6be;
        }
L_0044e694: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e6a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e6abu;
        fn_0044de30(cpu, 0x0044de30u);
        if (__builtin_expect(cpu->eip != 0x0044e6abu, 0)) cpu_run_trampoline(cpu, 0x0044e6abu);
L_0044e6ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x84u));
          cpu->last_call_va = 0x0044e6afu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e6b5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e6b5u, 0)) cpu_run_trampoline(cpu, 0x0044e6b5u); }
L_0044e6b5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e6be: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0044e6d0;
        }
L_0044e6c3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x100u));
        cpu->last_call_va = 0x0044e6cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e6d0u;
        fn_0044bc80(cpu, 0x0044bc80u);
        if (__builtin_expect(cpu->eip != 0x0044e6d0u, 0)) cpu_run_trampoline(cpu, 0x0044e6d0u);
L_0044e6d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x84u));
          cpu->last_call_va = 0x0044e6d4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e6dau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e6dau, 0)) cpu_run_trampoline(cpu, 0x0044e6dau); }
L_0044e6da: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e6e3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x100u));
        cpu->last_call_va = 0x0044e6ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e6f0u;
        fn_0044bc80(cpu, 0x0044bc80u);
        if (__builtin_expect(cpu->eip != 0x0044e6f0u, 0)) cpu_run_trampoline(cpu, 0x0044e6f0u);
L_0044e6f0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e6f9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e6fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e701u;
        fn_0044dea0(cpu, 0x0044dea0u);
        if (__builtin_expect(cpu->eip != 0x0044e701u, 0)) cpu_run_trampoline(cpu, 0x0044e701u);
L_0044e701: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e70a: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e70cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e711u;
        fn_0044f450(cpu, 0x0044f450u);
        if (__builtin_expect(cpu->eip != 0x0044e711u, 0)) cpu_run_trampoline(cpu, 0x0044e711u);
L_0044e711: ;
        SET_CX(cpu, (uint16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(0x4ec4ec4fu);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        op_mul32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e727u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e72cu;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044e72cu, 0)) cpu_run_trampoline(cpu, 0x0044e72cu);
L_0044e72c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e72fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e734u;
        fn_0044dfb0(cpu, 0x0044dfb0u);
        if (__builtin_expect(cpu->eip != 0x0044e734u, 0)) cpu_run_trampoline(cpu, 0x0044e734u);
L_0044e734: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e73d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e73fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e744u;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044e744u, 0)) cpu_run_trampoline(cpu, 0x0044e744u);
L_0044e744: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x120u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044e74du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e752u;
        fn_0044c170(cpu, 0x0044c170u);
        if (__builtin_expect(cpu->eip != 0x0044e752u, 0)) cpu_run_trampoline(cpu, 0x0044e752u);
L_0044e752: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044e7a4;
        }
L_0044e756: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e760u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e765u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044e765u, 0)) cpu_run_trampoline(cpu, 0x0044e765u);
L_0044e765: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e769u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e76eu;
        fn_0044eea0(cpu, 0x0044eea0u);
        if (__builtin_expect(cpu->eip != 0x0044e76eu, 0)) cpu_run_trampoline(cpu, 0x0044e76eu);
L_0044e76e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e777: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e779u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e77eu;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044e77eu, 0)) cpu_run_trampoline(cpu, 0x0044e77eu);
L_0044e77e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e782u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e787u;
        fn_0044e130(cpu, 0x0044e130u);
        if (__builtin_expect(cpu->eip != 0x0044e787u, 0)) cpu_run_trampoline(cpu, 0x0044e787u);
L_0044e787: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e790: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e792u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e797u;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044e797u, 0)) cpu_run_trampoline(cpu, 0x0044e797u);
L_0044e797: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x1b8u));
        cpu->last_call_va = 0x0044e79fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e7a4u;
        fn_0044c550(cpu, 0x0044c550u);
        if (__builtin_expect(cpu->eip != 0x0044e7a4u, 0)) cpu_run_trampoline(cpu, 0x0044e7a4u);
L_0044e7a4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044f420(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f420u: goto L_0044f420;
        case 0x0044f42bu: goto L_0044f42b;
        case 0x0044f434u: goto L_0044f434;
        case 0x0044f438u: goto L_0044f438;
        case 0x0044f440u: goto L_0044f440;
        default: cpu->eip = entry_eip; return;
    }
L_0044f420: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044f426u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f42bu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044f42bu, 0)) cpu_run_trampoline(cpu, 0x0044f42bu);
L_0044f42b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044f42fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f434u;
        fn_0044f380(cpu, 0x0044f380u);
        if (__builtin_expect(cpu->eip != 0x0044f434u, 0)) cpu_run_trampoline(cpu, 0x0044f434u);
L_0044f434: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f440;
        }
L_0044f438: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x5u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044f440: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044ffb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ffb0u: goto L_0044ffb0;
        case 0x0044ffc2u: goto L_0044ffc2;
        case 0x0044ffcdu: goto L_0044ffcd;
        case 0x0044ffd5u: goto L_0044ffd5;
        case 0x0044ffebu: goto L_0044ffeb;
        case 0x0044fff8u: goto L_0044fff8;
        case 0x0044fffdu: goto L_0044fffd;
        case 0x00450004u: goto L_00450004;
        case 0x0045000bu: goto L_0045000b;
        case 0x0045000fu: goto L_0045000f;
        case 0x00450013u: goto L_00450013;
        case 0x00450020u: goto L_00450020;
        case 0x00450024u: goto L_00450024;
        case 0x00450028u: goto L_00450028;
        case 0x00450031u: goto L_00450031;
        case 0x00450035u: goto L_00450035;
        case 0x0045003du: goto L_0045003d;
        case 0x00450041u: goto L_00450041;
        case 0x0045004au: goto L_0045004a;
        case 0x00450052u: goto L_00450052;
        case 0x00450078u: goto L_00450078;
        default: cpu->eip = entry_eip; return;
    }
L_0044ffb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00450078;
        }
L_0044ffc2: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00450078;
        }
L_0044ffcd: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_00450078;
        }
L_0044ffd5: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044ffe6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ffebu;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0044ffebu, 0)) cpu_run_trampoline(cpu, 0x0044ffebu);
L_0044ffeb: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x7ffffffdu));
        if (CC_BE(cpu)) {
            goto L_0044fffd;
        }
L_0044fff8: ;
        cpu->last_call_va = 0x0044fff8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fffdu;
        fn_004a0280(cpu, 0x004a0280u);
        if (__builtin_expect(cpu->eip != 0x0044fffdu, 0)) cpu_run_trampoline(cpu, 0x0044fffdu);
L_0044fffd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00450024;
        }
L_00450004: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00450024;
        }
L_0045000b: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_00450024;
        }
L_0045000f: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045004a;
        }
L_00450013: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045001bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450020u;
        fn_00450080(cpu, 0x00450080u);
        if (__builtin_expect(cpu->eip != 0x00450020u, 0)) cpu_run_trampoline(cpu, 0x00450020u);
L_00450020: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00450024: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00450035;
        }
L_00450028: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045002cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450031u;
        fn_00450080(cpu, 0x00450080u);
        if (__builtin_expect(cpu->eip != 0x00450031u, 0)) cpu_run_trampoline(cpu, 0x00450031u);
L_00450031: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00450035: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_00450041;
        }
L_0045003d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_00450052;
        }
L_00450041: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eip = 0x00450043u; fn_00450043(cpu, 0x00450043u); return;
L_0045004a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eip = 0x0045004bu; fn_0045004b(cpu, 0x0045004bu); return;
L_00450052: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eip = 0x00450055u; fn_00450055(cpu, 0x00450055u); return;
L_00450078: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450af0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450af0u: goto L_00450af0;
        case 0x00450b0au: goto L_00450b0a;
        case 0x00450b55u: goto L_00450b55;
        case 0x00450b5eu: goto L_00450b5e;
        case 0x00450b62u: goto L_00450b62;
        case 0x00450b6au: goto L_00450b6a;
        case 0x00450badu: goto L_00450bad;
        case 0x00450bdau: goto L_00450bda;
        case 0x00450bdfu: goto L_00450bdf;
        case 0x00450be4u: goto L_00450be4;
        case 0x00450beeu: goto L_00450bee;
        case 0x00450bf7u: goto L_00450bf7;
        case 0x00450c05u: goto L_00450c05;
        case 0x00450c0fu: goto L_00450c0f;
        case 0x00450c1du: goto L_00450c1d;
        case 0x00450c21u: goto L_00450c21;
        case 0x00450c26u: goto L_00450c26;
        case 0x00450c30u: goto L_00450c30;
        case 0x00450c35u: goto L_00450c35;
        case 0x00450c3fu: goto L_00450c3f;
        case 0x00450c4du: goto L_00450c4d;
        case 0x00450c4fu: goto L_00450c4f;
        case 0x00450c54u: goto L_00450c54;
        case 0x00450c5eu: goto L_00450c5e;
        case 0x00450c63u: goto L_00450c63;
        case 0x00450c8fu: goto L_00450c8f;
        case 0x00450c97u: goto L_00450c97;
        case 0x00450ca1u: goto L_00450ca1;
        case 0x00450cafu: goto L_00450caf;
        case 0x00450cb1u: goto L_00450cb1;
        case 0x00450cb6u: goto L_00450cb6;
        case 0x00450cc0u: goto L_00450cc0;
        case 0x00450cc5u: goto L_00450cc5;
        case 0x00450ce1u: goto L_00450ce1;
        case 0x00450cefu: goto L_00450cef;
        case 0x00450cfbu: goto L_00450cfb;
        case 0x00450d00u: goto L_00450d00;
        case 0x00450d0au: goto L_00450d0a;
        case 0x00450d0fu: goto L_00450d0f;
        case 0x00450d1bu: goto L_00450d1b;
        case 0x00450d4bu: goto L_00450d4b;
        case 0x00450d99u: goto L_00450d99;
        case 0x00450da6u: goto L_00450da6;
        case 0x00450dc5u: goto L_00450dc5;
        case 0x00450dcfu: goto L_00450dcf;
        case 0x00450df1u: goto L_00450df1;
        case 0x00450dfbu: goto L_00450dfb;
        case 0x00450e05u: goto L_00450e05;
        case 0x00450e19u: goto L_00450e19;
        case 0x00450e23u: goto L_00450e23;
        case 0x00450e31u: goto L_00450e31;
        case 0x00450e33u: goto L_00450e33;
        case 0x00450e38u: goto L_00450e38;
        case 0x00450e42u: goto L_00450e42;
        case 0x00450e47u: goto L_00450e47;
        case 0x00450e63u: goto L_00450e63;
        case 0x00450e71u: goto L_00450e71;
        case 0x00450e73u: goto L_00450e73;
        case 0x00450e78u: goto L_00450e78;
        case 0x00450e82u: goto L_00450e82;
        case 0x00450e87u: goto L_00450e87;
        case 0x00450e8eu: goto L_00450e8e;
        default: cpu->eip = entry_eip; return;
    }
L_00450af0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->esi + 0x2f4u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        if (CC_S(cpu)) {
            goto L_00450d99;
        }
L_00450b0a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(CL(cpu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x242u))));
        MEM16(cpu, (cpu->esi + 0x2bau)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x256u))));
        MEM16(cpu, (cpu->esi + 0x2bcu)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x242u))));
        MEM16(cpu, (cpu->esi + 0x2beu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x256u))));
        MEM16(cpu, (cpu->esi + 0x2c0u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2bau)), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00450bad;
        }
L_00450b55: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2bcu)), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00450bad;
        }
L_00450b5e: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00450b6a;
        }
L_00450b62: ;
        SET_CL(cpu, (uint8_t)(op_dec8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->esi + 0x2f4u)) = (uint8_t)(CL(cpu));
L_00450b6a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x242u))));
        MEM16(cpu, (cpu->esi + 0x2bau)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x256u))));
        MEM16(cpu, (cpu->esi + 0x2bcu)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x242u))));
        MEM16(cpu, (cpu->esi + 0x2beu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x256u))));
        MEM16(cpu, (cpu->esi + 0x2c0u)) = (uint16_t)(DX(cpu));
L_00450bad: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->last_call_va = 0x00450bd5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450bdau;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00450bdau, 0)) cpu_run_trampoline(cpu, 0x00450bdau);
L_00450bda: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00450c05;
        }
L_00450bdf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00450bee;
        }
L_00450be4: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00450c05;
        }
L_00450bee: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00450d1b;
        }
L_00450bf7: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00450d1b;
        }
L_00450c05: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450c21;
        }
L_00450c0f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450c18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450c1du;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00450c1du, 0)) cpu_run_trampoline(cpu, 0x00450c1du);
L_00450c1d: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_00450c35;
L_00450c21: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450c30;
        }
L_00450c26: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->edi = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450c35;
        }
L_00450c30: ;
        cpu->edi = (uint32_t)(0x1000u);
L_00450c35: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450c4f;
        }
L_00450c3f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450c48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450c4du;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00450c4du, 0)) cpu_run_trampoline(cpu, 0x00450c4du);
L_00450c4d: ;
        goto L_00450c63;
L_00450c4f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450c5e;
        }
L_00450c54: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450c63;
        }
L_00450c5e: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00450c63: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00450c8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450c8fu;
        fn_00436000(cpu, 0x00436000u);
        if (__builtin_expect(cpu->eip != 0x00450c8fu, 0)) cpu_run_trampoline(cpu, 0x00450c8fu);
L_00450c8f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00450d1b;
        }
L_00450c97: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450cb1;
        }
L_00450ca1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450caau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450cafu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00450cafu, 0)) cpu_run_trampoline(cpu, 0x00450cafu);
L_00450caf: ;
        goto L_00450cc5;
L_00450cb1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450cc0;
        }
L_00450cb6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450cc5;
        }
L_00450cc0: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00450cc5: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450cfb;
        }
L_00450ce1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450ceau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450cefu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00450cefu, 0)) cpu_run_trampoline(cpu, 0x00450cefu);
L_00450cef: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        goto L_00450e8e;
L_00450cfb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450d0a;
        }
L_00450d00: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450d0f;
        }
L_00450d0a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00450d0f: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        goto L_00450e8e;
L_00450d1b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x27eu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x256u))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x26au))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x242u))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00450d46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450d4bu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00450d4bu, 0)) cpu_run_trampoline(cpu, 0x00450d4bu);
L_00450d4b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xff7fffffu)));
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        SET_AL(cpu, (uint8_t)(op_sub8(cpu, AL(cpu), (uint8_t)(0x2u))));
        SET_CL(cpu, (uint8_t)(op_add8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x7u))));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x600000u)));
        MEM8(cpu, (cpu->esi + 0x2f5u)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->esi + 0x2f6u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->esi + 0x2d0u)) = (uint16_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x450eb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00450d99: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x40000u));
        if (CC_NE(cpu)) {
            goto L_00450dc5;
        }
L_00450da6: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x20000u)));
        MEM8(cpu, (cpu->esi + 0x2f7u)) = (uint8_t)(0x5u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x450ad0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00450dc5: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00450df1;
        }
L_00450dcf: ;
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x4u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f7u)) = (uint8_t)(0x5u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x450ad0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00450df1: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2c2u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00450e19;
        }
L_00450dfb: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2c4u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00450e19;
        }
L_00450e05: ;
        MEM8(cpu, (cpu->esi + 0x2f7u)) = (uint8_t)(0x5u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x450ad0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00450e19: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450e33;
        }
L_00450e23: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450e2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450e31u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00450e31u, 0)) cpu_run_trampoline(cpu, 0x00450e31u);
L_00450e31: ;
        goto L_00450e47;
L_00450e33: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450e42;
        }
L_00450e38: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450e47;
        }
L_00450e42: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00450e47: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c2u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450e73;
        }
L_00450e63: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450e6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450e71u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00450e71u, 0)) cpu_run_trampoline(cpu, 0x00450e71u);
L_00450e71: ;
        goto L_00450e87;
L_00450e73: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450e82;
        }
L_00450e78: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450e87;
        }
L_00450e82: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00450e87: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c4u))));
L_00450e8e: ;
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x450ad0u);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452cb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452cb0u: goto L_00452cb0;
        case 0x00452cc0u: goto L_00452cc0;
        case 0x00452cccu: goto L_00452ccc;
        case 0x00452cd3u: goto L_00452cd3;
        case 0x00452cd5u: goto L_00452cd5;
        case 0x00452ce1u: goto L_00452ce1;
        case 0x00452ce8u: goto L_00452ce8;
        default: cpu->eip = entry_eip; return;
    }
L_00452cb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00452cd5;
        }
L_00452cc0: ;
        cpu->edx = (uint32_t)(0x452cb0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452cc7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452cccu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00452cccu, 0)) cpu_run_trampoline(cpu, 0x00452cccu);
L_00452ccc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452cceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452cd3u;
        fn_00452e20(cpu, 0x00452e20u);
        if (__builtin_expect(cpu->eip != 0x00452cd3u, 0)) cpu_run_trampoline(cpu, 0x00452cd3u);
L_00452cd3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00452cd5: ;
        cpu->edx = (uint32_t)(0x33u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452cdcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452ce1u;
        fn_0046a980(cpu, 0x0046a980u);
        if (__builtin_expect(cpu->eip != 0x00452ce1u, 0)) cpu_run_trampoline(cpu, 0x00452ce1u);
L_00452ce1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452ce3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452ce8u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00452ce8u, 0)) cpu_run_trampoline(cpu, 0x00452ce8u);
L_00452ce8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00455480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00455480u: goto L_00455480;
        case 0x00455497u: goto L_00455497;
        case 0x004554a6u: goto L_004554a6;
        case 0x004554b4u: goto L_004554b4;
        case 0x004554bfu: goto L_004554bf;
        case 0x004554e6u: goto L_004554e6;
        case 0x004554f4u: goto L_004554f4;
        case 0x00455516u: goto L_00455516;
        case 0x0045551eu: goto L_0045551e;
        case 0x00455528u: goto L_00455528;
        case 0x00455536u: goto L_00455536;
        case 0x00455538u: goto L_00455538;
        case 0x0045553du: goto L_0045553d;
        case 0x00455547u: goto L_00455547;
        case 0x0045554cu: goto L_0045554c;
        case 0x00455565u: goto L_00455565;
        case 0x00455573u: goto L_00455573;
        case 0x00455575u: goto L_00455575;
        case 0x0045557au: goto L_0045557a;
        case 0x00455584u: goto L_00455584;
        case 0x00455589u: goto L_00455589;
        case 0x004555c4u: goto L_004555c4;
        case 0x004555d3u: goto L_004555d3;
        case 0x004555d8u: goto L_004555d8;
        case 0x004555ecu: goto L_004555ec;
        case 0x004555fbu: goto L_004555fb;
        default: cpu->eip = entry_eip; return;
    }
L_00455480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004555fb;
        }
L_00455497: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004555fb;
        }
L_004554a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004555fb;
        }
L_004554b4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e4u)));
        cpu->last_call_va = 0x004554bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004554bfu;
        fn_0042c970(cpu, 0x0042c970u);
        if (__builtin_expect(cpu->eip != 0x004554bfu, 0)) cpu_run_trampoline(cpu, 0x004554bfu);
L_004554bf: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        MEM32(cpu, (cpu->esi + 0x1e4u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004555d8;
        }
L_004554e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x200u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004555d8;
        }
L_004554f4: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x242u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x256u))));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00455511u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455516u;
        fn_0041e300(cpu, 0x0041e300u);
        if (__builtin_expect(cpu->eip != 0x00455516u, 0)) cpu_run_trampoline(cpu, 0x00455516u);
L_00455516: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004555d8;
        }
L_0045551e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00455538;
        }
L_00455528: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455531u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455536u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00455536u, 0)) cpu_run_trampoline(cpu, 0x00455536u);
L_00455536: ;
        goto L_0045554c;
L_00455538: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00455547;
        }
L_0045553d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0045554c;
        }
L_00455547: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0045554c: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00455575;
        }
L_00455565: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045556eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455573u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00455573u, 0)) cpu_run_trampoline(cpu, 0x00455573u);
L_00455573: ;
        goto L_00455589;
L_00455575: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00455584;
        }
L_0045557a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00455589;
        }
L_00455584: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00455589: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004555bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004555c4u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x004555c4u, 0)) cpu_run_trampoline(cpu, 0x004555c4u);
L_004555c4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004555ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004555d3u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004555d3u, 0)) cpu_run_trampoline(cpu, 0x004555d3u);
L_004555d3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004555d8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->last_call_va = 0x004555e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004555ecu;
        fn_0046b4e0(cpu, 0x0046b4e0u);
        if (__builtin_expect(cpu->eip != 0x004555ecu, 0)) cpu_run_trampoline(cpu, 0x004555ecu);
L_004555ec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004555f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004555fbu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004555fbu, 0)) cpu_run_trampoline(cpu, 0x004555fbu);
L_004555fb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004573f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004573f0u: goto L_004573f0;
        case 0x0045741au: goto L_0045741a;
        default: cpu->eip = entry_eip; return;
    }
L_004573f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x456f10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x456c20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00457415u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045741au;
        fn_004571d0(cpu, 0x004571d0u);
        if (__builtin_expect(cpu->eip != 0x0045741au, 0)) cpu_run_trampoline(cpu, 0x0045741au);
L_0045741a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
}

void fn_00458ea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458ea0u: goto L_00458ea0;
        case 0x00458eb4u: goto L_00458eb4;
        case 0x00458ebbu: goto L_00458ebb;
        case 0x00458ee0u: goto L_00458ee0;
        case 0x00458ee7u: goto L_00458ee7;
        case 0x00458f11u: goto L_00458f11;
        case 0x00458f15u: goto L_00458f15;
        case 0x00458f3au: goto L_00458f3a;
        case 0x00458f41u: goto L_00458f41;
        case 0x00458f6bu: goto L_00458f6b;
        case 0x00458f6fu: goto L_00458f6f;
        case 0x00458f92u: goto L_00458f92;
        default: cpu->eip = entry_eip; return;
    }
L_00458ea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00458f6b;
        }
L_00458eb4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00458f3a;
        }
L_00458ebb: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_00458f11;
        }
L_00458ee0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00458ee7: ;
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
            goto L_00458ee7;
        }
L_00458f11: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00458f92;
        }
L_00458f15: ;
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
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        goto L_00458f6b;
L_00458f3a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00458f41: ;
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
            goto L_00458f41;
        }
L_00458f6b: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00458f92;
        }
L_00458f6f: ;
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
L_00458f92: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045cef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045cef0u: goto L_0045cef0;
        case 0x0045cf24u: goto L_0045cf24;
        case 0x0045cf3au: goto L_0045cf3a;
        case 0x0045cf44u: goto L_0045cf44;
        case 0x0045cf48u: goto L_0045cf48;
        case 0x0045cf4cu: goto L_0045cf4c;
        case 0x0045cf51u: goto L_0045cf51;
        case 0x0045cf54u: goto L_0045cf54;
        case 0x0045cf60u: goto L_0045cf60;
        case 0x0045cf6bu: goto L_0045cf6b;
        case 0x0045cf7cu: goto L_0045cf7c;
        case 0x0045cf81u: goto L_0045cf81;
        case 0x0045cf84u: goto L_0045cf84;
        case 0x0045cf92u: goto L_0045cf92;
        case 0x0045cf97u: goto L_0045cf97;
        case 0x0045cfaau: goto L_0045cfaa;
        case 0x0045cfb5u: goto L_0045cfb5;
        case 0x0045cfc6u: goto L_0045cfc6;
        case 0x0045cfcbu: goto L_0045cfcb;
        case 0x0045cfd3u: goto L_0045cfd3;
        case 0x0045cfddu: goto L_0045cfdd;
        case 0x0045cfe4u: goto L_0045cfe4;
        case 0x0045cfebu: goto L_0045cfeb;
        case 0x0045cfefu: goto L_0045cfef;
        case 0x0045cff4u: goto L_0045cff4;
        case 0x0045d000u: goto L_0045d000;
        case 0x0045d00bu: goto L_0045d00b;
        case 0x0045d020u: goto L_0045d020;
        case 0x0045d024u: goto L_0045d024;
        case 0x0045d02fu: goto L_0045d02f;
        case 0x0045d033u: goto L_0045d033;
        case 0x0045d046u: goto L_0045d046;
        case 0x0045d051u: goto L_0045d051;
        case 0x0045d068u: goto L_0045d068;
        case 0x0045d06cu: goto L_0045d06c;
        case 0x0045d074u: goto L_0045d074;
        case 0x0045d07bu: goto L_0045d07b;
        case 0x0045d080u: goto L_0045d080;
        case 0x0045d088u: goto L_0045d088;
        case 0x0045d095u: goto L_0045d095;
        case 0x0045d09du: goto L_0045d09d;
        case 0x0045d0aeu: goto L_0045d0ae;
        case 0x0045d0b7u: goto L_0045d0b7;
        case 0x0045d0bcu: goto L_0045d0bc;
        case 0x0045d0c4u: goto L_0045d0c4;
        case 0x0045d0d1u: goto L_0045d0d1;
        case 0x0045d0d9u: goto L_0045d0d9;
        case 0x0045d0eau: goto L_0045d0ea;
        default: cpu->eip = entry_eip; return;
    }
L_0045cef0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->eax));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)((cpu->ebx + (cpu->esi * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045d074;
        }
L_0045cf24: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x2cu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0045cfd3;
        }
L_0045cf3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0045cf48;
        }
L_0045cf44: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_0045cf92;
L_0045cf48: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_0045cf4c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u))));
        if (CC_E(cpu)) {
            goto L_0045cf84;
        }
L_0045cf51: ;
        cpu->edx = (uint32_t)((cpu->ebx + cpu->ebx));
L_0045cf54: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0045cf6b;
        }
L_0045cf60: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
L_0045cf6b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cf84;
        }
L_0045cf7c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u))));
        if (CC_NE(cpu)) {
            goto L_0045cf54;
        }
L_0045cf81: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
L_0045cf84: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045d0ea;
        }
L_0045cf92: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u))));
        if (CC_E(cpu)) {
            goto L_0045cfcb;
        }
L_0045cf97: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x10u))));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045cfb5;
        }
L_0045cfaa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
L_0045cfb5: ;
        cpu->edx = (uint32_t)((cpu->ebx + cpu->ebx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045cfcb;
        }
L_0045cfc6: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u))));
        if (CC_NE(cpu)) {
            goto L_0045cf97;
        }
L_0045cfcb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        goto L_0045cf4c;
L_0045cfd3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0045cfe4;
        }
L_0045cfdd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        goto L_0045d02f;
L_0045cfe4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
L_0045cfeb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045d024;
        }
L_0045cfef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0045cff4: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0045d00b;
        }
L_0045d000: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
L_0045d00b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045d024;
        }
L_0045d020: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0045cff4;
        }
L_0045d024: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045d0ea;
        }
L_0045d02f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045d06c;
        }
L_0045d033: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x10u))));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045d051;
        }
L_0045d046: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0045d051: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045d06c;
        }
L_0045d068: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0045d033;
        }
L_0045d06c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x28u)));
        goto L_0045cfeb;
L_0045d074: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0045d0b7;
        }
L_0045d07b: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u))));
        if (CC_E(cpu)) {
            goto L_0045d0ea;
        }
L_0045d080: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
L_0045d088: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x10u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(DX(cpu));
        if (CC_L(cpu)) {
            goto L_0045d09d;
        }
L_0045d095: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
L_0045d09d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0045d088;
        }
L_0045d0ae: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 44u; cpu->eip = _ra; return; }
L_0045d0b7: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu))));
        if (CC_E(cpu)) {
            goto L_0045d0ea;
        }
L_0045d0bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->ecx);
L_0045d0c4: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x10u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(CX(cpu));
        if (CC_L(cpu)) {
            goto L_0045d0d9;
        }
L_0045d0d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 2u)));
L_0045d0d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045d0c4;
        }
L_0045d0ea: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 44u; cpu->eip = _ra; return; }
}

void fn_0045e870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045e870u: goto L_0045e870;
        case 0x0045e889u: goto L_0045e889;
        case 0x0045e892u: goto L_0045e892;
        case 0x0045e894u: goto L_0045e894;
        case 0x0045e898u: goto L_0045e898;
        case 0x0045e8adu: goto L_0045e8ad;
        case 0x0045e8b0u: goto L_0045e8b0;
        case 0x0045e927u: goto L_0045e927;
        case 0x0045e92eu: goto L_0045e92e;
        case 0x0045e932u: goto L_0045e932;
        case 0x0045e939u: goto L_0045e939;
        case 0x0045e93du: goto L_0045e93d;
        case 0x0045e944u: goto L_0045e944;
        case 0x0045e948u: goto L_0045e948;
        case 0x0045e94du: goto L_0045e94d;
        case 0x0045e959u: goto L_0045e959;
        default: cpu->eip = entry_eip; return;
    }
L_0045e870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54cbd8u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(DX(cpu));
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045e892;
        }
L_0045e889: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x54cbd8u)) = (uint32_t)(cpu->eax);
        goto L_0045e894;
L_0045e892: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0045e894: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0045e8b0;
        }
L_0045e898: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x48u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bb8a4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af888u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0045e8a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e8adu;
        fn_00411490(cpu, 0x00411490u);
        if (__builtin_expect(cpu->eip != 0x0045e8adu, 0)) cpu_run_trampoline(cpu, 0x0045e8adu);
L_0045e8ad: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_0045e8b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54cba8u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x54cba8u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cba8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu))));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x5550a8u))));
        SET_AX(cpu, (uint16_t)(op_inc16(cpu, AX(cpu))));
        MEM32(cpu, (0x54cba8u)) = (uint32_t)(cpu->esi);
        MEM16(cpu, (0x5550a8u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x8u)) = (uint16_t)(AX(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xcu))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM16(cpu, (cpu->esi + 0x14u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x10u))));
        MEM16(cpu, (cpu->esi + 0x10u)) = (uint16_t)(CX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        MEM16(cpu, (cpu->esi + 0x16u)) = (uint16_t)(CX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x14u))));
        MEM8(cpu, (cpu->esi + 0x12u)) = (uint8_t)(AL(cpu));
        MEM16(cpu, (cpu->esi + 0x18u)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->esi + 0x1au)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->esi + 0x28u)) = (uint8_t)(0xffu);
        MEM8(cpu, (cpu->esi + 0x29u)) = (uint8_t)(BL(cpu));
        if (CC_NE(cpu)) {
            goto L_0045e939;
        }
L_0045e927: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045e929u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e92eu;
        fn_00401680(cpu, 0x00401680u);
        if (__builtin_expect(cpu->eip != 0x0045e92eu, 0)) cpu_run_trampoline(cpu, 0x0045e92eu);
L_0045e92e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045e959;
        }
L_0045e932: ;
        cpu->edx = (uint32_t)(0xeu);
        goto L_0045e94d;
L_0045e939: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0045e959;
        }
L_0045e93d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045e93fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e944u;
        fn_00401750(cpu, 0x00401750u);
        if (__builtin_expect(cpu->eip != 0x0045e944u, 0)) cpu_run_trampoline(cpu, 0x0045e944u);
L_0045e944: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045e959;
        }
L_0045e948: ;
        cpu->edx = (uint32_t)(0xfu);
L_0045e94d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x0045e954u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e959u;
        fn_0046a9d0(cpu, 0x0046a9d0u);
        if (__builtin_expect(cpu->eip != 0x0045e959u, 0)) cpu_run_trampoline(cpu, 0x0045e959u);
L_0045e959: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045f7a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f7a0u: goto L_0045f7a0;
        case 0x0045f7afu: goto L_0045f7af;
        case 0x0045f7c0u: goto L_0045f7c0;
        case 0x0045f7c6u: goto L_0045f7c6;
        case 0x0045f7d2u: goto L_0045f7d2;
        case 0x0045f7dau: goto L_0045f7da;
        case 0x0045f7e0u: goto L_0045f7e0;
        case 0x0045f7eeu: goto L_0045f7ee;
        case 0x0045f7f8u: goto L_0045f7f8;
        case 0x0045f804u: goto L_0045f804;
        case 0x0045f80du: goto L_0045f80d;
        case 0x0045f812u: goto L_0045f812;
        case 0x0045f829u: goto L_0045f829;
        case 0x0045f82eu: goto L_0045f82e;
        case 0x0045f83eu: goto L_0045f83e;
        case 0x0045f84eu: goto L_0045f84e;
        case 0x0045f850u: goto L_0045f850;
        default: cpu->eip = entry_eip; return;
    }
L_0045f7a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045f850;
        }
L_0045f7af: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_0045f7c0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0045f7d2;
        }
L_0045f7c6: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x7c00u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        goto L_0045f7da;
L_0045f7d2: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x7c00u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
L_0045f7da: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0045f7ee;
        }
L_0045f7e0: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3e0u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0045f7f8;
L_0045f7ee: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3e0u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0045f7f8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0045f80d;
        }
L_0045f804: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0045f812;
L_0045f80d: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0045f812: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0045f83e;
        }
L_0045f829: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0045f83e;
        }
L_0045f82e: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
L_0045f83e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045f7c0;
        }
L_0045f84e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0045f850: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460500(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460500u: goto L_00460500;
        case 0x0046050au: goto L_0046050a;
        case 0x00460514u: goto L_00460514;
        case 0x00460524u: goto L_00460524;
        case 0x00460528u: goto L_00460528;
        case 0x0046052bu: goto L_0046052b;
        case 0x00460536u: goto L_00460536;
        case 0x00460556u: goto L_00460556;
        case 0x0046056au: goto L_0046056a;
        default: cpu->eip = entry_eip; return;
    }
L_00460500: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00460514;
        }
L_0046050a: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00460514: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)((cpu->esi + 0x4u));
        cpu->last_call_va = 0x0046051fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460524u;
        fn_0045ff40(cpu, 0x0045ff40u);
        if (__builtin_expect(cpu->eip != 0x00460524u, 0)) cpu_run_trampoline(cpu, 0x00460524u);
L_00460524: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046052b;
        }
L_00460528: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046052b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x00460531u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460536u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x00460536u, 0)) cpu_run_trampoline(cpu, 0x00460536u);
L_00460536: ;
        MEM16(cpu, (cpu->esi + 0x70u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x74u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x78u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046056a;
        }
L_00460556: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046056a: ;
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(0xffffffffu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004630e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004630e0u: goto L_004630e0;
        case 0x004630feu: goto L_004630fe;
        case 0x00463104u: goto L_00463104;
        case 0x00463108u: goto L_00463108;
        case 0x00463113u: goto L_00463113;
        case 0x00463117u: goto L_00463117;
        case 0x00463121u: goto L_00463121;
        default: cpu->eip = entry_eip; return;
    }
L_004630e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ec18u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ec08u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004630f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004630feu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x004630feu, 0)) cpu_run_trampoline(cpu, 0x004630feu);
L_004630fe: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00463121;
        }
L_00463104: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00463121;
        }
L_00463108: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x0046310eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463113u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00463113u, 0)) cpu_run_trampoline(cpu, 0x00463113u);
L_00463113: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00463121;
        }
L_00463117: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00463121: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00463de0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463de0u: goto L_00463de0;
        case 0x00463e00u: goto L_00463e00;
        case 0x00463e0cu: goto L_00463e0c;
        case 0x00463e10u: goto L_00463e10;
        case 0x00463e19u: goto L_00463e19;
        case 0x00463e20u: goto L_00463e20;
        case 0x00463e2bu: goto L_00463e2b;
        case 0x00463e31u: goto L_00463e31;
        case 0x00463e45u: goto L_00463e45;
        case 0x00463e53u: goto L_00463e53;
        case 0x00463e5cu: goto L_00463e5c;
        case 0x00463e62u: goto L_00463e62;
        case 0x00463e71u: goto L_00463e71;
        case 0x00463e7fu: goto L_00463e7f;
        case 0x00463e88u: goto L_00463e88;
        case 0x00463e8eu: goto L_00463e8e;
        default: cpu->eip = entry_eip; return;
    }
L_00463de0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000080u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab168u));
          cpu->last_call_va = 0x00463dfau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463e00u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463e00u, 0)) cpu_run_trampoline(cpu, 0x00463e00u); }
L_00463e00: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00463e10;
        }
L_00463e0c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00463e10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1a4u));
          cpu->last_call_va = 0x00463e13u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463e19u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463e19u, 0)) cpu_run_trampoline(cpu, 0x00463e19u); }
L_00463e19: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00463e31;
        }
L_00463e20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x00463e25u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463e2bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463e2bu, 0)) cpu_run_trampoline(cpu, 0x00463e2bu); }
L_00463e2b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00463e31: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1a8u));
          cpu->last_call_va = 0x00463e3fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463e45u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463e45u, 0)) cpu_run_trampoline(cpu, 0x00463e45u); }
L_00463e45: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00463e62;
        }
L_00463e53: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x00463e56u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463e5cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463e5cu, 0)) cpu_run_trampoline(cpu, 0x00463e5cu); }
L_00463e5c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00463e62: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1acu));
          cpu->last_call_va = 0x00463e6bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463e71u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463e71u, 0)) cpu_run_trampoline(cpu, 0x00463e71u); }
L_00463e71: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00463e8e;
        }
L_00463e7f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x00463e82u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463e88u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463e88u, 0)) cpu_run_trampoline(cpu, 0x00463e88u); }
L_00463e88: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00463e8e: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465410u: goto L_00465410;
        case 0x0046541au: goto L_0046541a;
        case 0x0046541fu: goto L_0046541f;
        case 0x00465427u: goto L_00465427;
        case 0x0046542eu: goto L_0046542e;
        default: cpu->eip = entry_eip; return;
    }
L_00465410: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046542e;
        }
L_0046541a: ;
        cpu->last_call_va = 0x0046541au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046541fu;
        fn_00465430(cpu, 0x00465430u);
        if (__builtin_expect(cpu->eip != 0x0046541fu, 0)) cpu_run_trampoline(cpu, 0x0046541fu);
L_0046541f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->last_call_va = 0x00465422u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465427u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00465427u, 0)) cpu_run_trampoline(cpu, 0x00465427u);
L_00465427: ;
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(0x0u);
L_0046542e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004664c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004664c0u: goto L_004664c0;
        case 0x004664f0u: goto L_004664f0;
        case 0x004664ffu: goto L_004664ff;
        case 0x00466510u: goto L_00466510;
        case 0x00466534u: goto L_00466534;
        case 0x00466538u: goto L_00466538;
        case 0x00466542u: goto L_00466542;
        case 0x0046654eu: goto L_0046654e;
        case 0x0046655du: goto L_0046655d;
        case 0x00466562u: goto L_00466562;
        case 0x0046658fu: goto L_0046658f;
        case 0x0046659cu: goto L_0046659c;
        case 0x004665a8u: goto L_004665a8;
        case 0x004665b7u: goto L_004665b7;
        case 0x004665bcu: goto L_004665bc;
        case 0x004665e0u: goto L_004665e0;
        case 0x004665e4u: goto L_004665e4;
        case 0x004665eeu: goto L_004665ee;
        case 0x004665fau: goto L_004665fa;
        case 0x00466609u: goto L_00466609;
        case 0x00466612u: goto L_00466612;
        case 0x00466643u: goto L_00466643;
        case 0x00466647u: goto L_00466647;
        case 0x0046664fu: goto L_0046664f;
        case 0x0046665fu: goto L_0046665f;
        case 0x0046666au: goto L_0046666a;
        case 0x00466673u: goto L_00466673;
        case 0x0046667du: goto L_0046667d;
        case 0x0046668bu: goto L_0046668b;
        case 0x0046668du: goto L_0046668d;
        case 0x00466692u: goto L_00466692;
        case 0x0046669cu: goto L_0046669c;
        case 0x004666a1u: goto L_004666a1;
        case 0x004666b9u: goto L_004666b9;
        case 0x004666c1u: goto L_004666c1;
        case 0x004666d1u: goto L_004666d1;
        case 0x004666dcu: goto L_004666dc;
        case 0x004666e5u: goto L_004666e5;
        case 0x004666efu: goto L_004666ef;
        case 0x004666fdu: goto L_004666fd;
        case 0x004666ffu: goto L_004666ff;
        case 0x00466704u: goto L_00466704;
        case 0x0046670eu: goto L_0046670e;
        case 0x00466713u: goto L_00466713;
        case 0x0046672du: goto L_0046672d;
        default: cpu->eip = entry_eip; return;
    }
L_004664c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(0x7fu);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046672d;
        }
L_004664f0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046659c;
        }
L_004664ff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00466534;
        }
L_00466510: ;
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
            goto L_004665a8;
        }
L_00466534: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046655d;
        }
L_00466538: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046655d;
        }
L_00466542: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046655d;
        }
L_0046654e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004665a8;
        }
L_0046655d: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046658f;
        }
L_00466562: ;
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
            goto L_004665a8;
        }
L_0046658f: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x174u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466597u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046659cu;
        fn_0046d070(cpu, 0x0046d070u);
        if (__builtin_expect(cpu->eip != 0x0046659cu, 0)) cpu_run_trampoline(cpu, 0x0046659cu);
L_0046659c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_004665a8: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00466643;
        }
L_004665b7: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004665e0;
        }
L_004665bc: ;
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
            goto L_00466643;
        }
L_004665e0: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00466609;
        }
L_004665e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00466609;
        }
L_004665ee: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00466609;
        }
L_004665fa: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00466643;
        }
L_00466609: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046672d;
        }
L_00466612: ;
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
            goto L_0046672d;
        }
L_00466643: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046664f;
        }
L_00466647: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00466673;
L_0046664f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046666a;
        }
L_0046665f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_00466673;
L_0046666a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00466673: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046668d;
        }
L_0046667d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466686u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046668bu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046668bu, 0)) cpu_run_trampoline(cpu, 0x0046668bu);
L_0046668b: ;
        goto L_004666a1;
L_0046668d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046669c;
        }
L_00466692: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004666a1;
        }
L_0046669c: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004666a1: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004666c1;
        }
L_004666b9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        goto L_004666e5;
L_004666c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004666dc;
        }
L_004666d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_004666e5;
L_004666dc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_004666e5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004666ff;
        }
L_004666ef: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004666f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004666fdu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004666fdu, 0)) cpu_run_trampoline(cpu, 0x004666fdu);
L_004666fd: ;
        goto L_00466713;
L_004666ff: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046670e;
        }
L_00466704: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00466713;
        }
L_0046670e: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00466713: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(0x466740u);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00466728u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046672du;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x0046672du, 0)) cpu_run_trampoline(cpu, 0x0046672du);
L_0046672d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00469040(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00469040u: goto L_00469040;
        case 0x00469053u: goto L_00469053;
        case 0x00469090u: goto L_00469090;
        case 0x00469095u: goto L_00469095;
        case 0x0046909eu: goto L_0046909e;
        case 0x004690a3u: goto L_004690a3;
        case 0x004690adu: goto L_004690ad;
        case 0x004690b2u: goto L_004690b2;
        case 0x004690bcu: goto L_004690bc;
        case 0x004690c6u: goto L_004690c6;
        case 0x004690d7u: goto L_004690d7;
        case 0x0046910eu: goto L_0046910e;
        case 0x00469113u: goto L_00469113;
        case 0x0046911cu: goto L_0046911c;
        case 0x00469121u: goto L_00469121;
        case 0x0046912bu: goto L_0046912b;
        case 0x00469134u: goto L_00469134;
        case 0x0046913eu: goto L_0046913e;
        case 0x0046917bu: goto L_0046917b;
        case 0x00469180u: goto L_00469180;
        case 0x00469189u: goto L_00469189;
        case 0x0046918eu: goto L_0046918e;
        case 0x00469198u: goto L_00469198;
        case 0x0046919du: goto L_0046919d;
        case 0x004691a7u: goto L_004691a7;
        case 0x004691b1u: goto L_004691b1;
        case 0x004691beu: goto L_004691be;
        case 0x004691f5u: goto L_004691f5;
        case 0x004691fau: goto L_004691fa;
        case 0x00469203u: goto L_00469203;
        case 0x00469208u: goto L_00469208;
        case 0x00469212u: goto L_00469212;
        case 0x00469217u: goto L_00469217;
        case 0x00469221u: goto L_00469221;
        default: cpu->eip = entry_eip; return;
    }
L_00469040: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_0046913e;
        }
L_00469053: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esi = (uint32_t)((cpu->eax + 0xffffffffu));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x4b64b8u))));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046908bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469090u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469090u, 0)) cpu_run_trampoline(cpu, 0x00469090u);
L_00469090: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046909e;
        }
L_00469095: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0046909e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_004690ad;
        }
L_004690a3: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x14u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_004690ad: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004690bc;
        }
L_004690b2: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xau));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_004690bc: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004690d7;
        }
L_004690c6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xecu)), (uint16_t)(0x1au));
        if (CC_NE(cpu)) {
            goto L_00469221;
        }
L_004690d7: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x4b64b8u))));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00469109u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046910eu;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x0046910eu, 0)) cpu_run_trampoline(cpu, 0x0046910eu);
L_0046910e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046911c;
        }
L_00469113: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0046911c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0046912b;
        }
L_00469121: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x14u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0046912b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00469221;
        }
L_00469134: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xau));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0046913e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esi = (uint32_t)((cpu->edx + 0x1u));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x4b64b8u))));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00469176u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046917bu;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x0046917bu, 0)) cpu_run_trampoline(cpu, 0x0046917bu);
L_0046917b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469189;
        }
L_00469180: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00469189: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00469198;
        }
L_0046918e: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x14u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00469198: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004691a7;
        }
L_0046919d: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xau));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_004691a7: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004691be;
        }
L_004691b1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xecu)), (uint16_t)(0x1au));
        if (CC_NE(cpu)) {
            goto L_00469221;
        }
L_004691be: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x4b64b8u))));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004691f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004691f5u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x004691f5u, 0)) cpu_run_trampoline(cpu, 0x004691f5u);
L_004691f5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469203;
        }
L_004691fa: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00469203: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00469212;
        }
L_00469208: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x14u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00469212: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00469221;
        }
L_00469217: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xau));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00469221: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x8u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0046c920(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046c920u: goto L_0046c920;
        case 0x0046c932u: goto L_0046c932;
        case 0x0046c93cu: goto L_0046c93c;
        case 0x0046c948u: goto L_0046c948;
        case 0x0046c955u: goto L_0046c955;
        case 0x0046c95au: goto L_0046c95a;
        case 0x0046c964u: goto L_0046c964;
        case 0x0046c969u: goto L_0046c969;
        case 0x0046c976u: goto L_0046c976;
        case 0x0046c986u: goto L_0046c986;
        case 0x0046c990u: goto L_0046c990;
        case 0x0046c99eu: goto L_0046c99e;
        case 0x0046c9a0u: goto L_0046c9a0;
        case 0x0046c9a5u: goto L_0046c9a5;
        case 0x0046c9afu: goto L_0046c9af;
        case 0x0046c9b4u: goto L_0046c9b4;
        case 0x0046c9ceu: goto L_0046c9ce;
        case 0x0046c9ddu: goto L_0046c9dd;
        case 0x0046c9e7u: goto L_0046c9e7;
        case 0x0046c9f5u: goto L_0046c9f5;
        case 0x0046ca02u: goto L_0046ca02;
        case 0x0046ca07u: goto L_0046ca07;
        case 0x0046ca11u: goto L_0046ca11;
        case 0x0046ca16u: goto L_0046ca16;
        case 0x0046ca23u: goto L_0046ca23;
        case 0x0046ca33u: goto L_0046ca33;
        case 0x0046ca3du: goto L_0046ca3d;
        case 0x0046ca4bu: goto L_0046ca4b;
        case 0x0046ca4du: goto L_0046ca4d;
        case 0x0046ca52u: goto L_0046ca52;
        case 0x0046ca5cu: goto L_0046ca5c;
        case 0x0046ca61u: goto L_0046ca61;
        case 0x0046ca7bu: goto L_0046ca7b;
        default: cpu->eip = entry_eip; return;
    }
L_0046c920: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0046c976;
        }
L_0046c932: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046c955;
        }
L_0046c93c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->last_call_va = 0x0046c943u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c948u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046c948u, 0)) cpu_run_trampoline(cpu, 0x0046c948u);
L_0046c948: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4000u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->eax);
        goto L_0046c9ce;
L_0046c955: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046c964;
        }
L_0046c95a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046c969;
        }
L_0046c964: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046c969: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4000u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->eax);
        goto L_0046c9ce;
L_0046c976: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0046c9ce;
        }
L_0046c986: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046c9a0;
        }
L_0046c990: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046c999u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c99eu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046c99eu, 0)) cpu_run_trampoline(cpu, 0x0046c99eu);
L_0046c99e: ;
        goto L_0046c9b4;
L_0046c9a0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046c9af;
        }
L_0046c9a5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046c9b4;
        }
L_0046c9af: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046c9b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
L_0046c9ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0046ca23;
        }
L_0046c9dd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046ca02;
        }
L_0046c9e7: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046c9f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c9f5u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046c9f5u, 0)) cpu_run_trampoline(cpu, 0x0046c9f5u);
L_0046c9f5: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4000u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046ca02: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046ca11;
        }
L_0046ca07: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046ca16;
        }
L_0046ca11: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046ca16: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4000u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046ca23: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0046ca7b;
        }
L_0046ca33: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046ca4d;
        }
L_0046ca3d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ca46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ca4bu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046ca4bu, 0)) cpu_run_trampoline(cpu, 0x0046ca4bu);
L_0046ca4b: ;
        goto L_0046ca61;
L_0046ca4d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046ca5c;
        }
L_0046ca52: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046ca61;
        }
L_0046ca5c: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046ca61: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
L_0046ca7b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e090u: goto L_0046e090;
        case 0x0046e0a2u: goto L_0046e0a2;
        case 0x0046e0b0u: goto L_0046e0b0;
        case 0x0046e0c1u: goto L_0046e0c1;
        default: cpu->eip = entry_eip; return;
    }
L_0046e090: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0046e0b0;
        }
L_0046e0a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_0046e0c1;
L_0046e0b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e0bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e0c1u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0046e0c1u, 0)) cpu_run_trampoline(cpu, 0x0046e0c1u);
L_0046e0c1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x4au))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4c91c8u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46e100u);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x1a8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f110(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f110u: goto L_0046f110;
        case 0x0046f126u: goto L_0046f126;
        case 0x0046f12fu: goto L_0046f12f;
        case 0x0046f140u: goto L_0046f140;
        case 0x0046f147u: goto L_0046f147;
        case 0x0046f14eu: goto L_0046f14e;
        case 0x0046f161u: goto L_0046f161;
        case 0x0046f171u: goto L_0046f171;
        default: cpu->eip = entry_eip; return;
    }
L_0046f110: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0xcu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0046f121u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f126u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0046f126u, 0)) cpu_run_trampoline(cpu, 0x0046f126u);
L_0046f126: ;
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0046f12au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f12fu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0046f12fu, 0)) cpu_run_trampoline(cpu, 0x0046f12fu);
L_0046f12f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(0xa4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046f13bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f140u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0046f140u, 0)) cpu_run_trampoline(cpu, 0x0046f140u);
L_0046f140: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046f142u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f147u;
        fn_004775b0(cpu, 0x004775b0u);
        if (__builtin_expect(cpu->eip != 0x0046f147u, 0)) cpu_run_trampoline(cpu, 0x0046f147u);
L_0046f147: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046f149u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f14eu;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x0046f14eu, 0)) cpu_run_trampoline(cpu, 0x0046f14eu);
L_0046f14e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x1bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046f15cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f161u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x0046f161u, 0)) cpu_run_trampoline(cpu, 0x0046f161u);
L_0046f161: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046f16cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f171u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0046f171u, 0)) cpu_run_trampoline(cpu, 0x0046f171u);
L_0046f171: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->ecx + 0x6cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46eea0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470070(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470070u: goto L_00470070;
        case 0x00470074u: goto L_00470074;
        case 0x0047007eu: goto L_0047007e;
        case 0x0047008cu: goto L_0047008c;
        case 0x00470095u: goto L_00470095;
        default: cpu->eip = entry_eip; return;
    }
L_00470070: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00470095;
        }
L_00470074: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM16(cpu, (cpu->ecx + 0x16u)) = (uint16_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0047008c;
        }
L_0047007e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047008c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
L_00470095: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471690u: goto L_00471690;
        case 0x0047169eu: goto L_0047169e;
        case 0x004716adu: goto L_004716ad;
        case 0x0047171au: goto L_0047171a;
        case 0x00471738u: goto L_00471738;
        case 0x00471756u: goto L_00471756;
        case 0x00471766u: goto L_00471766;
        default: cpu->eip = entry_eip; return;
    }
L_00471690: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x84u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471766;
        }
L_0047169e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00471756;
        }
L_004716ad: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xd0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xd0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(0x800u));
        if (CC_E(cpu)) {
            goto L_00471738;
        }
L_0047171a: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00471738: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00471756: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00471766: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472480u: goto L_00472480;
        case 0x00472498u: goto L_00472498;
        case 0x004724a3u: goto L_004724a3;
        case 0x004724a8u: goto L_004724a8;
        case 0x004724b6u: goto L_004724b6;
        case 0x004724c7u: goto L_004724c7;
        case 0x004724d6u: goto L_004724d6;
        case 0x004724dbu: goto L_004724db;
        case 0x004724eau: goto L_004724ea;
        case 0x004724f3u: goto L_004724f3;
        case 0x004724f8u: goto L_004724f8;
        case 0x00472507u: goto L_00472507;
        case 0x0047250bu: goto L_0047250b;
        case 0x00472514u: goto L_00472514;
        case 0x0047251bu: goto L_0047251b;
        default: cpu->eip = entry_eip; return;
    }
L_00472480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004724a3;
        }
L_00472498: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x800u);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        goto L_004724db;
L_004724a3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004724b6;
        }
L_004724a8: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x2000u);
        cpu->ebx = (uint32_t)(0x400u);
        goto L_004724db;
L_004724b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x200u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1000u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004724d6;
        }
L_004724c7: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x1au));
        cpu->ebx = (uint32_t)(0xfffff800u);
        if (CC_NE(cpu)) {
            goto L_004724db;
        }
L_004724d6: ;
        cpu->ebx = (uint32_t)(0xfffff400u);
L_004724db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(0x100u));
        if (CC_LE(cpu)) {
            goto L_004724f3;
        }
L_004724ea: ;
        MEM32(cpu, (cpu->edi + 0x30u)) = (uint32_t)(0x400000u);
        goto L_0047251b;
L_004724f3: ;
        cpu->last_call_va = 0x004724f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004724f8u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004724f8u, 0)) cpu_run_trampoline(cpu, 0x004724f8u);
L_004724f8: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00472502u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472507u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00472507u, 0)) cpu_run_trampoline(cpu, 0x00472507u);
L_00472507: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00472514;
        }
L_0047250b: ;
        MEM32(cpu, (cpu->edi + 0x30u)) = (uint32_t)(0xffffeu);
        goto L_0047251b;
L_00472514: ;
        MEM32(cpu, (cpu->edi + 0x30u)) = (uint32_t)(0x200000u);
L_0047251b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edi + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xd8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edi + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004734f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004734f0u: goto L_004734f0;
        case 0x004734fbu: goto L_004734fb;
        case 0x00473503u: goto L_00473503;
        case 0x00473515u: goto L_00473515;
        default: cpu->eip = entry_eip; return;
    }
L_004734f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004734f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004734fbu;
        fn_00473690(cpu, 0x00473690u);
        if (__builtin_expect(cpu->eip != 0x004734fbu, 0)) cpu_run_trampoline(cpu, 0x004734fbu);
L_004734fb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x90u));
          cpu->last_call_va = 0x004734fdu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473503u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00473503u, 0)) cpu_run_trampoline(cpu, 0x00473503u); }
L_00473503: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473510u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473515u;
        fn_0046b870(cpu, 0x0046b870u);
        if (__builtin_expect(cpu->eip != 0x00473515u, 0)) cpu_run_trampoline(cpu, 0x00473515u);
L_00473515: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475241(CPU* cpu, uint32_t entry_eip) {
L_00475241: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x475290u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047b740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047b740u: goto L_0047b740;
        case 0x0047b74eu: goto L_0047b74e;
        case 0x0047b75bu: goto L_0047b75b;
        case 0x0047b765u: goto L_0047b765;
        case 0x0047b770u: goto L_0047b770;
        case 0x0047b772u: goto L_0047b772;
        case 0x0047b775u: goto L_0047b775;
        case 0x0047b77fu: goto L_0047b77f;
        case 0x0047b792u: goto L_0047b792;
        case 0x0047b7e6u: goto L_0047b7e6;
        case 0x0047b7edu: goto L_0047b7ed;
        case 0x0047b7f4u: goto L_0047b7f4;
        case 0x0047b80au: goto L_0047b80a;
        case 0x0047b811u: goto L_0047b811;
        case 0x0047b824u: goto L_0047b824;
        case 0x0047b82cu: goto L_0047b82c;
        case 0x0047b833u: goto L_0047b833;
        case 0x0047b83au: goto L_0047b83a;
        case 0x0047b850u: goto L_0047b850;
        case 0x0047b857u: goto L_0047b857;
        case 0x0047b86bu: goto L_0047b86b;
        case 0x0047b87au: goto L_0047b87a;
        case 0x0047b881u: goto L_0047b881;
        case 0x0047b889u: goto L_0047b889;
        case 0x0047b894u: goto L_0047b894;
        case 0x0047b8abu: goto L_0047b8ab;
        case 0x0047b8afu: goto L_0047b8af;
        case 0x0047b8c5u: goto L_0047b8c5;
        case 0x0047b8cbu: goto L_0047b8cb;
        case 0x0047b8d0u: goto L_0047b8d0;
        case 0x0047b8f1u: goto L_0047b8f1;
        case 0x0047b8f5u: goto L_0047b8f5;
        case 0x0047b90bu: goto L_0047b90b;
        case 0x0047b911u: goto L_0047b911;
        case 0x0047b917u: goto L_0047b917;
        default: cpu->eip = entry_eip; return;
    }
L_0047b740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
L_0047b74e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc0000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047b756u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b75bu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0047b75bu, 0)) cpu_run_trampoline(cpu, 0x0047b75bu);
L_0047b75b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047b760u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b765u;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x0047b765u, 0)) cpu_run_trampoline(cpu, 0x0047b765u);
L_0047b765: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047b894;
        }
L_0047b770: ;
        goto L_0047b775;
L_0047b772: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0047b775: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(0x11u));
        if (CC_NE(cpu)) {
            goto L_0047b87a;
        }
L_0047b77f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        cpu->last_call_va = 0x0047b78du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b792u;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x0047b792u, 0)) cpu_run_trampoline(cpu, 0x0047b792u);
L_0047b792: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551e68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551e6cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_0047b7ed;
        }
L_0047b7e6: ;
        cpu->esi = (uint32_t)(0x4000u);
        goto L_0047b824;
L_0047b7ed: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047b7efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b7f4u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x0047b7f4u, 0)) cpu_run_trampoline(cpu, 0x0047b7f4u);
L_0047b7f4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(0xffffffe0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047b824;
        }
L_0047b80a: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047b80cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b811u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x0047b811u, 0)) cpu_run_trampoline(cpu, 0x0047b811u);
L_0047b811: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(0xffffffe0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
L_0047b824: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_0047b833;
        }
L_0047b82c: ;
        cpu->edi = (uint32_t)(0x4000u);
        goto L_0047b86b;
L_0047b833: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047b835u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b83au;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x0047b83au, 0)) cpu_run_trampoline(cpu, 0x0047b83au);
L_0047b83a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(0xffffffc0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047b86b;
        }
L_0047b850: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047b852u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b857u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x0047b857u, 0)) cpu_run_trampoline(cpu, 0x0047b857u);
L_0047b857: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(0xffffffc0u);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
L_0047b86b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->edi);
L_0047b87a: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047b87cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b881u;
        fn_0043cdd0(cpu, 0x0043cdd0u);
        if (__builtin_expect(cpu->eip != 0x0047b881u, 0)) cpu_run_trampoline(cpu, 0x0047b881u);
L_0047b881: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x0047b884u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b889u;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x0047b889u, 0)) cpu_run_trampoline(cpu, 0x0047b889u);
L_0047b889: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047b772;
        }
L_0047b894: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffc000u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551e68u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0047b8af;
        }
L_0047b8ab: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0047b8cb;
L_0047b8af: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529ecu)));
        cpu->edi = (uint32_t)((cpu->eax + cpu->edx));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->esi));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0047b8d0;
        }
L_0047b8c5: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_0047b8cb: ;
        MEM32(cpu, (0x551e68u)) = (uint32_t)(cpu->eax);
L_0047b8d0: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x552904u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffc000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551e6cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047b8f5;
        }
L_0047b8f1: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0047b911;
L_0047b8f5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552560u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552568u)));
        cpu->edi = (uint32_t)((cpu->eax + cpu->edx));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->esi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0047b917;
        }
L_0047b90b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
L_0047b911: ;
        MEM32(cpu, (0x551e6cu)) = (uint32_t)(cpu->ecx);
L_0047b917: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x552908u)) = (uint32_t)(cpu->eax);
        goto L_0047b74e;
}

void fn_0047dd00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047dd00u: goto L_0047dd00;
        case 0x0047dd42u: goto L_0047dd42;
        case 0x0047dd48u: goto L_0047dd48;
        case 0x0047dd51u: goto L_0047dd51;
        case 0x0047dd5cu: goto L_0047dd5c;
        case 0x0047dd8bu: goto L_0047dd8b;
        case 0x0047dd92u: goto L_0047dd92;
        case 0x0047dd9bu: goto L_0047dd9b;
        case 0x0047dda2u: goto L_0047dda2;
        case 0x0047ddadu: goto L_0047ddad;
        case 0x0047ddc9u: goto L_0047ddc9;
        default: cpu->eip = entry_eip; return;
    }
L_0047dd00: ;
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
        cpu->last_call_va = 0x0047dd3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dd42u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0047dd42u, 0)) cpu_run_trampoline(cpu, 0x0047dd42u);
L_0047dd42: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0047dd5c;
        }
L_0047dd48: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047dd4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dd51u;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047dd51u, 0)) cpu_run_trampoline(cpu, 0x0047dd51u);
L_0047dd51: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0047dd5c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x9u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x800u);
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0047dd86u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dd8bu;
        fn_0047d0b0(cpu, 0x0047d0b0u);
        if (__builtin_expect(cpu->eip != 0x0047dd8bu, 0)) cpu_run_trampoline(cpu, 0x0047dd8bu);
L_0047dd8b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047ddad;
        }
L_0047dd92: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047dd96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dd9bu;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047dd9bu, 0)) cpu_run_trampoline(cpu, 0x0047dd9bu);
L_0047dd9b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047dd9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047dda2u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0047dda2u, 0)) cpu_run_trampoline(cpu, 0x0047dda2u);
L_0047dda2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0047ddad: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30au))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->eax + 0x30au)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x10cu));
          cpu->last_call_va = 0x0047ddc3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ddc9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047ddc9u, 0)) cpu_run_trampoline(cpu, 0x0047ddc9u); }
L_0047ddc9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0047ef50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ef50u: goto L_0047ef50;
        case 0x0047ef5bu: goto L_0047ef5b;
        case 0x0047ef79u: goto L_0047ef79;
        default: cpu->eip = entry_eip; return;
    }
L_0047ef50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047ef56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ef5bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047ef5bu, 0)) cpu_run_trampoline(cpu, 0x0047ef5bu);
L_0047ef5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0x7bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047ef74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ef79u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047ef79u, 0)) cpu_run_trampoline(cpu, 0x0047ef79u);
L_0047ef79: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00480250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00480250u: goto L_00480250;
        case 0x0048026bu: goto L_0048026b;
        case 0x0048028bu: goto L_0048028b;
        case 0x00480292u: goto L_00480292;
        case 0x00480294u: goto L_00480294;
        case 0x00480297u: goto L_00480297;
        case 0x0048029fu: goto L_0048029f;
        case 0x004802acu: goto L_004802ac;
        case 0x004802b6u: goto L_004802b6;
        case 0x004802eeu: goto L_004802ee;
        case 0x004802f4u: goto L_004802f4;
        case 0x0048030cu: goto L_0048030c;
        case 0x0048030fu: goto L_0048030f;
        case 0x00480332u: goto L_00480332;
        case 0x00480361u: goto L_00480361;
        case 0x0048036cu: goto L_0048036c;
        case 0x0048037bu: goto L_0048037b;
        case 0x0048039bu: goto L_0048039b;
        case 0x004803b0u: goto L_004803b0;
        case 0x004803cfu: goto L_004803cf;
        case 0x004803eau: goto L_004803ea;
        default: cpu->eip = entry_eip; return;
    }
L_00480250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00480294;
        }
L_0048026b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4af384u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00480286u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048028bu;
        fn_00480400(cpu, 0x00480400u);
        if (__builtin_expect(cpu->eip != 0x0048028bu, 0)) cpu_run_trampoline(cpu, 0x0048028bu);
L_0048028b: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048028du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480292u;
        fn_004727b0(cpu, 0x004727b0u);
        if (__builtin_expect(cpu->eip != 0x00480292u, 0)) cpu_run_trampoline(cpu, 0x00480292u);
L_00480292: ;
        goto L_00480297;
L_00480294: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
L_00480297: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004803ea;
        }
L_0048029f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->edx = (uint32_t)(0x14u);
        cpu->last_call_va = 0x004802a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004802acu;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x004802acu, 0)) cpu_run_trampoline(cpu, 0x004802acu);
L_004802ac: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0048037b;
        }
L_004802b6: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x5535d0u));
        cpu->edx = (uint32_t)((cpu->eax + 0x554be8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x004802e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004802eeu;
        fn_0043def0(cpu, 0x0043def0u);
        if (__builtin_expect(cpu->eip != 0x004802eeu, 0)) cpu_run_trampoline(cpu, 0x004802eeu);
L_004802ee: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0048030f;
        }
L_004802f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x215u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4d7864u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af888u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00480307u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048030cu;
        fn_00411490(cpu, 0x00411490u);
        if (__builtin_expect(cpu->eip != 0x0048030cu, 0)) cpu_run_trampoline(cpu, 0x0048030cu);
L_0048030c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_0048030f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        { uint32_t _a = (cpu->eax + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471690u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x0048032du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480332u;
        fn_0045d450(cpu, 0x0045d450u);
        if (__builtin_expect(cpu->eip != 0x00480332u, 0)) cpu_run_trampoline(cpu, 0x00480332u);
L_00480332: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x10000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx + 0x84u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048036c;
        }
L_00480361: ;
        MEM32(cpu, (cpu->edi + 0x94u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x64u)) = (uint32_t)(cpu->esi);
        goto L_004803b0;
L_0048036c: ;
        MEM32(cpu, (cpu->edi + 0x94u)) = (uint32_t)(0x481740u);
        MEM32(cpu, (cpu->edi + 0x64u)) = (uint32_t)(cpu->esi);
        goto L_004803b0;
L_0048037b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x229u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4d7864u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7ae8u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af874u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00480396u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048039bu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0048039bu, 0)) cpu_run_trampoline(cpu, 0x0048039bu);
L_0048039b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004803abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004803b0u;
        fn_00420c70(cpu, 0x00420c70u);
        if (__builtin_expect(cpu->eip != 0x004803b0u, 0)) cpu_run_trampoline(cpu, 0x004803b0u);
L_004803b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x472f00u));
        if (CC_E(cpu)) {
            goto L_004803ea;
        }
L_004803cf: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x004803e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004803eau;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x004803eau, 0)) cpu_run_trampoline(cpu, 0x004803eau);
L_004803ea: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00482410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00482410u: goto L_00482410;
        case 0x00482422u: goto L_00482422;
        case 0x00482429u: goto L_00482429;
        case 0x00482431u: goto L_00482431;
        case 0x00482440u: goto L_00482440;
        case 0x0048244du: goto L_0048244d;
        case 0x00482459u: goto L_00482459;
        case 0x00482464u: goto L_00482464;
        case 0x00482482u: goto L_00482482;
        case 0x00482497u: goto L_00482497;
        case 0x004824a2u: goto L_004824a2;
        case 0x004824a9u: goto L_004824a9;
        case 0x004824b5u: goto L_004824b5;
        case 0x004824bcu: goto L_004824bc;
        case 0x004824c4u: goto L_004824c4;
        case 0x004824c8u: goto L_004824c8;
        case 0x004824ceu: goto L_004824ce;
        case 0x004824d7u: goto L_004824d7;
        case 0x004824e2u: goto L_004824e2;
        case 0x0048250du: goto L_0048250d;
        case 0x0048251cu: goto L_0048251c;
        case 0x00482527u: goto L_00482527;
        case 0x00482537u: goto L_00482537;
        case 0x0048255bu: goto L_0048255b;
        case 0x0048255fu: goto L_0048255f;
        case 0x00482569u: goto L_00482569;
        case 0x00482575u: goto L_00482575;
        case 0x00482584u: goto L_00482584;
        case 0x0048258du: goto L_0048258d;
        case 0x004825bau: goto L_004825ba;
        case 0x004825cdu: goto L_004825cd;
        case 0x004825d7u: goto L_004825d7;
        case 0x004825ddu: goto L_004825dd;
        case 0x004825e5u: goto L_004825e5;
        case 0x004825e7u: goto L_004825e7;
        case 0x004825ebu: goto L_004825eb;
        case 0x004825efu: goto L_004825ef;
        case 0x004825f7u: goto L_004825f7;
        case 0x004825f9u: goto L_004825f9;
        case 0x00482614u: goto L_00482614;
        case 0x0048261bu: goto L_0048261b;
        case 0x0048262au: goto L_0048262a;
        default: cpu->eip = entry_eip; return;
    }
L_00482410: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00482431;
        }
L_00482422: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482424u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482429u;
        fn_00481370(cpu, 0x00481370u);
        if (__builtin_expect(cpu->eip != 0x00482429u, 0)) cpu_run_trampoline(cpu, 0x00482429u);
L_00482429: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048262a;
        }
L_00482431: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->ebx = (uint32_t)(0x2u);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048244d;
        }
L_00482440: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00482464;
        }
L_0048244d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xe4u)), (uint16_t)(BX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004824a9;
        }
L_00482459: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf4u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_004824a9;
        }
L_00482464: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0xf8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_004824a9;
        }
L_00482482: ;
        { uint32_t _a = (cpu->esi + 0x20cu); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(AX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004824a2;
        }
L_00482497: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x10u))));
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(DX(cpu));
L_004824a2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004824a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004824a9u;
        fn_0042e5e0(cpu, 0x0042e5e0u);
        if (__builtin_expect(cpu->eip != 0x004824a9u, 0)) cpu_run_trampoline(cpu, 0x004824a9u);
L_004824a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(BX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004824c8;
        }
L_004824b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004824c4;
        }
L_004824bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004824ce;
L_004824c4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_004824ce;
L_004824c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
L_004824ce: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0048262a;
        }
L_004824d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048262a;
        }
L_004824e2: ;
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
            goto L_0048262a;
        }
L_0048250d: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00482517u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048251cu;
        fn_00467670(cpu, 0x00467670u);
        if (__builtin_expect(cpu->eip != 0x0048251cu, 0)) cpu_run_trampoline(cpu, 0x0048251cu);
L_0048251c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004825ba;
        }
L_00482527: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048255b;
        }
L_00482537: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_004825ba;
        }
L_0048255b: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00482584;
        }
L_0048255f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00482584;
        }
L_00482569: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00482584;
        }
L_00482575: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004825ba;
        }
L_00482584: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048262a;
        }
L_0048258d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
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
            goto L_0048262a;
        }
L_004825ba: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004825c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004825cdu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x004825cdu, 0)) cpu_run_trampoline(cpu, 0x004825cdu);
L_004825cd: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_00482614;
        }
L_004825d7: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004825e5;
        }
L_004825dd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        goto L_004825e7;
L_004825e5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004825e7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00482614;
        }
L_004825eb: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004825f7;
        }
L_004825ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        goto L_004825f9;
L_004825f7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004825f9: ;
        MEM32(cpu, (cpu->esi + 0x1e8u)) = (uint32_t)(cpu->eax);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x214u)) = (uint16_t)(DX(cpu));
        cpu->last_call_va = 0x0048260fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482614u;
        fn_00467420(cpu, 0x00467420u);
        if (__builtin_expect(cpu->eip != 0x00482614u, 0)) cpu_run_trampoline(cpu, 0x00482614u);
L_00482614: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482616u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048261bu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048261bu, 0)) cpu_run_trampoline(cpu, 0x0048261bu);
L_0048261b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->ecx);
L_0048262a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00485330u: goto L_00485330;
        case 0x00485344u: goto L_00485344;
        case 0x00485355u: goto L_00485355;
        case 0x00485379u: goto L_00485379;
        case 0x0048537du: goto L_0048537d;
        case 0x00485387u: goto L_00485387;
        case 0x00485393u: goto L_00485393;
        case 0x004853a2u: goto L_004853a2;
        case 0x004853a7u: goto L_004853a7;
        case 0x004853d4u: goto L_004853d4;
        case 0x004853e8u: goto L_004853e8;
        case 0x004853f2u: goto L_004853f2;
        case 0x004853f6u: goto L_004853f6;
        case 0x004853feu: goto L_004853fe;
        case 0x0048540eu: goto L_0048540e;
        case 0x00485419u: goto L_00485419;
        case 0x00485422u: goto L_00485422;
        case 0x0048542cu: goto L_0048542c;
        case 0x0048543au: goto L_0048543a;
        case 0x0048543cu: goto L_0048543c;
        case 0x00485441u: goto L_00485441;
        case 0x0048544bu: goto L_0048544b;
        case 0x00485450u: goto L_00485450;
        case 0x0048546au: goto L_0048546a;
        case 0x00485472u: goto L_00485472;
        case 0x00485482u: goto L_00485482;
        case 0x0048548du: goto L_0048548d;
        case 0x00485496u: goto L_00485496;
        case 0x004854a0u: goto L_004854a0;
        case 0x004854aeu: goto L_004854ae;
        case 0x004854b0u: goto L_004854b0;
        case 0x004854b5u: goto L_004854b5;
        case 0x004854bfu: goto L_004854bf;
        case 0x004854c4u: goto L_004854c4;
        case 0x004854eeu: goto L_004854ee;
        case 0x004854f8u: goto L_004854f8;
        case 0x004854fdu: goto L_004854fd;
        case 0x00485507u: goto L_00485507;
        case 0x0048550cu: goto L_0048550c;
        case 0x0048550eu: goto L_0048550e;
        case 0x0048551du: goto L_0048551d;
        case 0x00485525u: goto L_00485525;
        case 0x0048552cu: goto L_0048552c;
        case 0x0048554du: goto L_0048554d;
        case 0x00485565u: goto L_00485565;
        case 0x00485572u: goto L_00485572;
        case 0x0048557eu: goto L_0048557e;
        case 0x00485582u: goto L_00485582;
        case 0x0048558fu: goto L_0048558f;
        case 0x00485596u: goto L_00485596;
        case 0x004855a9u: goto L_004855a9;
        case 0x004855b0u: goto L_004855b0;
        case 0x004855b4u: goto L_004855b4;
        case 0x004855b9u: goto L_004855b9;
        case 0x004855c2u: goto L_004855c2;
        case 0x004855c6u: goto L_004855c6;
        case 0x004855dau: goto L_004855da;
        case 0x004855e4u: goto L_004855e4;
        case 0x004855f0u: goto L_004855f0;
        default: cpu->eip = entry_eip; return;
    }
L_00485330: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004853f2;
        }
L_00485344: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00485379;
        }
L_00485355: ;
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
            goto L_004853f2;
        }
L_00485379: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004853a2;
        }
L_0048537d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004853a2;
        }
L_00485387: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004853a2;
        }
L_00485393: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004853f2;
        }
L_004853a2: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004853d4;
        }
L_004853a7: ;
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
            goto L_004853f2;
        }
L_004853d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0xau);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb0u));
          cpu->last_call_va = 0x004853e2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004853e8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004853e8u, 0)) cpu_run_trampoline(cpu, 0x004853e8u); }
L_004853e8: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004853f2: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004853fe;
        }
L_004853f6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_00485422;
L_004853fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00485419;
        }
L_0048540e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00485422;
L_00485419: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_00485422: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048543c;
        }
L_0048542c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485435u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048543au;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048543au, 0)) cpu_run_trampoline(cpu, 0x0048543au);
L_0048543a: ;
        goto L_00485450;
L_0048543c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048544b;
        }
L_00485441: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00485450;
        }
L_0048544b: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00485450: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x144u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00485472;
        }
L_0048546a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00485496;
L_00485472: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048548d;
        }
L_00485482: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        goto L_00485496;
L_0048548d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_00485496: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004854b0;
        }
L_004854a0: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004854a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004854aeu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004854aeu, 0)) cpu_run_trampoline(cpu, 0x004854aeu);
L_004854ae: ;
        goto L_004854c4;
L_004854b0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004854bf;
        }
L_004854b5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004854c4;
        }
L_004854bf: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004854c4: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004854fd;
        }
L_004854ee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048550c;
        }
L_004854f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048550e;
L_004854fd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048550c;
        }
L_00485507: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048550e;
L_0048550c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048550e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485518u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048551du;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048551du, 0)) cpu_run_trampoline(cpu, 0x0048551du);
L_0048551d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004855b4;
        }
L_00485525: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004855a9;
        }
L_0048552c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00485548u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048554du;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048554du, 0)) cpu_run_trampoline(cpu, 0x0048554du);
L_0048554d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xe0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00485582;
        }
L_00485565: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00485582;
        }
L_00485572: ;
        cpu->edx = (uint32_t)(0x483280u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485579u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048557eu;
        fn_00489a30(cpu, 0x00489a30u);
        if (__builtin_expect(cpu->eip != 0x0048557eu, 0)) cpu_run_trampoline(cpu, 0x0048557eu);
L_0048557e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485582: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048558au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048558fu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048558fu, 0)) cpu_run_trampoline(cpu, 0x0048558fu);
L_0048558f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485591u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485596u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00485596u, 0)) cpu_run_trampoline(cpu, 0x00485596u);
L_00485596: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004855a9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004855abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004855b0u;
        fn_00484a40(cpu, 0x00484a40u);
        if (__builtin_expect(cpu->eip != 0x004855b0u, 0)) cpu_run_trampoline(cpu, 0x004855b0u);
L_004855b0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004855b4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004855e4;
        }
L_004855b9: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004855bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004855c2u;
        fn_00468330(cpu, 0x00468330u);
        if (__builtin_expect(cpu->eip != 0x004855c2u, 0)) cpu_run_trampoline(cpu, 0x004855c2u);
L_004855c2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004855e4;
        }
L_004855c6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0xau);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x004855d4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004855dau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004855dau, 0)) cpu_run_trampoline(cpu, 0x004855dau); }
L_004855da: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004855e4: ;
        cpu->edx = (uint32_t)(0x485600u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004855ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004855f0u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x004855f0u, 0)) cpu_run_trampoline(cpu, 0x004855f0u);
L_004855f0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004872e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004872e0u: goto L_004872e0;
        case 0x004872f2u: goto L_004872f2;
        case 0x00487303u: goto L_00487303;
        case 0x00487327u: goto L_00487327;
        case 0x0048732bu: goto L_0048732b;
        case 0x00487335u: goto L_00487335;
        case 0x00487341u: goto L_00487341;
        case 0x00487350u: goto L_00487350;
        case 0x00487355u: goto L_00487355;
        case 0x00487381u: goto L_00487381;
        case 0x00487386u: goto L_00487386;
        case 0x0048738au: goto L_0048738a;
        case 0x0048738eu: goto L_0048738e;
        case 0x00487396u: goto L_00487396;
        case 0x00487398u: goto L_00487398;
        case 0x004873a5u: goto L_004873a5;
        case 0x004873acu: goto L_004873ac;
        case 0x004873ccu: goto L_004873cc;
        case 0x004873ceu: goto L_004873ce;
        case 0x004873d2u: goto L_004873d2;
        case 0x004873d4u: goto L_004873d4;
        case 0x004873dbu: goto L_004873db;
        case 0x004873e5u: goto L_004873e5;
        default: cpu->eip = entry_eip; return;
    }
L_004872e0: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x174u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0048738a;
        }
L_004872f2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00487327;
        }
L_00487303: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x17cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048738a;
        }
L_00487327: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487350;
        }
L_0048732b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487350;
        }
L_00487335: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00487350;
        }
L_00487341: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048738a;
        }
L_00487350: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00487381;
        }
L_00487355: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x17cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x178u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048738a;
        }
L_00487381: ;
        cpu->last_call_va = 0x00487381u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487386u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00487386u, 0)) cpu_run_trampoline(cpu, 0x00487386u);
L_00487386: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048738a: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487396;
        }
L_0048738e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x178u)));
        goto L_00487398;
L_00487396: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00487398: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004873ac;
        }
L_004873a5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004873e5;
        }
L_004873ac: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004873ce;
        }
L_004873cc: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004873ce: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004873d4;
        }
L_004873d2: ;
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_004873d4: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_LE(cpu)) {
            goto L_004873e5;
        }
L_004873db: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x487000u);
L_004873e5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00489450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00489450u: goto L_00489450;
        case 0x0048945du: goto L_0048945d;
        case 0x0048946bu: goto L_0048946b;
        case 0x00489472u: goto L_00489472;
        case 0x00489479u: goto L_00489479;
        case 0x0048947eu: goto L_0048947e;
        case 0x004894a6u: goto L_004894a6;
        default: cpu->eip = entry_eip; return;
    }
L_00489450: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048946b;
        }
L_0048945d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_0048946b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048946du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489472u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00489472u, 0)) cpu_run_trampoline(cpu, 0x00489472u);
L_00489472: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489474u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489479u;
        fn_00480df0(cpu, 0x00480df0u);
        if (__builtin_expect(cpu->eip != 0x00489479u, 0)) cpu_run_trampoline(cpu, 0x00489479u);
L_00489479: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004894a6;
        }
L_0048947e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x108u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x10cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004894a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004894a6u;
        fn_004894b0(cpu, 0x004894b0u);
        if (__builtin_expect(cpu->eip != 0x004894a6u, 0)) cpu_run_trampoline(cpu, 0x004894a6u);
L_004894a6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048aab0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048aab0u: goto L_0048aab0;
        case 0x0048aac3u: goto L_0048aac3;
        case 0x0048aaeeu: goto L_0048aaee;
        case 0x0048ab07u: goto L_0048ab07;
        case 0x0048ab11u: goto L_0048ab11;
        case 0x0048ab16u: goto L_0048ab16;
        case 0x0048ab20u: goto L_0048ab20;
        case 0x0048ab25u: goto L_0048ab25;
        case 0x0048ab27u: goto L_0048ab27;
        case 0x0048ab3cu: goto L_0048ab3c;
        case 0x0048ab40u: goto L_0048ab40;
        case 0x0048ab4du: goto L_0048ab4d;
        case 0x0048ab54u: goto L_0048ab54;
        case 0x0048ab58u: goto L_0048ab58;
        case 0x0048ab71u: goto L_0048ab71;
        case 0x0048ab7bu: goto L_0048ab7b;
        case 0x0048ab80u: goto L_0048ab80;
        case 0x0048ab8au: goto L_0048ab8a;
        case 0x0048ab8fu: goto L_0048ab8f;
        case 0x0048ab91u: goto L_0048ab91;
        case 0x0048aba6u: goto L_0048aba6;
        case 0x0048abaau: goto L_0048abaa;
        case 0x0048abb7u: goto L_0048abb7;
        case 0x0048abbeu: goto L_0048abbe;
        case 0x0048abc2u: goto L_0048abc2;
        case 0x0048abd2u: goto L_0048abd2;
        case 0x0048abd8u: goto L_0048abd8;
        case 0x0048abfeu: goto L_0048abfe;
        case 0x0048ac02u: goto L_0048ac02;
        case 0x0048ac26u: goto L_0048ac26;
        default: cpu->eip = entry_eip; return;
    }
L_0048aab0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1fcu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048ac26;
        }
L_0048aac3: ;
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
            goto L_0048abc2;
        }
L_0048aaee: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048ab16;
        }
L_0048ab07: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048ab25;
        }
L_0048ab11: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048ab27;
L_0048ab16: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048ab25;
        }
L_0048ab20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048ab27;
L_0048ab25: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048ab27: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048ab37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ab3cu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048ab3cu, 0)) cpu_run_trampoline(cpu, 0x0048ab3cu);
L_0048ab3c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048ab58;
        }
L_0048ab40: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048ab48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ab4du;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048ab4du, 0)) cpu_run_trampoline(cpu, 0x0048ab4du);
L_0048ab4d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048ab4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ab54u;
        fn_0048ac30(cpu, 0x0048ac30u);
        if (__builtin_expect(cpu->eip != 0x0048ab54u, 0)) cpu_run_trampoline(cpu, 0x0048ab54u);
L_0048ab54: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048ab58: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048ab80;
        }
L_0048ab71: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048ab8f;
        }
L_0048ab7b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048ab91;
L_0048ab80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048ab8f;
        }
L_0048ab8a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048ab91;
L_0048ab8f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048ab91: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048aba1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048aba6u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048aba6u, 0)) cpu_run_trampoline(cpu, 0x0048aba6u);
L_0048aba6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048abc2;
        }
L_0048abaa: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048abb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048abb7u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048abb7u, 0)) cpu_run_trampoline(cpu, 0x0048abb7u);
L_0048abb7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048abb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048abbeu;
        fn_0048ac30(cpu, 0x0048ac30u);
        if (__builtin_expect(cpu->eip != 0x0048abbeu, 0)) cpu_run_trampoline(cpu, 0x0048abbeu);
L_0048abbe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048abc2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048ac26;
        }
L_0048abd2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x5cu)), (uint32_t)(0x7du));
        if (CC_NE(cpu)) {
            goto L_0048ac02;
        }
L_0048abd8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe8u)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5537a8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0048abf9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048abfeu;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x0048abfeu, 0)) cpu_run_trampoline(cpu, 0x0048abfeu);
L_0048abfe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048ac02: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe8u)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048ac21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ac26u;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x0048ac26u, 0)) cpu_run_trampoline(cpu, 0x0048ac26u);
L_0048ac26: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048d410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048d410u: goto L_0048d410;
        case 0x0048d462u: goto L_0048d462;
        case 0x0048d47au: goto L_0048d47a;
        case 0x0048d482u: goto L_0048d482;
        case 0x0048d487u: goto L_0048d487;
        case 0x0048d48au: goto L_0048d48a;
        case 0x0048d495u: goto L_0048d495;
        case 0x0048d497u: goto L_0048d497;
        case 0x0048d4a1u: goto L_0048d4a1;
        case 0x0048d4acu: goto L_0048d4ac;
        case 0x0048d4bau: goto L_0048d4ba;
        case 0x0048d4bdu: goto L_0048d4bd;
        case 0x0048d4c0u: goto L_0048d4c0;
        case 0x0048d4c7u: goto L_0048d4c7;
        case 0x0048d4cbu: goto L_0048d4cb;
        case 0x0048d4ceu: goto L_0048d4ce;
        case 0x0048d4ecu: goto L_0048d4ec;
        case 0x0048d4f0u: goto L_0048d4f0;
        case 0x0048d4f8u: goto L_0048d4f8;
        case 0x0048d4fdu: goto L_0048d4fd;
        case 0x0048d506u: goto L_0048d506;
        case 0x0048d50bu: goto L_0048d50b;
        case 0x0048d50fu: goto L_0048d50f;
        case 0x0048d514u: goto L_0048d514;
        case 0x0048d519u: goto L_0048d519;
        case 0x0048d51du: goto L_0048d51d;
        case 0x0048d53bu: goto L_0048d53b;
        case 0x0048d540u: goto L_0048d540;
        case 0x0048d544u: goto L_0048d544;
        case 0x0048d549u: goto L_0048d549;
        case 0x0048d54eu: goto L_0048d54e;
        case 0x0048d553u: goto L_0048d553;
        case 0x0048d557u: goto L_0048d557;
        case 0x0048d55cu: goto L_0048d55c;
        case 0x0048d561u: goto L_0048d561;
        case 0x0048d565u: goto L_0048d565;
        case 0x0048d591u: goto L_0048d591;
        default: cpu->eip = entry_eip; return;
    }
L_0048d410: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->esi = (uint32_t)(op_sbb32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)((cpu->esi + cpu->esi));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x7u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0048d462: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4f06a0u)));
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        if (CC_NE(cpu)) {
            goto L_0048d48a;
        }
L_0048d47a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048d47du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d482u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0048d482u, 0)) cpu_run_trampoline(cpu, 0x0048d482u);
L_0048d482: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0048d497;
        }
L_0048d487: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0048d48a: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x7u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0048d462;
        }
L_0048d495: ;
        goto L_0048d4a1;
L_0048d497: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_0048d4a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048d591;
        }
L_0048d4ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0048d4c7;
        }
L_0048d4ba: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048d4c7;
        }
L_0048d4bd: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048d4cb;
        }
L_0048d4c0: ;
        cpu->edx = (uint32_t)(0x1u);
        goto L_0048d4ce;
L_0048d4c7: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_0048d4ce;
L_0048d4cb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0048d4ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b0u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x3u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0048d506;
        }
L_0048d4ec: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048d4f8;
        }
L_0048d4f0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048d591;
        }
L_0048d4f8: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0048d506;
        }
L_0048d4fd: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d591;
        }
L_0048d506: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048d51d;
        }
L_0048d50b: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048d514;
        }
L_0048d50f: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d591;
        }
L_0048d514: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0048d51d;
        }
L_0048d519: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048d591;
        }
L_0048d51d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b8u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x3u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0048d54e;
        }
L_0048d53b: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048d544;
        }
L_0048d540: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048d591;
        }
L_0048d544: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0048d54e;
        }
L_0048d549: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d591;
        }
L_0048d54e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048d565;
        }
L_0048d553: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048d55c;
        }
L_0048d557: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d591;
        }
L_0048d55c: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0048d565;
        }
L_0048d561: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048d591;
        }
L_0048d565: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(BL(cpu));
        SET_DX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b0u)))));
        { uint32_t _a = (cpu->eax); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        SET_AX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b8u)))));
        { uint32_t _a = (cpu->esi); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(AX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0048d591: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0048e8d0(CPU* cpu, uint32_t entry_eip) {
L_0048e8d0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x4eu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx))); return;
}

void fn_00490000(CPU* cpu, uint32_t entry_eip) {
L_00490000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eip = 0x00490005u; fn_00490005(cpu, 0x00490005u); return;
}

void fn_004907f0(CPU* cpu, uint32_t entry_eip) {
L_004907f0: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->eip = 0x004902b0u; fn_004907c0(cpu, 0x004902b0u); return;
}

void fn_00491710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491710u: goto L_00491710;
        case 0x00491725u: goto L_00491725;
        case 0x0049172bu: goto L_0049172b;
        case 0x00491736u: goto L_00491736;
        case 0x0049173cu: goto L_0049173c;
        case 0x00491745u: goto L_00491745;
        case 0x00491750u: goto L_00491750;
        case 0x00491756u: goto L_00491756;
        case 0x00491759u: goto L_00491759;
        case 0x0049175eu: goto L_0049175e;
        case 0x00491765u: goto L_00491765;
        case 0x00491768u: goto L_00491768;
        case 0x00491775u: goto L_00491775;
        case 0x0049177fu: goto L_0049177f;
        case 0x00491783u: goto L_00491783;
        case 0x0049178bu: goto L_0049178b;
        default: cpu->eip = entry_eip; return;
    }
L_00491710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ebp);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebp);
        if (CC_G(cpu)) {
            goto L_0049172b;
        }
L_00491725: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049172b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491731u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491736u;
        fn_00494eb0(cpu, 0x00494eb0u);
        if (__builtin_expect(cpu->eip != 0x00491736u, 0)) cpu_run_trampoline(cpu, 0x00491736u);
L_00491736: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00491768;
        }
L_0049173c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_00491750;
        }
L_00491745: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        goto L_00491759;
L_00491750: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491751u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491756u;
        fn_004951e0(cpu, 0x004951e0u);
        if (__builtin_expect(cpu->eip != 0x00491756u, 0)) cpu_run_trampoline(cpu, 0x00491756u);
L_00491756: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00491759: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049177f;
        }
L_0049175e: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xau));
        if (CC_E(cpu)) {
            goto L_00491768;
        }
L_00491765: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049173c;
        }
L_00491768: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(0x0u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491770u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491775u;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x00491775u, 0)) cpu_run_trampoline(cpu, 0x00491775u);
L_00491775: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049177f: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_00491768;
        }
L_00491783: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00491786u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049178bu;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x0049178bu, 0)) cpu_run_trampoline(cpu, 0x0049178bu);
L_0049178b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004927b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004927b0u: goto L_004927b0;
        case 0x004927bdu: goto L_004927bd;
        case 0x004927cau: goto L_004927ca;
        case 0x004927d3u: goto L_004927d3;
        case 0x004927dbu: goto L_004927db;
        case 0x004927e7u: goto L_004927e7;
        case 0x004927f0u: goto L_004927f0;
        case 0x004927f8u: goto L_004927f8;
        case 0x004927fdu: goto L_004927fd;
        case 0x00492808u: goto L_00492808;
        case 0x0049280cu: goto L_0049280c;
        case 0x00492813u: goto L_00492813;
        case 0x0049282du: goto L_0049282d;
        case 0x00492841u: goto L_00492841;
        case 0x0049284fu: goto L_0049284f;
        case 0x00492870u: goto L_00492870;
        case 0x00492877u: goto L_00492877;
        case 0x0049287eu: goto L_0049287e;
        case 0x00492883u: goto L_00492883;
        case 0x00492891u: goto L_00492891;
        case 0x004928a9u: goto L_004928a9;
        default: cpu->eip = entry_eip; return;
    }
L_004927b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_004927db;
        }
L_004927bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x41u));
        if (CC_L(cpu)) {
            goto L_004928a9;
        }
L_004927ca: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5au));
        if (CC_G(cpu)) {
            goto L_004928a9;
        }
L_004927d3: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004927db: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x100u));
        if (CC_GE(cpu)) {
            goto L_00492813;
        }
L_004927e7: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_004927fd;
        }
L_004927f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004927f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004927f8u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x004927f8u, 0)) cpu_run_trampoline(cpu, 0x004927f8u);
L_004927f8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00492808;
L_004927fd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ebx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
L_00492808: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00492813;
        }
L_0049280c: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492813: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->ecx * 2u) + 0x1u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00492841;
        }
L_0049282d: ;
        MEM8(cpu, (cpu->esp + 0x10u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0x11u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esp + 0x12u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(0x2u);
        goto L_0049284f;
L_00492841: ;
        MEM8(cpu, (cpu->esp + 0x10u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esp + 0x11u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(0x1u);
L_0049284f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->esp + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049286bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492870u;
        fn_00497740(cpu, 0x00497740u);
        if (__builtin_expect(cpu->eip != 0x00492870u, 0)) cpu_run_trampoline(cpu, 0x00492870u);
L_00492870: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049287e;
        }
L_00492877: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049287e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00492891;
        }
L_00492883: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492891: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x5u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
L_004928a9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00493220(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00493220u: goto L_00493220;
        case 0x0049322au: goto L_0049322a;
        case 0x0049322cu: goto L_0049322c;
        case 0x00493231u: goto L_00493231;
        case 0x00493237u: goto L_00493237;
        case 0x0049323eu: goto L_0049323e;
        case 0x00493241u: goto L_00493241;
        case 0x00493247u: goto L_00493247;
        case 0x00493255u: goto L_00493255;
        default: cpu->eip = entry_eip; return;
    }
L_00493220: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7980u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049322c;
        }
L_0049322a: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0049322au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049322cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049322cu, 0)) cpu_run_trampoline(cpu, 0x0049322cu); }
L_0049322c: ;
        cpu->last_call_va = 0x0049322cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493231u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00493231u, 0)) cpu_run_trampoline(cpu, 0x00493231u);
L_00493231: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00493241;
        }
L_00493237: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00493239u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049323eu;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x0049323eu, 0)) cpu_run_trampoline(cpu, 0x0049323eu);
L_0049323e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00493241: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00493242u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493247u;
        fn_00495130(cpu, 0x00495130u);
        if (__builtin_expect(cpu->eip != 0x00493247u, 0)) cpu_run_trampoline(cpu, 0x00493247u);
L_00493247: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1ccu));
          cpu->last_call_va = 0x0049324fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493255u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00493255u, 0)) cpu_run_trampoline(cpu, 0x00493255u); }
L_00493255: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00495090(CPU* cpu, uint32_t entry_eip) {
L_00495090: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x50u)) = (uint32_t)(0x4d9fb8u);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497180(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497180u: goto L_00497180;
        case 0x00497191u: goto L_00497191;
        case 0x00497195u: goto L_00497195;
        case 0x0049719du: goto L_0049719d;
        case 0x004971a4u: goto L_004971a4;
        case 0x004971aau: goto L_004971aa;
        case 0x004971afu: goto L_004971af;
        case 0x004971b4u: goto L_004971b4;
        case 0x004971bcu: goto L_004971bc;
        case 0x004971c7u: goto L_004971c7;
        case 0x004971d0u: goto L_004971d0;
        case 0x004971d4u: goto L_004971d4;
        case 0x004971d5u: goto L_004971d5;
        case 0x004971dfu: goto L_004971df;
        case 0x004971e9u: goto L_004971e9;
        default: cpu->eip = entry_eip; return;
    }
L_00497180: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (0x4d7c80u))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049719d;
        }
L_00497191: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049719d;
        }
L_00497195: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00497191;
        }
L_0049719d: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004971e9;
        }
L_004971a4: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004971bc;
        }
L_004971aa: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x65u));
        if (CC_E(cpu)) {
            goto L_004971bc;
        }
L_004971af: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x45u));
        if (CC_E(cpu)) {
            goto L_004971bc;
        }
L_004971b4: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004971aa;
        }
L_004971bc: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x30u));
        if (CC_NE(cpu)) {
            goto L_004971d0;
        }
L_004971c7: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x30u));
        if (CC_E(cpu)) {
            goto L_004971c7;
        }
L_004971d0: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004971d5;
        }
L_004971d4: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
L_004971d5: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_004971e9;
        }
L_004971df: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_004971df;
        }
L_004971e9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498910(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498910u: goto L_00498910;
        case 0x0049891eu: goto L_0049891e;
        case 0x00498923u: goto L_00498923;
        default: cpu->eip = entry_eip; return;
    }
L_00498910: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0xe06d7363u));
        if (CC_NE(cpu)) {
            goto L_00498923;
        }
L_0049891e: ;
        cpu->last_call_va = 0x0049891eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498923u;
        fn_00498e60(cpu, 0x00498e60u);
        if (__builtin_expect(cpu->eip != 0x00498923u, 0)) cpu_run_trampoline(cpu, 0x00498923u);
L_00498923: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499690u: goto L_00499690;
        case 0x004996a5u: goto L_004996a5;
        case 0x004996adu: goto L_004996ad;
        case 0x004996bdu: goto L_004996bd;
        case 0x004996bfu: goto L_004996bf;
        case 0x004996c3u: goto L_004996c3;
        case 0x004996c4u: goto L_004996c4;
        default: cpu->eip = entry_eip; return;
    }
L_00499690: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0xcu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x555681u)), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004996c4;
        }
L_004996a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004996bd;
        }
L_004996ad: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4d7a7au))));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        goto L_004996bf;
L_004996bd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004996bf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004996c4;
        }
L_004996c3: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004996c4: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049afc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049afc0u: goto L_0049afc0;
        case 0x0049afd0u: goto L_0049afd0;
        case 0x0049aff1u: goto L_0049aff1;
        case 0x0049aff7u: goto L_0049aff7;
        case 0x0049b004u: goto L_0049b004;
        case 0x0049b00au: goto L_0049b00a;
        case 0x0049b014u: goto L_0049b014;
        case 0x0049b018u: goto L_0049b018;
        case 0x0049b01eu: goto L_0049b01e;
        case 0x0049b022u: goto L_0049b022;
        case 0x0049b024u: goto L_0049b024;
        case 0x0049b028u: goto L_0049b028;
        case 0x0049b02du: goto L_0049b02d;
        case 0x0049b02fu: goto L_0049b02f;
        case 0x0049b034u: goto L_0049b034;
        case 0x0049b03du: goto L_0049b03d;
        case 0x0049b043u: goto L_0049b043;
        case 0x0049b04cu: goto L_0049b04c;
        case 0x0049b051u: goto L_0049b051;
        default: cpu->eip = entry_eip; return;
    }
L_0049afc0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_0049b04c;
        }
L_0049afd0: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ebp = (uint32_t)(((cpu->eax * 4u) + 0x556a60u));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + cpu->esi + 0x4u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049b04c;
        }
L_0049aff1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049aff2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aff7u;
        fn_0049af20(cpu, 0x0049af20u);
        if (__builtin_expect(cpu->eip != 0x0049aff7u, 0)) cpu_run_trampoline(cpu, 0x0049aff7u);
L_0049aff7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + cpu->esi + 0x4u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049b02f;
        }
L_0049b004: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049b005u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b00au;
        fn_0049aed0(cpu, 0x0049aed0u);
        if (__builtin_expect(cpu->eip != 0x0049b00au, 0)) cpu_run_trampoline(cpu, 0x0049b00au);
L_0049b00a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab178u));
          cpu->last_call_va = 0x0049b00eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b014u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b014u, 0)) cpu_run_trampoline(cpu, 0x0049b014u); }
L_0049b014: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049b022;
        }
L_0049b018: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x0049b018u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b01eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b01eu, 0)) cpu_run_trampoline(cpu, 0x0049b01eu); }
L_0049b01e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_0049b024;
L_0049b022: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0049b024: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049b03d;
        }
L_0049b028: ;
        cpu->last_call_va = 0x0049b028u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b02du;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x0049b02du, 0)) cpu_run_trampoline(cpu, 0x0049b02du);
L_0049b02d: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
L_0049b02f: ;
        cpu->last_call_va = 0x0049b02fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b034u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049b034u, 0)) cpu_run_trampoline(cpu, 0x0049b034u);
L_0049b034: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0xffffffffu)));
L_0049b03d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049b03eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b043u;
        fn_0049af90(cpu, 0x0049af90u);
        if (__builtin_expect(cpu->eip != 0x0049b043u, 0)) cpu_run_trampoline(cpu, 0x0049b043u);
L_0049b043: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b04c: ;
        cpu->last_call_va = 0x0049b04cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b051u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049b051u, 0)) cpu_run_trampoline(cpu, 0x0049b051u);
L_0049b051: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c840u: goto L_0049c840;
        case 0x0049c855u: goto L_0049c855;
        case 0x0049c881u: goto L_0049c881;
        default: cpu->eip = entry_eip; return;
    }
L_0049c840: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x2cu));
        cpu->ecx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c850u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c855u;
        fn_0049c8d0(cpu, 0x0049c8d0u);
        if (__builtin_expect(cpu->eip != 0x0049c855u, 0)) cpu_run_trampoline(cpu, 0x0049c855u);
L_0049c855: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x18u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x11u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(cpu->esp);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esp + 0x2cu))));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->eax + 0x8u)) = (uint16_t)(CX(cpu));
        cpu->last_call_va = 0x0049c87cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c881u;
        fn_0049ed50(cpu, 0x0049ed50u);
        if (__builtin_expect(cpu->eip != 0x0049c881u, 0)) cpu_run_trampoline(cpu, 0x0049c881u);
L_0049c881: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x58u)));
        cpu->edi = (uint32_t)((cpu->esp + 0x34u));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esp + 0x30u))));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esp + 0x32u))));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        op_repne_scasb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x28u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049e460(CPU* cpu, uint32_t entry_eip) {
L_0049e460: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->edi + cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0860u: goto L_004a0860;
        case 0x004a0873u: goto L_004a0873;
        case 0x004a087eu: goto L_004a087e;
        case 0x004a0886u: goto L_004a0886;
        case 0x004a08a9u: goto L_004a08a9;
        case 0x004a08aeu: goto L_004a08ae;
        case 0x004a08b0u: goto L_004a08b0;
        case 0x004a08b7u: goto L_004a08b7;
        case 0x004a08beu: goto L_004a08be;
        case 0x004a08c2u: goto L_004a08c2;
        case 0x004a08c6u: goto L_004a08c6;
        case 0x004a08d3u: goto L_004a08d3;
        case 0x004a08d8u: goto L_004a08d8;
        case 0x004a08dcu: goto L_004a08dc;
        case 0x004a08e5u: goto L_004a08e5;
        case 0x004a08eau: goto L_004a08ea;
        case 0x004a08f2u: goto L_004a08f2;
        case 0x004a08f6u: goto L_004a08f6;
        case 0x004a08ffu: goto L_004a08ff;
        case 0x004a0907u: goto L_004a0907;
        case 0x004a0924u: goto L_004a0924;
        default: cpu->eip = entry_eip; return;
    }
L_004a0860: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004a0924;
        }
L_004a0873: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0924;
        }
L_004a087e: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a0924;
        }
L_004a0886: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xfffffffdu));
        if (CC_BE(cpu)) {
            goto L_004a08b0;
        }
L_004a08a9: ;
        cpu->last_call_va = 0x004a08a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a08aeu;
        fn_004a0280(cpu, 0x004a0280u);
        if (__builtin_expect(cpu->eip != 0x004a08aeu, 0)) cpu_run_trampoline(cpu, 0x004a08aeu);
L_004a08ae: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_004a08b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004a08d8;
        }
L_004a08b7: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a08d8;
        }
L_004a08be: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a08d8;
        }
L_004a08c2: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004a08ff;
        }
L_004a08c6: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a08ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a08d3u;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a08d3u, 0)) cpu_run_trampoline(cpu, 0x004a08d3u);
L_004a08d3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a08d8: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004a08ea;
        }
L_004a08dc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a08e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a08e5u;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a08e5u, 0)) cpu_run_trampoline(cpu, 0x004a08e5u);
L_004a08e5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a08ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_004a08f6;
        }
L_004a08f2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_004a0907;
        }
L_004a08f6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a08fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a08ffu;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a08ffu, 0)) cpu_run_trampoline(cpu, 0x004a08ffu);
L_004a08ff: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0902u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0907u;
        fn_004a0620(cpu, 0x004a0620u);
        if (__builtin_expect(cpu->eip != 0x004a0907u, 0)) cpu_run_trampoline(cpu, 0x004a0907u);
L_004a0907: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->ebx + cpu->ecx)) = (uint8_t)(0x0u);
L_004a0924: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a126c(CPU* cpu, uint32_t entry_eip) {
L_004a126c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((uint32_t)(MEM16(cpu, (cpu->ebx))));
        SET_BX(cpu, (uint16_t)(op_shl16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (0x4db380u)))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        cpu->eip = 0x004a124bu; fn_004a123f(cpu, 0x004a124bu); return;
}

void fn_004a1d08(CPU* cpu, uint32_t entry_eip) {
L_004a1d08: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a27a9(CPU* cpu, uint32_t entry_eip) {
L_004a27a9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a3243(CPU* cpu, uint32_t entry_eip) {
L_004a3243: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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

void fn_004a3d2f(CPU* cpu, uint32_t entry_eip) {
L_004a3d2f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a473c(CPU* cpu, uint32_t entry_eip) {
L_004a473c: ;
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

void fn_004a50f3(CPU* cpu, uint32_t entry_eip) {
L_004a50f3: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6058(CPU* cpu, uint32_t entry_eip) {
L_004a6058: ;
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a6818(CPU* cpu, uint32_t entry_eip) {
L_004a6818: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a6fa4(CPU* cpu, uint32_t entry_eip) {
L_004a6fa4: ;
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
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7781(CPU* cpu, uint32_t entry_eip) {
L_004a7781: ;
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

void fn_004a7eed(CPU* cpu, uint32_t entry_eip) {
L_004a7eed: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a8500(CPU* cpu, uint32_t entry_eip) {
L_004a8500: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9a98(CPU* cpu, uint32_t entry_eip) {
L_004a9a98: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x244u)));
        cpu->eip = 0x0044bf40u; fn_0044bf40(cpu, 0x0044bf40u); return;
}

void fn_004a9c48(CPU* cpu, uint32_t entry_eip) {
L_004a9c48: ;
        cpu->eax = (uint32_t)(0x4ac8a0u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9e40(CPU* cpu, uint32_t entry_eip) {
L_004a9e40: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004aa004(CPU* cpu, uint32_t entry_eip) {
L_004aa004: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x9cu)));
        cpu->eip = 0x0044afe0u; fn_0044afe0(cpu, 0x0044afe0u); return;
}

void fn_004aa1a0(CPU* cpu, uint32_t entry_eip) {
L_004aa1a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x004a8a50u; fn_004a8a50(cpu, 0x004a8a50u); return;
}

