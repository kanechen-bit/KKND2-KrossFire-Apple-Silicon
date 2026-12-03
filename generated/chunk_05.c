#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401420(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401420u: goto L_00401420;
        case 0x00401441u: goto L_00401441;
        case 0x00401448u: goto L_00401448;
        case 0x00401454u: goto L_00401454;
        case 0x0040145au: goto L_0040145a;
        case 0x0040145du: goto L_0040145d;
        case 0x0040149du: goto L_0040149d;
        default: cpu->eip = entry_eip; return;
    }
L_00401420: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(((cpu->eax * 4u) + 0x4dba08u));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4dba08u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040149d;
        }
L_00401441: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
L_00401448: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x212u)), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0040145d;
        }
L_00401454: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00401448;
        }
L_0040145a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040145d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4dba40u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4dba40u)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->ecx + 0x2e8u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfbu)); MEM8(cpu, _a) = _v; }
L_0040149d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402520(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402520u: goto L_00402520;
        case 0x0040253au: goto L_0040253a;
        case 0x00402548u: goto L_00402548;
        case 0x0040254cu: goto L_0040254c;
        case 0x00402552u: goto L_00402552;
        case 0x0040255au: goto L_0040255a;
        case 0x0040255eu: goto L_0040255e;
        case 0x0040257bu: goto L_0040257b;
        case 0x00402581u: goto L_00402581;
        case 0x00402593u: goto L_00402593;
        case 0x00402596u: goto L_00402596;
        case 0x004025bdu: goto L_004025bd;
        case 0x004025bfu: goto L_004025bf;
        case 0x004025cdu: goto L_004025cd;
        default: cpu->eip = entry_eip; return;
    }
L_00402520: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_004025cd;
        }
L_0040253a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_004025cd;
        }
L_00402548: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_B(cpu)) {
            goto L_00402552;
        }
L_0040254c: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_00402552: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x10u)), (uint32_t)(cpu->ebx));
        if (CC_B(cpu)) {
            goto L_0040255e;
        }
L_0040255a: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ebx);
L_0040255e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x18u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_A(cpu)) {
            goto L_00402596;
        }
L_0040257b: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->ecx);
L_00402581: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x14u))));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(BL(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00402581;
        }
L_00402593: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_00402596: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)((cpu->edx + cpu->esi));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_004025cd;
        }
L_004025bd: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
L_004025bf: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x14u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(BL(cpu));
        if (CC_NE(cpu)) {
            goto L_004025bf;
        }
L_004025cd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00403430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00403430u: goto L_00403430;
        case 0x0040344bu: goto L_0040344b;
        case 0x00403456u: goto L_00403456;
        case 0x0040345au: goto L_0040345a;
        case 0x00403467u: goto L_00403467;
        case 0x00403471u: goto L_00403471;
        case 0x00403475u: goto L_00403475;
        case 0x0040347fu: goto L_0040347f;
        case 0x00403483u: goto L_00403483;
        case 0x0040348du: goto L_0040348d;
        case 0x00403491u: goto L_00403491;
        case 0x00403498u: goto L_00403498;
        case 0x004034a1u: goto L_004034a1;
        case 0x004034aau: goto L_004034aa;
        case 0x004034afu: goto L_004034af;
        case 0x004034b6u: goto L_004034b6;
        case 0x004034ccu: goto L_004034cc;
        case 0x004034f0u: goto L_004034f0;
        case 0x004034f2u: goto L_004034f2;
        case 0x00403514u: goto L_00403514;
        case 0x00403533u: goto L_00403533;
        case 0x00403535u: goto L_00403535;
        case 0x00403544u: goto L_00403544;
        case 0x00403557u: goto L_00403557;
        case 0x0040355eu: goto L_0040355e;
        case 0x00403564u: goto L_00403564;
        case 0x0040356bu: goto L_0040356b;
        case 0x00403574u: goto L_00403574;
        case 0x0040357eu: goto L_0040357e;
        case 0x00403584u: goto L_00403584;
        case 0x00403589u: goto L_00403589;
        case 0x0040358fu: goto L_0040358f;
        case 0x00403597u: goto L_00403597;
        case 0x0040359du: goto L_0040359d;
        case 0x004035a2u: goto L_004035a2;
        case 0x004035a8u: goto L_004035a8;
        case 0x004035aeu: goto L_004035ae;
        case 0x004035bfu: goto L_004035bf;
        default: cpu->eip = entry_eip; return;
    }
L_00403430: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->ebx + 0x50u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        cpu->last_call_va = 0x00403446u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040344bu;
        fn_004058e0(cpu, 0x004058e0u);
        if (__builtin_expect(cpu->eip != 0x0040344bu, 0)) cpu_run_trampoline(cpu, 0x0040344bu);
L_0040344b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00403451u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403456u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00403456u, 0)) cpu_run_trampoline(cpu, 0x00403456u);
L_00403456: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403467;
        }
L_0040345a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DL(cpu, (uint8_t)(0x3u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        cpu->last_call_va = 0x00403462u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403467u;
        fn_0047f420(cpu, 0x0047f420u);
        if (__builtin_expect(cpu->eip != 0x00403467u, 0)) cpu_run_trampoline(cpu, 0x00403467u);
L_00403467: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403475;
        }
L_00403471: ;
        MEM8(cpu, (cpu->eax + 0x12u)) = (uint8_t)(0x3u);
L_00403475: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403483;
        }
L_0040347f: ;
        MEM8(cpu, (cpu->eax + 0x12u)) = (uint8_t)(0x4u);
L_00403483: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403491;
        }
L_0040348d: ;
        MEM8(cpu, (cpu->eax + 0x12u)) = (uint8_t)(0x5u);
L_00403491: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403493u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403498u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00403498u, 0)) cpu_run_trampoline(cpu, 0x00403498u);
L_00403498: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edi = (uint32_t)(0x4u);
        if (CC_E(cpu)) {
            goto L_004034f2;
        }
L_004034a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004034b6;
        }
L_004034aa: ;
        cpu->last_call_va = 0x004034aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004034afu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004034afu, 0)) cpu_run_trampoline(cpu, 0x004034afu);
L_004034af: ;
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(0x0u);
L_004034b6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x2eu);
        cpu->last_call_va = 0x004034c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004034ccu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004034ccu, 0)) cpu_run_trampoline(cpu, 0x004034ccu);
L_004034cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x1a0u)) = (uint32_t)(0x0u);
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->last_call_va = 0x004034ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004034f0u;
        fn_0043edb0(cpu, 0x0043edb0u);
        if (__builtin_expect(cpu->eip != 0x004034f0u, 0)) cpu_run_trampoline(cpu, 0x004034f0u);
L_004034f0: ;
        goto L_00403544;
L_004034f2: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x21u));
        if (CC_NE(cpu)) {
            goto L_00403535;
        }
L_00403514: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4af868u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca2cu)))));
        if (CC_NS(cpu)) {
            goto L_00403535;
        }
L_00403533: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00403535: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x1a0u)) = (uint32_t)(cpu->ecx);
L_00403544: ;
        cpu->edx = (uint32_t)((cpu->edi + cpu->edi + 0xffffffffu));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00403552u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403557u;
        fn_00402ca0(cpu, 0x00402ca0u);
        if (__builtin_expect(cpu->eip != 0x00403557u, 0)) cpu_run_trampoline(cpu, 0x00403557u);
L_00403557: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040357e;
        }
L_0040355e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403574;
        }
L_00403564: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00403566u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040356bu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0040356bu, 0)) cpu_run_trampoline(cpu, 0x0040356bu);
L_0040356b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
L_00403574: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x0u);
L_0040357e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040358f;
        }
L_00403584: ;
        cpu->last_call_va = 0x00403584u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403589u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00403589u, 0)) cpu_run_trampoline(cpu, 0x00403589u);
L_00403589: ;
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x0u);
L_0040358f: ;
        cpu->edi = (uint32_t)((cpu->ebx + 0xcu));
        cpu->ebx = (uint32_t)(0x2u);
L_00403597: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004035a8;
        }
L_0040359d: ;
        cpu->last_call_va = 0x0040359du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004035a2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004035a2u, 0)) cpu_run_trampoline(cpu, 0x004035a2u);
L_004035a2: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x0u);
L_004035a8: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00403597;
        }
L_004035ae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(0x4033d0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004035bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004035bfu;
        fn_0042dd40(cpu, 0x0042dd40u);
        if (__builtin_expect(cpu->eip != 0x004035bfu, 0)) cpu_run_trampoline(cpu, 0x004035bfu);
L_004035bf: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4035f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405240u: goto L_00405240;
        case 0x00405251u: goto L_00405251;
        case 0x00405256u: goto L_00405256;
        case 0x0040525fu: goto L_0040525f;
        case 0x00405268u: goto L_00405268;
        case 0x00405281u: goto L_00405281;
        case 0x00405284u: goto L_00405284;
        case 0x0040528fu: goto L_0040528f;
        case 0x00405297u: goto L_00405297;
        case 0x0040529eu: goto L_0040529e;
        case 0x004052a2u: goto L_004052a2;
        case 0x004052a7u: goto L_004052a7;
        default: cpu->eip = entry_eip; return;
    }
L_00405240: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004052a2;
        }
L_00405251: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00405268;
        }
L_00405256: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_NE(cpu)) {
            goto L_00405251;
        }
L_0040525f: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405268: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->edi = (uint32_t)((cpu->eax + 0x14u));
        SET_BL(cpu, (uint8_t)(op_inc8(cpu, BL(cpu))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(BL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00405284;
        }
L_00405281: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
L_00405284: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        SET_BL(cpu, (uint8_t)(op_xor8(cpu, BL(cpu), (uint8_t)(BL(cpu)))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_BE(cpu)) {
            goto L_004052a7;
        }
L_0040528f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        SET_BL(cpu, (uint8_t)(op_inc8(cpu, BL(cpu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004052a7;
        }
L_00405297: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(DL(cpu)));
        if (CC_B(cpu)) {
            goto L_0040528f;
        }
L_0040529e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004052a2: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004052a7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405e10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405e10u: goto L_00405e10;
        case 0x00405e19u: goto L_00405e19;
        case 0x00405e1eu: goto L_00405e1e;
        case 0x00405e35u: goto L_00405e35;
        case 0x00405e37u: goto L_00405e37;
        case 0x00405e3cu: goto L_00405e3c;
        case 0x00405e54u: goto L_00405e54;
        default: cpu->eip = entry_eip; return;
    }
L_00405e10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00405e37;
        }
L_00405e19: ;
        cpu->last_call_va = 0x00405e19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405e1eu;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x00405e1eu, 0)) cpu_run_trampoline(cpu, 0x00405e1eu);
L_00405e1e: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->edx = (uint32_t)(0x28u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00405e30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405e35u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00405e35u, 0)) cpu_run_trampoline(cpu, 0x00405e35u);
L_00405e35: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405e37: ;
        cpu->last_call_va = 0x00405e37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405e3cu;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x00405e3cu, 0)) cpu_run_trampoline(cpu, 0x00405e3cu);
L_00405e3c: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x27u);
        cpu->last_call_va = 0x00405e4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405e54u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00405e54u, 0)) cpu_run_trampoline(cpu, 0x00405e54u);
L_00405e54: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004069f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004069f0u: goto L_004069f0;
        case 0x004069f9u: goto L_004069f9;
        case 0x00406a12u: goto L_00406a12;
        default: cpu->eip = entry_eip; return;
    }
L_004069f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00406a12;
        }
L_004069f9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e48u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
L_00406a12: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407850u: goto L_00407850;
        case 0x0040785bu: goto L_0040785b;
        case 0x0040785fu: goto L_0040785f;
        case 0x00407866u: goto L_00407866;
        case 0x00407871u: goto L_00407871;
        case 0x00407884u: goto L_00407884;
        case 0x0040788bu: goto L_0040788b;
        case 0x0040789au: goto L_0040789a;
        case 0x004078a2u: goto L_004078a2;
        default: cpu->eip = entry_eip; return;
    }
L_00407850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x44u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004078a2;
        }
L_0040785b: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00407866;
        }
L_0040785f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004078a2;
        }
L_00407866: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040786cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407871u;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x00407871u, 0)) cpu_run_trampoline(cpu, 0x00407871u);
L_00407871: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x0040787fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407884u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x00407884u, 0)) cpu_run_trampoline(cpu, 0x00407884u);
L_00407884: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407886u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040788bu;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x0040788bu, 0)) cpu_run_trampoline(cpu, 0x0040788bu);
L_0040788b: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00407895u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040789au;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0040789au, 0)) cpu_run_trampoline(cpu, 0x0040789au);
L_0040789a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004078a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408850u: goto L_00408850;
        case 0x00408865u: goto L_00408865;
        case 0x0040886bu: goto L_0040886b;
        case 0x0040887cu: goto L_0040887c;
        case 0x00408886u: goto L_00408886;
        case 0x0040888du: goto L_0040888d;
        case 0x00408893u: goto L_00408893;
        case 0x0040889fu: goto L_0040889f;
        case 0x004088a6u: goto L_004088a6;
        case 0x004088b3u: goto L_004088b3;
        default: cpu->eip = entry_eip; return;
    }
L_00408850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0040886b;
        }
L_00408865: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040886b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004088b3;
        }
L_0040887c: ;
        cpu->edi = (uint32_t)(0x4e0e50u);
        cpu->esi = (uint32_t)(0x4e0f50u);
L_00408886: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x0u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        if (CC_E(cpu)) {
            goto L_00408893;
        }
L_0040888d: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xfffffffcu)), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_004088a6;
        }
L_00408893: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4cu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00408886;
        }
L_0040889f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004088a6: ;
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ebx * 8u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x4e0f18u));
L_004088b3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409e60(CPU* cpu, uint32_t entry_eip) {
L_00409e60: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x1du);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_0040d5f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040d5f0u: goto L_0040d5f0;
        case 0x0040d620u: goto L_0040d620;
        case 0x0040d62cu: goto L_0040d62c;
        case 0x0040d63bu: goto L_0040d63b;
        case 0x0040d647u: goto L_0040d647;
        case 0x0040d64fu: goto L_0040d64f;
        default: cpu->eip = entry_eip; return;
    }
L_0040d5f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4904u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cca40u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0040d64f;
        }
L_0040d620: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4908u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_0040d64f;
        }
L_0040d62c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48fcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0040d64f;
        }
L_0040d63b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4900u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0040d64f;
        }
L_0040d647: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040d64f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00410da0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410da0u: goto L_00410da0;
        case 0x00410dbau: goto L_00410dba;
        case 0x00410dc8u: goto L_00410dc8;
        case 0x00410de2u: goto L_00410de2;
        case 0x00410dedu: goto L_00410ded;
        case 0x00410df4u: goto L_00410df4;
        case 0x00410e06u: goto L_00410e06;
        case 0x00410e1eu: goto L_00410e1e;
        case 0x00410e22u: goto L_00410e22;
        case 0x00410e29u: goto L_00410e29;
        case 0x00410e2du: goto L_00410e2d;
        case 0x00410e30u: goto L_00410e30;
        case 0x00410e36u: goto L_00410e36;
        case 0x00410e3au: goto L_00410e3a;
        case 0x00410e41u: goto L_00410e41;
        case 0x00410e45u: goto L_00410e45;
        case 0x00410e48u: goto L_00410e48;
        case 0x00410e4eu: goto L_00410e4e;
        case 0x00410e52u: goto L_00410e52;
        case 0x00410e59u: goto L_00410e59;
        case 0x00410e5du: goto L_00410e5d;
        case 0x00410e60u: goto L_00410e60;
        case 0x00410e66u: goto L_00410e66;
        case 0x00410e6au: goto L_00410e6a;
        case 0x00410e71u: goto L_00410e71;
        case 0x00410e75u: goto L_00410e75;
        case 0x00410e78u: goto L_00410e78;
        case 0x00410e7eu: goto L_00410e7e;
        case 0x00410e89u: goto L_00410e89;
        case 0x00410e8bu: goto L_00410e8b;
        default: cpu->eip = entry_eip; return;
    }
L_00410da0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00410e8b;
        }
L_00410dba: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e1f40u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00410e8b;
        }
L_00410dc8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f54u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e1f34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f64u)));
L_00410de2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00410e7e;
        }
L_00410ded: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410e1e;
        }
L_00410df4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00410e01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410e06u;
        fn_004106b0(cpu, 0x004106b0u);
        if (__builtin_expect(cpu->eip != 0x00410e06u, 0)) cpu_run_trampoline(cpu, 0x00410e06u);
L_00410e06: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f64u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e1f34u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f54u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
L_00410e1e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00410e36;
        }
L_00410e22: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410e2d;
        }
L_00410e29: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        goto L_00410e30;
L_00410e2d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
L_00410e30: ;
        MEM32(cpu, (0x4e1f64u)) = (uint32_t)(cpu->ebx);
L_00410e36: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00410e4e;
        }
L_00410e3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410e45;
        }
L_00410e41: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_00410e48;
L_00410e45: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
L_00410e48: ;
        MEM32(cpu, (0x4e1f34u)) = (uint32_t)(cpu->edi);
L_00410e4e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00410e66;
        }
L_00410e52: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410e5d;
        }
L_00410e59: ;
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_00410e60;
L_00410e5d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_00410e60: ;
        MEM32(cpu, (0x4e1f54u)) = (uint32_t)(cpu->edx);
L_00410e66: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00410e7e;
        }
L_00410e6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410e75;
        }
L_00410e71: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00410e78;
L_00410e75: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_00410e78: ;
        MEM32(cpu, (0x4e1f28u)) = (uint32_t)(cpu->ecx);
L_00410e7e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00410de2;
        }
L_00410e89: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00410e8b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00411cc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411cc0u: goto L_00411cc0;
        case 0x00411cd3u: goto L_00411cd3;
        case 0x00411cdfu: goto L_00411cdf;
        case 0x00411cf5u: goto L_00411cf5;
        case 0x00411d02u: goto L_00411d02;
        case 0x00411d17u: goto L_00411d17;
        case 0x00411d25u: goto L_00411d25;
        case 0x00411d27u: goto L_00411d27;
        case 0x00411d2eu: goto L_00411d2e;
        case 0x00411d3cu: goto L_00411d3c;
        case 0x00411d58u: goto L_00411d58;
        case 0x00411d5bu: goto L_00411d5b;
        case 0x00411d62u: goto L_00411d62;
        case 0x00411d70u: goto L_00411d70;
        case 0x00411d8cu: goto L_00411d8c;
        default: cpu->eip = entry_eip; return;
    }
L_00411cc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4914u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00411d8c;
        }
L_00411cd3: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4910u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_G(cpu)) {
            goto L_00411d02;
        }
L_00411cdf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(0x23u);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4e36a0u)));
        cpu->last_call_va = 0x00411cf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411cf5u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00411cf5u, 0)) cpu_run_trampoline(cpu, 0x00411cf5u);
L_00411cf5: ;
        MEM32(cpu, (cpu->esi + 0x4914u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00411d02: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x490eu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x40u));
        if (CC_G(cpu)) {
            goto L_00411d27;
        }
L_00411d17: ;
        cpu->eax = (uint32_t)(0x3u);
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x490cu)), (uint16_t)(AX(cpu)));
        if (CC_GE(cpu)) {
            goto L_00411d8c;
        }
L_00411d25: ;
        goto L_00411d70;
L_00411d27: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80u));
        if (CC_G(cpu)) {
            goto L_00411d5b;
        }
L_00411d2e: ;
        cpu->eax = (uint32_t)(0x2u);
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x490cu)), (uint16_t)(AX(cpu)));
        if (CC_GE(cpu)) {
            goto L_00411d8c;
        }
L_00411d3c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->esi + 0x490cu)) = (uint16_t)(AX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(0x23u);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4e36a0u)));
        cpu->last_call_va = 0x00411d53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411d58u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00411d58u, 0)) cpu_run_trampoline(cpu, 0x00411d58u);
L_00411d58: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00411d5b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc0u));
        if (CC_G(cpu)) {
            goto L_00411d8c;
        }
L_00411d62: ;
        cpu->eax = (uint32_t)(0x1u);
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x490cu)), (uint16_t)(AX(cpu)));
        if (CC_GE(cpu)) {
            goto L_00411d8c;
        }
L_00411d70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM16(cpu, (cpu->esi + 0x490cu)) = (uint16_t)(AX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4e36a0u)));
        cpu->edx = (uint32_t)(0x23u);
        cpu->last_call_va = 0x00411d87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411d8cu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00411d8cu, 0)) cpu_run_trampoline(cpu, 0x00411d8cu);
L_00411d8c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419630(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419630u: goto L_00419630;
        case 0x0041963fu: goto L_0041963f;
        case 0x00419643u: goto L_00419643;
        case 0x00419645u: goto L_00419645;
        case 0x00419651u: goto L_00419651;
        default: cpu->eip = entry_eip; return;
    }
L_00419630: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4e3790u);
        cpu->last_call_va = 0x0041963au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041963fu;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x0041963fu, 0)) cpu_run_trampoline(cpu, 0x0041963fu);
L_0041963f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00419645;
        }
L_00419643: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00419645: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4e37a0u);
        cpu->last_call_va = 0x0041964cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419651u;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x00419651u, 0)) cpu_run_trampoline(cpu, 0x00419651u);
L_00419651: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ac30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ac30u: goto L_0041ac30;
        case 0x0041ac45u: goto L_0041ac45;
        case 0x0041ac52u: goto L_0041ac52;
        case 0x0041ac5cu: goto L_0041ac5c;
        case 0x0041ac60u: goto L_0041ac60;
        case 0x0041ac69u: goto L_0041ac69;
        case 0x0041ac72u: goto L_0041ac72;
        case 0x0041ac79u: goto L_0041ac79;
        case 0x0041ac7bu: goto L_0041ac7b;
        case 0x0041ac7fu: goto L_0041ac7f;
        case 0x0041ac8du: goto L_0041ac8d;
        case 0x0041ac97u: goto L_0041ac97;
        case 0x0041aca3u: goto L_0041aca3;
        case 0x0041aca6u: goto L_0041aca6;
        case 0x0041acbau: goto L_0041acba;
        case 0x0041acc1u: goto L_0041acc1;
        case 0x0041acc8u: goto L_0041acc8;
        case 0x0041acd8u: goto L_0041acd8;
        default: cpu->eip = entry_eip; return;
    }
L_0041ac30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ac7b;
        }
L_0041ac45: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041ac7b;
        }
L_0041ac52: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ac7b;
        }
L_0041ac5c: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041ac7b;
        }
L_0041ac60: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041ac79;
        }
L_0041ac69: ;
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041ac79;
        }
L_0041ac72: ;
        cpu->edx = (uint32_t)(0x1u);
        goto L_0041ac7b;
L_0041ac79: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0041ac7b: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0041ac8d;
        }
L_0041ac7f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        goto L_0041aca3;
L_0041ac8d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041aca6;
        }
L_0041ac97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
L_0041aca3: ;
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
L_0041aca6: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1fcu))));
        SET_DL(cpu, (uint8_t)(op_inc8(cpu, DL(cpu))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM8(cpu, (cpu->esi + 0x1fcu)) = (uint8_t)(DL(cpu));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_BE(cpu)) {
            goto L_0041acc8;
        }
L_0041acba: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041acbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041acc1u;
        fn_0041aba0(cpu, 0x0041aba0u);
        if (__builtin_expect(cpu->eip != 0x0041acc1u, 0)) cpu_run_trampoline(cpu, 0x0041acc1u);
L_0041acc1: ;
        MEM8(cpu, (cpu->esi + 0x1fcu)) = (uint8_t)(0x0u);
L_0041acc8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x6u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041acd3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041acd8u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0041acd8u, 0)) cpu_run_trampoline(cpu, 0x0041acd8u);
L_0041acd8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041c9d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c9d0u: goto L_0041c9d0;
        case 0x0041c9e2u: goto L_0041c9e2;
        case 0x0041c9f1u: goto L_0041c9f1;
        case 0x0041c9fcu: goto L_0041c9fc;
        case 0x0041ca06u: goto L_0041ca06;
        case 0x0041ca1au: goto L_0041ca1a;
        case 0x0041ca22u: goto L_0041ca22;
        case 0x0041ca28u: goto L_0041ca28;
        default: cpu->eip = entry_eip; return;
    }
L_0041c9d0: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0041c9fc;
        }
L_0041c9e2: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041c9fc;
        }
L_0041c9f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0041c9fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x0041ca01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ca06u;
        fn_0041ca30(cpu, 0x0041ca30u);
        if (__builtin_expect(cpu->eip != 0x0041ca06u, 0)) cpu_run_trampoline(cpu, 0x0041ca06u);
L_0041ca06: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0041ca28;
        }
L_0041ca1a: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0041ca28;
        }
L_0041ca22: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0041ca28: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041e910(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041e910u: goto L_0041e910;
        case 0x0041e91au: goto L_0041e91a;
        default: cpu->eip = entry_eip; return;
    }
L_0041e910: ;
        cpu->ecx = (uint32_t)(0x4e38f0u);
        cpu->last_call_va = 0x0041e915u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e91au;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0041e91au, 0)) cpu_run_trampoline(cpu, 0x0041e91au);
L_0041e91a: ;
        cpu->ecx = (uint32_t)(0x4e3950u);
        cpu->eip = 0x0043dcd0u; fn_0043dcd0(cpu, 0x0043dcd0u); return;
}

void fn_0042004f(CPU* cpu, uint32_t entry_eip) {
L_0042004f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_NE(cpu)) {
            cpu->eip = 0x00420071u; fn_0041fee0(cpu, 0x00420071u); return;
        }
        cpu->eip = 0x00420058u; fn_00420058(cpu, 0x00420058u); return;
}

void fn_00420a60(CPU* cpu, uint32_t entry_eip) {
L_00420a60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4e4910u)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421910(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421910u: goto L_00421910;
        case 0x00421922u: goto L_00421922;
        case 0x00421931u: goto L_00421931;
        case 0x0042193cu: goto L_0042193c;
        case 0x00421946u: goto L_00421946;
        case 0x0042195au: goto L_0042195a;
        case 0x00421962u: goto L_00421962;
        case 0x00421968u: goto L_00421968;
        default: cpu->eip = entry_eip; return;
    }
L_00421910: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0042193c;
        }
L_00421922: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042193c;
        }
L_00421931: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0042193c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x00421941u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421946u;
        fn_00421970(cpu, 0x00421970u);
        if (__builtin_expect(cpu->eip != 0x00421946u, 0)) cpu_run_trampoline(cpu, 0x00421946u);
L_00421946: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00421968;
        }
L_0042195a: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00421968;
        }
L_00421962: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00421968: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422ce0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422ce0u: goto L_00422ce0;
        case 0x00422ce7u: goto L_00422ce7;
        case 0x00422cebu: goto L_00422ceb;
        case 0x00422cf0u: goto L_00422cf0;
        case 0x00422cf4u: goto L_00422cf4;
        case 0x00422d07u: goto L_00422d07;
        case 0x00422d10u: goto L_00422d10;
        case 0x00422d15u: goto L_00422d15;
        case 0x00422d23u: goto L_00422d23;
        case 0x00422d2au: goto L_00422d2a;
        case 0x00422d2fu: goto L_00422d2f;
        case 0x00422d30u: goto L_00422d30;
        case 0x00422d3bu: goto L_00422d3b;
        case 0x00422d40u: goto L_00422d40;
        case 0x00422d4cu: goto L_00422d4c;
        case 0x00422d57u: goto L_00422d57;
        default: cpu->eip = entry_eip; return;
    }
L_00422ce0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00422ce2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422ce7u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00422ce7u, 0)) cpu_run_trampoline(cpu, 0x00422ce7u);
L_00422ce7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00422d57;
        }
L_00422ceb: ;
        cpu->last_call_va = 0x00422cebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422cf0u;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x00422cf0u, 0)) cpu_run_trampoline(cpu, 0x00422cf0u);
L_00422cf0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00422d57;
        }
L_00422cf4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(0x1u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00422d10;
        }
L_00422d07: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x25u);
        goto L_00422d4c;
L_00422d10: ;
        cpu->last_call_va = 0x00422d10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422d15u;
        fn_00449250(cpu, 0x00449250u);
        if (__builtin_expect(cpu->eip != 0x00422d15u, 0)) cpu_run_trampoline(cpu, 0x00422d15u);
L_00422d15: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x27u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(0x551b7cu);
L_00422d23: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00422d2f;
        }
L_00422d2a: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00422d30;
        }
L_00422d2f: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_00422d30: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00422d23;
        }
L_00422d3b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_LE(cpu)) {
            goto L_00422d4c;
        }
L_00422d40: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x541068u)) = (uint32_t)(cpu->eax);
L_00422d4c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00422d52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422d57u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00422d57u, 0)) cpu_run_trampoline(cpu, 0x00422d57u);
L_00422d57: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424bd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424bd0u: goto L_00424bd0;
        case 0x00424be1u: goto L_00424be1;
        default: cpu->eip = entry_eip; return;
    }
L_00424bd0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f0480u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e5a70u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00424bdcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424be1u;
        fn_00449680(cpu, 0x00449680u);
        if (__builtin_expect(cpu->eip != 0x00424be1u, 0)) cpu_run_trampoline(cpu, 0x00424be1u);
L_00424be1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541058u)));
        MEM32(cpu, (0x4e5a74u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004258f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004258f0u: goto L_004258f0;
        case 0x00425909u: goto L_00425909;
        case 0x0042590eu: goto L_0042590e;
        case 0x00425918u: goto L_00425918;
        case 0x00425931u: goto L_00425931;
        case 0x00425938u: goto L_00425938;
        case 0x00425943u: goto L_00425943;
        case 0x00425946u: goto L_00425946;
        case 0x00425949u: goto L_00425949;
        case 0x00425952u: goto L_00425952;
        case 0x0042595bu: goto L_0042595b;
        case 0x00425962u: goto L_00425962;
        case 0x0042597cu: goto L_0042597c;
        case 0x00425981u: goto L_00425981;
        case 0x0042598au: goto L_0042598a;
        case 0x00425993u: goto L_00425993;
        case 0x0042599au: goto L_0042599a;
        case 0x004259a3u: goto L_004259a3;
        case 0x004259b7u: goto L_004259b7;
        case 0x004259cdu: goto L_004259cd;
        case 0x004259d4u: goto L_004259d4;
        case 0x004259e0u: goto L_004259e0;
        case 0x004259eau: goto L_004259ea;
        case 0x004259edu: goto L_004259ed;
        case 0x00425a02u: goto L_00425a02;
        case 0x00425a0cu: goto L_00425a0c;
        case 0x00425a11u: goto L_00425a11;
        case 0x00425a3bu: goto L_00425a3b;
        case 0x00425a40u: goto L_00425a40;
        case 0x00425a4eu: goto L_00425a4e;
        case 0x00425a51u: goto L_00425a51;
        case 0x00425a5du: goto L_00425a5d;
        case 0x00425a64u: goto L_00425a64;
        case 0x00425a6eu: goto L_00425a6e;
        case 0x00425a7fu: goto L_00425a7f;
        case 0x00425a84u: goto L_00425a84;
        case 0x00425a8eu: goto L_00425a8e;
        case 0x00425aa7u: goto L_00425aa7;
        case 0x00425aacu: goto L_00425aac;
        case 0x00425ab3u: goto L_00425ab3;
        case 0x00425ab5u: goto L_00425ab5;
        case 0x00425abcu: goto L_00425abc;
        case 0x00425acfu: goto L_00425acf;
        case 0x00425ad8u: goto L_00425ad8;
        case 0x00425aecu: goto L_00425aec;
        case 0x00425afcu: goto L_00425afc;
        case 0x00425b11u: goto L_00425b11;
        case 0x00425b18u: goto L_00425b18;
        case 0x00425b22u: goto L_00425b22;
        default: cpu->eip = entry_eip; return;
    }
L_004258f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_00425b22;
        }
L_00425909: ;
        cpu->last_call_va = 0x00425909u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042590eu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x0042590eu, 0)) cpu_run_trampoline(cpu, 0x0042590eu);
L_0042590e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00425a6e;
        }
L_00425918: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x3u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x551b20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0042599a;
        }
L_00425931: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x425b28u))) {
            case 0x00425938u: goto L_00425938;
            case 0x00425981u: goto L_00425981;
            case 0x0042598au: goto L_0042598a;
            case 0x00425993u: goto L_00425993;
            case 0x004259d4u: goto L_004259d4;
            case 0x004259e0u: goto L_004259e0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x425b28u))); return;
        }
L_00425938: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x551b24u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0042595b;
        }
L_00425943: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425952;
        }
L_00425946: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00425962;
        }
L_00425949: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(0x3u);
        goto L_00425962;
L_00425952: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(0x2u);
        goto L_00425962;
L_0042595b: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(0x1u);
L_00425962: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c2070u);
        cpu->eax = (uint32_t)((cpu->edi + 0x551b64u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6390u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00425977u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042597cu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0042597cu, 0)) cpu_run_trampoline(cpu, 0x0042597cu);
L_0042597c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_0042599a;
L_00425981: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(0x5u);
        goto L_0042599a;
L_0042598a: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(0x4u);
        goto L_0042599a;
L_00425993: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(0x0u);
L_0042599a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004259b7;
        }
L_004259a3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3fffffffu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->ecx);
        goto L_004259ed;
L_004259b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x8000000u)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x551b20u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_004259ed;
        }
L_004259cd: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x425b38u))) {
            case 0x00425938u: goto L_00425938;
            case 0x00425981u: goto L_00425981;
            case 0x0042598au: goto L_0042598a;
            case 0x00425993u: goto L_00425993;
            case 0x004259d4u: goto L_004259d4;
            case 0x004259e0u: goto L_004259e0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x425b38u))); return;
        }
L_004259d4: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fffffffu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x40000000u)));
        goto L_004259ea;
L_004259e0: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fffffffu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x80000000u)));
L_004259ea: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->eax);
L_004259ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u))));
        cpu->last_call_va = 0x004259fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425a02u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x00425a02u, 0)) cpu_run_trampoline(cpu, 0x00425a02u);
L_00425a02: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x551b20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425a40;
        }
L_00425a0c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00425a40;
        }
L_00425a11: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x551b2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x551b24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4c8ee8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4c8f28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6380u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00425a36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425a3bu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00425a3bu, 0)) cpu_run_trampoline(cpu, 0x00425a3bu);
L_00425a3b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_00425a51;
L_00425a40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4c30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00425a49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425a4eu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00425a4eu, 0)) cpu_run_trampoline(cpu, 0x00425a4eu);
L_00425a4e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00425a51: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425a58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425a5du;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00425a5du, 0)) cpu_run_trampoline(cpu, 0x00425a5du);
L_00425a5d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425a5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425a64u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00425a64u, 0)) cpu_run_trampoline(cpu, 0x00425a64u);
L_00425a64: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00425918;
        }
L_00425a6e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d58u)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_00425b22;
        }
L_00425a7f: ;
        cpu->last_call_va = 0x00425a7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425a84u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00425a84u, 0)) cpu_run_trampoline(cpu, 0x00425a84u);
L_00425a84: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00425b22;
        }
L_00425a8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x3u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x551b20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00425ab5;
        }
L_00425aa7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00425ab5;
        }
L_00425aac: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425aaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425ab3u;
        fn_00407760(cpu, 0x00407760u);
        if (__builtin_expect(cpu->eip != 0x00425ab3u, 0)) cpu_run_trampoline(cpu, 0x00425ab3u);
L_00425ab3: ;
        goto L_00425afc;
L_00425ab5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425ab7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425abcu;
        fn_00407720(cpu, 0x00407720u);
        if (__builtin_expect(cpu->eip != 0x00425abcu, 0)) cpu_run_trampoline(cpu, 0x00425abcu);
L_00425abc: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x551b78u))));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425aec;
        }
L_00425acf: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00425aec;
        }
L_00425ad8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3fffffffu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->edx);
        goto L_00425afc;
L_00425aec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fffffffu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->eax);
L_00425afc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425b0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425b11u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x00425b11u, 0)) cpu_run_trampoline(cpu, 0x00425b11u);
L_00425b11: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425b13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425b18u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00425b18u, 0)) cpu_run_trampoline(cpu, 0x00425b18u);
L_00425b18: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00425a8e;
        }
L_00425b22: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428270(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428270u: goto L_00428270;
        case 0x004282a1u: goto L_004282a1;
        case 0x004282b8u: goto L_004282b8;
        case 0x004282c2u: goto L_004282c2;
        case 0x004282d6u: goto L_004282d6;
        case 0x004282e2u: goto L_004282e2;
        case 0x004282e9u: goto L_004282e9;
        case 0x004282f5u: goto L_004282f5;
        case 0x00428301u: goto L_00428301;
        case 0x00428321u: goto L_00428321;
        case 0x0042832du: goto L_0042832d;
        case 0x00428339u: goto L_00428339;
        case 0x0042835eu: goto L_0042835e;
        case 0x0042836au: goto L_0042836a;
        case 0x00428376u: goto L_00428376;
        case 0x004283adu: goto L_004283ad;
        case 0x004283b9u: goto L_004283b9;
        case 0x004283c5u: goto L_004283c5;
        case 0x004283e7u: goto L_004283e7;
        case 0x004283f3u: goto L_004283f3;
        case 0x004283ffu: goto L_004283ff;
        case 0x0042841fu: goto L_0042841f;
        case 0x00428433u: goto L_00428433;
        case 0x0042843fu: goto L_0042843f;
        case 0x0042844bu: goto L_0042844b;
        case 0x00428452u: goto L_00428452;
        case 0x0042845eu: goto L_0042845e;
        case 0x0042846au: goto L_0042846a;
        case 0x0042846fu: goto L_0042846f;
        case 0x00428476u: goto L_00428476;
        case 0x00428480u: goto L_00428480;
        case 0x0042848du: goto L_0042848d;
        case 0x00428491u: goto L_00428491;
        case 0x0042849au: goto L_0042849a;
        case 0x004284a2u: goto L_004284a2;
        case 0x004284aeu: goto L_004284ae;
        case 0x004284bdu: goto L_004284bd;
        case 0x004284cau: goto L_004284ca;
        case 0x004284d3u: goto L_004284d3;
        case 0x004284d6u: goto L_004284d6;
        case 0x004284e2u: goto L_004284e2;
        case 0x004284e9u: goto L_004284e9;
        case 0x004284eeu: goto L_004284ee;
        case 0x004284fbu: goto L_004284fb;
        case 0x00428504u: goto L_00428504;
        case 0x00428507u: goto L_00428507;
        case 0x0042850eu: goto L_0042850e;
        case 0x00428542u: goto L_00428542;
        case 0x00428576u: goto L_00428576;
        case 0x004285adu: goto L_004285ad;
        case 0x004285dcu: goto L_004285dc;
        case 0x00428620u: goto L_00428620;
        case 0x00428624u: goto L_00428624;
        case 0x0042862eu: goto L_0042862e;
        case 0x00428633u: goto L_00428633;
        case 0x00428635u: goto L_00428635;
        case 0x00428639u: goto L_00428639;
        case 0x00428643u: goto L_00428643;
        case 0x00428648u: goto L_00428648;
        case 0x0042864eu: goto L_0042864e;
        case 0x00428654u: goto L_00428654;
        case 0x0042865cu: goto L_0042865c;
        case 0x00428660u: goto L_00428660;
        case 0x00428665u: goto L_00428665;
        case 0x0042866bu: goto L_0042866b;
        case 0x00428671u: goto L_00428671;
        case 0x0042867eu: goto L_0042867e;
        case 0x0042868bu: goto L_0042868b;
        case 0x00428693u: goto L_00428693;
        case 0x00498d02u: goto L_00498d02;
        default: cpu->eip = entry_eip; return;
    }
L_00428270: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b31b8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x84u)));
        MEM32(cpu, (0x4e5a78u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->edi + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042829cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004282a1u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x004282a1u, 0)) cpu_run_trampoline(cpu, 0x004282a1u);
L_004282a1: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004282b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004282b8u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x004282b8u, 0)) cpu_run_trampoline(cpu, 0x004282b8u);
L_004282b8: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00428476;
        }
L_004282c2: ;
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b31b8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004282d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004282d6u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x004282d6u, 0)) cpu_run_trampoline(cpu, 0x004282d6u);
L_004282d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_A(cpu)) {
            goto L_00428476;
        }
L_004282e2: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x428698u))) {
            case 0x004282e9u: goto L_004282e9;
            case 0x00428321u: goto L_00428321;
            case 0x0042835eu: goto L_0042835e;
            case 0x004283adu: goto L_004283ad;
            case 0x004283e7u: goto L_004283e7;
            case 0x00428433u: goto L_00428433;
            case 0x00428452u: goto L_00428452;
            case 0x004284bdu: goto L_004284bd;
            case 0x004284eeu: goto L_004284ee;
            case 0x00428671u: goto L_00428671;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x428698u))); return;
        }
L_004282e9: ;
        cpu->edx = (uint32_t)(0xacu);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004282f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004282f5u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004282f5u, 0)) cpu_run_trampoline(cpu, 0x004282f5u);
L_004282f5: ;
        cpu->edx = (uint32_t)(0xb8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004282fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428301u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00428301u, 0)) cpu_run_trampoline(cpu, 0x00428301u);
L_00428301: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f05a8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x88888889u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        goto L_0042841f;
L_00428321: ;
        cpu->edx = (uint32_t)(0xacu);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00428328u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042832du;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0042832du, 0)) cpu_run_trampoline(cpu, 0x0042832du);
L_0042832d: ;
        cpu->edx = (uint32_t)(0xb8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428334u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428339u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00428339u, 0)) cpu_run_trampoline(cpu, 0x00428339u);
L_00428339: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2d38u)));
        cpu->eax = (uint32_t)((cpu->edx + 0x7d0u));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x10624dd3u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x7u)));
        goto L_0042841f;
L_0042835e: ;
        cpu->edx = (uint32_t)(0xacu);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00428365u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042836au;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0042836au, 0)) cpu_run_trampoline(cpu, 0x0042836au);
L_0042836a: ;
        cpu->edx = (uint32_t)(0xb8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428371u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428376u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00428376u, 0)) cpu_run_trampoline(cpu, 0x00428376u);
L_00428376: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2d40u)));
        cpu->eax = (uint32_t)((cpu->edx + 0xfffffc00u));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x2aaaaaabu);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x9u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        goto L_00428476;
L_004283ad: ;
        cpu->edx = (uint32_t)(0xacu);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004283b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004283b9u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004283b9u, 0)) cpu_run_trampoline(cpu, 0x004283b9u);
L_004283b9: ;
        cpu->edx = (uint32_t)(0xb8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004283c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004283c5u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004283c5u, 0)) cpu_run_trampoline(cpu, 0x004283c5u);
L_004283c5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2d44u)));
        cpu->eax = (uint32_t)((cpu->edx + 0xfffffc00u));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x4ec4ec4fu);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xbu)));
        goto L_0042841f;
L_004283e7: ;
        cpu->edx = (uint32_t)(0xacu);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004283eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004283f3u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004283f3u, 0)) cpu_run_trampoline(cpu, 0x004283f3u);
L_004283f3: ;
        cpu->edx = (uint32_t)(0xb8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004283fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004283ffu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004283ffu, 0)) cpu_run_trampoline(cpu, 0x004283ffu);
L_004283ff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2d48u)));
        cpu->eax = (uint32_t)((cpu->edx + 0xffffff00u));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x66666667u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x9u)));
L_0042841f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        goto L_00428476;
L_00428433: ;
        cpu->edx = (uint32_t)(0xc4u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042843au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042843fu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0042843fu, 0)) cpu_run_trampoline(cpu, 0x0042843fu);
L_0042843f: ;
        cpu->edx = (uint32_t)(0xd0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428446u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042844bu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0042844bu, 0)) cpu_run_trampoline(cpu, 0x0042844bu);
L_0042844b: ;
        cpu->edx = (uint32_t)(0x18u);
        goto L_0042846f;
L_00428452: ;
        cpu->edx = (uint32_t)(0xc4u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00428459u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042845eu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0042845eu, 0)) cpu_run_trampoline(cpu, 0x0042845eu);
L_0042845e: ;
        cpu->edx = (uint32_t)(0xd0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428465u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042846au;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0042846au, 0)) cpu_run_trampoline(cpu, 0x0042846au);
L_0042846a: ;
        cpu->edx = (uint32_t)(0x1eu);
L_0042846f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00428471u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428476u;
        fn_00428230(cpu, 0x00428230u);
        if (__builtin_expect(cpu->eip != 0x00428476u, 0)) cpu_run_trampoline(cpu, 0x00428476u);
L_00428476: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042847bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428480u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00428480u, 0)) cpu_run_trampoline(cpu, 0x00428480u);
L_00428480: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00428488u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042848du;
        fn_004087d0(cpu, 0x004087d0u);
        if (__builtin_expect(cpu->eip != 0x0042848du, 0)) cpu_run_trampoline(cpu, 0x0042848du);
L_0042848d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00428476;
        }
L_00428491: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00428476;
        }
L_0042849a: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffdcu));
        cpu->last_call_va = 0x0042849du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004284a2u;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x004284a2u, 0)) cpu_run_trampoline(cpu, 0x004284a2u);
L_004284a2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x8u));
        if (CC_A(cpu)) {
            goto L_00428671;
        }
L_004284ae: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x4286ccu))));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4286bcu))) {
            case 0x00428321u: goto L_00428321;
            case 0x0042835eu: goto L_0042835e;
            case 0x004283adu: goto L_004283ad;
            case 0x004283e7u: goto L_004283e7;
            case 0x00428433u: goto L_00428433;
            case 0x00428452u: goto L_00428452;
            case 0x004284bdu: goto L_004284bd;
            case 0x004284eeu: goto L_004284ee;
            case 0x00428671u: goto L_00428671;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4286bcu))); return;
        }
L_004284bd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004284d3;
        }
L_004284ca: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x7000u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004284d6;
        }
L_004284d3: ;
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
L_004284d6: ;
        cpu->edx = (uint32_t)(0x18u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004284ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004284e2u;
        fn_00428710(cpu, 0x00428710u);
        if (__builtin_expect(cpu->eip != 0x004284e2u, 0)) cpu_run_trampoline(cpu, 0x004284e2u);
L_004284e2: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004284e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004284e9u;
        fn_00428700(cpu, 0x00428700u);
        if (__builtin_expect(cpu->eip != 0x004284e9u, 0)) cpu_run_trampoline(cpu, 0x004284e9u);
L_004284e9: ;
        goto L_00428671;
L_004284ee: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00428504;
        }
L_004284fb: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x7000u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00428507;
        }
L_00428504: ;
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
L_00428507: ;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4286d8u))) {
            case 0x0042850eu: goto L_0042850e;
            case 0x00428542u: goto L_00428542;
            case 0x00428576u: goto L_00428576;
            case 0x004285adu: goto L_004285ad;
            case 0x004285dcu: goto L_004285dc;
            case 0x00498d02u: goto L_00498d02;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4286d8u))); return;
        }
L_0042850e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x92492493u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)((cpu->edx + cpu->ecx + 0x100u));
        MEM32(cpu, (0x4b2d48u)) = (uint32_t)(cpu->edx);
        goto L_00428671;
L_00428542: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(0x92492493u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xau)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->eax + 0x400u));
        MEM32(cpu, (0x4b2d40u)) = (uint32_t)(cpu->ecx);
        goto L_00428671;
L_00428576: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(0x92492493u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->eax + 0x400u));
        MEM32(cpu, (0x4b2d44u)) = (uint32_t)(cpu->ecx);
        goto L_00428671;
L_004285ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x92492493u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f05a8u)) = (uint32_t)(cpu->edx);
        goto L_00428671;
L_004285dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x92492493u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0xfffff830u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)((cpu->edx + cpu->ecx + 0xfffff830u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d3cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4b2d38u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00428635;
        }
L_00428620: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042864e;
        }
L_00428624: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6834u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00428654;
        }
L_0042862e: ;
        cpu->last_call_va = 0x0042862eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428633u;
        fn_00464fa0(cpu, 0x00464fa0u);
        if (__builtin_expect(cpu->eip != 0x00428633u, 0)) cpu_run_trampoline(cpu, 0x00428633u);
L_00428633: ;
        goto L_00428648;
L_00428635: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042864e;
        }
L_00428639: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6834u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00428654;
        }
L_00428643: ;
        cpu->last_call_va = 0x00428643u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428648u;
        fn_00464f60(cpu, 0x00464f60u);
        if (__builtin_expect(cpu->eip != 0x00428648u, 0)) cpu_run_trampoline(cpu, 0x00428648u);
L_00428648: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2d38u)));
L_0042864e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6834u)));
L_00428654: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xfffff830u));
        if (CC_E(cpu)) {
            goto L_0042866b;
        }
L_0042865c: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042866b;
        }
L_00428660: ;
        cpu->last_call_va = 0x00428660u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428665u;
        fn_00464f20(cpu, 0x00464f20u);
        if (__builtin_expect(cpu->eip != 0x00428665u, 0)) cpu_run_trampoline(cpu, 0x00428665u);
L_00428665: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2d38u)));
L_0042866b: ;
        MEM32(cpu, (0x4b2d3cu)) = (uint32_t)(cpu->edx);
L_00428671: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00428679u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042867eu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0042867eu, 0)) cpu_run_trampoline(cpu, 0x0042867eu);
L_0042867e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00428686u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042868bu;
        fn_004087f0(cpu, 0x004087f0u);
        if (__builtin_expect(cpu->eip != 0x0042868bu, 0)) cpu_run_trampoline(cpu, 0x0042868bu);
L_0042868b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042849a;
        }
L_00428693: ;
        goto L_00428476;
L_00498d02: ;
        op_lahf(cpu);
        cpu->halt = 1; return;
}

void fn_0042a5f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042a5f0u: goto L_0042a5f0;
        case 0x0042a60fu: goto L_0042a60f;
        case 0x0042a662u: goto L_0042a662;
        case 0x0042a68fu: goto L_0042a68f;
        case 0x0042a6a5u: goto L_0042a6a5;
        case 0x0042a6b2u: goto L_0042a6b2;
        case 0x0042a6b9u: goto L_0042a6b9;
        case 0x0042a6c0u: goto L_0042a6c0;
        case 0x0042a6c5u: goto L_0042a6c5;
        default: cpu->eip = entry_eip; return;
    }
L_0042a5f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xa0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4b38b0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        MEM32(cpu, (0x4f05acu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042a60au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a60fu;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x0042a60fu, 0)) cpu_run_trampoline(cpu, 0x0042a60fu);
L_0042a60f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b38bcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b38b4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b38b8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b38b0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x81u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2000000bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ecx + 0xfffffe20u));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->last_call_va = 0x0042a65du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a662u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x0042a662u, 0)) cpu_run_trampoline(cpu, 0x0042a662u);
L_0042a662: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7104u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff60u));
        cpu->edx = (uint32_t)(((cpu->ecx * 4u) + 0x551b64u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bc130u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6464u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042a68au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a68fu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0042a68fu, 0)) cpu_run_trampoline(cpu, 0x0042a68fu);
L_0042a68f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff60u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->last_call_va = 0x0042a6a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a6a5u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0042a6a5u, 0)) cpu_run_trampoline(cpu, 0x0042a6a5u);
L_0042a6a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042a6adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a6b2u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0042a6b2u, 0)) cpu_run_trampoline(cpu, 0x0042a6b2u);
L_0042a6b2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042a6c0;
        }
L_0042a6b9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042a6bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a6c0u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0042a6c0u, 0)) cpu_run_trampoline(cpu, 0x0042a6c0u);
L_0042a6c0: ;
        cpu->last_call_va = 0x0042a6c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a6c5u;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x0042a6c5u, 0)) cpu_run_trampoline(cpu, 0x0042a6c5u);
L_0042a6c5: ;
        MEM32(cpu, (0x4f05acu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c7a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c7a0u: goto L_0042c7a0;
        case 0x0042c7abu: goto L_0042c7ab;
        case 0x0042c7afu: goto L_0042c7af;
        case 0x0042c7b3u: goto L_0042c7b3;
        case 0x0042c7b6u: goto L_0042c7b6;
        case 0x0042c7bau: goto L_0042c7ba;
        case 0x0042c7beu: goto L_0042c7be;
        case 0x0042c7c7u: goto L_0042c7c7;
        case 0x0042c7cau: goto L_0042c7ca;
        default: cpu->eip = entry_eip; return;
    }
L_0042c7a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0042c7af;
        }
L_0042c7ab: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_0042c7b6;
L_0042c7af: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0042c7b6;
        }
L_0042c7b3: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xffffffffu));
L_0042c7b6: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0042c7be;
        }
L_0042c7ba: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_0042c7ca;
L_0042c7be: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0042c7ca;
        }
L_0042c7c7: ;
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
L_0042c7ca: ;
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042d7b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d7b0u: goto L_0042d7b0;
        case 0x0042d7bdu: goto L_0042d7bd;
        case 0x0042d7c2u: goto L_0042d7c2;
        case 0x0042d7cbu: goto L_0042d7cb;
        case 0x0042d7d9u: goto L_0042d7d9;
        case 0x0042d7e2u: goto L_0042d7e2;
        case 0x0042d7e6u: goto L_0042d7e6;
        case 0x0042d7f2u: goto L_0042d7f2;
        case 0x0042d7f6u: goto L_0042d7f6;
        case 0x0042d82fu: goto L_0042d82f;
        default: cpu->eip = entry_eip; return;
    }
L_0042d7b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0af8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f0af8u));
        if (CC_E(cpu)) {
            goto L_0042d7cb;
        }
L_0042d7bd: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042d82f;
        }
L_0042d7c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f0af8u));
        if (CC_NE(cpu)) {
            goto L_0042d7bd;
        }
L_0042d7cb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b6600u)));
        cpu->edx = (uint32_t)(0x4b6600u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042d7e6;
        }
L_0042d7d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d7f2;
        }
L_0042d7e2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0042d7d9;
        }
L_0042d7e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0b00u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f0b00u));
        if (CC_NE(cpu)) {
            goto L_0042d7f6;
        }
L_0042d7f2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d7f6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4f0b00u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x4f0af8u);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0afcu)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0afcu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0afcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
L_0042d82f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e8f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e8f0u: goto L_0042e8f0;
        case 0x0042e900u: goto L_0042e900;
        case 0x0042e905u: goto L_0042e905;
        case 0x0042e90au: goto L_0042e90a;
        case 0x0042e911u: goto L_0042e911;
        case 0x0042e918u: goto L_0042e918;
        case 0x0042e91fu: goto L_0042e91f;
        case 0x0042e92cu: goto L_0042e92c;
        case 0x0042e933u: goto L_0042e933;
        case 0x0042e93du: goto L_0042e93d;
        case 0x0042e952u: goto L_0042e952;
        default: cpu->eip = entry_eip; return;
    }
L_0042e8f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e90a;
        }
L_0042e900: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042e90a;
        }
L_0042e905: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042e91f;
        }
L_0042e90a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042e90cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e911u;
        fn_0042df40(cpu, 0x0042df40u);
        if (__builtin_expect(cpu->eip != 0x0042e911u, 0)) cpu_run_trampoline(cpu, 0x0042e911u);
L_0042e911: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042e913u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e918u;
        fn_0042e5e0(cpu, 0x0042e5e0u);
        if (__builtin_expect(cpu->eip != 0x0042e918u, 0)) cpu_run_trampoline(cpu, 0x0042e918u);
L_0042e918: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042e91au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e91fu;
        fn_0042e500(cpu, 0x0042e500u);
        if (__builtin_expect(cpu->eip != 0x0042e91fu, 0)) cpu_run_trampoline(cpu, 0x0042e91fu);
L_0042e91f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xe4u)), (uint16_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0042e933;
        }
L_0042e92c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042e92eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e933u;
        fn_0042df70(cpu, 0x0042df70u);
        if (__builtin_expect(cpu->eip != 0x0042e933u, 0)) cpu_run_trampoline(cpu, 0x0042e933u);
L_0042e933: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x200u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e952;
        }
L_0042e93d: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x200u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x204u))));
        SET_DL(cpu, (uint8_t)(op_sub8(cpu, DL(cpu), (uint8_t)(AL(cpu)))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042e94du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e952u;
        fn_0042e600(cpu, 0x0042e600u);
        if (__builtin_expect(cpu->eip != 0x0042e952u, 0)) cpu_run_trampoline(cpu, 0x0042e952u);
L_0042e952: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00430052(CPU* cpu, uint32_t entry_eip) {
L_00430052: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eip = 0x00430054u; fn_00430054(cpu, 0x00430054u); return;
}

void fn_00431c00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00431c00u: goto L_00431c00;
        case 0x00431c15u: goto L_00431c15;
        case 0x00431c24u: goto L_00431c24;
        case 0x00431c2fu: goto L_00431c2f;
        case 0x00431c3eu: goto L_00431c3e;
        case 0x00431c52u: goto L_00431c52;
        case 0x00431c5au: goto L_00431c5a;
        case 0x00431c60u: goto L_00431c60;
        default: cpu->eip = entry_eip; return;
    }
L_00431c00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00431c2f;
        }
L_00431c15: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00431c2f;
        }
L_00431c24: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00431c2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab214u));
          cpu->last_call_va = 0x00431c38u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431c3eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00431c3eu, 0)) cpu_run_trampoline(cpu, 0x00431c3eu); }
L_00431c3e: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00431c60;
        }
L_00431c52: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00431c60;
        }
L_00431c5a: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00431c60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        SET_AX(cpu, (uint16_t)(CX(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004336e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004336e0u: goto L_004336e0;
        case 0x004336f3u: goto L_004336f3;
        case 0x004336fau: goto L_004336fa;
        case 0x00433705u: goto L_00433705;
        case 0x0043370cu: goto L_0043370c;
        case 0x00433718u: goto L_00433718;
        case 0x00433724u: goto L_00433724;
        case 0x00433732u: goto L_00433732;
        case 0x0043373du: goto L_0043373d;
        case 0x0043374bu: goto L_0043374b;
        case 0x00433750u: goto L_00433750;
        case 0x00433755u: goto L_00433755;
        case 0x0043375au: goto L_0043375a;
        case 0x00433766u: goto L_00433766;
        case 0x00433774u: goto L_00433774;
        case 0x00433793u: goto L_00433793;
        case 0x0043379au: goto L_0043379a;
        case 0x0043379fu: goto L_0043379f;
        case 0x004337bau: goto L_004337ba;
        case 0x004337c8u: goto L_004337c8;
        case 0x004337cdu: goto L_004337cd;
        case 0x004337ffu: goto L_004337ff;
        case 0x0043380du: goto L_0043380d;
        case 0x00433814u: goto L_00433814;
        case 0x00433843u: goto L_00433843;
        case 0x00433851u: goto L_00433851;
        case 0x00433858u: goto L_00433858;
        case 0x00433867u: goto L_00433867;
        case 0x00433873u: goto L_00433873;
        case 0x00433876u: goto L_00433876;
        case 0x00498d00u: goto L_00498d00;
        case 0x00498d05u: goto L_00498d05;
        case 0x00498d39u: goto L_00498d39;
        case 0x00498d40u: goto L_00498d40;
        default: cpu->eip = entry_eip; return;
    }
L_004336e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00433774;
        }
L_004336f3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00433774;
        }
L_004336fa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6378u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00433700u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433705u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00433705u, 0)) cpu_run_trampoline(cpu, 0x00433705u);
L_00433705: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00433732;
        }
L_0043370c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->last_call_va = 0x00433713u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433718u;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x00433718u, 0)) cpu_run_trampoline(cpu, 0x00433718u);
L_00433718: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7214u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043371fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433724u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00433724u, 0)) cpu_run_trampoline(cpu, 0x00433724u);
L_00433724: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00433732: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b720cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00433738u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043373du;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0043373du, 0)) cpu_run_trampoline(cpu, 0x0043373du);
L_0043373d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        if (CC_NE(cpu)) {
            goto L_00433755;
        }
L_0043374b: ;
        cpu->last_call_va = 0x0043374bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433750u;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x00433750u, 0)) cpu_run_trampoline(cpu, 0x00433750u);
L_00433750: ;
        goto L_00433867;
L_00433755: ;
        cpu->last_call_va = 0x00433755u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043375au;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x0043375au, 0)) cpu_run_trampoline(cpu, 0x0043375au);
L_0043375a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7188u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00433761u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433766u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00433766u, 0)) cpu_run_trampoline(cpu, 0x00433766u);
L_00433766: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00433774: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f2638u))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4f1270u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f263cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        MEM8(cpu, (cpu->ebp + 0x8u)) = (uint8_t)(CL(cpu));
        if (CC_A(cpu)) {
            goto L_00433876;
        }
L_00433793: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x433884u))) {
            case 0x0043379au: goto L_0043379a;
            case 0x004337c8u: goto L_004337c8;
            case 0x0043380du: goto L_0043380d;
            case 0x00433851u: goto L_00433851;
            case 0x00498d00u: goto L_00498d00;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x433884u))); return;
        }
L_0043379a: ;
        cpu->last_call_va = 0x0043379au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043379fu;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x0043379fu, 0)) cpu_run_trampoline(cpu, 0x0043379fu);
L_0043379f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7204u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b71f8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7188u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004337b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004337bau;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004337bau, 0)) cpu_run_trampoline(cpu, 0x004337bau);
L_004337ba: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004337c8: ;
        cpu->last_call_va = 0x004337c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004337cdu;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x004337cdu, 0)) cpu_run_trampoline(cpu, 0x004337cdu);
L_004337cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7204u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b6d68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b714cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004337fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004337ffu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004337ffu, 0)) cpu_run_trampoline(cpu, 0x004337ffu);
L_004337ff: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0043380d: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043380fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433814u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x00433814u, 0)) cpu_run_trampoline(cpu, 0x00433814u);
L_00433814: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6378u);
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4f1280u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7214u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043383eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433843u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00433843u, 0)) cpu_run_trampoline(cpu, 0x00433843u);
L_00433843: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00433851: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00433853u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433858u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x00433858u, 0)) cpu_run_trampoline(cpu, 0x00433858u);
L_00433858: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7204u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f2548u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
L_00433867: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b71d4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043386eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433873u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00433873u, 0)) cpu_run_trampoline(cpu, 0x00433873u);
L_00433873: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
L_00433876: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00498d00: ;
        cpu->last_call_va = 0x00498d00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498d05u;
        fn_00492cb0(cpu, 0x00492cb0u);
        if (__builtin_expect(cpu->eip != 0x00498d05u, 0)) cpu_run_trampoline(cpu, 0x00498d05u);
L_00498d05: ;
        goto L_00498d39;
L_00498d39: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
L_00498d40: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004341a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004341a0u: goto L_004341a0;
        case 0x004341aeu: goto L_004341ae;
        default: cpu->eip = entry_eip; return;
    }
L_004341a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f63f0u);
        cpu->last_call_va = 0x004341a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004341aeu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x004341aeu, 0)) cpu_run_trampoline(cpu, 0x004341aeu);
L_004341ae: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (0x4f63e8u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436bb0(CPU* cpu, uint32_t entry_eip) {
L_00436bb0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f650cu)));
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_004383c0(CPU* cpu, uint32_t entry_eip) {
L_004383c0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4f6820u))));
        cpu->eip = 0x00433b20u; fn_00433b20(cpu, 0x00433b20u); return;
}

void fn_0043af00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043af00u: goto L_0043af00;
        case 0x0043af09u: goto L_0043af09;
        case 0x0043af12u: goto L_0043af12;
        case 0x0043af20u: goto L_0043af20;
        case 0x0043af21u: goto L_0043af21;
        case 0x0043af28u: goto L_0043af28;
        case 0x0043af32u: goto L_0043af32;
        case 0x0043af33u: goto L_0043af33;
        default: cpu->eip = entry_eip; return;
    }
L_0043af00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f68acu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043af33;
        }
L_0043af09: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f68a8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043af33;
        }
L_0043af12: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f68a0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f68a0u));
        if (CC_E(cpu)) {
            goto L_0043af33;
        }
L_0043af20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0043af21: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->last_call_va = 0x0043af23u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043af28u;
        fn_0043aae0(cpu, 0x0043aae0u);
        if (__builtin_expect(cpu->eip != 0x0043af28u, 0)) cpu_run_trampoline(cpu, 0x0043af28u);
L_0043af28: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f68a0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0043af21;
        }
L_0043af32: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0043af33: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043bef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043bef0u: goto L_0043bef0;
        case 0x0043befbu: goto L_0043befb;
        case 0x0043bf07u: goto L_0043bf07;
        case 0x0043bf0eu: goto L_0043bf0e;
        case 0x0043bf18u: goto L_0043bf18;
        case 0x0043bf22u: goto L_0043bf22;
        case 0x0043bf29u: goto L_0043bf29;
        case 0x0043bf30u: goto L_0043bf30;
        case 0x0043bf31u: goto L_0043bf31;
        default: cpu->eip = entry_eip; return;
    }
L_0043bef0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x12u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0043bf31;
        }
L_0043befb: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->esi = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0043bf31;
        }
L_0043bf07: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
L_0043bf0e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x20u)));
        cpu->last_call_va = 0x0043bf13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bf18u;
        fn_0043be80(cpu, 0x0043be80u);
        if (__builtin_expect(cpu->eip != 0x0043bf18u, 0)) cpu_run_trampoline(cpu, 0x0043bf18u);
L_0043bf18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043bf1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bf22u;
        fn_00470260(cpu, 0x00470260u);
        if (__builtin_expect(cpu->eip != 0x0043bf22u, 0)) cpu_run_trampoline(cpu, 0x0043bf22u);
L_0043bf22: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043bf24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bf29u;
        fn_0043be60(cpu, 0x0043be60u);
        if (__builtin_expect(cpu->eip != 0x0043bf29u, 0)) cpu_run_trampoline(cpu, 0x0043bf29u);
L_0043bf29: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043bf0e;
        }
L_0043bf30: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0043bf31: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d210(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d210u: goto L_0043d210;
        case 0x0043d21eu: goto L_0043d21e;
        case 0x0043d222u: goto L_0043d222;
        case 0x0043d229u: goto L_0043d229;
        default: cpu->eip = entry_eip; return;
    }
L_0043d210: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x43cf20u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043d219u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d21eu;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0043d21eu, 0)) cpu_run_trampoline(cpu, 0x0043d21eu);
L_0043d21e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043d229;
        }
L_0043d222: ;
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(0x0u);
L_0043d229: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e160(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e160u: goto L_0043e160;
        case 0x0043e16au: goto L_0043e16a;
        case 0x0043e16fu: goto L_0043e16f;
        case 0x0043e176u: goto L_0043e176;
        case 0x0043e17du: goto L_0043e17d;
        default: cpu->eip = entry_eip; return;
    }
L_0043e160: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043e176;
        }
L_0043e16a: ;
        cpu->last_call_va = 0x0043e16au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e16fu;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0043e16fu, 0)) cpu_run_trampoline(cpu, 0x0043e16fu);
L_0043e16f: ;
        MEM32(cpu, (cpu->esi + 0x74u)) = (uint32_t)(0x0u);
L_0043e176: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043e178u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e17du;
        fn_0043e100(cpu, 0x0043e100u);
        if (__builtin_expect(cpu->eip != 0x0043e17du, 0)) cpu_run_trampoline(cpu, 0x0043e17du);
L_0043e17d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f970u: goto L_0043f970;
        case 0x0043f97fu: goto L_0043f97f;
        case 0x0043f9b9u: goto L_0043f9b9;
        case 0x0043f9c0u: goto L_0043f9c0;
        case 0x0043f9c5u: goto L_0043f9c5;
        default: cpu->eip = entry_eip; return;
    }
L_0043f970: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ddcu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (0x4f6de0u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0043f9c5;
        }
L_0043f97f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ddcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(((cpu->edx * 2u) + 0x4f6b80u));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ddcu))));
        SET_DL(cpu, (uint8_t)(op_inc8(cpu, DL(cpu))));
        MEM8(cpu, (0x4f6ddcu)) = (uint8_t)(DL(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4u))));
        MEM16(cpu, (cpu->edx + 0x4u)) = (uint16_t)(AX(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ddcu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x64u));
        if (CC_B(cpu)) {
            goto L_0043f9c0;
        }
L_0043f9b9: ;
        MEM8(cpu, (0x4f6ddcu)) = (uint8_t)(0x0u);
L_0043f9c0: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043f9c5: ;
        SET_AX(cpu, (uint16_t)(op_xor16(cpu, AX(cpu), (uint16_t)(AX(cpu)))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441990u: goto L_00441990;
        case 0x004419c4u: goto L_004419c4;
        case 0x004419cdu: goto L_004419cd;
        case 0x004419dbu: goto L_004419db;
        case 0x004419ddu: goto L_004419dd;
        case 0x004419e6u: goto L_004419e6;
        case 0x004419feu: goto L_004419fe;
        case 0x00441a02u: goto L_00441a02;
        case 0x00441a10u: goto L_00441a10;
        case 0x00441a1au: goto L_00441a1a;
        case 0x00441a28u: goto L_00441a28;
        case 0x00441a32u: goto L_00441a32;
        default: cpu->eip = entry_eip; return;
    }
L_00441990: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x9u);
        MEM16(cpu, (0x4f7043u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (0x4f7045u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ff8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00441a1a;
        }
L_004419c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ef8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004419dd;
        }
L_004419cd: ;
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(0x1u);
        cpu->last_call_va = 0x004419d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004419dbu;
        fn_00440d00(cpu, 0x00440d00u);
        if (__builtin_expect(cpu->eip != 0x004419dbu, 0)) cpu_run_trampoline(cpu, 0x004419dbu);
L_004419db: ;
        goto L_004419e6;
L_004419dd: ;
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(0x0u);
L_004419e6: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x90u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004419f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004419feu;
        fn_004410f0(cpu, 0x004410f0u);
        if (__builtin_expect(cpu->eip != 0x004419feu, 0)) cpu_run_trampoline(cpu, 0x004419feu);
L_004419fe: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00441a28;
        }
L_00441a02: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4bbf88u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00441a0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441a10u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x00441a10u, 0)) cpu_run_trampoline(cpu, 0x00441a10u);
L_00441a10: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00441a1a: ;
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(0x1u);
        cpu->last_call_va = 0x00441a23u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441a28u;
        fn_00440d00(cpu, 0x00440d00u);
        if (__builtin_expect(cpu->eip != 0x00441a28u, 0)) cpu_run_trampoline(cpu, 0x00441a28u);
L_00441a28: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        cpu->last_call_va = 0x00441a2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441a32u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00441a32u, 0)) cpu_run_trampoline(cpu, 0x00441a32u);
L_00441a32: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00445460(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445460u: goto L_00445460;
        case 0x00445465u: goto L_00445465;
        case 0x00445469u: goto L_00445469;
        case 0x0044546eu: goto L_0044546e;
        case 0x00445482u: goto L_00445482;
        case 0x00445485u: goto L_00445485;
        case 0x0044548fu: goto L_0044548f;
        case 0x00445499u: goto L_00445499;
        case 0x0044549eu: goto L_0044549e;
        case 0x004454a8u: goto L_004454a8;
        default: cpu->eip = entry_eip; return;
    }
L_00445460: ;
        cpu->last_call_va = 0x00445460u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445465u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00445465u, 0)) cpu_run_trampoline(cpu, 0x00445465u);
L_00445465: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004454a8;
        }
L_00445469: ;
        cpu->last_call_va = 0x00445469u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044546eu;
        fn_00449e60(cpu, 0x00449e60u);
        if (__builtin_expect(cpu->eip != 0x0044546eu, 0)) cpu_run_trampoline(cpu, 0x0044546eu);
L_0044546e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f9938u)));
        MEM32(cpu, (0x541074u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_00445499;
        }
L_00445482: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004454a8;
        }
L_00445485: ;
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x0044548au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044548fu;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x0044548fu, 0)) cpu_run_trampoline(cpu, 0x0044548fu);
L_0044548f: ;
        cpu->ecx = (uint32_t)(0x7u);
        cpu->eip = 0x00445f00u; fn_00445f00(cpu, 0x00445f00u); return;
L_00445499: ;
        cpu->last_call_va = 0x00445499u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044549eu;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x0044549eu, 0)) cpu_run_trampoline(cpu, 0x0044549eu);
L_0044549e: ;
        cpu->ecx = (uint32_t)(0x3u);
        cpu->eip = 0x004276d0u; fn_004276d0(cpu, 0x004276d0u); return;
L_004454a8: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446750u: goto L_00446750;
        case 0x00446754u: goto L_00446754;
        case 0x0044675du: goto L_0044675d;
        case 0x0044675eu: goto L_0044675e;
        case 0x00446765u: goto L_00446765;
        default: cpu->eip = entry_eip; return;
    }
L_00446750: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0044675e;
        }
L_00446754: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab090u));
          cpu->last_call_va = 0x00446757u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044675du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044675du, 0)) cpu_run_trampoline(cpu, 0x0044675du); }
L_0044675d: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044675e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab08cu));
          cpu->last_call_va = 0x0044675fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446765u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00446765u, 0)) cpu_run_trampoline(cpu, 0x00446765u); }
L_00446765: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004487b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004487b0u: goto L_004487b0;
        case 0x004487c6u: goto L_004487c6;
        case 0x004487d6u: goto L_004487d6;
        case 0x004487dcu: goto L_004487dc;
        case 0x004487e9u: goto L_004487e9;
        case 0x004487eeu: goto L_004487ee;
        case 0x004487fau: goto L_004487fa;
        case 0x004487ffu: goto L_004487ff;
        case 0x00448807u: goto L_00448807;
        case 0x00448818u: goto L_00448818;
        case 0x00448853u: goto L_00448853;
        case 0x0044885du: goto L_0044885d;
        case 0x00448885u: goto L_00448885;
        case 0x0044888eu: goto L_0044888e;
        case 0x004488adu: goto L_004488ad;
        case 0x004488c0u: goto L_004488c0;
        case 0x004488c6u: goto L_004488c6;
        case 0x00448902u: goto L_00448902;
        case 0x00448916u: goto L_00448916;
        case 0x00448924u: goto L_00448924;
        case 0x00448928u: goto L_00448928;
        case 0x0044893au: goto L_0044893a;
        case 0x0044893du: goto L_0044893d;
        case 0x00448965u: goto L_00448965;
        case 0x0044897bu: goto L_0044897b;
        case 0x00448987u: goto L_00448987;
        case 0x004489a9u: goto L_004489a9;
        case 0x004489b2u: goto L_004489b2;
        case 0x004489c1u: goto L_004489c1;
        case 0x004489cbu: goto L_004489cb;
        default: cpu->eip = entry_eip; return;
    }
L_004487b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004489cb;
        }
L_004487c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x52a6c0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f7250u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004487dc;
        }
L_004487d6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b91e8u)));
L_004487dc: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(0x4febf8u);
        cpu->ecx = (uint32_t)(0x551b7cu);
L_004487e9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00448807;
        }
L_004487ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f9964u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        if (CC_NS(cpu)) {
            goto L_004487ff;
        }
L_004487fa: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xa0u)));
L_004487ff: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_004489cb;
        }
L_00448807: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x5cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x51fcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_004487e9;
        }
L_00448818: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x52a6bcu)));
        cpu->edi = (uint32_t)(0x527cf8u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->ecx * 2u) + 0x52a7e8u));
        cpu->ecx = (uint32_t)(0x14u);
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x529e28u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3e8u));
        MEM32(cpu, (0x529e28u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x52a6bcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0044885d;
        }
L_00448853: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3e8u)));
        MEM32(cpu, (0x52a6bcu)) = (uint32_t)(cpu->eax);
L_0044885d: ;
        cpu->ecx = (uint32_t)(0x551b7cu);
        MEM8(cpu, (0x527d4bu)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(0x527d4du);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x4febf4u);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
L_00448885: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0044893d;
        }
L_0044888e: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff0u))));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9964u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_00448924;
        }
L_004488ad: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x6u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)((cpu->edi + (cpu->esi * 2u) + 0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
L_004488c0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00448924;
        }
L_004488c6: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4ab5f0u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x83u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xa0u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_00448916;
        }
L_00448902: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0xa0u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x51e0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
L_00448916: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        if (CC_G(cpu)) {
            goto L_004488c0;
        }
L_00448924: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0044893a;
        }
L_00448928: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        SET_CL(cpu, (uint8_t)(op_sub8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        goto L_0044893d;
L_0044893a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
L_0044893d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x51fcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x5cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x551e5cu));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00448885;
        }
L_00448965: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9964u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xa0u));
        MEM32(cpu, (0x4f9964u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00448987;
        }
L_0044897b: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0xa0u)));
        MEM32(cpu, (0x4f9964u)) = (uint32_t)(cpu->ecx);
L_00448987: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffe8u))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x527cf8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM8(cpu, (0x527d4cu)) = (uint8_t)(DL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x527cf8u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x31u);
        cpu->last_call_va = 0x004489a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004489a9u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x004489a9u, 0)) cpu_run_trampoline(cpu, 0x004489a9u);
L_004489a9: ;
        op_cmp32(cpu, MEM32(cpu, (0x52a6c0u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004489cb;
        }
L_004489b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7248u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9964u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004489cb;
        }
L_004489c1: ;
        MEM32(cpu, (0x52a6c0u)) = (uint32_t)(0x0u);
L_004489cb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449e60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449e60u: goto L_00449e60;
        case 0x00449e6cu: goto L_00449e6c;
        case 0x00449e76u: goto L_00449e76;
        case 0x00449e80u: goto L_00449e80;
        case 0x00449e8cu: goto L_00449e8c;
        case 0x00449e9cu: goto L_00449e9c;
        case 0x00449ea6u: goto L_00449ea6;
        case 0x00449eb3u: goto L_00449eb3;
        case 0x00449ec3u: goto L_00449ec3;
        case 0x00449ecdu: goto L_00449ecd;
        case 0x00449edau: goto L_00449eda;
        case 0x00449eeau: goto L_00449eea;
        case 0x00449ef4u: goto L_00449ef4;
        default: cpu->eip = entry_eip; return;
    }
L_00449e60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x00449e67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449e6cu;
        fn_0044d820(cpu, 0x0044d820u);
        if (__builtin_expect(cpu->eip != 0x00449e6cu, 0)) cpu_run_trampoline(cpu, 0x00449e6cu);
L_00449e6c: ;
        cpu->ecx = (uint32_t)(0x4f7380u);
        cpu->last_call_va = 0x00449e71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449e76u;
        fn_0044bfa0(cpu, 0x0044bfa0u);
        if (__builtin_expect(cpu->eip != 0x00449e76u, 0)) cpu_run_trampoline(cpu, 0x00449e76u);
L_00449e76: ;
        cpu->ecx = (uint32_t)(0x4f739cu);
        cpu->last_call_va = 0x00449e7bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449e80u;
        fn_00449f10(cpu, 0x00449f10u);
        if (__builtin_expect(cpu->eip != 0x00449e80u, 0)) cpu_run_trampoline(cpu, 0x00449e80u);
L_00449e80: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00449e87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449e8cu;
        fn_0044d820(cpu, 0x0044d820u);
        if (__builtin_expect(cpu->eip != 0x00449e8cu, 0)) cpu_run_trampoline(cpu, 0x00449e8cu);
L_00449e8c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x53ec24u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00449e97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449e9cu;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x00449e9cu, 0)) cpu_run_trampoline(cpu, 0x00449e9cu);
L_00449e9c: ;
        cpu->ecx = (uint32_t)(0x4f74a4u);
        cpu->last_call_va = 0x00449ea1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449ea6u;
        fn_00449f10(cpu, 0x00449f10u);
        if (__builtin_expect(cpu->eip != 0x00449ea6u, 0)) cpu_run_trampoline(cpu, 0x00449ea6u);
L_00449ea6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x53ec24u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00449eaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449eb3u;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x00449eb3u, 0)) cpu_run_trampoline(cpu, 0x00449eb3u);
L_00449eb3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9970u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00449ebeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449ec3u;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x00449ec3u, 0)) cpu_run_trampoline(cpu, 0x00449ec3u);
L_00449ec3: ;
        cpu->ecx = (uint32_t)(0x4f74c0u);
        cpu->last_call_va = 0x00449ec8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449ecdu;
        fn_00449f10(cpu, 0x00449f10u);
        if (__builtin_expect(cpu->eip != 0x00449ecdu, 0)) cpu_run_trampoline(cpu, 0x00449ecdu);
L_00449ecd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9970u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00449ed5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449edau;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x00449edau, 0)) cpu_run_trampoline(cpu, 0x00449edau);
L_00449eda: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9968u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00449ee5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449eeau;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x00449eeau, 0)) cpu_run_trampoline(cpu, 0x00449eeau);
L_00449eea: ;
        cpu->ecx = (uint32_t)(0x4f74dcu);
        cpu->last_call_va = 0x00449eefu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449ef4u;
        fn_00449f10(cpu, 0x00449f10u);
        if (__builtin_expect(cpu->eip != 0x00449ef4u, 0)) cpu_run_trampoline(cpu, 0x00449ef4u);
L_00449ef4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9968u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eip = 0x00446750u; fn_00446750(cpu, 0x00446750u); return;
}

void fn_0044b590(CPU* cpu, uint32_t entry_eip) {
L_0044b590: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ecx + 0x24u)) = (uint8_t)(AL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044be50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044be50u: goto L_0044be50;
        case 0x0044be74u: goto L_0044be74;
        case 0x0044be86u: goto L_0044be86;
        default: cpu->eip = entry_eip; return;
    }
L_0044be50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9da8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044be6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044be74u;
        fn_0044f2c0(cpu, 0x0044f2c0u);
        if (__builtin_expect(cpu->eip != 0x0044be74u, 0)) cpu_run_trampoline(cpu, 0x0044be74u);
L_0044be74: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044be81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044be86u;
        fn_0044fc80(cpu, 0x0044fc80u);
        if (__builtin_expect(cpu->eip != 0x0044be86u, 0)) cpu_run_trampoline(cpu, 0x0044be86u);
L_0044be86: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM8(cpu, (cpu->esi + 0x18u)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044cc30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044cc30u: goto L_0044cc30;
        case 0x0044cc42u: goto L_0044cc42;
        case 0x0044cc4au: goto L_0044cc4a;
        case 0x0044cc61u: goto L_0044cc61;
        default: cpu->eip = entry_eip; return;
    }
L_0044cc30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)((cpu->ebx + 0x1d0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cc3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cc42u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044cc42u, 0)) cpu_run_trampoline(cpu, 0x0044cc42u);
L_0044cc42: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x4u));
        cpu->last_call_va = 0x0044cc45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cc4au;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044cc4au, 0)) cpu_run_trampoline(cpu, 0x0044cc4au);
L_0044cc4a: ;
        cpu->ecx = (uint32_t)(0x14u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->esi + 0x8u));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)((cpu->ebx + 0xa0u));
        cpu->last_call_va = 0x0044cc5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cc61u;
        fn_0044b1c0(cpu, 0x0044b1c0u);
        if (__builtin_expect(cpu->eip != 0x0044cc61u, 0)) cpu_run_trampoline(cpu, 0x0044cc61u);
L_0044cc61: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044db30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044db30u: goto L_0044db30;
        case 0x0044db3bu: goto L_0044db3b;
        case 0x0044db3fu: goto L_0044db3f;
        case 0x0044db4au: goto L_0044db4a;
        case 0x0044db55u: goto L_0044db55;
        case 0x0044db59u: goto L_0044db59;
        case 0x0044db5bu: goto L_0044db5b;
        default: cpu->eip = entry_eip; return;
    }
L_0044db30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044db36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044db3bu;
        fn_0044db60(cpu, 0x0044db60u);
        if (__builtin_expect(cpu->eip != 0x0044db3bu, 0)) cpu_run_trampoline(cpu, 0x0044db3bu);
L_0044db3b: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044db4a;
        }
L_0044db3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044db4a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x20u));
          cpu->last_call_va = 0x0044db52u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044db55u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044db55u, 0)) cpu_run_trampoline(cpu, 0x0044db55u); }
L_0044db55: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0044db5b;
        }
L_0044db59: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0044db5b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044e800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e800u: goto L_0044e800;
        case 0x0044e828u: goto L_0044e828;
        case 0x0044e835u: goto L_0044e835;
        case 0x0044e841u: goto L_0044e841;
        case 0x0044e87fu: goto L_0044e87f;
        default: cpu->eip = entry_eip; return;
    }
L_0044e800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa111u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x28u));
        cpu->last_call_va = 0x0044e823u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e828u;
        fn_0044fc30(cpu, 0x0044fc30u);
        if (__builtin_expect(cpu->eip != 0x0044e828u, 0)) cpu_run_trampoline(cpu, 0x0044e828u);
L_0044e828: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x3cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044e830u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e835u;
        fn_0044f2c0(cpu, 0x0044f2c0u);
        if (__builtin_expect(cpu->eip != 0x0044e835u, 0)) cpu_run_trampoline(cpu, 0x0044e835u);
L_0044e835: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x54u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x1u);
        cpu->last_call_va = 0x0044e83cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e841u;
        fn_0044f2c0(cpu, 0x0044f2c0u);
        if (__builtin_expect(cpu->eip != 0x0044e841u, 0)) cpu_run_trampoline(cpu, 0x0044e841u);
L_0044e841: ;
        cpu->ecx = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x4ab4e8u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x14u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x12cu);
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044e87au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e87fu;
        fn_0044e910(cpu, 0x0044e910u);
        if (__builtin_expect(cpu->eip != 0x0044e87fu, 0)) cpu_run_trampoline(cpu, 0x0044e87fu);
L_0044e87f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044f450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f450u: goto L_0044f450;
        case 0x0044f45bu: goto L_0044f45b;
        case 0x0044f464u: goto L_0044f464;
        case 0x0044f468u: goto L_0044f468;
        case 0x0044f46fu: goto L_0044f46f;
        default: cpu->eip = entry_eip; return;
    }
L_0044f450: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044f456u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f45bu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044f45bu, 0)) cpu_run_trampoline(cpu, 0x0044f45bu);
L_0044f45b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044f45fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f464u;
        fn_0044f380(cpu, 0x0044f380u);
        if (__builtin_expect(cpu->eip != 0x0044f464u, 0)) cpu_run_trampoline(cpu, 0x0044f464u);
L_0044f464: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f46f;
        }
L_0044f468: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x6u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044f46f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450043(CPU* cpu, uint32_t entry_eip) {
L_00450043: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450045u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045004au;
        fn_00450080(cpu, 0x00450080u);
        if (__builtin_expect(cpu->eip != 0x0045004au, 0)) cpu_run_trampoline(cpu, 0x0045004au);
        cpu->eip = 0x0045004au; fn_0044ffb0(cpu, 0x0045004au); return;
}

void fn_00450eb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450eb0u: goto L_00450eb0;
        case 0x00450ed5u: goto L_00450ed5;
        case 0x00450ee5u: goto L_00450ee5;
        case 0x00450f18u: goto L_00450f18;
        case 0x00450f20u: goto L_00450f20;
        case 0x00450f34u: goto L_00450f34;
        case 0x00450f43u: goto L_00450f43;
        case 0x00450f69u: goto L_00450f69;
        case 0x00450f6eu: goto L_00450f6e;
        case 0x00450f73u: goto L_00450f73;
        case 0x00450f7du: goto L_00450f7d;
        case 0x00450f86u: goto L_00450f86;
        case 0x00450f94u: goto L_00450f94;
        case 0x00450f9eu: goto L_00450f9e;
        case 0x00450facu: goto L_00450fac;
        case 0x00450fb1u: goto L_00450fb1;
        case 0x00450fb6u: goto L_00450fb6;
        case 0x00450fc2u: goto L_00450fc2;
        case 0x00450fc9u: goto L_00450fc9;
        case 0x00450fd3u: goto L_00450fd3;
        case 0x00450fe1u: goto L_00450fe1;
        case 0x00450fe3u: goto L_00450fe3;
        case 0x00450fe8u: goto L_00450fe8;
        case 0x00450ff2u: goto L_00450ff2;
        case 0x00450ff7u: goto L_00450ff7;
        case 0x0045101eu: goto L_0045101e;
        case 0x00451026u: goto L_00451026;
        case 0x00451032u: goto L_00451032;
        case 0x0045103eu: goto L_0045103e;
        case 0x0045104au: goto L_0045104a;
        case 0x0045106bu: goto L_0045106b;
        case 0x00451074u: goto L_00451074;
        case 0x00451081u: goto L_00451081;
        case 0x00451083u: goto L_00451083;
        case 0x0045108du: goto L_0045108d;
        case 0x0045109du: goto L_0045109d;
        case 0x004510d0u: goto L_004510d0;
        case 0x004510d8u: goto L_004510d8;
        case 0x004510ecu: goto L_004510ec;
        case 0x004510fbu: goto L_004510fb;
        case 0x00451121u: goto L_00451121;
        case 0x00451126u: goto L_00451126;
        case 0x0045112bu: goto L_0045112b;
        case 0x00451135u: goto L_00451135;
        case 0x0045113eu: goto L_0045113e;
        case 0x0045114cu: goto L_0045114c;
        case 0x00451156u: goto L_00451156;
        case 0x00451164u: goto L_00451164;
        case 0x00451169u: goto L_00451169;
        case 0x0045116eu: goto L_0045116e;
        case 0x0045117au: goto L_0045117a;
        case 0x00451181u: goto L_00451181;
        case 0x0045118bu: goto L_0045118b;
        case 0x00451199u: goto L_00451199;
        case 0x0045119bu: goto L_0045119b;
        case 0x004511a0u: goto L_004511a0;
        case 0x004511aau: goto L_004511aa;
        case 0x004511afu: goto L_004511af;
        case 0x004511d6u: goto L_004511d6;
        case 0x004511deu: goto L_004511de;
        case 0x004511eau: goto L_004511ea;
        case 0x004511f6u: goto L_004511f6;
        case 0x00451202u: goto L_00451202;
        case 0x00451223u: goto L_00451223;
        case 0x0045122cu: goto L_0045122c;
        case 0x00451239u: goto L_00451239;
        case 0x0045123bu: goto L_0045123b;
        case 0x00451245u: goto L_00451245;
        case 0x00451255u: goto L_00451255;
        case 0x00451265u: goto L_00451265;
        case 0x0045126fu: goto L_0045126f;
        case 0x0045127cu: goto L_0045127c;
        case 0x0045128cu: goto L_0045128c;
        case 0x0045129cu: goto L_0045129c;
        case 0x004512a6u: goto L_004512a6;
        case 0x004512c9u: goto L_004512c9;
        case 0x004512d0u: goto L_004512d0;
        case 0x004512dau: goto L_004512da;
        case 0x004512e8u: goto L_004512e8;
        case 0x004512eau: goto L_004512ea;
        case 0x004512efu: goto L_004512ef;
        case 0x004512f9u: goto L_004512f9;
        case 0x004512feu: goto L_004512fe;
        case 0x0045131au: goto L_0045131a;
        case 0x00451328u: goto L_00451328;
        case 0x00451334u: goto L_00451334;
        case 0x00451339u: goto L_00451339;
        case 0x00451343u: goto L_00451343;
        case 0x00451348u: goto L_00451348;
        case 0x00451354u: goto L_00451354;
        case 0x00451373u: goto L_00451373;
        case 0x0045137du: goto L_0045137d;
        case 0x0045138bu: goto L_0045138b;
        case 0x0045138du: goto L_0045138d;
        case 0x00451392u: goto L_00451392;
        case 0x0045139cu: goto L_0045139c;
        case 0x004513a1u: goto L_004513a1;
        case 0x004513bdu: goto L_004513bd;
        case 0x004513cbu: goto L_004513cb;
        case 0x004513cdu: goto L_004513cd;
        case 0x004513d2u: goto L_004513d2;
        case 0x004513dcu: goto L_004513dc;
        case 0x004513e1u: goto L_004513e1;
        case 0x004513e8u: goto L_004513e8;
        case 0x00451404u: goto L_00451404;
        case 0x0045141cu: goto L_0045141c;
        default: cpu->eip = entry_eip; return;
    }
L_00450eb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xau)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(0xffff0000u));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0045141c;
        }
L_00450ed5: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x200000u));
        if (CC_E(cpu)) {
            goto L_0045108d;
        }
L_00450ee5: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        cpu->ebx = (uint32_t)((cpu->esi + 0x2bau));
        cpu->edi = (uint32_t)((cpu->esi + 0x2bcu));
        cpu->eax = (uint32_t)((cpu->esi + 0x2f5u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00450f13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450f18u;
        fn_0048d5a0(cpu, 0x0048d5a0u);
        if (__builtin_expect(cpu->eip != 0x00450f18u, 0)) cpu_run_trampoline(cpu, 0x00450f18u);
L_00450f18: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00451083;
        }
L_00450f20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00450f43;
        }
L_00450f34: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi)), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00451354;
        }
L_00450f43: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450f64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450f69u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00450f69u, 0)) cpu_run_trampoline(cpu, 0x00450f69u);
L_00450f69: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00450f94;
        }
L_00450f6e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00450f7d;
        }
L_00450f73: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00450f94;
        }
L_00450f7d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00451026;
        }
L_00450f86: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00451026;
        }
L_00450f94: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450fb1;
        }
L_00450f9e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450fa7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450facu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00450facu, 0)) cpu_run_trampoline(cpu, 0x00450facu);
L_00450fac: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        goto L_00450fc9;
L_00450fb1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450fc2;
        }
L_00450fb6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450fc9;
        }
L_00450fc2: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1000u);
L_00450fc9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00450fe3;
        }
L_00450fd3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450fdcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450fe1u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00450fe1u, 0)) cpu_run_trampoline(cpu, 0x00450fe1u);
L_00450fe1: ;
        goto L_00450ff7;
L_00450fe3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00450ff2;
        }
L_00450fe8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00450ff7;
        }
L_00450ff2: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00450ff7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00451019u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045101eu;
        fn_00436000(cpu, 0x00436000u);
        if (__builtin_expect(cpu->eip != 0x0045101eu, 0)) cpu_run_trampoline(cpu, 0x0045101eu);
L_0045101e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004512d0;
        }
L_00451026: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0045108d;
        }
L_00451032: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2beu))));
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045108d;
        }
L_0045103e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c0u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi)), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045108d;
        }
L_0045104a: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f6u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(DL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->last_call_va = 0x00451066u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045106bu;
        fn_0048d5a0(cpu, 0x0048d5a0u);
        if (__builtin_expect(cpu->eip != 0x0045106bu, 0)) cpu_run_trampoline(cpu, 0x0045106bu);
L_0045106b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_NE(cpu)) {
            goto L_0045108d;
        }
L_00451074: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_E(cpu)) {
            goto L_00451404;
        }
L_00451081: ;
        goto L_0045108d;
L_00451083: ;
        { uint32_t _a = (cpu->esi + 0x194u); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xffdfffffu)); MEM32(cpu, _a) = _v; }
L_0045108d: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x400000u));
        if (CC_E(cpu)) {
            goto L_00451245;
        }
L_0045109d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c0u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2beu))));
        cpu->edi = (uint32_t)((cpu->esi + 0x2c0u));
        cpu->ebx = (uint32_t)((cpu->esi + 0x2beu));
        cpu->edx = (uint32_t)((cpu->esi + 0x2f6u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004510cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004510d0u;
        fn_0048d5a0(cpu, 0x0048d5a0u);
        if (__builtin_expect(cpu->eip != 0x004510d0u, 0)) cpu_run_trampoline(cpu, 0x004510d0u);
L_004510d0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045123b;
        }
L_004510d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004510fb;
        }
L_004510ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi)), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00451354;
        }
L_004510fb: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045111cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451121u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00451121u, 0)) cpu_run_trampoline(cpu, 0x00451121u);
L_00451121: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045114c;
        }
L_00451126: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00451135;
        }
L_0045112b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045114c;
        }
L_00451135: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004511de;
        }
L_0045113e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004511de;
        }
L_0045114c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00451169;
        }
L_00451156: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045115fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451164u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00451164u, 0)) cpu_run_trampoline(cpu, 0x00451164u);
L_00451164: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        goto L_00451181;
L_00451169: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045117a;
        }
L_0045116e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00451181;
        }
L_0045117a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1000u);
L_00451181: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045119b;
        }
L_0045118b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451194u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451199u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00451199u, 0)) cpu_run_trampoline(cpu, 0x00451199u);
L_00451199: ;
        goto L_004511af;
L_0045119b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004511aa;
        }
L_004511a0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004511af;
        }
L_004511aa: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004511af: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x004511d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004511d6u;
        fn_00436000(cpu, 0x00436000u);
        if (__builtin_expect(cpu->eip != 0x004511d6u, 0)) cpu_run_trampoline(cpu, 0x004511d6u);
L_004511d6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00451373;
        }
L_004511de: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00451245;
        }
L_004511ea: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebx))));
        if (CC_NE(cpu)) {
            goto L_00451245;
        }
L_004511f6: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->edi))));
        if (CC_NE(cpu)) {
            goto L_00451245;
        }
L_00451202: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f5u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(DL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->last_call_va = 0x0045121eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451223u;
        fn_0048d5a0(cpu, 0x0048d5a0u);
        if (__builtin_expect(cpu->eip != 0x00451223u, 0)) cpu_run_trampoline(cpu, 0x00451223u);
L_00451223: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_NE(cpu)) {
            goto L_00451245;
        }
L_0045122c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_E(cpu)) {
            goto L_00451404;
        }
L_00451239: ;
        goto L_00451245;
L_0045123b: ;
        { uint32_t _a = (cpu->esi + 0x194u); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xffbfffffu)); MEM32(cpu, _a) = _v; }
L_00451245: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x2beu))));
        if (CC_NE(cpu)) {
            goto L_00451265;
        }
L_00451255: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c0u))));
        if (CC_E(cpu)) {
            goto L_0045126f;
        }
L_00451265: ;
        { uint32_t _a = (cpu->esi + 0x194u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x800000u)); MEM32(cpu, _a) = _v; }
L_0045126f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d0u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x14u));
        if (CC_LE(cpu)) {
            goto L_0045128c;
        }
L_0045127c: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00451404;
        }
L_0045128c: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x600000u));
        if (CC_E(cpu)) {
            goto L_00451404;
        }
L_0045129c: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x12cu));
        if (CC_G(cpu)) {
            goto L_00451404;
        }
L_004512a6: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM16(cpu, (cpu->esi + 0x2d0u)) = (uint16_t)(AX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00450ed5;
        }
L_004512c9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004512d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004512ea;
        }
L_004512da: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004512e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004512e8u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004512e8u, 0)) cpu_run_trampoline(cpu, 0x004512e8u);
L_004512e8: ;
        goto L_004512fe;
L_004512ea: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004512f9;
        }
L_004512ef: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004512fe;
        }
L_004512f9: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004512fe: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00451334;
        }
L_0045131a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451323u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451328u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00451328u, 0)) cpu_run_trampoline(cpu, 0x00451328u);
L_00451328: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        goto L_004513e8;
L_00451334: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00451343;
        }
L_00451339: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00451348;
        }
L_00451343: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00451348: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        goto L_004513e8;
L_00451354: ;
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x3u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x450ad0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451373: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045138d;
        }
L_0045137d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451386u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045138bu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0045138bu, 0)) cpu_run_trampoline(cpu, 0x0045138bu);
L_0045138b: ;
        goto L_004513a1;
L_0045138d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045139c;
        }
L_00451392: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004513a1;
        }
L_0045139c: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004513a1: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2beu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004513cd;
        }
L_004513bd: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004513c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004513cbu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004513cbu, 0)) cpu_run_trampoline(cpu, 0x004513cbu);
L_004513cb: ;
        goto L_004513e1;
L_004513cd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004513dc;
        }
L_004513d2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004513e1;
        }
L_004513dc: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004513e1: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2c0u))));
L_004513e8: ;
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x450ad0u);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451404: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffe7ffffu)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00451417u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045141cu;
        fn_00450af0(cpu, 0x00450af0u);
        if (__builtin_expect(cpu->eip != 0x0045141cu, 0)) cpu_run_trampoline(cpu, 0x0045141cu);
L_0045141c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452cf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452cf0u: goto L_00452cf0;
        case 0x00452d02u: goto L_00452d02;
        case 0x00452d10u: goto L_00452d10;
        case 0x00452d21u: goto L_00452d21;
        default: cpu->eip = entry_eip; return;
    }
L_00452cf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00452d10;
        }
L_00452d02: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00452d21;
L_00452d10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452d1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452d21u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00452d21u, 0)) cpu_run_trampoline(cpu, 0x00452d21u);
L_00452d21: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(0x0u);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdcu))));
        MEM16(cpu, (cpu->esi + 0x20au)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x452d50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00455600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00455600u: goto L_00455600;
        case 0x00455610u: goto L_00455610;
        case 0x00455615u: goto L_00455615;
        case 0x00455626u: goto L_00455626;
        case 0x00455631u: goto L_00455631;
        case 0x0045563au: goto L_0045563a;
        case 0x0045566du: goto L_0045566d;
        case 0x00455671u: goto L_00455671;
        case 0x00455673u: goto L_00455673;
        case 0x00455690u: goto L_00455690;
        case 0x00455694u: goto L_00455694;
        case 0x0045569au: goto L_0045569a;
        case 0x004556a4u: goto L_004556a4;
        case 0x004556abu: goto L_004556ab;
        case 0x004556beu: goto L_004556be;
        case 0x004556deu: goto L_004556de;
        case 0x004556e5u: goto L_004556e5;
        case 0x004556efu: goto L_004556ef;
        case 0x004556f4u: goto L_004556f4;
        case 0x004556feu: goto L_004556fe;
        case 0x00455703u: goto L_00455703;
        case 0x00455705u: goto L_00455705;
        case 0x00455718u: goto L_00455718;
        case 0x0045571du: goto L_0045571d;
        case 0x00455726u: goto L_00455726;
        default: cpu->eip = entry_eip; return;
    }
L_00455600: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0045563a;
        }
L_00455610: ;
        cpu->last_call_va = 0x00455610u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455615u;
        fn_004553c0(cpu, 0x004553c0u);
        if (__builtin_expect(cpu->eip != 0x00455615u, 0)) cpu_run_trampoline(cpu, 0x00455615u);
L_00455615: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004556be;
        }
L_00455626: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004556be;
        }
L_00455631: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045563a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x12000u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00455671;
        }
L_0045566d: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        goto L_00455673;
L_00455671: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_00455673: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00455694;
        }
L_00455690: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edi);
L_00455694: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_004556be;
        }
L_0045569a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045571d;
        }
L_004556a4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004556a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004556abu;
        fn_0042c970(cpu, 0x0042c970u);
        if (__builtin_expect(cpu->eip != 0x004556abu, 0)) cpu_run_trampoline(cpu, 0x004556abu);
L_004556ab: ;
        MEM32(cpu, (cpu->esi + 0x1e4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004556be: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00455726;
        }
L_004556de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004556f4;
        }
L_004556e5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00455703;
        }
L_004556ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00455705;
L_004556f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00455703;
        }
L_004556fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00455705;
L_00455703: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00455705: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455713u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455718u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00455718u, 0)) cpu_run_trampoline(cpu, 0x00455718u);
L_00455718: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00455726;
        }
L_0045571d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00455726: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457420(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457420u: goto L_00457420;
        case 0x0045743au: goto L_0045743a;
        default: cpu->eip = entry_eip; return;
    }
L_00457420: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00457435u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045743au;
        fn_004569a0(cpu, 0x004569a0u);
        if (__builtin_expect(cpu->eip != 0x0045743au, 0)) cpu_run_trampoline(cpu, 0x0045743au);
L_0045743a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_00458fa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458fa0u: goto L_00458fa0;
        case 0x00458fc6u: goto L_00458fc6;
        case 0x00458fcfu: goto L_00458fcf;
        case 0x00459012u: goto L_00459012;
        case 0x0045901au: goto L_0045901a;
        case 0x00459098u: goto L_00459098;
        case 0x0045909au: goto L_0045909a;
        case 0x0045909du: goto L_0045909d;
        case 0x004590a4u: goto L_004590a4;
        case 0x004590d9u: goto L_004590d9;
        case 0x004590ddu: goto L_004590dd;
        case 0x004590e5u: goto L_004590e5;
        case 0x0045915cu: goto L_0045915c;
        case 0x00459163u: goto L_00459163;
        case 0x004591a2u: goto L_004591a2;
        default: cpu->eip = entry_eip; return;
    }
L_00458fa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        if (CC_LE(cpu)) {
            goto L_0045915c;
        }
L_00458fc6: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004590dd;
        }
L_00458fcf: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->edx * 2u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_0045909a;
        }
L_00459012: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0045901a: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->esi = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->esi)))));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fffeu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xfu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0045901a;
        }
L_00459098: ;
        goto L_0045909d;
L_0045909a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0045909d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004590d9;
        }
L_004590a4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ebx * 2u)))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_004590d9: ;
        { uint32_t _a = (cpu->esi); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_0045915c;
L_004590dd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
L_004590e5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ebx * 2u)))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1fffeu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xfu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004590e5;
        }
L_0045915c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004591a2;
        }
L_00459163: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_CL(cpu, (uint8_t)(op_shr8(cpu, CL(cpu), (uint8_t)(0x4u))));
        SET_CX(cpu, (uint16_t)((uint32_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->ebx)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_004591a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d100(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045d100u: goto L_0045d100;
        case 0x0045d119u: goto L_0045d119;
        case 0x0045d121u: goto L_0045d121;
        case 0x0045d129u: goto L_0045d129;
        case 0x0045d12du: goto L_0045d12d;
        case 0x0045d14cu: goto L_0045d14c;
        case 0x0045d14fu: goto L_0045d14f;
        case 0x0045d153u: goto L_0045d153;
        case 0x0045d16bu: goto L_0045d16b;
        case 0x0045d175u: goto L_0045d175;
        case 0x0045d17du: goto L_0045d17d;
        case 0x0045d185u: goto L_0045d185;
        case 0x0045d189u: goto L_0045d189;
        case 0x0045d1a3u: goto L_0045d1a3;
        case 0x0045d1a7u: goto L_0045d1a7;
        case 0x0045d1bfu: goto L_0045d1bf;
        case 0x0045d1e0u: goto L_0045d1e0;
        case 0x0045d1e8u: goto L_0045d1e8;
        case 0x0045d1f0u: goto L_0045d1f0;
        case 0x0045d1f4u: goto L_0045d1f4;
        case 0x0045d20eu: goto L_0045d20e;
        case 0x0045d212u: goto L_0045d212;
        case 0x0045d22au: goto L_0045d22a;
        case 0x0045d24du: goto L_0045d24d;
        case 0x0045d255u: goto L_0045d255;
        case 0x0045d25du: goto L_0045d25d;
        case 0x0045d264u: goto L_0045d264;
        case 0x0045d27eu: goto L_0045d27e;
        case 0x0045d282u: goto L_0045d282;
        case 0x0045d29au: goto L_0045d29a;
        case 0x0045d2a4u: goto L_0045d2a4;
        case 0x0045d2acu: goto L_0045d2ac;
        case 0x0045d2b4u: goto L_0045d2b4;
        case 0x0045d2b8u: goto L_0045d2b8;
        case 0x0045d2d2u: goto L_0045d2d2;
        case 0x0045d2d6u: goto L_0045d2d6;
        case 0x0045d2eeu: goto L_0045d2ee;
        case 0x0045d307u: goto L_0045d307;
        case 0x0045d30bu: goto L_0045d30b;
        case 0x0045d30fu: goto L_0045d30f;
        case 0x0045d313u: goto L_0045d313;
        case 0x0045d32du: goto L_0045d32d;
        case 0x0045d331u: goto L_0045d331;
        case 0x0045d349u: goto L_0045d349;
        case 0x0045d362u: goto L_0045d362;
        case 0x0045d367u: goto L_0045d367;
        case 0x0045d375u: goto L_0045d375;
        default: cpu->eip = entry_eip; return;
    }
L_0045d100: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        if (CC_L(cpu)) {
            goto L_0045d24d;
        }
L_0045d119: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0045d375;
        }
L_0045d121: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0045d375;
        }
L_0045d129: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045d14c;
        }
L_0045d12d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffffu));
        goto L_0045d14f;
L_0045d14c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0045d14f: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0045d16b;
        }
L_0045d153: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0045d16b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0045d1e0;
        }
L_0045d175: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0045d375;
        }
L_0045d17d: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0045d375;
        }
L_0045d185: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045d1a3;
        }
L_0045d189: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->ebx = (uint32_t)((cpu->eax + 0xffffffffu));
L_0045d1a3: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0045d1bf;
        }
L_0045d1a7: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0045d1bf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        goto L_0045d367;
L_0045d1e0: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0045d375;
        }
L_0045d1e8: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0045d375;
        }
L_0045d1f0: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045d20e;
        }
L_0045d1f4: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->esi = (uint32_t)((cpu->eax + 0xffffffffu));
L_0045d20e: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0045d22a;
        }
L_0045d212: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0045d22a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        goto L_0045d367;
L_0045d24d: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0045d375;
        }
L_0045d255: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0045d375;
        }
L_0045d25d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045d27e;
        }
L_0045d264: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
L_0045d27e: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0045d29a;
        }
L_0045d282: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0045d29a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0045d307;
        }
L_0045d2a4: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0045d375;
        }
L_0045d2ac: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0045d375;
        }
L_0045d2b4: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045d2d2;
        }
L_0045d2b8: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->ebx = (uint32_t)((cpu->eax + 0xffffffffu));
L_0045d2d2: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0045d2ee;
        }
L_0045d2d6: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0045d2ee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        goto L_0045d362;
L_0045d307: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0045d375;
        }
L_0045d30b: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0045d375;
        }
L_0045d30f: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045d32d;
        }
L_0045d313: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->esi = (uint32_t)((cpu->eax + 0xffffffffu));
L_0045d32d: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0045d349;
        }
L_0045d331: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0045d349: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
L_0045d362: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
L_0045d367: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045d370u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d375u;
        fn_0045cef0(cpu, 0x0045cef0u);
        if (__builtin_expect(cpu->eip != 0x0045d375u, 0)) cpu_run_trampoline(cpu, 0x0045d375u);
L_0045d375: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0045e970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045e970u: goto L_0045e970;
        case 0x0045e974u: goto L_0045e974;
        case 0x0045e977u: goto L_0045e977;
        case 0x0045e97eu: goto L_0045e97e;
        case 0x0045e982u: goto L_0045e982;
        case 0x0045e985u: goto L_0045e985;
        default: cpu->eip = entry_eip; return;
    }
L_0045e970: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045e977;
        }
L_0045e974: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045e977: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045e985;
        }
L_0045e97e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045e985;
        }
L_0045e982: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045e985: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx + 0x1ecu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f860u: goto L_0045f860;
        case 0x0045f864u: goto L_0045f864;
        case 0x0045f869u: goto L_0045f869;
        default: cpu->eip = entry_eip; return;
    }
L_0045f860: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045f869;
        }
L_0045f864: ;
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
L_0045f869: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460580u: goto L_00460580;
        case 0x0046058cu: goto L_0046058c;
        case 0x00460592u: goto L_00460592;
        case 0x0046059fu: goto L_0046059f;
        case 0x004605a5u: goto L_004605a5;
        case 0x004605a9u: goto L_004605a9;
        case 0x004605c3u: goto L_004605c3;
        case 0x004605c9u: goto L_004605c9;
        case 0x004605cfu: goto L_004605cf;
        case 0x004605d8u: goto L_004605d8;
        case 0x004605f4u: goto L_004605f4;
        case 0x0046060eu: goto L_0046060e;
        default: cpu->eip = entry_eip; return;
    }
L_00460580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->edx);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00460592;
        }
L_0046058c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00460592: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x58u)));
        cpu->edx = (uint32_t)(0x14u);
        cpu->last_call_va = 0x0046059au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046059fu;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x0046059fu, 0)) cpu_run_trampoline(cpu, 0x0046059fu);
L_0046059f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004605a9;
        }
L_004605a5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004605a9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->edi + 0x4u));
        cpu->last_call_va = 0x004605beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004605c3u;
        fn_00460060(cpu, 0x00460060u);
        if (__builtin_expect(cpu->eip != 0x004605c3u, 0)) cpu_run_trampoline(cpu, 0x004605c3u);
L_004605c3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004605cf;
        }
L_004605c9: ;
        MEM32(cpu, (cpu->eax + 0x84u)) = (uint32_t)(cpu->esi);
L_004605cf: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x70u))));
        cpu->last_call_va = 0x004605d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004605d8u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x004605d8u, 0)) cpu_run_trampoline(cpu, 0x004605d8u);
L_004605d8: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x78u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046060e;
        }
L_004605f4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x7cu)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4af384u)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046060e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463130(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463130u: goto L_00463130;
        case 0x0046313fu: goto L_0046313f;
        case 0x00463147u: goto L_00463147;
        case 0x00463151u: goto L_00463151;
        default: cpu->eip = entry_eip; return;
    }
L_00463130: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec28u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54ec28u));
        if (CC_E(cpu)) {
            goto L_00463151;
        }
L_0046313f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->last_call_va = 0x00463142u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463147u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00463147u, 0)) cpu_run_trampoline(cpu, 0x00463147u);
L_00463147: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54ec28u));
        if (CC_NE(cpu)) {
            goto L_0046313f;
        }
L_00463151: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463eb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463eb0u: goto L_00463eb0;
        case 0x00463ebeu: goto L_00463ebe;
        case 0x00463ecau: goto L_00463eca;
        case 0x00463ecfu: goto L_00463ecf;
        default: cpu->eip = entry_eip; return;
    }
L_00463eb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab054u));
          cpu->last_call_va = 0x00463eb8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463ebeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463ebeu, 0)) cpu_run_trampoline(cpu, 0x00463ebeu); }
L_00463ebe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab1b0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00463ec8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463ecau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463ecau, 0)) cpu_run_trampoline(cpu, 0x00463ecau); }
L_00463eca: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00463ecdu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463ecfu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463ecfu, 0)) cpu_run_trampoline(cpu, 0x00463ecfu); }
L_00463ecf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465430u: goto L_00465430;
        case 0x00465455u: goto L_00465455;
        case 0x00465457u: goto L_00465457;
        case 0x00465465u: goto L_00465465;
        default: cpu->eip = entry_eip; return;
    }
L_00465430: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_00465465;
        }
L_00465455: ;
        cpu->ecx = (uint32_t)(cpu->edx);
L_00465457: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x120u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00465457;
        }
L_00465465: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00466740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466740u: goto L_00466740;
        case 0x00466754u: goto L_00466754;
        case 0x0046675bu: goto L_0046675b;
        case 0x00466779u: goto L_00466779;
        case 0x0046678du: goto L_0046678d;
        case 0x004667b4u: goto L_004667b4;
        case 0x004667b8u: goto L_004667b8;
        case 0x004667bfu: goto L_004667bf;
        case 0x004667c4u: goto L_004667c4;
        case 0x004667ebu: goto L_004667eb;
        case 0x004667efu: goto L_004667ef;
        case 0x004667f6u: goto L_004667f6;
        case 0x004667f9u: goto L_004667f9;
        case 0x00466806u: goto L_00466806;
        case 0x00466827u: goto L_00466827;
        case 0x00466830u: goto L_00466830;
        case 0x00466833u: goto L_00466833;
        case 0x0046683eu: goto L_0046683e;
        default: cpu->eip = entry_eip; return;
    }
L_00466740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_0046683e;
        }
L_00466754: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x466844u))) {
            case 0x0046675bu: goto L_0046675b;
            case 0x004667c4u: goto L_004667c4;
            case 0x00466806u: goto L_00466806;
            case 0x00466833u: goto L_00466833;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x466844u))); return;
        }
L_0046675b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00466806;
        }
L_00466779: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00466806;
        }
L_0046678d: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->esi + 0x174u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004667afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004667b4u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004667b4u, 0)) cpu_run_trampoline(cpu, 0x004667b4u);
L_004667b4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004667f9;
        }
L_004667b8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004667bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004667bfu;
        fn_00466dc0(cpu, 0x00466dc0u);
        if (__builtin_expect(cpu->eip != 0x004667bfu, 0)) cpu_run_trampoline(cpu, 0x004667bfu);
L_004667bf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004667c4: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->esi + 0x174u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004667e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004667ebu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004667ebu, 0)) cpu_run_trampoline(cpu, 0x004667ebu);
L_004667eb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004667f9;
        }
L_004667ef: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004667f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004667f6u;
        fn_00466dc0(cpu, 0x00466dc0u);
        if (__builtin_expect(cpu->eip != 0x004667f6u, 0)) cpu_run_trampoline(cpu, 0x004667f6u);
L_004667f6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004667f9: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x466440u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466806: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046683e;
        }
L_00466827: ;
        cpu->edx = (uint32_t)(0x466440u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0046682eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466830u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00466830u, 0)) cpu_run_trampoline(cpu, 0x00466830u); }
L_00466830: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466833: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00466838u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046683eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046683eu, 0)) cpu_run_trampoline(cpu, 0x0046683eu); }
L_0046683e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00469230(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00469230u: goto L_00469230;
        case 0x004692b2u: goto L_004692b2;
        case 0x004692b7u: goto L_004692b7;
        case 0x004692c0u: goto L_004692c0;
        case 0x004692fau: goto L_004692fa;
        case 0x004692ffu: goto L_004692ff;
        case 0x00469309u: goto L_00469309;
        case 0x00469343u: goto L_00469343;
        case 0x00469348u: goto L_00469348;
        case 0x00469352u: goto L_00469352;
        case 0x0046938cu: goto L_0046938c;
        case 0x00469391u: goto L_00469391;
        case 0x0046939bu: goto L_0046939b;
        case 0x004693d5u: goto L_004693d5;
        case 0x004693dau: goto L_004693da;
        case 0x004693e4u: goto L_004693e4;
        case 0x00469417u: goto L_00469417;
        case 0x00469420u: goto L_00469420;
        case 0x00469429u: goto L_00469429;
        case 0x00469461u: goto L_00469461;
        case 0x0046946au: goto L_0046946a;
        case 0x00469473u: goto L_00469473;
        case 0x004694a8u: goto L_004694a8;
        case 0x004694b1u: goto L_004694b1;
        case 0x004694bau: goto L_004694ba;
        case 0x004694efu: goto L_004694ef;
        case 0x004694f8u: goto L_004694f8;
        case 0x00469501u: goto L_00469501;
        case 0x00469536u: goto L_00469536;
        case 0x0046953bu: goto L_0046953b;
        case 0x00469540u: goto L_00469540;
        case 0x0046954cu: goto L_0046954c;
        case 0x00469556u: goto L_00469556;
        case 0x00469564u: goto L_00469564;
        case 0x00469566u: goto L_00469566;
        case 0x0046956bu: goto L_0046956b;
        case 0x00469575u: goto L_00469575;
        case 0x0046957au: goto L_0046957a;
        case 0x0046959fu: goto L_0046959f;
        case 0x004695adu: goto L_004695ad;
        case 0x004695b5u: goto L_004695b5;
        case 0x004695bfu: goto L_004695bf;
        case 0x004695cdu: goto L_004695cd;
        case 0x004695cfu: goto L_004695cf;
        case 0x004695d4u: goto L_004695d4;
        case 0x004695deu: goto L_004695de;
        case 0x004695e3u: goto L_004695e3;
        case 0x00469608u: goto L_00469608;
        case 0x00469616u: goto L_00469616;
        case 0x0046961eu: goto L_0046961e;
        case 0x00469628u: goto L_00469628;
        case 0x00469636u: goto L_00469636;
        case 0x00469638u: goto L_00469638;
        case 0x0046963du: goto L_0046963d;
        case 0x00469647u: goto L_00469647;
        case 0x0046964cu: goto L_0046964c;
        case 0x0046966du: goto L_0046966d;
        case 0x0046967bu: goto L_0046967b;
        case 0x00469680u: goto L_00469680;
        case 0x0046968au: goto L_0046968a;
        case 0x00469698u: goto L_00469698;
        case 0x0046969au: goto L_0046969a;
        case 0x0046969fu: goto L_0046969f;
        case 0x004696a9u: goto L_004696a9;
        case 0x004696aeu: goto L_004696ae;
        case 0x004696cfu: goto L_004696cf;
        case 0x004696ddu: goto L_004696dd;
        case 0x004696e2u: goto L_004696e2;
        case 0x004696e7u: goto L_004696e7;
        case 0x004696f1u: goto L_004696f1;
        case 0x004696f6u: goto L_004696f6;
        case 0x00469714u: goto L_00469714;
        case 0x0046971eu: goto L_0046971e;
        case 0x0046972cu: goto L_0046972c;
        case 0x0046972eu: goto L_0046972e;
        case 0x00469733u: goto L_00469733;
        case 0x0046973du: goto L_0046973d;
        case 0x00469742u: goto L_00469742;
        case 0x00469760u: goto L_00469760;
        case 0x0046976eu: goto L_0046976e;
        case 0x00469770u: goto L_00469770;
        case 0x00469775u: goto L_00469775;
        case 0x0046977fu: goto L_0046977f;
        case 0x00469784u: goto L_00469784;
        default: cpu->eip = entry_eip; return;
    }
L_00469230: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b0u))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004692adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004692b2u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x004692b2u, 0)) cpu_run_trampoline(cpu, 0x004692b2u);
L_004692b2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004692c0;
        }
L_004692b7: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004692c0: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0x1u));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004692f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004692fau;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x004692fau, 0)) cpu_run_trampoline(cpu, 0x004692fau);
L_004692fa: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469309;
        }
L_004692ff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469309: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0xffffffffu));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046933eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469343u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469343u, 0)) cpu_run_trampoline(cpu, 0x00469343u);
L_00469343: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469352;
        }
L_00469348: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469352: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2u));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469387u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046938cu;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x0046938cu, 0)) cpu_run_trampoline(cpu, 0x0046938cu);
L_0046938c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046939b;
        }
L_00469391: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046939b: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0xfffffffeu));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004693d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004693d5u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x004693d5u, 0)) cpu_run_trampoline(cpu, 0x004693d5u);
L_004693d5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004693e4;
        }
L_004693da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004693e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b0u))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469412u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469417u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469417u, 0)) cpu_run_trampoline(cpu, 0x00469417u);
L_00469417: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00469714;
        }
L_00469420: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00469714;
        }
L_00469429: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046945cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469461u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469461u, 0)) cpu_run_trampoline(cpu, 0x00469461u);
L_00469461: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00469680;
        }
L_0046946a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00469680;
        }
L_00469473: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004694a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004694a8u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x004694a8u, 0)) cpu_run_trampoline(cpu, 0x004694a8u);
L_004694a8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0046961e;
        }
L_004694b1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0046961e;
        }
L_004694ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004694eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004694efu;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x004694efu, 0)) cpu_run_trampoline(cpu, 0x004694efu);
L_004694ef: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_004695b5;
        }
L_004694f8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004695b5;
        }
L_00469501: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469531u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469536u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469536u, 0)) cpu_run_trampoline(cpu, 0x00469536u);
L_00469536: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0046954c;
        }
L_0046953b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0046954c;
        }
L_00469540: ;
        cpu->eax = (uint32_t)(0x8u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046954c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00469566;
        }
L_00469556: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046955fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469564u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00469564u, 0)) cpu_run_trampoline(cpu, 0x00469564u);
L_00469564: ;
        goto L_0046957a;
L_00469566: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00469575;
        }
L_0046956b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046957a;
        }
L_00469575: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046957a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004696e2;
        }
L_0046959f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004695a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004695adu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004695adu, 0)) cpu_run_trampoline(cpu, 0x004695adu);
L_004695ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        goto L_004696f6;
L_004695b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004695cf;
        }
L_004695bf: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004695c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004695cdu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004695cdu, 0)) cpu_run_trampoline(cpu, 0x004695cdu);
L_004695cd: ;
        goto L_004695e3;
L_004695cf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004695de;
        }
L_004695d4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004695e3;
        }
L_004695de: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004695e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004696e2;
        }
L_00469608: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469611u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469616u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00469616u, 0)) cpu_run_trampoline(cpu, 0x00469616u);
L_00469616: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        goto L_004696f6;
L_0046961e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00469638;
        }
L_00469628: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469631u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469636u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00469636u, 0)) cpu_run_trampoline(cpu, 0x00469636u);
L_00469636: ;
        goto L_0046964c;
L_00469638: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00469647;
        }
L_0046963d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046964c;
        }
L_00469647: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046964c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004696e2;
        }
L_0046966d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469676u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046967bu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046967bu, 0)) cpu_run_trampoline(cpu, 0x0046967bu);
L_0046967b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        goto L_004696f6;
L_00469680: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046969a;
        }
L_0046968a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469693u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469698u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00469698u, 0)) cpu_run_trampoline(cpu, 0x00469698u);
L_00469698: ;
        goto L_004696ae;
L_0046969a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004696a9;
        }
L_0046969f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004696ae;
        }
L_004696a9: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004696ae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004696e2;
        }
L_004696cf: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004696d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004696ddu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004696ddu, 0)) cpu_run_trampoline(cpu, 0x004696ddu);
L_004696dd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        goto L_004696f6;
L_004696e2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004696f1;
        }
L_004696e7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004696f6;
        }
L_004696f1: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004696f6: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xau));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469714: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046972e;
        }
L_0046971e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469727u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046972cu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046972cu, 0)) cpu_run_trampoline(cpu, 0x0046972cu);
L_0046972c: ;
        goto L_00469742;
L_0046972e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046973d;
        }
L_00469733: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00469742;
        }
L_0046973d: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00469742: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b0u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00469770;
        }
L_00469760: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469769u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046976eu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046976eu, 0)) cpu_run_trampoline(cpu, 0x0046976eu);
L_0046976e: ;
        goto L_00469784;
L_00469770: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046977f;
        }
L_00469775: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00469784;
        }
L_0046977f: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00469784: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xau));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ca80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ca80u: goto L_0046ca80;
        case 0x0046ca84u: goto L_0046ca84;
        case 0x0046ca88u: goto L_0046ca88;
        case 0x0046caacu: goto L_0046caac;
        case 0x0046caadu: goto L_0046caad;
        default: cpu->eip = entry_eip; return;
    }
L_0046ca80: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046caad;
        }
L_0046ca84: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046caad;
        }
L_0046ca88: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x20cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->esi + 0x10u)));
        MEM16(cpu, (cpu->ecx + 0x20cu)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0046caa7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046caacu;
        fn_0042e1a0(cpu, 0x0042e1a0u);
        if (__builtin_expect(cpu->eip != 0x0046caacu, 0)) cpu_run_trampoline(cpu, 0x0046caacu);
L_0046caac: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0046caad: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e100(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e100u: goto L_0046e100;
        case 0x0046e115u: goto L_0046e115;
        case 0x0046e122u: goto L_0046e122;
        case 0x0046e133u: goto L_0046e133;
        case 0x0046e137u: goto L_0046e137;
        case 0x0046e13fu: goto L_0046e13f;
        case 0x0046e164u: goto L_0046e164;
        case 0x0046e172u: goto L_0046e172;
        case 0x0046e17cu: goto L_0046e17c;
        case 0x0046e17eu: goto L_0046e17e;
        case 0x0046e192u: goto L_0046e192;
        case 0x0046e1cdu: goto L_0046e1cd;
        case 0x0046e1d7u: goto L_0046e1d7;
        case 0x0046e1e4u: goto L_0046e1e4;
        case 0x0046e1eeu: goto L_0046e1ee;
        case 0x0046e200u: goto L_0046e200;
        case 0x0046e207u: goto L_0046e207;
        case 0x0046e20bu: goto L_0046e20b;
        case 0x0046e21eu: goto L_0046e21e;
        case 0x0046e22au: goto L_0046e22a;
        default: cpu->eip = entry_eip; return;
    }
L_0046e100: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        op_cmp8(cpu, MEM8(cpu, (cpu->ebx + 0x12u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0046e21e;
        }
L_0046e115: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046e21e;
        }
L_0046e122: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->ecx = (uint32_t)(0x20u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        if (CC_BE(cpu)) {
            goto L_0046e13f;
        }
L_0046e133: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046e13f;
        }
L_0046e137: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
L_0046e13f: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0xffffffffu));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046e22a;
        }
L_0046e164: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a8u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046e20b;
        }
L_0046e172: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xcu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0046e17e;
        }
L_0046e17c: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_0046e17e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu)))));
        cpu->last_call_va = 0x0046e18du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e192u;
        fn_0043edb0(cpu, 0x0043edb0u);
        if (__builtin_expect(cpu->eip != 0x0046e192u, 0)) cpu_run_trampoline(cpu, 0x0046e192u);
L_0046e192: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x1a8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4au))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4c91c8u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(cpu->eax);
        if (CC_NS(cpu)) {
            goto L_0046e1d7;
        }
L_0046e1cd: ;
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(0x0u);
L_0046e1d7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e1dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e1e4u;
        fn_0042e650(cpu, 0x0042e650u);
        if (__builtin_expect(cpu->eip != 0x0046e1e4u, 0)) cpu_run_trampoline(cpu, 0x0046e1e4u);
L_0046e1e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046e22a;
        }
L_0046e1ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x180u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x180u));
        if (CC_NE(cpu)) {
            goto L_0046e22a;
        }
L_0046e200: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0046e202u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e207u;
        fn_0043ceb0(cpu, 0x0043ceb0u);
        if (__builtin_expect(cpu->eip != 0x0046e207u, 0)) cpu_run_trampoline(cpu, 0x0046e207u);
L_0046e207: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e20b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0046e219u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e21eu;
        fn_0042e650(cpu, 0x0042e650u);
        if (__builtin_expect(cpu->eip != 0x0046e21eu, 0)) cpu_run_trampoline(cpu, 0x0046e21eu);
L_0046e21e: ;
        cpu->edx = (uint32_t)(0x46e230u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e225u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e22au;
        fn_00488cb0(cpu, 0x00488cb0u);
        if (__builtin_expect(cpu->eip != 0x0046e22au, 0)) cpu_run_trampoline(cpu, 0x0046e22au);
L_0046e22a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f190(CPU* cpu, uint32_t entry_eip) {
L_0046f190: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x1bu);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_004700a0(CPU* cpu, uint32_t entry_eip) {
L_004700a0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x14u)), (uint16_t)(0x1u));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471770u: goto L_00471770;
        case 0x00471777u: goto L_00471777;
        case 0x004717cbu: goto L_004717cb;
        default: cpu->eip = entry_eip; return;
    }
L_00471770: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004717cb;
        }
L_00471777: ;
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
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004717cb: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472580u: goto L_00472580;
        case 0x0047258bu: goto L_0047258b;
        case 0x0047259au: goto L_0047259a;
        case 0x0047259eu: goto L_0047259e;
        case 0x004725a7u: goto L_004725a7;
        case 0x004725aeu: goto L_004725ae;
        default: cpu->eip = entry_eip; return;
    }
L_00472580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00472586u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047258bu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0047258bu, 0)) cpu_run_trampoline(cpu, 0x0047258bu);
L_0047258b: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00472595u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047259au;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x0047259au, 0)) cpu_run_trampoline(cpu, 0x0047259au);
L_0047259a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004725a7;
        }
L_0047259e: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0xffffeu);
        goto L_004725ae;
L_004725a7: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0x200000u);
L_004725ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xd8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x600u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473520(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473520u: goto L_00473520;
        case 0x0047354fu: goto L_0047354f;
        case 0x0047357cu: goto L_0047357c;
        case 0x004735d2u: goto L_004735d2;
        case 0x004735feu: goto L_004735fe;
        case 0x00473608u: goto L_00473608;
        case 0x0047361fu: goto L_0047361f;
        case 0x00473626u: goto L_00473626;
        case 0x0047362du: goto L_0047362d;
        case 0x00473644u: goto L_00473644;
        case 0x0047364fu: goto L_0047364f;
        case 0x0047365fu: goto L_0047365f;
        case 0x00473683u: goto L_00473683;
        default: cpu->eip = entry_eip; return;
    }
L_00473520: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047354au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047354fu;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x0047354fu, 0)) cpu_run_trampoline(cpu, 0x0047354fu);
L_0047354f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1e4u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00473577u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047357cu;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x0047357cu, 0)) cpu_run_trampoline(cpu, 0x0047357cu);
L_0047357c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(0x80u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(0x10000u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xccu)));
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xdcu))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x004735cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004735d2u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004735d2u, 0)) cpu_run_trampoline(cpu, 0x004735d2u);
L_004735d2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3900u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e38e0u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x004735f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004735feu;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x004735feu, 0)) cpu_run_trampoline(cpu, 0x004735feu);
L_004735fe: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0xc8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047361f;
        }
L_00473608: ;
        { uint32_t _a = (cpu->eax + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000u)); MEM32(cpu, _a) = _v; }
L_0047361f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473621u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473626u;
        fn_0042df70(cpu, 0x0042df70u);
        if (__builtin_expect(cpu->eip != 0x00473626u, 0)) cpu_run_trampoline(cpu, 0x00473626u);
L_00473626: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473628u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047362du;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x0047362du, 0)) cpu_run_trampoline(cpu, 0x0047362du);
L_0047362d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471ac0u);
        cpu->last_call_va = 0x0047363fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473644u;
        fn_00401370(cpu, 0x00401370u);
        if (__builtin_expect(cpu->eip != 0x00473644u, 0)) cpu_run_trampoline(cpu, 0x00473644u);
L_00473644: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb4u));
          cpu->last_call_va = 0x00473649u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047364fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047364fu, 0)) cpu_run_trampoline(cpu, 0x0047364fu); }
L_0047364f: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00473683;
        }
L_0047365f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x473970u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00473683: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x8u)); MEM8(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475290u: goto L_00475290;
        case 0x0047529du: goto L_0047529d;
        case 0x004752b3u: goto L_004752b3;
        default: cpu->eip = entry_eip; return;
    }
L_00475290: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004752b3;
        }
L_0047529d: ;
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x4752c0u);
L_004752b3: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047b930(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047b930u: goto L_0047b930;
        case 0x0047b939u: goto L_0047b939;
        case 0x0047b941u: goto L_0047b941;
        case 0x0047b962u: goto L_0047b962;
        default: cpu->eip = entry_eip; return;
    }
L_0047b930: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552db0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047b962;
        }
L_0047b939: ;
        op_cmp32(cpu, MEM32(cpu, (0x5529f8u)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047b962;
        }
L_0047b941: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        MEM32(cpu, (0x5529f8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047b962: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        MEM32(cpu, (0x5529f8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047dde0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047dde0u: goto L_0047dde0;
        case 0x0047de22u: goto L_0047de22;
        case 0x0047de28u: goto L_0047de28;
        case 0x0047de31u: goto L_0047de31;
        case 0x0047de3cu: goto L_0047de3c;
        case 0x0047de6bu: goto L_0047de6b;
        case 0x0047de72u: goto L_0047de72;
        case 0x0047de7bu: goto L_0047de7b;
        case 0x0047de82u: goto L_0047de82;
        case 0x0047de8du: goto L_0047de8d;
        case 0x0047de98u: goto L_0047de98;
        default: cpu->eip = entry_eip; return;
    }
L_0047dde0: ;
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
        cpu->last_call_va = 0x0047de1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047de22u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0047de22u, 0)) cpu_run_trampoline(cpu, 0x0047de22u);
L_0047de22: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0047de3c;
        }
L_0047de28: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047de2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047de31u;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047de31u, 0)) cpu_run_trampoline(cpu, 0x0047de31u);
L_0047de31: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0047de3c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x9u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->last_call_va = 0x0047de66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047de6bu;
        fn_0047d0b0(cpu, 0x0047d0b0u);
        if (__builtin_expect(cpu->eip != 0x0047de6bu, 0)) cpu_run_trampoline(cpu, 0x0047de6bu);
L_0047de6b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047de8d;
        }
L_0047de72: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047de76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047de7bu;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047de7bu, 0)) cpu_run_trampoline(cpu, 0x0047de7bu);
L_0047de7b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047de7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047de82u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0047de82u, 0)) cpu_run_trampoline(cpu, 0x0047de82u);
L_0047de82: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0047de8d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x10cu));
          cpu->last_call_va = 0x0047de92u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047de98u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047de98u, 0)) cpu_run_trampoline(cpu, 0x0047de98u); }
L_0047de98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0047ef80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ef80u: goto L_0047ef80;
        case 0x0047ef8bu: goto L_0047ef8b;
        case 0x0047efa9u: goto L_0047efa9;
        default: cpu->eip = entry_eip; return;
    }
L_0047ef80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047ef86u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ef8bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047ef8bu, 0)) cpu_run_trampoline(cpu, 0x0047ef8bu);
L_0047ef8b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0xb6u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047efa4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047efa9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047efa9u, 0)) cpu_run_trampoline(cpu, 0x0047efa9u);
L_0047efa9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00480400(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00480400u: goto L_00480400;
        case 0x0048040bu: goto L_0048040b;
        case 0x00480420u: goto L_00480420;
        case 0x0048042au: goto L_0048042a;
        case 0x00480431u: goto L_00480431;
        case 0x00480438u: goto L_00480438;
        case 0x0048043du: goto L_0048043d;
        case 0x00480449u: goto L_00480449;
        case 0x00480452u: goto L_00480452;
        case 0x00480461u: goto L_00480461;
        default: cpu->eip = entry_eip; return;
    }
L_00480400: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xf4u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00480420;
        }
L_0048040b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xecu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ecx + 0xecu)) = (uint32_t)(cpu->eax);
L_00480420: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x472960u));
        if (CC_NE(cpu)) {
            goto L_00480431;
        }
L_0048042a: ;
        cpu->eax = (uint32_t)(0x5u);
        goto L_0048043d;
L_00480431: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x472980u));
        if (CC_NE(cpu)) {
            goto L_00480449;
        }
L_00480438: ;
        cpu->eax = (uint32_t)(0xau);
L_0048043d: ;
        MEM32(cpu, (cpu->ecx + 0x200u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x204u)) = (uint32_t)(cpu->eax);
L_00480449: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x28u)), (uint32_t)(0x472a50u));
        if (CC_NE(cpu)) {
            goto L_00480461;
        }
L_00480452: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
L_00480461: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00482630(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00482630u: goto L_00482630;
        case 0x00482641u: goto L_00482641;
        case 0x0048264du: goto L_0048264d;
        case 0x0048264fu: goto L_0048264f;
        case 0x00482654u: goto L_00482654;
        case 0x0048265eu: goto L_0048265e;
        case 0x00482663u: goto L_00482663;
        case 0x00482684u: goto L_00482684;
        case 0x00482692u: goto L_00482692;
        case 0x00482694u: goto L_00482694;
        case 0x00482699u: goto L_00482699;
        case 0x004826a3u: goto L_004826a3;
        case 0x004826a8u: goto L_004826a8;
        case 0x004826efu: goto L_004826ef;
        case 0x00482707u: goto L_00482707;
        case 0x0048270fu: goto L_0048270f;
        case 0x00482720u: goto L_00482720;
        case 0x00482729u: goto L_00482729;
        default: cpu->eip = entry_eip; return;
    }
L_00482630: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048264f;
        }
L_00482641: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->last_call_va = 0x00482648u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048264du;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048264du, 0)) cpu_run_trampoline(cpu, 0x0048264du);
L_0048264d: ;
        goto L_00482663;
L_0048264f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048265e;
        }
L_00482654: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482663;
        }
L_0048265e: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482663: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00482694;
        }
L_00482684: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048268du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482692u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00482692u, 0)) cpu_run_trampoline(cpu, 0x00482692u);
L_00482692: ;
        goto L_004826a8;
L_00482694: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004826a3;
        }
L_00482699: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004826a8;
        }
L_004826a3: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004826a8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x66au);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x004826eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004826efu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004826efu, 0)) cpu_run_trampoline(cpu, 0x004826efu);
L_004826ef: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0048270f;
        }
L_00482707: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        goto L_00482720;
L_0048270f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->last_call_va = 0x0048271bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482720u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00482720u, 0)) cpu_run_trampoline(cpu, 0x00482720u);
L_00482720: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482724u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482729u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00482729u, 0)) cpu_run_trampoline(cpu, 0x00482729u);
L_00482729: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x482740u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00485600u: goto L_00485600;
        case 0x00485613u: goto L_00485613;
        case 0x0048561au: goto L_0048561a;
        case 0x00485634u: goto L_00485634;
        case 0x00485648u: goto L_00485648;
        case 0x00485654u: goto L_00485654;
        case 0x00485675u: goto L_00485675;
        case 0x0048567eu: goto L_0048567e;
        case 0x00485680u: goto L_00485680;
        case 0x00485694u: goto L_00485694;
        case 0x0048569cu: goto L_0048569c;
        case 0x004856bdu: goto L_004856bd;
        case 0x004856c6u: goto L_004856c6;
        case 0x004856c8u: goto L_004856c8;
        case 0x004856dcu: goto L_004856dc;
        case 0x004856e2u: goto L_004856e2;
        default: cpu->eip = entry_eip; return;
    }
L_00485600: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_004856e2;
        }
L_00485613: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4856e4u))) {
            case 0x0048561au: goto L_0048561a;
            case 0x00485680u: goto L_00485680;
            case 0x0048569cu: goto L_0048569c;
            case 0x004856c8u: goto L_004856c8;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4856e4u))); return;
        }
L_0048561a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00485654;
        }
L_00485634: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00485654;
        }
L_00485648: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x483280u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485654: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004856e2;
        }
L_00485675: ;
        cpu->edx = (uint32_t)(0x483280u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0048567cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048567eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048567eu, 0)) cpu_run_trampoline(cpu, 0x0048567eu); }
L_0048567e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485680: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0xau);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb0u));
          cpu->last_call_va = 0x0048568eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485694u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00485694u, 0)) cpu_run_trampoline(cpu, 0x00485694u); }
L_00485694: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048569c: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, ((cpu->ecx * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004856e2;
        }
L_004856bd: ;
        cpu->edx = (uint32_t)(0x485330u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004856c4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004856c6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004856c6u, 0)) cpu_run_trampoline(cpu, 0x004856c6u); }
L_004856c6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004856c8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0xau);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x004856d6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004856dcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004856dcu, 0)) cpu_run_trampoline(cpu, 0x004856dcu); }
L_004856dc: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_004856e2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004873f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004873f0u: goto L_004873f0;
        case 0x004873f9u: goto L_004873f9;
        case 0x00487417u: goto L_00487417;
        case 0x0048741eu: goto L_0048741e;
        case 0x00487424u: goto L_00487424;
        case 0x0048742eu: goto L_0048742e;
        case 0x00487435u: goto L_00487435;
        case 0x0048743bu: goto L_0048743b;
        case 0x00487460u: goto L_00487460;
        case 0x0048746eu: goto L_0048746e;
        case 0x00487470u: goto L_00487470;
        case 0x00487475u: goto L_00487475;
        case 0x0048747fu: goto L_0048747f;
        case 0x00487484u: goto L_00487484;
        case 0x004874a2u: goto L_004874a2;
        case 0x004874b0u: goto L_004874b0;
        case 0x004874b2u: goto L_004874b2;
        case 0x004874b7u: goto L_004874b7;
        case 0x004874c1u: goto L_004874c1;
        case 0x004874c6u: goto L_004874c6;
        case 0x0048754au: goto L_0048754a;
        case 0x0048754eu: goto L_0048754e;
        case 0x00487566u: goto L_00487566;
        case 0x00487575u: goto L_00487575;
        case 0x00487583u: goto L_00487583;
        case 0x00487594u: goto L_00487594;
        case 0x004875a7u: goto L_004875a7;
        default: cpu->eip = entry_eip; return;
    }
L_004873f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004873f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004873f9u;
        fn_0046ce70(cpu, 0x0046ce70u);
        if (__builtin_expect(cpu->eip != 0x004873f9u, 0)) cpu_run_trampoline(cpu, 0x004873f9u);
L_004873f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->eax + 0x68u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x60u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00487424;
        }
L_00487417: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487419u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048741eu;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x0048741eu, 0)) cpu_run_trampoline(cpu, 0x0048741eu);
L_0048741e: ;
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->ebx);
L_00487424: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048743b;
        }
L_0048742e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487430u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487435u;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x00487435u, 0)) cpu_run_trampoline(cpu, 0x00487435u);
L_00487435: ;
        MEM32(cpu, (cpu->esi + 0x1dcu)) = (uint32_t)(cpu->ebx);
L_0048743b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00487470;
        }
L_00487460: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487469u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048746eu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048746eu, 0)) cpu_run_trampoline(cpu, 0x0048746eu);
L_0048746e: ;
        goto L_00487484;
L_00487470: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048747f;
        }
L_00487475: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00487484;
        }
L_0048747f: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00487484: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004874b2;
        }
L_004874a2: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004874abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004874b0u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004874b0u, 0)) cpu_run_trampoline(cpu, 0x004874b0u);
L_004874b0: ;
        goto L_004874c6;
L_004874b2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004874c1;
        }
L_004874b7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004874c6;
        }
L_004874c1: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004874c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3910u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3920u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x41e930u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM8(cpu, (cpu->esi + 0x144u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->esi + 0x154u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x158u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x15cu)) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->esi + 0x164u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x168u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x16cu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        MEM32(cpu, (cpu->esi + 0xc0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x48b7b0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x16u);
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x00487545u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048754au;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0048754au, 0)) cpu_run_trampoline(cpu, 0x0048754au);
L_0048754a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00487566;
        }
L_0048754e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
L_00487566: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00487583;
        }
L_00487575: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        goto L_00487594;
L_00487583: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048758fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487594u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00487594u, 0)) cpu_run_trampoline(cpu, 0x00487594u);
L_00487594: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x10u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(0x4875b0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004875a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004875a7u;
        fn_004817b0(cpu, 0x004817b0u);
        if (__builtin_expect(cpu->eip != 0x004875a7u, 0)) cpu_run_trampoline(cpu, 0x004875a7u);
L_004875a7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004894b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004894b0u: goto L_004894b0;
        case 0x004894d8u: goto L_004894d8;
        case 0x004894e5u: goto L_004894e5;
        case 0x004894efu: goto L_004894ef;
        default: cpu->eip = entry_eip; return;
    }
L_004894b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xe0u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->ecx + 0x1c0u)) = (uint32_t)(0x122fu);
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004894ef;
        }
L_004894d8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004894ef;
        }
L_004894e5: ;
        cpu->edx = (uint32_t)(0x489500u);
        cpu->eip = 0x00489a30u; fn_00489a30(cpu, 0x00489a30u); return;
L_004894ef: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x489500u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048ac30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ac30u: goto L_0048ac30;
        case 0x0048ac4eu: goto L_0048ac4e;
        case 0x0048ac5fu: goto L_0048ac5f;
        case 0x0048ac83u: goto L_0048ac83;
        case 0x0048ac87u: goto L_0048ac87;
        case 0x0048ac91u: goto L_0048ac91;
        case 0x0048ac9du: goto L_0048ac9d;
        case 0x0048acacu: goto L_0048acac;
        case 0x0048acb1u: goto L_0048acb1;
        case 0x0048acdeu: goto L_0048acde;
        case 0x0048acedu: goto L_0048aced;
        case 0x0048acf1u: goto L_0048acf1;
        case 0x0048acffu: goto L_0048acff;
        case 0x0048ad05u: goto L_0048ad05;
        case 0x0048ad0du: goto L_0048ad0d;
        case 0x0048ad1du: goto L_0048ad1d;
        case 0x0048ad28u: goto L_0048ad28;
        case 0x0048ad31u: goto L_0048ad31;
        case 0x0048ad35u: goto L_0048ad35;
        case 0x0048ad3du: goto L_0048ad3d;
        case 0x0048ad4du: goto L_0048ad4d;
        case 0x0048ad58u: goto L_0048ad58;
        case 0x0048ad61u: goto L_0048ad61;
        case 0x0048ad75u: goto L_0048ad75;
        case 0x0048ad92u: goto L_0048ad92;
        case 0x0048adadu: goto L_0048adad;
        case 0x0048adb5u: goto L_0048adb5;
        case 0x0048adbeu: goto L_0048adbe;
        case 0x0048adc5u: goto L_0048adc5;
        case 0x0048adc9u: goto L_0048adc9;
        case 0x0048add0u: goto L_0048add0;
        case 0x0048add7u: goto L_0048add7;
        case 0x0048addbu: goto L_0048addb;
        case 0x0048ade5u: goto L_0048ade5;
        default: cpu->eip = entry_eip; return;
    }
L_0048ac30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x48ac30u);
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048acde;
        }
L_0048ac4e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048ac83;
        }
L_0048ac5f: ;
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
            goto L_0048acde;
        }
L_0048ac83: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048acac;
        }
L_0048ac87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048acac;
        }
L_0048ac91: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048acac;
        }
L_0048ac9d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048acde;
        }
L_0048acac: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048acf1;
        }
L_0048acb1: ;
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
            goto L_0048acf1;
        }
L_0048acde: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048ace8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048acedu;
        fn_0046cab0(cpu, 0x0046cab0u);
        if (__builtin_expect(cpu->eip != 0x0048acedu, 0)) cpu_run_trampoline(cpu, 0x0048acedu);
L_0048aced: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048acff;
        }
L_0048acf1: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x48adf0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048acff: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ad0d;
        }
L_0048ad05: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_0048ad31;
L_0048ad0d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048ad28;
        }
L_0048ad1d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048ad31;
L_0048ad28: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0048ad31: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ad3d;
        }
L_0048ad35: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_0048ad61;
L_0048ad3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048ad58;
        }
L_0048ad4d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_0048ad61;
L_0048ad58: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0048ad61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x0048ad70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ad75u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048ad75u, 0)) cpu_run_trampoline(cpu, 0x0048ad75u);
L_0048ad75: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        cpu->ecx = (uint32_t)((cpu->eax + 0x8u));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048ad8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ad92u;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x0048ad92u, 0)) cpu_run_trampoline(cpu, 0x0048ad92u);
L_0048ad92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0048ada8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048adadu;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048adadu, 0)) cpu_run_trampoline(cpu, 0x0048adadu);
L_0048adad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0048ade5;
        }
L_0048adb5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x5cu)), (uint32_t)(0x94u));
        if (CC_NE(cpu)) {
            goto L_0048adc9;
        }
L_0048adbe: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048adc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048adc5u;
        fn_00473150(cpu, 0x00473150u);
        if (__builtin_expect(cpu->eip != 0x0048adc5u, 0)) cpu_run_trampoline(cpu, 0x0048adc5u);
L_0048adc5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048adc9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0048addb;
        }
L_0048add0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048add2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048add7u;
        fn_0048ae60(cpu, 0x0048ae60u);
        if (__builtin_expect(cpu->eip != 0x0048add7u, 0)) cpu_run_trampoline(cpu, 0x0048add7u);
L_0048add7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048addb: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x48b320u);
L_0048ade5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048d5a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048d5a0u: goto L_0048d5a0;
        case 0x0048d5bbu: goto L_0048d5bb;
        case 0x0048d5ceu: goto L_0048d5ce;
        case 0x0048d5e3u: goto L_0048d5e3;
        case 0x0048d61bu: goto L_0048d61b;
        case 0x0048d635u: goto L_0048d635;
        case 0x0048d638u: goto L_0048d638;
        case 0x0048d63bu: goto L_0048d63b;
        case 0x0048d63eu: goto L_0048d63e;
        case 0x0048d648u: goto L_0048d648;
        case 0x0048d64fu: goto L_0048d64f;
        case 0x0048d651u: goto L_0048d651;
        case 0x0048d658u: goto L_0048d658;
        case 0x0048d66au: goto L_0048d66a;
        case 0x0048d674u: goto L_0048d674;
        case 0x0048d67bu: goto L_0048d67b;
        case 0x0048d680u: goto L_0048d680;
        case 0x0048d684u: goto L_0048d684;
        case 0x0048d698u: goto L_0048d698;
        case 0x0048d6a0u: goto L_0048d6a0;
        case 0x0048d6abu: goto L_0048d6ab;
        case 0x0048d6aeu: goto L_0048d6ae;
        case 0x0048d6b1u: goto L_0048d6b1;
        case 0x0048d6b8u: goto L_0048d6b8;
        case 0x0048d6bcu: goto L_0048d6bc;
        case 0x0048d6bfu: goto L_0048d6bf;
        case 0x0048d6ddu: goto L_0048d6dd;
        case 0x0048d6e4u: goto L_0048d6e4;
        case 0x0048d6ecu: goto L_0048d6ec;
        case 0x0048d6f1u: goto L_0048d6f1;
        case 0x0048d6f6u: goto L_0048d6f6;
        case 0x0048d701u: goto L_0048d701;
        case 0x0048d704u: goto L_0048d704;
        case 0x0048d709u: goto L_0048d709;
        case 0x0048d70du: goto L_0048d70d;
        case 0x0048d712u: goto L_0048d712;
        case 0x0048d717u: goto L_0048d717;
        case 0x0048d71bu: goto L_0048d71b;
        case 0x0048d739u: goto L_0048d739;
        case 0x0048d73eu: goto L_0048d73e;
        case 0x0048d742u: goto L_0048d742;
        case 0x0048d747u: goto L_0048d747;
        case 0x0048d74cu: goto L_0048d74c;
        case 0x0048d751u: goto L_0048d751;
        case 0x0048d755u: goto L_0048d755;
        case 0x0048d75au: goto L_0048d75a;
        case 0x0048d75fu: goto L_0048d75f;
        case 0x0048d763u: goto L_0048d763;
        case 0x0048d78fu: goto L_0048d78f;
        default: cpu->eip = entry_eip; return;
    }
L_0048d5a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0048d5ce;
        }
L_0048d5bb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x80000u)));
        goto L_0048d5e3;
L_0048d5ce: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x100000u)));
L_0048d5e3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x7u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
L_0048d61b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0048d630u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d635u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0048d635u, 0)) cpu_run_trampoline(cpu, 0x0048d635u);
L_0048d635: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048d66a;
        }
L_0048d638: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048d651;
        }
L_0048d63b: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048d680;
        }
L_0048d63e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048d67b;
        }
L_0048d648: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048d680;
        }
L_0048d64f: ;
        goto L_0048d67b;
L_0048d651: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048d67b;
        }
L_0048d658: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        goto L_0048d67b;
L_0048d66a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048d67b;
        }
L_0048d674: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048d680;
        }
L_0048d67b: ;
        cpu->edi = (uint32_t)(0x1u);
L_0048d680: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0048d6a0;
        }
L_0048d684: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0048d61b;
        }
L_0048d698: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048d78f;
        }
L_0048d6a0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0048d6b8;
        }
L_0048d6ab: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048d6b8;
        }
L_0048d6ae: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048d6bc;
        }
L_0048d6b1: ;
        cpu->ecx = (uint32_t)(0x1u);
        goto L_0048d6bf;
L_0048d6b8: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_0048d6bf;
L_0048d6bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0048d6bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b0u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x3u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0048d701;
        }
L_0048d6dd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048d6ec;
        }
L_0048d6e4: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0048d78f;
        }
L_0048d6ec: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0048d704;
        }
L_0048d6f1: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0048d704;
        }
L_0048d6f6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0048d701: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0048d704: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048d71b;
        }
L_0048d709: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048d712;
        }
L_0048d70d: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d78f;
        }
L_0048d712: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0048d71b;
        }
L_0048d717: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0048d78f;
        }
L_0048d71b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b8u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x3u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0048d74c;
        }
L_0048d739: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048d742;
        }
L_0048d73e: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0048d78f;
        }
L_0048d742: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0048d74c;
        }
L_0048d747: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d78f;
        }
L_0048d74c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048d763;
        }
L_0048d751: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048d75a;
        }
L_0048d755: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048d78f;
        }
L_0048d75a: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0048d763;
        }
L_0048d75f: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0048d78f;
        }
L_0048d763: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(BL(cpu));
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b0u)))));
        { uint32_t _a = (cpu->eax); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        SET_AX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b8u)))));
        { uint32_t _a = (cpu->edx); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(AX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0048d78f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0048e8e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e8e0u: goto L_0048e8e0;
        case 0x0048e8f2u: goto L_0048e8f2;
        case 0x0048e903u: goto L_0048e903;
        case 0x0048e90du: goto L_0048e90d;
        case 0x0048e914u: goto L_0048e914;
        default: cpu->eip = entry_eip; return;
    }
L_0048e8e0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x64u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048e903;
        }
L_0048e8f2: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000000u)); MEM32(cpu, _a) = _v; }
L_0048e903: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e908u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e90du;
        fn_0046e990(cpu, 0x0046e990u);
        if (__builtin_expect(cpu->eip != 0x0048e90du, 0)) cpu_run_trampoline(cpu, 0x0048e90du);
L_0048e90d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e90fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e914u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048e914u, 0)) cpu_run_trampoline(cpu, 0x0048e914u);
L_0048e914: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490005(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490005u: goto L_00490005;
        case 0x00490014u: goto L_00490014;
        case 0x00490024u: goto L_00490024;
        case 0x0049002eu: goto L_0049002e;
        case 0x0049003au: goto L_0049003a;
        case 0x0049005au: goto L_0049005a;
        case 0x0049005du: goto L_0049005d;
        case 0x0049012bu: goto L_0049012b;
        default: cpu->eip = entry_eip; return;
    }
L_00490005: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049012b;
        }
L_00490014: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0049012b;
        }
L_00490024: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0049012b;
        }
L_0049002e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049005a;
        }
L_0049003a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049005d;
        }
        cpu->eip = 0x00490041u; fn_00490041(cpu, 0x00490041u); return;
L_0049005a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0049005d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eip = 0x00490073u; fn_00490073(cpu, 0x00490073u); return;
L_0049012b: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x4901c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490800u: goto L_00490800;
        case 0x0049080cu: goto L_0049080c;
        case 0x00490811u: goto L_00490811;
        case 0x00490822u: goto L_00490822;
        case 0x00490825u: goto L_00490825;
        default: cpu->eip = entry_eip; return;
    }
L_00490800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x1au)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00490822;
        }
L_0049080c: ;
        cpu->last_call_va = 0x0049080cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490811u;
        fn_00490830(cpu, 0x00490830u);
        if (__builtin_expect(cpu->eip != 0x00490811u, 0)) cpu_run_trampoline(cpu, 0x00490811u);
L_00490811: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x490a20u);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(AL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00490822: ;
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x3cu));
          cpu->last_call_va = 0x00490822u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490825u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490825u, 0)) cpu_run_trampoline(cpu, 0x00490825u); }
L_00490825: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004917a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004917a0u: goto L_004917a0;
        case 0x004917bfu: goto L_004917bf;
        case 0x004917c9u: goto L_004917c9;
        default: cpu->eip = entry_eip; return;
    }
L_004917a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x004917b9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004917bfu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004917bfu, 0)) cpu_run_trampoline(cpu, 0x004917bfu); }
L_004917bf: ;
        cpu->edx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004917c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004917c9u;
        fn_004952d0(cpu, 0x004952d0u);
        if (__builtin_expect(cpu->eip != 0x004917c9u, 0)) cpu_run_trampoline(cpu, 0x004917c9u);
L_004917c9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004928b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004928b0u: goto L_004928b0;
        case 0x004928b9u: goto L_004928b9;
        case 0x004928c2u: goto L_004928c2;
        case 0x004928c7u: goto L_004928c7;
        case 0x004928cbu: goto L_004928cb;
        case 0x004928d9u: goto L_004928d9;
        case 0x004928e8u: goto L_004928e8;
        case 0x004928efu: goto L_004928ef;
        case 0x004928f6u: goto L_004928f6;
        case 0x00492900u: goto L_00492900;
        case 0x00492902u: goto L_00492902;
        case 0x0049290cu: goto L_0049290c;
        case 0x00492915u: goto L_00492915;
        case 0x0049291cu: goto L_0049291c;
        case 0x00492925u: goto L_00492925;
        case 0x0049292cu: goto L_0049292c;
        case 0x00492931u: goto L_00492931;
        default: cpu->eip = entry_eip; return;
    }
L_004928b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004928cb;
        }
L_004928b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x61u));
        if (CC_L(cpu)) {
            goto L_00492931;
        }
L_004928c2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7au));
        if (CC_G(cpu)) {
            goto L_00492931;
        }
L_004928c7: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004928cb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = MEM32(cpu, (0x4ab0dcu));
          cpu->last_call_va = 0x004928d3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004928d9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004928d9u, 0)) cpu_run_trampoline(cpu, 0x004928d9u); }
L_004928d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b68u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab0d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00492900;
        }
L_004928e8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x004928edu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004928efu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004928efu, 0)) cpu_run_trampoline(cpu, 0x004928efu); }
L_004928ef: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x004928f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004928f6u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x004928f6u, 0)) cpu_run_trampoline(cpu, 0x004928f6u);
L_004928f6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(0x1u);
        goto L_00492902;
L_00492900: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00492902: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00492907u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049290cu;
        fn_00492940(cpu, 0x00492940u);
        if (__builtin_expect(cpu->eip != 0x0049290cu, 0)) cpu_run_trampoline(cpu, 0x0049290cu);
L_0049290c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00492925;
        }
L_00492915: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x00492917u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049291cu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049291cu, 0)) cpu_run_trampoline(cpu, 0x0049291cu);
L_0049291c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492925: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049292au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049292cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049292cu, 0)) cpu_run_trampoline(cpu, 0x0049292cu); }
L_0049292c: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00492931: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00493260(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00493260u: goto L_00493260;
        case 0x0049326cu: goto L_0049326c;
        case 0x0049327fu: goto L_0049327f;
        case 0x0049328au: goto L_0049328a;
        default: cpu->eip = entry_eip; return;
    }
L_00493260: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00493267u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049326cu;
        fn_00494eb0(cpu, 0x00494eb0u);
        if (__builtin_expect(cpu->eip != 0x0049326cu, 0)) cpu_run_trampoline(cpu, 0x0049326cu);
L_0049326c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049327au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049327fu;
        fn_004932a0(cpu, 0x004932a0u);
        if (__builtin_expect(cpu->eip != 0x0049327fu, 0)) cpu_run_trampoline(cpu, 0x0049327fu);
L_0049327f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00493285u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049328au;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x0049328au, 0)) cpu_run_trampoline(cpu, 0x0049328au);
L_0049328a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004950b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004950b0u: goto L_004950b0;
        case 0x004950b8u: goto L_004950b8;
        case 0x004950c6u: goto L_004950c6;
        case 0x004950ccu: goto L_004950cc;
        case 0x004950d5u: goto L_004950d5;
        case 0x004950deu: goto L_004950de;
        case 0x004950ecu: goto L_004950ec;
        case 0x004950f0u: goto L_004950f0;
        case 0x004950f6u: goto L_004950f6;
        case 0x004950ffu: goto L_004950ff;
        case 0x0049510fu: goto L_0049510f;
        case 0x00495114u: goto L_00495114;
        case 0x0049511bu: goto L_0049511b;
        case 0x0049511eu: goto L_0049511e;
        case 0x00495125u: goto L_00495125;
        default: cpu->eip = entry_eip; return;
    }
L_004950b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x004950b2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004950b8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004950b8u, 0)) cpu_run_trampoline(cpu, 0x004950b8u); }
L_004950b8: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab11cu));
          cpu->last_call_va = 0x004950c0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004950c6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004950c6u, 0)) cpu_run_trampoline(cpu, 0x004950c6u); }
L_004950c6: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049511e;
        }
L_004950cc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x74u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004950d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004950d5u;
        fn_00498f80(cpu, 0x00498f80u);
        if (__builtin_expect(cpu->eip != 0x004950d5u, 0)) cpu_run_trampoline(cpu, 0x004950d5u);
L_004950d5: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00495114;
        }
L_004950de: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7c88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab0f0u));
          cpu->last_call_va = 0x004950e6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004950ecu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004950ecu, 0)) cpu_run_trampoline(cpu, 0x004950ecu); }
L_004950ec: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495114;
        }
L_004950f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004950f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004950f6u;
        fn_00495090(cpu, 0x00495090u);
        if (__builtin_expect(cpu->eip != 0x004950f6u, 0)) cpu_run_trampoline(cpu, 0x004950f6u);
L_004950f6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _t = MEM32(cpu, (0x4ab0ecu));
          cpu->last_call_va = 0x004950f9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004950ffu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004950ffu, 0)) cpu_run_trampoline(cpu, 0x004950ffu); }
L_004950ff: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0xffffffffu);
        { uint32_t _t = MEM32(cpu, (0x4ab118u));
          cpu->last_call_va = 0x00495109u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049510fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049510fu, 0)) cpu_run_trampoline(cpu, 0x0049510fu); }
L_0049510f: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00495114: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00495116u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049511bu;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x0049511bu, 0)) cpu_run_trampoline(cpu, 0x0049511bu);
L_0049511b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049511e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab118u));
          cpu->last_call_va = 0x0049511fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495125u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00495125u, 0)) cpu_run_trampoline(cpu, 0x00495125u); }
L_00495125: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004971f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004971f0u: goto L_004971f0;
        case 0x00497203u: goto L_00497203;
        case 0x00497209u: goto L_00497209;
        default: cpu->eip = entry_eip; return;
    }
L_004971f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        fpu_push(cpu, MEMF64(cpu, (cpu->eax)));
        fpu_compare(cpu, FPU_ST(cpu, 0), MEMF64(cpu, (0x4ab758u)));
        fpu_pop(cpu);
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00497209;
        }
L_00497203: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497209: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498930(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498930u: goto L_00498930;
        case 0x00498944u: goto L_00498944;
        case 0x00498951u: goto L_00498951;
        case 0x00498954u: goto L_00498954;
        case 0x0049895du: goto L_0049895d;
        case 0x00498960u: goto L_00498960;
        case 0x00498961u: goto L_00498961;
        case 0x00498966u: goto L_00498966;
        case 0x0049897du: goto L_0049897d;
        case 0x004989a6u: goto L_004989a6;
        case 0x004989adu: goto L_004989ad;
        case 0x004989b4u: goto L_004989b4;
        default: cpu->eip = entry_eip; return;
    }
L_00498930: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00498954;
        }
L_00498944: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049894cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498951u;
        fn_00498b50(cpu, 0x00498b50u);
        if (__builtin_expect(cpu->eip != 0x00498951u, 0)) cpu_run_trampoline(cpu, 0x00498951u);
L_00498951: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_00498954: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00498960;
        }
L_0049895d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        goto L_00498961;
L_00498960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
L_00498961: ;
        cpu->last_call_va = 0x00498961u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498966u;
        fn_00492cc0(cpu, 0x00492cc0u);
        if (__builtin_expect(cpu->eip != 0x00498966u, 0)) cpu_run_trampoline(cpu, 0x00498966u);
L_00498966: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00498978u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049897du;
        fn_00498850(cpu, 0x00498850u);
        if (__builtin_expect(cpu->eip != 0x0049897du, 0)) cpu_run_trampoline(cpu, 0x0049897du);
L_0049897d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004989a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004989a6u;
        fn_004989c0(cpu, 0x004989c0u);
        if (__builtin_expect(cpu->eip != 0x004989a6u, 0)) cpu_run_trampoline(cpu, 0x004989a6u);
L_004989a6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004989b4;
        }
L_004989ad: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004989afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004989b4u;
        fn_00492c70(cpu, 0x00492c70u);
        if (__builtin_expect(cpu->eip != 0x004989b4u, 0)) cpu_run_trampoline(cpu, 0x004989b4u);
L_004989b4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004996d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004996d0u: goto L_004996d0;
        case 0x004996e3u: goto L_004996e3;
        case 0x004996e7u: goto L_004996e7;
        case 0x004996e8u: goto L_004996e8;
        case 0x00499700u: goto L_00499700;
        case 0x0049970du: goto L_0049970d;
        case 0x00499720u: goto L_00499720;
        case 0x00499727u: goto L_00499727;
        case 0x0049972au: goto L_0049972a;
        case 0x00499737u: goto L_00499737;
        case 0x0049974bu: goto L_0049974b;
        case 0x00499751u: goto L_00499751;
        case 0x0049975au: goto L_0049975a;
        case 0x00499761u: goto L_00499761;
        case 0x00499764u: goto L_00499764;
        case 0x00499790u: goto L_00499790;
        case 0x0049979au: goto L_0049979a;
        case 0x004997a5u: goto L_004997a5;
        default: cpu->eip = entry_eip; return;
    }
L_004996d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5554bcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00499700;
        }
L_004996e3: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x3du));
        if (CC_E(cpu)) {
            goto L_004996e8;
        }
L_004996e7: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_004996e8: ;
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + cpu->ecx + 0x1u))));
        cpu->edx = (uint32_t)((cpu->edx + cpu->ecx + 0x1u));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004996e3;
        }
L_00499700: ;
        cpu->eax = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00499708u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049970du;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049970du, 0)) cpu_run_trampoline(cpu, 0x0049970du);
L_0049970d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x555490u)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0049972a;
        }
L_00499720: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00499722u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499727u;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x00499727u, 0)) cpu_run_trampoline(cpu, 0x00499727u);
L_00499727: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049972a: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (0x5554bcu)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049979a;
        }
L_00499737: ;
        cpu->edi = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3du));
        if (CC_E(cpu)) {
            goto L_00499790;
        }
L_0049974b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049974cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499751u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00499751u, 0)) cpu_run_trampoline(cpu, 0x00499751u);
L_00499751: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00499764;
        }
L_0049975a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x0049975cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499761u;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x00499761u, 0)) cpu_run_trampoline(cpu, 0x00499761u);
L_00499761: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00499764: ;
        cpu->edi = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_rep_movsb(cpu);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(cpu->eax);
L_00499790: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + cpu->ebx))));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->ebx)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00499737;
        }
L_0049979a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5554bcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004997a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004997a5u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004997a5u, 0)) cpu_run_trampoline(cpu, 0x004997a5u);
L_004997a5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x5554bcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049b060(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b060u: goto L_0049b060;
        case 0x0049b06eu: goto L_0049b06e;
        case 0x0049b07du: goto L_0049b07d;
        case 0x0049b084u: goto L_0049b084;
        case 0x0049b08bu: goto L_0049b08b;
        case 0x0049b095u: goto L_0049b095;
        case 0x0049b097u: goto L_0049b097;
        case 0x0049b0abu: goto L_0049b0ab;
        case 0x0049b0b4u: goto L_0049b0b4;
        case 0x0049b0bbu: goto L_0049b0bb;
        case 0x0049b0c4u: goto L_0049b0c4;
        case 0x0049b0cbu: goto L_0049b0cb;
        default: cpu->eip = entry_eip; return;
    }
L_0049b060: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = MEM32(cpu, (0x4ab0dcu));
          cpu->last_call_va = 0x0049b068u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b06eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b06eu, 0)) cpu_run_trampoline(cpu, 0x0049b06eu); }
L_0049b06e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b68u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab0d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049b095;
        }
L_0049b07d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049b082u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b084u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b084u, 0)) cpu_run_trampoline(cpu, 0x0049b084u); }
L_0049b084: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x0049b086u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b08bu;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049b08bu, 0)) cpu_run_trampoline(cpu, 0x0049b08bu);
L_0049b08b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(0x1u);
        goto L_0049b097;
L_0049b095: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0049b097: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049b0a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b0abu;
        fn_0049b0e0(cpu, 0x0049b0e0u);
        if (__builtin_expect(cpu->eip != 0x0049b0abu, 0)) cpu_run_trampoline(cpu, 0x0049b0abu);
L_0049b0ab: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049b0c4;
        }
L_0049b0b4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x0049b0b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b0bbu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049b0bbu, 0)) cpu_run_trampoline(cpu, 0x0049b0bbu);
L_0049b0bb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b0c4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049b0c9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b0cbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b0cbu, 0)) cpu_run_trampoline(cpu, 0x0049b0cbu); }
L_0049b0cb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c8d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c8d0u: goto L_0049c8d0;
        case 0x0049c908u: goto L_0049c908;
        case 0x0049c910u: goto L_0049c910;
        case 0x0049c918u: goto L_0049c918;
        case 0x0049c91fu: goto L_0049c91f;
        case 0x0049c925u: goto L_0049c925;
        case 0x0049c929u: goto L_0049c929;
        case 0x0049c93bu: goto L_0049c93b;
        case 0x0049c941u: goto L_0049c941;
        case 0x0049c961u: goto L_0049c961;
        case 0x0049c983u: goto L_0049c983;
        default: cpu->eip = entry_eip; return;
    }
L_0049c8d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(0x80000000u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x6u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x8000u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7ffu)));
        cpu->ebp = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        if (CC_E(cpu)) {
            goto L_0049c91f;
        }
L_0049c908: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x7ffu));
        if (CC_E(cpu)) {
            goto L_0049c918;
        }
L_0049c910: ;
        cpu->esi = (uint32_t)((cpu->eax + 0x3c00u));
        goto L_0049c941;
L_0049c918: ;
        cpu->esi = (uint32_t)(0x7fffu);
        goto L_0049c941;
L_0049c91f: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049c93b;
        }
L_0049c925: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049c93b;
        }
L_0049c929: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->eax + 0x8u)) = (uint16_t)(BX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c93b: ;
        cpu->esi = (uint32_t)((cpu->eax + 0x3c01u));
L_0049c941: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x15u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xbu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xbu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000000u));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0049c983;
        }
L_0049c961: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1fu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000000u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0049c961;
        }
L_0049c983: ;
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->ebp)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->eax + 0x8u)) = (uint16_t)(SI(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049e490(CPU* cpu, uint32_t entry_eip) {
L_0049e490: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0930(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0930u: goto L_004a0930;
        case 0x004a093bu: goto L_004a093b;
        case 0x004a0942u: goto L_004a0942;
        case 0x004a094cu: goto L_004a094c;
        case 0x004a0950u: goto L_004a0950;
        case 0x004a0956u: goto L_004a0956;
        case 0x004a095cu: goto L_004a095c;
        case 0x004a095fu: goto L_004a095f;
        default: cpu->eip = entry_eip; return;
    }
L_004a0930: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004a095f;
        }
L_004a093b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a095f;
        }
L_004a0942: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0956;
        }
L_004a094c: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a0956;
        }
L_004a0950: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        goto L_004a095f;
L_004a0956: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a0957u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a095cu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a095cu, 0)) cpu_run_trampoline(cpu, 0x004a095cu);
L_004a095c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a095f: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a1288(CPU* cpu, uint32_t entry_eip) {
L_004a1288: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ebx * 2u) + 0x4db180u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ebx * 2u) + 0x4db180u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x1u)));
        cpu->eip = 0x004a124bu; fn_004a123f(cpu, 0x004a124bu); return;
}

void fn_004a1d67(CPU* cpu, uint32_t entry_eip) {
L_004a1d67: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a27f7(CPU* cpu, uint32_t entry_eip) {
L_004a27f7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a32a5(CPU* cpu, uint32_t entry_eip) {
L_004a32a5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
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

void fn_004a3d85(CPU* cpu, uint32_t entry_eip) {
L_004a3d85: ;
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
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a478f(CPU* cpu, uint32_t entry_eip) {
L_004a478f: ;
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

void fn_004a514a(CPU* cpu, uint32_t entry_eip) {
L_004a514a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6096(CPU* cpu, uint32_t entry_eip) {
L_004a6096: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a6856(CPU* cpu, uint32_t entry_eip) {
L_004a6856: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6fe5(CPU* cpu, uint32_t entry_eip) {
L_004a6fe5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a77c1(CPU* cpu, uint32_t entry_eip) {
L_004a77c1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7f1a(CPU* cpu, uint32_t entry_eip) {
L_004a7f1a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a8521(CPU* cpu, uint32_t entry_eip) {
L_004a8521: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9aa6(CPU* cpu, uint32_t entry_eip) {
L_004a9aa6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x260u)));
        cpu->eip = 0x0044bf40u; fn_0044bf40(cpu, 0x0044bf40u); return;
}

void fn_004a9c60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a9c60u: goto L_004a9c60;
        case 0x004a9c69u: goto L_004a9c69;
        default: cpu->eip = entry_eip; return;
    }
L_004a9c60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a9c64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a9c69u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a9c69u, 0)) cpu_run_trampoline(cpu, 0x004a9c69u);
L_004a9c69: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9e4b(CPU* cpu, uint32_t entry_eip) {
L_004a9e4b: ;
        cpu->eax = (uint32_t)(0x4acb28u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004aa012(CPU* cpu, uint32_t entry_eip) {
L_004aa012: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xa0u)));
        cpu->eip = 0x0044b170u; fn_0044b170(cpu, 0x0044b170u); return;
}

void fn_004aa1a8(CPU* cpu, uint32_t entry_eip) {
L_004aa1a8: ;
        cpu->eax = (uint32_t)(0x4acf38u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

