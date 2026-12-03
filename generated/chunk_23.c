#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401e10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401e10u: goto L_00401e10;
        case 0x00401e51u: goto L_00401e51;
        case 0x00401e5eu: goto L_00401e5e;
        case 0x00401e64u: goto L_00401e64;
        case 0x00401e91u: goto L_00401e91;
        case 0x00401eb0u: goto L_00401eb0;
        case 0x00401ecbu: goto L_00401ecb;
        case 0x00401edeu: goto L_00401ede;
        case 0x00401ee3u: goto L_00401ee3;
        case 0x00401eeau: goto L_00401eea;
        case 0x00401ef3u: goto L_00401ef3;
        case 0x00401f05u: goto L_00401f05;
        case 0x00401f11u: goto L_00401f11;
        case 0x00401f24u: goto L_00401f24;
        case 0x00401f29u: goto L_00401f29;
        case 0x00401f30u: goto L_00401f30;
        case 0x00401f39u: goto L_00401f39;
        case 0x00401f4bu: goto L_00401f4b;
        case 0x00401f5fu: goto L_00401f5f;
        case 0x00401f72u: goto L_00401f72;
        case 0x00401f77u: goto L_00401f77;
        case 0x00401f7eu: goto L_00401f7e;
        case 0x00401f87u: goto L_00401f87;
        case 0x00401f99u: goto L_00401f99;
        case 0x00401fa5u: goto L_00401fa5;
        case 0x00401fb8u: goto L_00401fb8;
        case 0x00401fbdu: goto L_00401fbd;
        case 0x00401fc4u: goto L_00401fc4;
        case 0x00401fcdu: goto L_00401fcd;
        case 0x00401fdfu: goto L_00401fdf;
        case 0x00401febu: goto L_00401feb;
        case 0x00402000u: goto L_00402000;
        case 0x00402005u: goto L_00402005;
        case 0x0040200cu: goto L_0040200c;
        case 0x00402011u: goto L_00402011;
        case 0x00402017u: goto L_00402017;
        case 0x00402020u: goto L_00402020;
        case 0x00402032u: goto L_00402032;
        case 0x00402047u: goto L_00402047;
        case 0x0040205au: goto L_0040205a;
        case 0x0040205fu: goto L_0040205f;
        case 0x00402066u: goto L_00402066;
        case 0x0040206bu: goto L_0040206b;
        case 0x00402071u: goto L_00402071;
        case 0x00402076u: goto L_00402076;
        case 0x00402085u: goto L_00402085;
        case 0x00402092u: goto L_00402092;
        case 0x004020a7u: goto L_004020a7;
        case 0x004020acu: goto L_004020ac;
        case 0x004020b3u: goto L_004020b3;
        case 0x004020b8u: goto L_004020b8;
        case 0x004020beu: goto L_004020be;
        case 0x004020c3u: goto L_004020c3;
        case 0x004020c9u: goto L_004020c9;
        case 0x004020ceu: goto L_004020ce;
        case 0x004020d4u: goto L_004020d4;
        case 0x004020ecu: goto L_004020ec;
        case 0x004020f2u: goto L_004020f2;
        case 0x00402100u: goto L_00402100;
        case 0x00402103u: goto L_00402103;
        case 0x0040210au: goto L_0040210a;
        case 0x00402111u: goto L_00402111;
        default: cpu->eip = entry_eip; return;
    }
L_00401e10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_00402103;
        }
L_00401e51: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_G(cpu)) {
            goto L_004020f2;
        }
L_00401e5e: ;
        cpu->edx = (uint32_t)((cpu->ebx + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
L_00401e64: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esi = (uint32_t)((cpu->eax + cpu->ebx));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2au))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4ae0c8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004020d4;
        }
L_00401e91: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->esi));
        cpu->esi = (uint32_t)((cpu->eax + cpu->edi));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + cpu->edi))));
        MEM16(cpu, (cpu->edx + cpu->edi)) = (uint16_t)(AX(cpu));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x7530u));
        if (CC_NE(cpu)) {
            goto L_004020d4;
        }
L_00401eb0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + cpu->edi))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00401f05;
        }
L_00401ecb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM16(cpu, (cpu->eax + cpu->edi)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00401eea;
        }
L_00401ede: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_00401eea;
        }
L_00401ee3: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffff8ad0u);
L_00401eea: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_NE(cpu)) {
            goto L_004020c9;
        }
L_00401ef3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x1u));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_004020d4;
L_00401f05: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00401f4b;
        }
L_00401f11: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM16(cpu, (cpu->eax + cpu->edi)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00401f30;
        }
L_00401f24: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_00401f30;
        }
L_00401f29: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffff8ad0u);
L_00401f30: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_NE(cpu)) {
            goto L_004020c9;
        }
L_00401f39: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)((cpu->ebx + 0xffffffffu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_004020d4;
L_00401f4b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + cpu->ecx))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00401f99;
        }
L_00401f5f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM16(cpu, (cpu->eax + cpu->edi)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00401f7e;
        }
L_00401f72: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_00401f7e;
        }
L_00401f77: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffff8ad0u);
L_00401f7e: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u))));
        if (CC_NE(cpu)) {
            goto L_004020c9;
        }
L_00401f87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)((cpu->ecx + 0xffffffffu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_004020d4;
L_00401f99: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xfffffffeu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00401fdf;
        }
L_00401fa5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM16(cpu, (cpu->eax + cpu->edi)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00401fc4;
        }
L_00401fb8: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_00401fc4;
        }
L_00401fbd: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffff8ad0u);
L_00401fc4: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_NE(cpu)) {
            goto L_004020c9;
        }
L_00401fcd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_004020d4;
L_00401fdf: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x2u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00402032;
        }
L_00401feb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM16(cpu, (cpu->edx + cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040200c;
        }
L_00402000: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_0040200c;
        }
L_00402005: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffff8ad0u);
L_0040200c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_NE(cpu)) {
            goto L_00402017;
        }
L_00402011: ;
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_00402017: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_NE(cpu)) {
            goto L_004020c9;
        }
L_00402020: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)((cpu->ebx + 0xffffffffu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_004020d4;
L_00402032: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax + 0x2u));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + cpu->ecx))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00402085;
        }
L_00402047: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM16(cpu, (cpu->ecx + cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00402066;
        }
L_0040205a: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_00402066;
        }
L_0040205f: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffff8ad0u);
L_00402066: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u))));
        if (CC_NE(cpu)) {
            goto L_00402071;
        }
L_0040206b: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
L_00402071: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_NE(cpu)) {
            goto L_004020c9;
        }
L_00402076: ;
        cpu->eax = (uint32_t)((cpu->ebx + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_004020d4;
L_00402085: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_004020ce;
        }
L_00402092: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM16(cpu, (cpu->edx + cpu->edi)) = (uint16_t)(SI(cpu));
        if (CC_NE(cpu)) {
            goto L_004020b3;
        }
L_004020a7: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_004020b3;
        }
L_004020ac: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffff8ad0u);
L_004020b3: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_NE(cpu)) {
            goto L_004020be;
        }
L_004020b8: ;
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_004020be: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_NE(cpu)) {
            goto L_004020c9;
        }
L_004020c3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
L_004020c9: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_004020d4;
L_004020ce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_004020d4: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00401e64;
        }
L_004020ec: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_004020f2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00401e51;
        }
L_00402100: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_00402103: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00402111;
        }
L_0040210a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00402111: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
}

void fn_00402ca0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402ca0u: goto L_00402ca0;
        case 0x00402cbeu: goto L_00402cbe;
        case 0x00402cf2u: goto L_00402cf2;
        case 0x00402cfcu: goto L_00402cfc;
        case 0x00402d0du: goto L_00402d0d;
        case 0x00402d12u: goto L_00402d12;
        case 0x00402d14u: goto L_00402d14;
        case 0x00402d21u: goto L_00402d21;
        case 0x00402d2bu: goto L_00402d2b;
        case 0x00402d36u: goto L_00402d36;
        case 0x00402d44u: goto L_00402d44;
        case 0x00402d46u: goto L_00402d46;
        case 0x00402d54u: goto L_00402d54;
        case 0x00402d65u: goto L_00402d65;
        case 0x00402d69u: goto L_00402d69;
        case 0x00402d73u: goto L_00402d73;
        case 0x00402d85u: goto L_00402d85;
        case 0x00402d8fu: goto L_00402d8f;
        default: cpu->eip = entry_eip; return;
    }
L_00402ca0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00402d8f;
        }
L_00402cbe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xe0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + 0x5535d0u));
        cpu->eax = (uint32_t)((cpu->eax + 0x554be8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00402cedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402cf2u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00402cf2u, 0)) cpu_run_trampoline(cpu, 0x00402cf2u);
L_00402cf2: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00402d8f;
        }
L_00402cfc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _a = (cpu->esi + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_00402d12;
        }
L_00402d0d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4u));
        if (CC_LE(cpu)) {
            goto L_00402d14;
        }
L_00402d12: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00402d14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00402d2b;
        }
L_00402d21: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00402d36;
        }
L_00402d2b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00402d46;
        }
L_00402d36: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00402d3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402d44u;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x00402d44u, 0)) cpu_run_trampoline(cpu, 0x00402d44u);
L_00402d44: ;
        goto L_00402d54;
L_00402d46: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00402d4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402d54u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x00402d54u, 0)) cpu_run_trampoline(cpu, 0x00402d54u);
L_00402d54: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->last_call_va = 0x00402d60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402d65u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00402d65u, 0)) cpu_run_trampoline(cpu, 0x00402d65u);
L_00402d65: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00402d73;
        }
L_00402d69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00402d73: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->last_call_va = 0x00402d80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402d85u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00402d85u, 0)) cpu_run_trampoline(cpu, 0x00402d85u);
L_00402d85: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->esi + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x100000u)); MEM32(cpu, _a) = _v; }
L_00402d8f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404700u: goto L_00404700;
        case 0x00404708u: goto L_00404708;
        case 0x0040470du: goto L_0040470d;
        case 0x00404716u: goto L_00404716;
        case 0x0040471du: goto L_0040471d;
        case 0x00404722u: goto L_00404722;
        case 0x00404729u: goto L_00404729;
        case 0x00404731u: goto L_00404731;
        case 0x0040473bu: goto L_0040473b;
        case 0x00404745u: goto L_00404745;
        case 0x00404749u: goto L_00404749;
        default: cpu->eip = entry_eip; return;
    }
L_00404700: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00404716;
        }
L_00404708: ;
        cpu->last_call_va = 0x00404708u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040470du;
        fn_0047d4d0(cpu, 0x0047d4d0u);
        if (__builtin_expect(cpu->eip != 0x0040470du, 0)) cpu_run_trampoline(cpu, 0x0040470du);
L_0040470d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404711u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404716u;
        fn_00404750(cpu, 0x00404750u);
        if (__builtin_expect(cpu->eip != 0x00404716u, 0)) cpu_run_trampoline(cpu, 0x00404716u);
L_00404716: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404729;
        }
L_0040471d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00404729;
        }
L_00404722: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404724u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404729u;
        fn_00470490(cpu, 0x00470490u);
        if (__builtin_expect(cpu->eip != 0x00404729u, 0)) cpu_run_trampoline(cpu, 0x00404729u);
L_00404729: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x90u));
          cpu->last_call_va = 0x0040472bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404731u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00404731u, 0)) cpu_run_trampoline(cpu, 0x00404731u); }
L_00404731: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00404749;
        }
L_0040473b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x94u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404749;
        }
L_00404745: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00404747u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404749u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00404749u, 0)) cpu_run_trampoline(cpu, 0x00404749u); }
L_00404749: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405cc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405b00u: goto L_00405b00;
        case 0x00405b19u: goto L_00405b19;
        case 0x00405b26u: goto L_00405b26;
        case 0x00405b2fu: goto L_00405b2f;
        case 0x00405b34u: goto L_00405b34;
        case 0x00405b3bu: goto L_00405b3b;
        case 0x00405b43u: goto L_00405b43;
        case 0x00405b4au: goto L_00405b4a;
        case 0x00405b52u: goto L_00405b52;
        case 0x00405b59u: goto L_00405b59;
        case 0x00405b71u: goto L_00405b71;
        case 0x00405b78u: goto L_00405b78;
        case 0x00405b7eu: goto L_00405b7e;
        case 0x00405b95u: goto L_00405b95;
        case 0x00405b98u: goto L_00405b98;
        case 0x00405b9fu: goto L_00405b9f;
        case 0x00405ba6u: goto L_00405ba6;
        case 0x00405bb2u: goto L_00405bb2;
        case 0x00405bb9u: goto L_00405bb9;
        case 0x00405bbbu: goto L_00405bbb;
        case 0x00405bc4u: goto L_00405bc4;
        case 0x00405bcbu: goto L_00405bcb;
        case 0x00405bd5u: goto L_00405bd5;
        case 0x00405bd8u: goto L_00405bd8;
        case 0x00405be3u: goto L_00405be3;
        case 0x00405cc0u: goto L_00405cc0;
        default: cpu->eip = entry_eip; return;
    }
L_00405b00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(DX(cpu));
        cpu->last_call_va = 0x00405b14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405b19u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00405b19u, 0)) cpu_run_trampoline(cpu, 0x00405b19u);
L_00405b19: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00405be3;
        }
L_00405b26: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00405b3b;
        }
L_00405b2f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x00405b31u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405b34u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00405b34u, 0)) cpu_run_trampoline(cpu, 0x00405b34u); }
L_00405b34: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405b3b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->last_call_va = 0x00405b3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405b43u;
        fn_00405ac0(cpu, 0x00405ac0u);
        if (__builtin_expect(cpu->eip != 0x00405b43u, 0)) cpu_run_trampoline(cpu, 0x00405b43u);
L_00405b43: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405b45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405b4au;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x00405b4au, 0)) cpu_run_trampoline(cpu, 0x00405b4au);
L_00405b4a: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00405be3;
        }
L_00405b52: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00405b54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405b59u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00405b59u, 0)) cpu_run_trampoline(cpu, 0x00405b59u);
L_00405b59: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_00405b71: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00405bd8;
        }
L_00405b78: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00405bd8;
        }
L_00405b7e: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x14u))));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x20u)));
        SET_CX(cpu, (uint16_t)(op_shl16(cpu, CX(cpu), (uint8_t)(0x5u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00405b90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405b95u;
        fn_00470000(cpu, 0x00470000u);
        if (__builtin_expect(cpu->eip != 0x00405b95u, 0)) cpu_run_trampoline(cpu, 0x00405b95u);
L_00405b95: ;
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->eax);
L_00405b98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00405bbb;
        }
L_00405b9f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00405bbb;
        }
L_00405ba6: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405badu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405bb2u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00405bb2u, 0)) cpu_run_trampoline(cpu, 0x00405bb2u);
L_00405bb2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405bb4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405bb9u;
        fn_00420960(cpu, 0x00420960u);
        if (__builtin_expect(cpu->eip != 0x00405bb9u, 0)) cpu_run_trampoline(cpu, 0x00405bb9u);
L_00405bb9: ;
        goto L_00405bc4;
L_00405bbb: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405bbfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405bc4u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00405bc4u, 0)) cpu_run_trampoline(cpu, 0x00405bc4u);
L_00405bc4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405bc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405bcbu;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x00405bcbu, 0)) cpu_run_trampoline(cpu, 0x00405bcbu);
L_00405bcb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00405b98;
        }
L_00405bd5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00405bd8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_00405b71;
        }
L_00405be3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405cc0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x37u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00405b00;
}

void fn_004065d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004065d0u: goto L_004065d0;
        case 0x004065d8u: goto L_004065d8;
        case 0x004065dfu: goto L_004065df;
        default: cpu->eip = entry_eip; return;
    }
L_004065d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004065d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004065d8u;
        fn_00406320(cpu, 0x00406320u);
        if (__builtin_expect(cpu->eip != 0x004065d8u, 0)) cpu_run_trampoline(cpu, 0x004065d8u);
L_004065d8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004065dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004065dfu;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x004065dfu, 0)) cpu_run_trampoline(cpu, 0x004065dfu);
L_004065df: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407600(CPU* cpu, uint32_t entry_eip) {
L_00407600: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x39u);
        cpu->eip = 0x00405a90u; fn_00405a90(cpu, 0x00405a90u); return;
}

void fn_00408360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408360u: goto L_00408360;
        case 0x0040836cu: goto L_0040836c;
        case 0x00408377u: goto L_00408377;
        case 0x00408387u: goto L_00408387;
        case 0x0040838cu: goto L_0040838c;
        default: cpu->eip = entry_eip; return;
    }
L_00408360: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0040838c;
        }
L_0040836c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4e0e50u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00408387;
        }
L_00408377: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x84u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x4e1df0u)) = (uint32_t)(cpu->ecx);
L_00408387: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0040836c;
        }
L_0040838c: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409320u: goto L_00409320;
        case 0x0040932bu: goto L_0040932b;
        case 0x00409332u: goto L_00409332;
        case 0x0040933du: goto L_0040933d;
        case 0x00409348u: goto L_00409348;
        case 0x00409350u: goto L_00409350;
        case 0x0040935au: goto L_0040935a;
        case 0x00409362u: goto L_00409362;
        case 0x00409373u: goto L_00409373;
        case 0x00409398u: goto L_00409398;
        case 0x004093a8u: goto L_004093a8;
        case 0x004093b0u: goto L_004093b0;
        case 0x004093bau: goto L_004093ba;
        case 0x004093c2u: goto L_004093c2;
        case 0x004093d3u: goto L_004093d3;
        case 0x004093edu: goto L_004093ed;
        default: cpu->eip = entry_eip; return;
    }
L_00409320: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00409398;
        }
L_0040932b: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004093ba;
        }
L_00409332: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u))));
        if (CC_L(cpu)) {
            goto L_004093ba;
        }
L_0040933d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x8u)), (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00409350;
        }
L_00409348: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00409350: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00409362;
        }
L_0040935a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00409362: ;
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_004093ed;
        }
L_00409373: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x400000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00409398: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004093b0;
        }
L_004093a8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004093b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_004093c2;
        }
L_004093ba: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004093c2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_004093ed;
        }
L_004093d3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x800000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
L_004093ed: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0040aea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040aea0u: goto L_0040aea0;
        case 0x0040aea7u: goto L_0040aea7;
        case 0x0040aeaeu: goto L_0040aeae;
        case 0x0040aeb8u: goto L_0040aeb8;
        case 0x0040aec2u: goto L_0040aec2;
        case 0x0040aed5u: goto L_0040aed5;
        case 0x0040aedbu: goto L_0040aedb;
        default: cpu->eip = entry_eip; return;
    }
L_0040aea0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040aeb8;
        }
L_0040aea7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040aeb8;
        }
L_0040aeae: ;
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
L_0040aeb8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x33cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040aedb;
        }
L_0040aec2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 8u) + 0x32cu));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040aedb;
        }
L_0040aed5: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
L_0040aedb: ;
        MEM32(cpu, (cpu->edx + 0x3a4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3a4cu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x3a4cu)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00410032(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410014u: goto L_00410014;
        case 0x00410032u: goto L_00410032;
        case 0x004104e3u: goto L_004104e3;
        case 0x00410513u: goto L_00410513;
        default: cpu->eip = entry_eip; return;
    }
L_00410014: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eip = 0x00410017u; fn_0040fff0(cpu, 0x00410017u); return;
L_00410032: ;
        op_cmp32(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x551b30u)), (uint32_t)(0xbb8u));
        if (CC_LE(cpu)) {
            goto L_004104e3;
        }
        cpu->eip = 0x00410043u; fn_0040fff0(cpu, 0x00410043u); return;
L_004104e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x32e8u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x32c8u));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x32e8u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00410014;
        }
L_00410513: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eip = 0x00410514u; fn_0040fff0(cpu, 0x00410514u); return;
}

void fn_00411490(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411490u: goto L_00411490;
        case 0x004114a5u: goto L_004114a5;
        case 0x004114b9u: goto L_004114b9;
        default: cpu->eip = entry_eip; return;
    }
L_00411490: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e20a0u);
        cpu->last_call_va = 0x004114a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004114a5u;
        fn_00491360(cpu, 0x00491360u);
        if (__builtin_expect(cpu->eip != 0x004114a5u, 0)) cpu_run_trampoline(cpu, 0x004114a5u);
L_004114a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)(0x4e20a0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004114b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004114b9u;
        fn_00420c70(cpu, 0x00420c70u);
        if (__builtin_expect(cpu->eip != 0x004114b9u, 0)) cpu_run_trampoline(cpu, 0x004114b9u);
L_004114b9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00417080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00417080u: goto L_00417080;
        case 0x004170c0u: goto L_004170c0;
        case 0x004170cau: goto L_004170ca;
        case 0x004170e2u: goto L_004170e2;
        case 0x00417123u: goto L_00417123;
        case 0x00417143u: goto L_00417143;
        case 0x00417164u: goto L_00417164;
        case 0x0041716fu: goto L_0041716f;
        case 0x0041717au: goto L_0041717a;
        case 0x00417181u: goto L_00417181;
        case 0x00417199u: goto L_00417199;
        case 0x004171abu: goto L_004171ab;
        case 0x004171b6u: goto L_004171b6;
        case 0x004171d5u: goto L_004171d5;
        case 0x004171f6u: goto L_004171f6;
        case 0x004171f8u: goto L_004171f8;
        case 0x00417213u: goto L_00417213;
        case 0x0041721cu: goto L_0041721c;
        case 0x0041721fu: goto L_0041721f;
        case 0x00417224u: goto L_00417224;
        case 0x00417231u: goto L_00417231;
        case 0x0041724du: goto L_0041724d;
        case 0x00417267u: goto L_00417267;
        case 0x00417269u: goto L_00417269;
        case 0x0041727eu: goto L_0041727e;
        case 0x0041729cu: goto L_0041729c;
        case 0x004172a0u: goto L_004172a0;
        case 0x004172d3u: goto L_004172d3;
        case 0x004172d9u: goto L_004172d9;
        case 0x004172dcu: goto L_004172dc;
        case 0x004172ffu: goto L_004172ff;
        case 0x00417302u: goto L_00417302;
        case 0x0041730au: goto L_0041730a;
        case 0x00417323u: goto L_00417323;
        case 0x00417333u: goto L_00417333;
        case 0x00417338u: goto L_00417338;
        case 0x0041733du: goto L_0041733d;
        case 0x00417346u: goto L_00417346;
        case 0x00417356u: goto L_00417356;
        case 0x00417366u: goto L_00417366;
        case 0x00417377u: goto L_00417377;
        case 0x00417383u: goto L_00417383;
        case 0x0041738eu: goto L_0041738e;
        case 0x0041739du: goto L_0041739d;
        case 0x004173a8u: goto L_004173a8;
        case 0x004173b0u: goto L_004173b0;
        case 0x004173b5u: goto L_004173b5;
        case 0x004173d0u: goto L_004173d0;
        case 0x004173deu: goto L_004173de;
        case 0x004173efu: goto L_004173ef;
        case 0x004173f8u: goto L_004173f8;
        case 0x00417417u: goto L_00417417;
        case 0x0041742fu: goto L_0041742f;
        case 0x00417442u: goto L_00417442;
        case 0x0041744cu: goto L_0041744c;
        case 0x00417468u: goto L_00417468;
        case 0x00417486u: goto L_00417486;
        case 0x00417488u: goto L_00417488;
        case 0x004174a0u: goto L_004174a0;
        case 0x004174a6u: goto L_004174a6;
        case 0x004174a9u: goto L_004174a9;
        case 0x004174aeu: goto L_004174ae;
        case 0x004174bbu: goto L_004174bb;
        case 0x004174d7u: goto L_004174d7;
        case 0x004174f1u: goto L_004174f1;
        case 0x004174f6u: goto L_004174f6;
        case 0x0041750bu: goto L_0041750b;
        case 0x00417529u: goto L_00417529;
        case 0x0041752du: goto L_0041752d;
        case 0x0041753fu: goto L_0041753f;
        case 0x0041754au: goto L_0041754a;
        case 0x0041754eu: goto L_0041754e;
        case 0x00417561u: goto L_00417561;
        case 0x0041757cu: goto L_0041757c;
        case 0x00417581u: goto L_00417581;
        case 0x0041758cu: goto L_0041758c;
        case 0x00417595u: goto L_00417595;
        case 0x004175a0u: goto L_004175a0;
        default: cpu->eip = entry_eip; return;
    }
L_00417080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffa8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004170bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004170c0u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x004170c0u, 0)) cpu_run_trampoline(cpu, 0x004170c0u);
L_004170c0: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esi = (uint32_t)(0x5u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_004170ca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edx + cpu->eax)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_004170ca;
        }
L_004170e2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x9cu)));
        cpu->esi = (uint32_t)((cpu->ebp + (cpu->edx * 4u) + 0xffffffc0u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00417323;
        }
L_00417123: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x3fffffffu);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00417302;
        }
L_00417143: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->esi = (uint32_t)((cpu->edx + 0x31eu));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 8u) + 0x378u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_00417164: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004172dc;
        }
L_0041716f: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x29u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004172dc;
        }
L_0041717a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00417199;
        }
L_00417181: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xc8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffff9cu)));
        goto L_0041729c;
L_00417199: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->esi = (uint32_t)(op_sbb32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004171f6;
        }
L_004171ab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xffffffe8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_004171d5;
        }
L_004171b6: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x2u)));
        goto L_004171f8;
L_004171d5: ;
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_004171f8;
L_004171f6: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004171f8: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->eax = (uint32_t)((cpu->edx + 0xffffffecu));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffffe8u)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffc4u));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4u);
L_00417213: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + cpu->edi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0041721f;
        }
L_0041721c: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->edi + 0xffffffe8u)))));
L_0041721f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00417269;
        }
L_00417224: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_0041724d;
        }
L_00417231: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        goto L_00417267;
L_0041724d: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_00417267: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
L_00417269: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00417213;
        }
L_0041727e: ;
        cpu->ecx = (uint32_t)((cpu->ebx + cpu->esi + 0x1u));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0041729c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004172dc;
        }
L_004172a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0xfffffffeu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004172d9;
        }
L_004172d3: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edi);
L_004172d9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_004172dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x7c8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x7c8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_00417164;
        }
L_004172ff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
L_00417302: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004175a0;
        }
L_0041730a: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00417323: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        cpu->esi = (uint32_t)(0x7u);
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00417338;
        }
L_00417333: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        goto L_00417356;
L_00417338: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00417346;
        }
L_0041733d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x3u);
        goto L_00417356;
L_00417346: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_sbb32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x5u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00417356: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x104u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00417361u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417366u;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x00417366u, 0)) cpu_run_trampoline(cpu, 0x00417366u);
L_00417366: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x104u)));
        cpu->last_call_va = 0x00417372u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417377u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00417377u, 0)) cpu_run_trampoline(cpu, 0x00417377u);
L_00417377: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        MEM32(cpu, (cpu->ecx + 0x324u)) = (uint32_t)(cpu->esi);
L_00417383: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0041739d;
        }
L_0041738e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_004173a8;
L_0041739d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_004173a8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00417595;
        }
L_004173b0: ;
        cpu->last_call_va = 0x004173b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004173b5u;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x004173b5u, 0)) cpu_run_trampoline(cpu, 0x004173b5u);
L_004173b5: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 8u) + 0x390u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004173de;
        }
L_004173d0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x3a1u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00417581;
        }
L_004173de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x764u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00417383;
        }
L_004173ef: ;
        cpu->esi = (uint32_t)((cpu->edi + 0x768u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
L_004173f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 8u) + 0x360u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 8u) + 0x38cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041742f;
        }
L_00417417: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xc8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffff9cu)));
        goto L_00417529;
L_0041742f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->esi = (uint32_t)(op_sbb32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417486;
        }
L_00417442: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_00417468;
        }
L_0041744c: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x2u)));
        goto L_00417488;
L_00417468: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(cpu->edx);
        goto L_00417488;
L_00417486: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00417488: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->edx = (uint32_t)((cpu->ecx + 0x4u));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffc4u));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x4u);
L_004174a0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + cpu->edi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004174a9;
        }
L_004174a6: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->edi + 0xffffffe8u)))));
L_004174a9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004174f6;
        }
L_004174ae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_004174d7;
        }
L_004174bb: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        goto L_004174f1;
L_004174d7: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_004174f1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
L_004174f6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004174a0;
        }
L_0041750b: ;
        cpu->ecx = (uint32_t)((cpu->ebx + cpu->esi + 0x1u));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_00417529: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00417561;
        }
L_0041752d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x324u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417561;
        }
L_0041753f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x104u)));
        cpu->last_call_va = 0x00417545u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041754au;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0041754au, 0)) cpu_run_trampoline(cpu, 0x0041754au);
L_0041754a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417561;
        }
L_0041754e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x324u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x324u)) = (uint32_t)(cpu->ecx);
L_00417561: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x764u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_004173f8;
        }
L_0041757c: ;
        goto L_00417383;
L_00417581: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x104u)));
        cpu->last_call_va = 0x00417587u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041758cu;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0041758cu, 0)) cpu_run_trampoline(cpu, 0x0041758cu);
L_0041758c: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00417595: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x104u)));
        cpu->last_call_va = 0x0041759bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004175a0u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x004175a0u, 0)) cpu_run_trampoline(cpu, 0x004175a0u);
L_004175a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4614u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041a0a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041a0a0u: goto L_0041a0a0;
        case 0x0041a0dcu: goto L_0041a0dc;
        case 0x0041a0e8u: goto L_0041a0e8;
        case 0x0041a0f1u: goto L_0041a0f1;
        case 0x0041a11au: goto L_0041a11a;
        case 0x0041a137u: goto L_0041a137;
        case 0x0041a139u: goto L_0041a139;
        case 0x0041a145u: goto L_0041a145;
        case 0x0041a16au: goto L_0041a16a;
        case 0x0041a18cu: goto L_0041a18c;
        case 0x0041a193u: goto L_0041a193;
        case 0x0041a199u: goto L_0041a199;
        case 0x0041a1a8u: goto L_0041a1a8;
        case 0x0041a1b1u: goto L_0041a1b1;
        case 0x0041a1c5u: goto L_0041a1c5;
        default: cpu->eip = entry_eip; return;
    }
L_0041a0a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041a1c5;
        }
L_0041a0dc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_0041a16a;
        }
L_0041a0e8: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x23u));
        if (CC_NE(cpu)) {
            goto L_0041a1c5;
        }
L_0041a0f1: ;
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xe0u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x3fffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_GE(cpu)) {
            goto L_0041a139;
        }
L_0041a11a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0041a132u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a137u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0041a137u, 0)) cpu_run_trampoline(cpu, 0x0041a137u);
L_0041a137: ;
        goto L_0041a145;
L_0041a139: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(cpu->edx);
L_0041a145: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffc000u)));
        MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        { uint32_t _a = (cpu->eax + cpu->esi + 0x18u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041a16a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3fffu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xcu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041a193;
        }
L_0041a18c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x16u))));
L_0041a193: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0041a1b1;
        }
L_0041a199: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x419ee0u);
        cpu->last_call_va = 0x0041a1a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a1a8u;
        fn_00419ee0(cpu, 0x00419ee0u);
        if (__builtin_expect(cpu->eip != 0x0041a1a8u, 0)) cpu_run_trampoline(cpu, 0x0041a1a8u);
L_0041a1a8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041a1b1: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffc000u)));
        MEM32(cpu, (cpu->ebx + cpu->eax + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        { uint32_t _a = (cpu->ecx + cpu->eax + 0x18u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0041a1c5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0041c0c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c0c0u: goto L_0041c0c0;
        case 0x0041c0ddu: goto L_0041c0dd;
        case 0x0041c0e6u: goto L_0041c0e6;
        case 0x0041c0efu: goto L_0041c0ef;
        case 0x0041c0f5u: goto L_0041c0f5;
        case 0x0041c0fbu: goto L_0041c0fb;
        case 0x0041c10cu: goto L_0041c10c;
        case 0x0041c111u: goto L_0041c111;
        case 0x0041c11cu: goto L_0041c11c;
        default: cpu->eip = entry_eip; return;
    }
L_0041c0c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16ccu);
        cpu->esi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0041c0d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c0ddu;
        fn_00491660(cpu, 0x00491660u);
        if (__builtin_expect(cpu->eip != 0x0041c0ddu, 0)) cpu_run_trampoline(cpu, 0x0041c0ddu);
L_0041c0dd: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0041c0ef;
        }
L_0041c0e6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041c0ef: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi)), (uint16_t)(0x2du));
        if (CC_E(cpu)) {
            goto L_0041c11c;
        }
L_0041c0f5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041c0f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c0fbu;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x0041c0fbu, 0)) cpu_run_trampoline(cpu, 0x0041c0fbu);
L_0041c0fb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u))));
        if (CC_L(cpu)) {
            goto L_0041c11c;
        }
L_0041c10c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u))));
        if (CC_G(cpu)) {
            goto L_0041c11c;
        }
L_0041c111: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x4u));
          cpu->last_call_va = 0x0041c119u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c11cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041c11cu, 0)) cpu_run_trampoline(cpu, 0x0041c11cu); }
L_0041c11c: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0041d650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d650u: goto L_0041d650;
        case 0x0041d657u: goto L_0041d657;
        case 0x0041d65cu: goto L_0041d65c;
        case 0x0041d667u: goto L_0041d667;
        case 0x0041d673u: goto L_0041d673;
        case 0x0041d679u: goto L_0041d679;
        case 0x0041d681u: goto L_0041d681;
        case 0x0041d683u: goto L_0041d683;
        case 0x0041d68du: goto L_0041d68d;
        case 0x0041d694u: goto L_0041d694;
        default: cpu->eip = entry_eip; return;
    }
L_0041d650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041d694;
        }
L_0041d657: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041d683;
        }
L_0041d65c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab054u));
          cpu->last_call_va = 0x0041d661u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d667u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041d667u, 0)) cpu_run_trampoline(cpu, 0x0041d667u); }
L_0041d667: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab1b0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0041d671u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d673u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041d673u, 0)) cpu_run_trampoline(cpu, 0x0041d673u); }
L_0041d673: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0041d677u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d679u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041d679u, 0)) cpu_run_trampoline(cpu, 0x0041d679u); }
L_0041d679: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->last_call_va = 0x0041d67cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d681u;
        fn_0041d470(cpu, 0x0041d470u);
        if (__builtin_expect(cpu->eip != 0x0041d681u, 0)) cpu_run_trampoline(cpu, 0x0041d681u);
L_0041d681: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d683: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x0041d687u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d68du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041d68du, 0)) cpu_run_trampoline(cpu, 0x0041d68du); }
L_0041d68d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041d68fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d694u;
        fn_0041d470(cpu, 0x0041d470u);
        if (__builtin_expect(cpu->eip != 0x0041d694u, 0)) cpu_run_trampoline(cpu, 0x0041d694u);
L_0041d694: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041f660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041f660u: goto L_0041f660;
        case 0x0041f67cu: goto L_0041f67c;
        case 0x0041f67eu: goto L_0041f67e;
        case 0x0041f73au: goto L_0041f73a;
        case 0x0041f74bu: goto L_0041f74b;
        case 0x0041f753u: goto L_0041f753;
        case 0x0041f777u: goto L_0041f777;
        case 0x0041f77bu: goto L_0041f77b;
        case 0x0041f7c4u: goto L_0041f7c4;
        case 0x0041f7d3u: goto L_0041f7d3;
        case 0x0041f7ddu: goto L_0041f7dd;
        default: cpu->eip = entry_eip; return;
    }
L_0041f660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x8u));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0041f67e;
        }
L_0041f67c: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0041f67e: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e3968u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (0x4e3968u)) = (uint16_t)(0x1u);
        MEM32(cpu, (0x4e396cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3970u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3974u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x100u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM16(cpu, (0x4e396au)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (0x4e396cu)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (0x4e3974u)) = (uint16_t)(AX(cpu));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)))));
        MEM32(cpu, (0x4e3970u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        SET_AL(cpu, (uint8_t)(op_sub8(cpu, AL(cpu), (uint8_t)(0x8u))));
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e3b90u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x8u)));
        MEM32(cpu, (0x4e3b94u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        MEM32(cpu, (0x4e3b98u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (0x4e3976u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca4u)));
        MEM32(cpu, (0x4e3b9cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3ba0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3b90u)) = (uint32_t)(0x14u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e3b94u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3b98u)) = (uint32_t)(0x10000u);
        MEM32(cpu, (0x4e3ba0u)) = (uint32_t)(0x4e3968u);
        if (CC_E(cpu)) {
            goto L_0041f7dd;
        }
L_0041f73a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3ba4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3b90u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xcu));
          cpu->last_call_va = 0x0041f748u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f74bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041f74bu, 0)) cpu_run_trampoline(cpu, 0x0041f74bu); }
L_0041f74b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041f7dd;
        }
L_0041f753: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3ba4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x2cu));
          cpu->last_call_va = 0x0041f774u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f777u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041f777u, 0)) cpu_run_trampoline(cpu, 0x0041f777u); }
L_0041f777: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041f7dd;
        }
L_0041f77b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3ba4u)));
        MEM32(cpu, (0x4e3964u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x4e3b8cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4e3b88u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x4cu));
          cpu->last_call_va = 0x0041f7c1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f7c4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041f7c4u, 0)) cpu_run_trampoline(cpu, 0x0041f7c4u); }
L_0041f7c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3ba4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x30u));
          cpu->last_call_va = 0x0041f7d0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f7d3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041f7d3u, 0)) cpu_run_trampoline(cpu, 0x0041f7d3u); }
L_0041f7d3: ;
        MEM32(cpu, (0x4e3bb8u)) = (uint32_t)(0x1u);
L_0041f7dd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420810u: goto L_00420810;
        case 0x00420817u: goto L_00420817;
        case 0x0042081fu: goto L_0042081f;
        case 0x0042082fu: goto L_0042082f;
        case 0x00420836u: goto L_00420836;
        default: cpu->eip = entry_eip; return;
    }
L_00420810: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00420836;
        }
L_00420817: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x12u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00420836;
        }
L_0042081f: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffeu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->esi + 0x12u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0042082au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042082fu;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x0042082fu, 0)) cpu_run_trampoline(cpu, 0x0042082fu);
L_0042082f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00420831u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420836u;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x00420836u, 0)) cpu_run_trampoline(cpu, 0x00420836u);
L_00420836: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420f70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420f70u: goto L_00420f70;
        case 0x00420f7fu: goto L_00420f7f;
        default: cpu->eip = entry_eip; return;
    }
L_00420f70: ;
        MEM32(cpu, (0x4e4908u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00420f7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420f7fu;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00420f7fu, 0)) cpu_run_trampoline(cpu, 0x00420f7fu);
L_00420f7f: ;
        MEM32(cpu, (0x4e4904u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422080u: goto L_00422080;
        case 0x00422098u: goto L_00422098;
        case 0x0042209fu: goto L_0042209f;
        case 0x004220a4u: goto L_004220a4;
        case 0x004220a8u: goto L_004220a8;
        case 0x004220afu: goto L_004220af;
        case 0x004220bau: goto L_004220ba;
        default: cpu->eip = entry_eip; return;
    }
L_00422080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1010101u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x551b7cu);
L_00422098: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004220a4;
        }
L_0042209f: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004220af;
        }
L_004220a4: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004220af;
        }
L_004220a8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM8(cpu, (cpu->esi + cpu->ecx)) = (uint8_t)(0x0u);
L_004220af: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00422098;
        }
L_004220ba: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423da0(CPU* cpu, uint32_t entry_eip) {
L_00423da0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x2u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425130(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425130u: goto L_00425130;
        case 0x0042513cu: goto L_0042513c;
        case 0x00425143u: goto L_00425143;
        case 0x0042514cu: goto L_0042514c;
        case 0x00425150u: goto L_00425150;
        case 0x00425159u: goto L_00425159;
        case 0x0042515du: goto L_0042515d;
        case 0x00425166u: goto L_00425166;
        case 0x0042516au: goto L_0042516a;
        case 0x00425173u: goto L_00425173;
        default: cpu->eip = entry_eip; return;
    }
L_00425130: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_00425173;
        }
L_0042513c: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x425178u))) {
            case 0x00425143u: goto L_00425143;
            case 0x00425150u: goto L_00425150;
            case 0x0042515du: goto L_0042515d;
            case 0x0042516au: goto L_0042516a;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x425178u))); return;
        }
L_00425143: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->last_call_va = 0x00425147u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042514cu;
        fn_00425220(cpu, 0x00425220u);
        if (__builtin_expect(cpu->eip != 0x0042514cu, 0)) cpu_run_trampoline(cpu, 0x0042514cu);
L_0042514c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00425150: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->last_call_va = 0x00425154u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425159u;
        fn_00425190(cpu, 0x00425190u);
        if (__builtin_expect(cpu->eip != 0x00425159u, 0)) cpu_run_trampoline(cpu, 0x00425159u);
L_00425159: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042515d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->last_call_va = 0x00425161u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425166u;
        fn_004251c0(cpu, 0x004251c0u);
        if (__builtin_expect(cpu->eip != 0x00425166u, 0)) cpu_run_trampoline(cpu, 0x00425166u);
L_00425166: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042516a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->last_call_va = 0x0042516eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425173u;
        fn_004251f0(cpu, 0x004251f0u);
        if (__builtin_expect(cpu->eip != 0x00425173u, 0)) cpu_run_trampoline(cpu, 0x00425173u);
L_00425173: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00426e50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00426e50u: goto L_00426e50;
        case 0x00426e6cu: goto L_00426e6c;
        case 0x00426e78u: goto L_00426e78;
        case 0x00426e89u: goto L_00426e89;
        case 0x00426e92u: goto L_00426e92;
        case 0x00426e94u: goto L_00426e94;
        case 0x00426e9du: goto L_00426e9d;
        case 0x00426e9fu: goto L_00426e9f;
        case 0x00426ea7u: goto L_00426ea7;
        case 0x00426eb1u: goto L_00426eb1;
        case 0x00426eb6u: goto L_00426eb6;
        case 0x00426ebdu: goto L_00426ebd;
        case 0x00426ec3u: goto L_00426ec3;
        case 0x00426ed4u: goto L_00426ed4;
        case 0x00426ee5u: goto L_00426ee5;
        case 0x00426eecu: goto L_00426eec;
        case 0x00426ef2u: goto L_00426ef2;
        case 0x00426efcu: goto L_00426efc;
        case 0x00426f01u: goto L_00426f01;
        case 0x00426f04u: goto L_00426f04;
        case 0x00426f0cu: goto L_00426f0c;
        case 0x00426f1au: goto L_00426f1a;
        case 0x00426f22u: goto L_00426f22;
        case 0x00426f28u: goto L_00426f28;
        case 0x00426f39u: goto L_00426f39;
        case 0x00426f4au: goto L_00426f4a;
        case 0x00426f51u: goto L_00426f51;
        case 0x00426f57u: goto L_00426f57;
        case 0x00426f68u: goto L_00426f68;
        case 0x00426f72u: goto L_00426f72;
        case 0x00426f7cu: goto L_00426f7c;
        case 0x00426f81u: goto L_00426f81;
        case 0x00426f85u: goto L_00426f85;
        case 0x00426f8cu: goto L_00426f8c;
        case 0x00426f95u: goto L_00426f95;
        case 0x00426f9au: goto L_00426f9a;
        case 0x00426f9eu: goto L_00426f9e;
        case 0x00426fa3u: goto L_00426fa3;
        case 0x00426faau: goto L_00426faa;
        case 0x00426fafu: goto L_00426faf;
        case 0x00426fb3u: goto L_00426fb3;
        case 0x00426fb8u: goto L_00426fb8;
        case 0x00426fbdu: goto L_00426fbd;
        case 0x00426fc2u: goto L_00426fc2;
        case 0x00426fc9u: goto L_00426fc9;
        case 0x00426fcbu: goto L_00426fcb;
        case 0x00426fd3u: goto L_00426fd3;
        case 0x00426fdfu: goto L_00426fdf;
        case 0x00426fe7u: goto L_00426fe7;
        case 0x00426fedu: goto L_00426fed;
        case 0x00426ffeu: goto L_00426ffe;
        case 0x0042700fu: goto L_0042700f;
        case 0x00427016u: goto L_00427016;
        case 0x0042701cu: goto L_0042701c;
        case 0x00427023u: goto L_00427023;
        case 0x0042702bu: goto L_0042702b;
        case 0x00427030u: goto L_00427030;
        default: cpu->eip = entry_eip; return;
    }
L_00426e50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x541068u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00426e67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426e6cu;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x00426e6cu, 0)) cpu_run_trampoline(cpu, 0x00426e6cu);
L_00426e6c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b5500u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00426ea7;
        }
L_00426e78: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x541054u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b9230u)));
        cpu->eax = (uint32_t)(0x4b5528u);
L_00426e89: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x4u)), (uint32_t)(0x4b91f8u));
        if (CC_NE(cpu)) {
            goto L_00426e94;
        }
L_00426e92: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
L_00426e94: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x4u)), (uint32_t)(0x4b9218u));
        if (CC_NE(cpu)) {
            goto L_00426e9f;
        }
L_00426e9d: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
L_00426e9f: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x30u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0xffffffd8u)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00426e89;
        }
L_00426ea7: ;
        cpu->ecx = (uint32_t)(0x4b5500u);
        cpu->last_call_va = 0x00426eacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426eb1u;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x00426eb1u, 0)) cpu_run_trampoline(cpu, 0x00426eb1u);
L_00426eb1: ;
        cpu->last_call_va = 0x00426eb1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426eb6u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00426eb6u, 0)) cpu_run_trampoline(cpu, 0x00426eb6u);
L_00426eb6: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00426eb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426ebdu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00426ebdu, 0)) cpu_run_trampoline(cpu, 0x00426ebdu);
L_00426ebd: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00426ef2;
        }
L_00426ec3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4b10u);
        cpu->edx = (uint32_t)(0x4b91f8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426ecfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426ed4u;
        fn_00426d90(cpu, 0x00426d90u);
        if (__builtin_expect(cpu->eip != 0x00426ed4u, 0)) cpu_run_trampoline(cpu, 0x00426ed4u);
L_00426ed4: ;
        cpu->edx = (uint32_t)(0x4b9218u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4b20u);
        cpu->last_call_va = 0x00426ee0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426ee5u;
        fn_00426d90(cpu, 0x00426d90u);
        if (__builtin_expect(cpu->eip != 0x00426ee5u, 0)) cpu_run_trampoline(cpu, 0x00426ee5u);
L_00426ee5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426ee7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426eecu;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00426eecu, 0)) cpu_run_trampoline(cpu, 0x00426eecu);
L_00426eec: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00426ec3;
        }
L_00426ef2: ;
        cpu->ecx = (uint32_t)(0x4b5590u);
        cpu->last_call_va = 0x00426ef7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426efcu;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00426efcu, 0)) cpu_run_trampoline(cpu, 0x00426efcu);
L_00426efc: ;
        cpu->last_call_va = 0x00426efcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f01u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00426f01u, 0)) cpu_run_trampoline(cpu, 0x00426f01u);
L_00426f01: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_00426f04: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->last_call_va = 0x00426f07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f0cu;
        fn_00408470(cpu, 0x00408470u);
        if (__builtin_expect(cpu->eip != 0x00426f0cu, 0)) cpu_run_trampoline(cpu, 0x00426f0cu);
L_00426f0c: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x426820u));
        if (CC_NE(cpu)) {
            goto L_00426fd3;
        }
L_00426f1a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00426f1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f22u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00426f22u, 0)) cpu_run_trampoline(cpu, 0x00426f22u);
L_00426f22: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00426f57;
        }
L_00426f28: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4b10u);
        cpu->edx = (uint32_t)(0x4b91f8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426f34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f39u;
        fn_00426df0(cpu, 0x00426df0u);
        if (__builtin_expect(cpu->eip != 0x00426f39u, 0)) cpu_run_trampoline(cpu, 0x00426f39u);
L_00426f39: ;
        cpu->edx = (uint32_t)(0x4b9218u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4b20u);
        cpu->last_call_va = 0x00426f45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f4au;
        fn_00426df0(cpu, 0x00426df0u);
        if (__builtin_expect(cpu->eip != 0x00426f4au, 0)) cpu_run_trampoline(cpu, 0x00426f4au);
L_00426f4a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426f4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f51u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00426f51u, 0)) cpu_run_trampoline(cpu, 0x00426f51u);
L_00426f51: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00426f28;
        }
L_00426f57: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4e4b16u))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x30u)));
        cpu->last_call_va = 0x00426f63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f68u;
        fn_00449660(cpu, 0x00449660u);
        if (__builtin_expect(cpu->eip != 0x00426f68u, 0)) cpu_run_trampoline(cpu, 0x00426f68u);
L_00426f68: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4b20u);
        cpu->last_call_va = 0x00426f6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f72u;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x00426f72u, 0)) cpu_run_trampoline(cpu, 0x00426f72u);
L_00426f72: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00426f77u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f7cu;
        fn_00449670(cpu, 0x00449670u);
        if (__builtin_expect(cpu->eip != 0x00426f7cu, 0)) cpu_run_trampoline(cpu, 0x00426f7cu);
L_00426f7c: ;
        cpu->last_call_va = 0x00426f7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f81u;
        fn_00449360(cpu, 0x00449360u);
        if (__builtin_expect(cpu->eip != 0x00426f81u, 0)) cpu_run_trampoline(cpu, 0x00426f81u);
L_00426f81: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00426f8c;
        }
L_00426f85: ;
        cpu->edx = (uint32_t)(0x4c7d18u);
        goto L_00426fc2;
L_00426f8c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426fcb;
        }
L_00426f95: ;
        cpu->last_call_va = 0x00426f95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426f9au;
        fn_00449450(cpu, 0x00449450u);
        if (__builtin_expect(cpu->eip != 0x00426f9au, 0)) cpu_run_trampoline(cpu, 0x00426f9au);
L_00426f9a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00426faa;
        }
L_00426f9e: ;
        cpu->last_call_va = 0x00426f9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426fa3u;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x00426fa3u, 0)) cpu_run_trampoline(cpu, 0x00426fa3u);
L_00426fa3: ;
        cpu->edx = (uint32_t)(0x4c7cc8u);
        goto L_00426fc2;
L_00426faa: ;
        cpu->last_call_va = 0x00426faau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426fafu;
        fn_00449520(cpu, 0x00449520u);
        if (__builtin_expect(cpu->eip != 0x00426fafu, 0)) cpu_run_trampoline(cpu, 0x00426fafu);
L_00426faf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00426fcb;
        }
L_00426fb3: ;
        cpu->last_call_va = 0x00426fb3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426fb8u;
        fn_004497d0(cpu, 0x004497d0u);
        if (__builtin_expect(cpu->eip != 0x00426fb8u, 0)) cpu_run_trampoline(cpu, 0x00426fb8u);
L_00426fb8: ;
        cpu->last_call_va = 0x00426fb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426fbdu;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x00426fbdu, 0)) cpu_run_trampoline(cpu, 0x00426fbdu);
L_00426fbd: ;
        cpu->edx = (uint32_t)(0x4c7c98u);
L_00426fc2: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00426fc4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426fc9u;
        fn_00423ba0(cpu, 0x00423ba0u);
        if (__builtin_expect(cpu->eip != 0x00426fc9u, 0)) cpu_run_trampoline(cpu, 0x00426fc9u);
L_00426fc9: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00426fcb: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x426820u));
        if (CC_E(cpu)) {
            goto L_00426fdf;
        }
L_00426fd3: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x423750u));
        if (CC_NE(cpu)) {
            goto L_00426f04;
        }
L_00426fdf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00426fe2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426fe7u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00426fe7u, 0)) cpu_run_trampoline(cpu, 0x00426fe7u);
L_00426fe7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042701c;
        }
L_00426fed: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4b10u);
        cpu->edx = (uint32_t)(0x4b91f8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426ff9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426ffeu;
        fn_00426df0(cpu, 0x00426df0u);
        if (__builtin_expect(cpu->eip != 0x00426ffeu, 0)) cpu_run_trampoline(cpu, 0x00426ffeu);
L_00426ffe: ;
        cpu->edx = (uint32_t)(0x4b9218u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4b20u);
        cpu->last_call_va = 0x0042700au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042700fu;
        fn_00426df0(cpu, 0x00426df0u);
        if (__builtin_expect(cpu->eip != 0x0042700fu, 0)) cpu_run_trampoline(cpu, 0x0042700fu);
L_0042700f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00427011u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427016u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00427016u, 0)) cpu_run_trampoline(cpu, 0x00427016u);
L_00427016: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00426fed;
        }
L_0042701c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042701eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427023u;
        fn_00420ad0(cpu, 0x00420ad0u);
        if (__builtin_expect(cpu->eip != 0x00427023u, 0)) cpu_run_trampoline(cpu, 0x00427023u);
L_00427023: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00427026u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042702bu;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x0042702bu, 0)) cpu_run_trampoline(cpu, 0x0042702bu);
L_0042702b: ;
        cpu->last_call_va = 0x0042702bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427030u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00427030u, 0)) cpu_run_trampoline(cpu, 0x00427030u);
L_00427030: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004294e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004294e0u: goto L_004294e0;
        case 0x00429531u: goto L_00429531;
        case 0x00429546u: goto L_00429546;
        case 0x00429561u: goto L_00429561;
        case 0x0042956bu: goto L_0042956b;
        case 0x00429570u: goto L_00429570;
        case 0x0042957au: goto L_0042957a;
        case 0x00429584u: goto L_00429584;
        case 0x00429589u: goto L_00429589;
        case 0x00429593u: goto L_00429593;
        case 0x0042959du: goto L_0042959d;
        case 0x004295a2u: goto L_004295a2;
        case 0x004295aau: goto L_004295aa;
        case 0x004295b3u: goto L_004295b3;
        case 0x004295bdu: goto L_004295bd;
        case 0x004295c9u: goto L_004295c9;
        case 0x004295d7u: goto L_004295d7;
        case 0x004295f6u: goto L_004295f6;
        case 0x004295fcu: goto L_004295fc;
        case 0x00429603u: goto L_00429603;
        case 0x0042964du: goto L_0042964d;
        case 0x00429666u: goto L_00429666;
        case 0x00429669u: goto L_00429669;
        case 0x0042966eu: goto L_0042966e;
        case 0x00429671u: goto L_00429671;
        case 0x00429681u: goto L_00429681;
        case 0x0042968eu: goto L_0042968e;
        case 0x0042969au: goto L_0042969a;
        case 0x004296a1u: goto L_004296a1;
        case 0x004296aau: goto L_004296aa;
        case 0x004296b7u: goto L_004296b7;
        case 0x004296bbu: goto L_004296bb;
        case 0x004296c7u: goto L_004296c7;
        case 0x004296d8u: goto L_004296d8;
        case 0x004296e1u: goto L_004296e1;
        case 0x004296e4u: goto L_004296e4;
        case 0x004296e9u: goto L_004296e9;
        case 0x00429703u: goto L_00429703;
        case 0x0042970eu: goto L_0042970e;
        case 0x0042971bu: goto L_0042971b;
        case 0x00429725u: goto L_00429725;
        case 0x0042972cu: goto L_0042972c;
        case 0x00429739u: goto L_00429739;
        case 0x0042973eu: goto L_0042973e;
        case 0x00429743u: goto L_00429743;
        case 0x00429757u: goto L_00429757;
        case 0x0042975fu: goto L_0042975f;
        case 0x0042977bu: goto L_0042977b;
        case 0x0042978au: goto L_0042978a;
        case 0x00429797u: goto L_00429797;
        case 0x004297a1u: goto L_004297a1;
        case 0x004297a8u: goto L_004297a8;
        case 0x004297b5u: goto L_004297b5;
        case 0x004297bau: goto L_004297ba;
        case 0x004297c5u: goto L_004297c5;
        case 0x004297d5u: goto L_004297d5;
        case 0x004297dau: goto L_004297da;
        case 0x004297dcu: goto L_004297dc;
        case 0x004297ecu: goto L_004297ec;
        case 0x004297f5u: goto L_004297f5;
        case 0x004297ffu: goto L_004297ff;
        case 0x00429806u: goto L_00429806;
        case 0x00429813u: goto L_00429813;
        case 0x00429815u: goto L_00429815;
        case 0x00429822u: goto L_00429822;
        case 0x00429827u: goto L_00429827;
        case 0x0042982cu: goto L_0042982c;
        case 0x0042983eu: goto L_0042983e;
        case 0x00429847u: goto L_00429847;
        case 0x00429851u: goto L_00429851;
        case 0x00429858u: goto L_00429858;
        case 0x00429865u: goto L_00429865;
        case 0x0042986cu: goto L_0042986c;
        case 0x0042986fu: goto L_0042986f;
        case 0x00429874u: goto L_00429874;
        case 0x0042987fu: goto L_0042987f;
        case 0x0042988bu: goto L_0042988b;
        case 0x00429893u: goto L_00429893;
        case 0x0042989bu: goto L_0042989b;
        case 0x004298a2u: goto L_004298a2;
        case 0x004298a7u: goto L_004298a7;
        case 0x004298aeu: goto L_004298ae;
        case 0x004298b3u: goto L_004298b3;
        case 0x004298bcu: goto L_004298bc;
        case 0x004298c6u: goto L_004298c6;
        case 0x004298cdu: goto L_004298cd;
        case 0x004298e0u: goto L_004298e0;
        case 0x004298e3u: goto L_004298e3;
        case 0x004298ebu: goto L_004298eb;
        case 0x004298f6u: goto L_004298f6;
        case 0x00429901u: goto L_00429901;
        default: cpu->eip = entry_eip; return;
    }
L_004294e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b3384u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffe20u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3388u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000013u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042952cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429531u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00429531u, 0)) cpu_run_trampoline(cpu, 0x00429531u);
L_00429531: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f068cu)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f0688u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00429561;
        }
L_00429546: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edx = (uint32_t)(0x4bc010u);
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x0042955cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429561u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00429561u, 0)) cpu_run_trampoline(cpu, 0x00429561u);
L_00429561: ;
        cpu->ecx = (uint32_t)(0x4b4558u);
        cpu->last_call_va = 0x00429566u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042956bu;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x0042956bu, 0)) cpu_run_trampoline(cpu, 0x0042956bu);
L_0042956b: ;
        cpu->last_call_va = 0x0042956bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429570u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00429570u, 0)) cpu_run_trampoline(cpu, 0x00429570u);
L_00429570: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429575u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042957au;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x0042957au, 0)) cpu_run_trampoline(cpu, 0x0042957au);
L_0042957a: ;
        cpu->ecx = (uint32_t)(0x4b4380u);
        cpu->last_call_va = 0x0042957fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429584u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00429584u, 0)) cpu_run_trampoline(cpu, 0x00429584u);
L_00429584: ;
        cpu->last_call_va = 0x00429584u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429589u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00429589u, 0)) cpu_run_trampoline(cpu, 0x00429589u);
L_00429589: ;
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042958eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429593u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00429593u, 0)) cpu_run_trampoline(cpu, 0x00429593u);
L_00429593: ;
        cpu->ecx = (uint32_t)(0x4b42f0u);
        cpu->last_call_va = 0x00429598u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042959du;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x0042959du, 0)) cpu_run_trampoline(cpu, 0x0042959du);
L_0042959d: ;
        cpu->last_call_va = 0x0042959du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004295a2u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x004295a2u, 0)) cpu_run_trampoline(cpu, 0x004295a2u);
L_004295a2: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004295a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004295aau;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004295aau, 0)) cpu_run_trampoline(cpu, 0x004295aau);
L_004295aa: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004295aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004295b3u;
        fn_00428b50(cpu, 0x00428b50u);
        if (__builtin_expect(cpu->eip != 0x004295b3u, 0)) cpu_run_trampoline(cpu, 0x004295b3u);
L_004295b3: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004295b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004295bdu;
        fn_00428cc0(cpu, 0x00428cc0u);
        if (__builtin_expect(cpu->eip != 0x004295bdu, 0)) cpu_run_trampoline(cpu, 0x004295bdu);
L_004295bd: ;
        op_cmp32(cpu, MEM32(cpu, (0x4b02f0u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00429669;
        }
L_004295c9: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4b02f0u);
        cpu->esi = (uint32_t)(0x4f0548u);
L_004295d7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x429a70u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->last_call_va = 0x004295f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004295f6u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x004295f6u, 0)) cpu_run_trampoline(cpu, 0x004295f6u);
L_004295f6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0042964d;
        }
L_004295fc: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004295feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429603u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00429603u, 0)) cpu_run_trampoline(cpu, 0x00429603u);
L_00429603: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax + 0x84u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3444u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edx + 0x8cu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3448u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
L_0042964d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x24u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004295d7;
        }
L_00429666: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00429669: ;
        cpu->last_call_va = 0x00429669u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042966eu;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x0042966eu, 0)) cpu_run_trampoline(cpu, 0x0042966eu);
L_0042966e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_00429671: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042967cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429681u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00429681u, 0)) cpu_run_trampoline(cpu, 0x00429681u);
L_00429681: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00429689u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042968eu;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x0042968eu, 0)) cpu_run_trampoline(cpu, 0x0042968eu);
L_0042968e: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004296b7;
        }
L_0042969a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004296b7;
        }
L_004296a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004296b7;
        }
L_004296aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_004296b7: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00429671;
        }
L_004296bb: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x423d90u));
        if (CC_NE(cpu)) {
            goto L_00429815;
        }
L_004296c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_004297ba;
        }
L_004296d8: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x16u)));
        if (CC_E(cpu)) {
            goto L_0042977b;
        }
L_004296e1: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042973e;
        }
L_004296e4: ;
        cpu->last_call_va = 0x004296e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004296e9u;
        fn_00429e60(cpu, 0x00429e60u);
        if (__builtin_expect(cpu->eip != 0x004296e9u, 0)) cpu_run_trampoline(cpu, 0x004296e9u);
L_004296e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x28u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (0x4f0688u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x004296feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429703u;
        fn_00428b50(cpu, 0x00428b50u);
        if (__builtin_expect(cpu->eip != 0x00429703u, 0)) cpu_run_trampoline(cpu, 0x00429703u);
L_00429703: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00429709u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042970eu;
        fn_00428cc0(cpu, 0x00428cc0u);
        if (__builtin_expect(cpu->eip != 0x0042970eu, 0)) cpu_run_trampoline(cpu, 0x0042970eu);
L_0042970e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b02f0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042986f;
        }
L_0042971b: ;
        cpu->edi = (uint32_t)(0x4b02f0u);
        cpu->esi = (uint32_t)(0x4f0548u);
L_00429725: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00429727u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042972cu;
        fn_00429910(cpu, 0x00429910u);
        if (__builtin_expect(cpu->eip != 0x0042972cu, 0)) cpu_run_trampoline(cpu, 0x0042972cu);
L_0042972c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00429725;
        }
L_00429739: ;
        goto L_0042986c;
L_0042973e: ;
        cpu->last_call_va = 0x0042973eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429743u;
        fn_00429e60(cpu, 0x00429e60u);
        if (__builtin_expect(cpu->eip != 0x00429743u, 0)) cpu_run_trampoline(cpu, 0x00429743u);
L_00429743: ;
        cpu->edx = (uint32_t)(0x4e5ab8u);
        cpu->ecx = (uint32_t)(0x54f238u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f03a8u);
        cpu->last_call_va = 0x00429752u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429757u;
        fn_0041cc20(cpu, 0x0041cc20u);
        if (__builtin_expect(cpu->eip != 0x00429757u, 0)) cpu_run_trampoline(cpu, 0x00429757u);
L_00429757: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042986f;
        }
L_0042975f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x28u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
        goto L_0042986f;
L_0042977b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f068cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429785u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042978au;
        fn_00428cc0(cpu, 0x00428cc0u);
        if (__builtin_expect(cpu->eip != 0x0042978au, 0)) cpu_run_trampoline(cpu, 0x0042978au);
L_0042978a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b02f0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042986f;
        }
L_00429797: ;
        cpu->edi = (uint32_t)(0x4b02f0u);
        cpu->esi = (uint32_t)(0x4f0548u);
L_004297a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x004297a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004297a8u;
        fn_00429910(cpu, 0x00429910u);
        if (__builtin_expect(cpu->eip != 0x004297a8u, 0)) cpu_run_trampoline(cpu, 0x004297a8u);
L_004297a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004297a1;
        }
L_004297b5: ;
        goto L_0042986c;
L_004297ba: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f068cu)));
        cpu->last_call_va = 0x004297c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004297c5u;
        fn_00429e60(cpu, 0x00429e60u);
        if (__builtin_expect(cpu->eip != 0x004297c5u, 0)) cpu_run_trampoline(cpu, 0x004297c5u);
L_004297c5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        cpu->last_call_va = 0x004297d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004297d5u;
        fn_00428b50(cpu, 0x00428b50u);
        if (__builtin_expect(cpu->eip != 0x004297d5u, 0)) cpu_run_trampoline(cpu, 0x004297d5u);
L_004297d5: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004297dc;
        }
L_004297da: ;
        cpu->eax = (uint32_t)(cpu->esi);
L_004297dc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f068cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004297e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004297ecu;
        fn_00428cc0(cpu, 0x00428cc0u);
        if (__builtin_expect(cpu->eip != 0x004297ecu, 0)) cpu_run_trampoline(cpu, 0x004297ecu);
L_004297ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b02f0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042986f;
        }
L_004297f5: ;
        cpu->edi = (uint32_t)(0x4b02f0u);
        cpu->esi = (uint32_t)(0x4f0548u);
L_004297ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00429801u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429806u;
        fn_00429910(cpu, 0x00429910u);
        if (__builtin_expect(cpu->eip != 0x00429806u, 0)) cpu_run_trampoline(cpu, 0x00429806u);
L_00429806: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004297ff;
        }
L_00429813: ;
        goto L_0042986c;
L_00429815: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_0042986f;
        }
L_00429822: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xcu));
        if (CC_A(cpu)) {
            goto L_0042986f;
        }
L_00429827: ;
        cpu->last_call_va = 0x00429827u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042982cu;
        fn_00429e60(cpu, 0x00429e60u);
        if (__builtin_expect(cpu->eip != 0x0042982cu, 0)) cpu_run_trampoline(cpu, 0x0042982cu);
L_0042982c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->last_call_va = 0x00429839u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042983eu;
        fn_00428cc0(cpu, 0x00428cc0u);
        if (__builtin_expect(cpu->eip != 0x0042983eu, 0)) cpu_run_trampoline(cpu, 0x0042983eu);
L_0042983e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b02f0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429865;
        }
L_00429847: ;
        cpu->edi = (uint32_t)(0x4b02f0u);
        cpu->esi = (uint32_t)(0x4f0548u);
L_00429851: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00429853u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429858u;
        fn_00429910(cpu, 0x00429910u);
        if (__builtin_expect(cpu->eip != 0x00429858u, 0)) cpu_run_trampoline(cpu, 0x00429858u);
L_00429858: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00429851;
        }
L_00429865: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0042986c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0042986f: ;
        cpu->last_call_va = 0x0042986fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429874u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00429874u, 0)) cpu_run_trampoline(cpu, 0x00429874u);
L_00429874: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00429671;
        }
L_0042987f: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x423d90u));
        if (CC_E(cpu)) {
            goto L_00429671;
        }
L_0042988b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->last_call_va = 0x0042988eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429893u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00429893u, 0)) cpu_run_trampoline(cpu, 0x00429893u);
L_00429893: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x00429896u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042989bu;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x0042989bu, 0)) cpu_run_trampoline(cpu, 0x0042989bu);
L_0042989b: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042989du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004298a2u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004298a2u, 0)) cpu_run_trampoline(cpu, 0x004298a2u);
L_004298a2: ;
        cpu->last_call_va = 0x004298a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004298a7u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004298a7u, 0)) cpu_run_trampoline(cpu, 0x004298a7u);
L_004298a7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004298b3;
        }
L_004298ae: ;
        cpu->last_call_va = 0x004298aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004298b3u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x004298b3u, 0)) cpu_run_trampoline(cpu, 0x004298b3u);
L_004298b3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b02f0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004298e3;
        }
L_004298bc: ;
        cpu->edi = (uint32_t)(0x4b02f0u);
        cpu->esi = (uint32_t)(0x4f0548u);
L_004298c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x004298c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004298cdu;
        fn_00429a40(cpu, 0x00429a40u);
        if (__builtin_expect(cpu->eip != 0x004298cdu, 0)) cpu_run_trampoline(cpu, 0x004298cdu);
L_004298cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004298c6;
        }
L_004298e0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004298e3: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x429110u));
        if (CC_NE(cpu)) {
            goto L_00429901;
        }
L_004298eb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5848u)));
        cpu->last_call_va = 0x004298f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004298f6u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004298f6u, 0)) cpu_run_trampoline(cpu, 0x004298f6u);
L_004298f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a7cu)));
        cpu->last_call_va = 0x004298fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429901u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00429901u, 0)) cpu_run_trampoline(cpu, 0x00429901u);
L_00429901: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042b970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042b970u: goto L_0042b970;
        case 0x0042b97bu: goto L_0042b97b;
        case 0x0042b97fu: goto L_0042b97f;
        case 0x0042b983u: goto L_0042b983;
        case 0x0042b98cu: goto L_0042b98c;
        case 0x0042b991u: goto L_0042b991;
        case 0x0042b9a7u: goto L_0042b9a7;
        case 0x0042b9abu: goto L_0042b9ab;
        case 0x0042b9afu: goto L_0042b9af;
        case 0x0042b9b8u: goto L_0042b9b8;
        case 0x0042b9bdu: goto L_0042b9bd;
        default: cpu->eip = entry_eip; return;
    }
L_0042b970: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042b9a7;
        }
L_0042b97b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(cpu->edx);
L_0042b97f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b991;
        }
L_0042b983: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_0042b97f;
        }
L_0042b98c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042b991: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x4u));
        SET_AL(cpu, (uint8_t)(0x1u));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x20u))));
        SET_AL(cpu, (uint8_t)((uint8_t)(~(AL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(AL(cpu)))));
        MEM8(cpu, (cpu->edx + 0x20u)) = (uint8_t)(CL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042b9a7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(cpu->edx);
L_0042b9ab: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042b9bd;
        }
L_0042b9af: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_0042b9ab;
        }
L_0042b9b8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042b9bd: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x4u));
        SET_AL(cpu, (uint8_t)(0x1u));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x20u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(AL(cpu)))));
        MEM8(cpu, (cpu->edx + 0x20u)) = (uint8_t)(CL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042d120(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d120u: goto L_0042d120;
        case 0x0042d132u: goto L_0042d132;
        case 0x0042d13cu: goto L_0042d13c;
        case 0x0042d146u: goto L_0042d146;
        case 0x0042d14bu: goto L_0042d14b;
        case 0x0042d15eu: goto L_0042d15e;
        case 0x0042d17cu: goto L_0042d17c;
        case 0x0042d182u: goto L_0042d182;
        case 0x0042d187u: goto L_0042d187;
        case 0x0042d19au: goto L_0042d19a;
        case 0x0042d1cau: goto L_0042d1ca;
        case 0x0042d1e6u: goto L_0042d1e6;
        default: cpu->eip = entry_eip; return;
    }
L_0042d120: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(0x4f0940u);
        cpu->esi = (uint32_t)(0x4f098cu);
        cpu->edi = (uint32_t)(0x4f0714u);
L_0042d132: ;
        cpu->ecx = (uint32_t)(0xf00u);
        cpu->last_call_va = 0x0042d137u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d13cu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042d13cu, 0)) cpu_run_trampoline(cpu, 0x0042d13cu);
L_0042d13c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0042d1e6;
        }
L_0042d146: ;
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0042d14b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->eax + 0x3cu));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xec4u));
        if (CC_L(cpu)) {
            goto L_0042d14b;
        }
L_0042d15e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(0x1200u);
        MEM32(cpu, (cpu->eax + 0xec4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->edi + 0xffffffc4u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042d177u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d17cu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042d17cu, 0)) cpu_run_trampoline(cpu, 0x0042d17cu);
L_0042d17c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0042d1e6;
        }
L_0042d182: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0042d187: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->eax + 0x24u));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x24u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x11dcu));
        if (CC_L(cpu)) {
            goto L_0042d187;
        }
L_0042d19a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x44u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->eax + 0x11dcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->esi + 0xffffffdcu));
        MEM32(cpu, (cpu->ebx + 0xfffffffcu)) = (uint32_t)(0x40u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xffffffb4u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f0978u));
        if (CC_L(cpu)) {
            goto L_0042d132;
        }
L_0042d1ca: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f06d0u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (0x4f093cu)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4f06d4u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d1e6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e290u: goto L_0042e290;
        case 0x0042e2a4u: goto L_0042e2a4;
        case 0x0042e2b5u: goto L_0042e2b5;
        case 0x0042e2bdu: goto L_0042e2bd;
        case 0x0042e2ccu: goto L_0042e2cc;
        case 0x0042e2d1u: goto L_0042e2d1;
        case 0x0042e2d7u: goto L_0042e2d7;
        case 0x0042e2dfu: goto L_0042e2df;
        case 0x0042e343u: goto L_0042e343;
        case 0x0042e349u: goto L_0042e349;
        case 0x0042e34du: goto L_0042e34d;
        case 0x0042e357u: goto L_0042e357;
        case 0x0042e35cu: goto L_0042e35c;
        case 0x0042e366u: goto L_0042e366;
        case 0x0042e3cau: goto L_0042e3ca;
        default: cpu->eip = entry_eip; return;
    }
L_0042e290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042e3ca;
        }
L_0042e2a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e3ca;
        }
L_0042e2b5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x0042e2b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e2bdu;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x0042e2bdu, 0)) cpu_run_trampoline(cpu, 0x0042e2bdu);
L_0042e2bd: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x4au))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0042e2d1;
        }
L_0042e2cc: ;
        cpu->edx = (uint32_t)(0x5u);
L_0042e2d1: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0042e349;
        }
L_0042e2d7: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x5eu));
        cpu->edi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
L_0042e2df: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (0x4b6671u))));
        SET_BL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(cpu->esi);
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x9u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_DX(cpu, (uint16_t)(BX(cpu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->eax + 0x4u)) = (uint16_t)(DX(cpu));
        MEM8(cpu, (cpu->eax + 0x6u)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffffd1u));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (0x4b6671u))));
        SET_BL(cpu, (uint8_t)(DL(cpu)));
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_DX(cpu, (uint16_t)(BX(cpu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->eax + 0x4u)) = (uint16_t)(DX(cpu));
        MEM8(cpu, (cpu->eax + 0x6u)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (0x4b6671u))));
        SET_BL(cpu, (uint8_t)(DL(cpu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x9u)));
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_DX(cpu, (uint16_t)(BX(cpu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->eax + 0x4u)) = (uint16_t)(DX(cpu));
        MEM8(cpu, (cpu->eax + 0x6u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0042e2df;
        }
L_0042e343: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0042e349: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0042e357;
        }
L_0042e34d: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->esi));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
L_0042e357: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5u));
        if (CC_GE(cpu)) {
            goto L_0042e3ca;
        }
L_0042e35c: ;
        cpu->edi = (uint32_t)(0x5u);
        cpu->eax = (uint32_t)((cpu->esi + 0x5eu));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
L_0042e366: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (0x4b6670u))));
        SET_BL(cpu, (uint8_t)(CL(cpu)));
        cpu->edx = (uint32_t)(cpu->esi);
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x9u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        SET_CX(cpu, (uint16_t)(BX(cpu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->edx + 0x4u)) = (uint16_t)(CX(cpu));
        MEM8(cpu, (cpu->edx + 0x6u)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffd1u));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (0x4b6670u))));
        SET_BL(cpu, (uint8_t)(CL(cpu)));
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        SET_CX(cpu, (uint16_t)(BX(cpu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->edx + 0x4u)) = (uint16_t)(CX(cpu));
        MEM8(cpu, (cpu->edx + 0x6u)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (0x4b6670u))));
        SET_BL(cpu, (uint8_t)(CL(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x9u)));
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        SET_CX(cpu, (uint16_t)(BX(cpu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->edx + 0x4u)) = (uint16_t)(CX(cpu));
        MEM8(cpu, (cpu->edx + 0x6u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0042e366;
        }
L_0042e3ca: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f6f0_orig(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042f6f0u: goto L_0042f6f0;
        case 0x0042f701u: goto L_0042f701;
        case 0x0042f709u: goto L_0042f709;
        case 0x0042f70eu: goto L_0042f70e;
        case 0x0042f719u: goto L_0042f719;
        case 0x0042f720u: goto L_0042f720;
        case 0x0042f728u: goto L_0042f728;
        case 0x0042f732u: goto L_0042f732;
        case 0x0042f73bu: goto L_0042f73b;
        case 0x0042f74eu: goto L_0042f74e;
        case 0x0042f754u: goto L_0042f754;
        case 0x0042f75bu: goto L_0042f75b;
        case 0x0042f761u: goto L_0042f761;
        case 0x0042f769u: goto L_0042f769;
        case 0x0042f770u: goto L_0042f770;
        case 0x0042f77bu: goto L_0042f77b;
        case 0x0042f789u: goto L_0042f789;
        case 0x0042f79fu: goto L_0042f79f;
        case 0x0042f7a7u: goto L_0042f7a7;
        case 0x0042f7c6u: goto L_0042f7c6;
        case 0x0042f7cdu: goto L_0042f7cd;
        case 0x0042f7e7u: goto L_0042f7e7;
        case 0x0042f7f0u: goto L_0042f7f0;
        case 0x0042f7f5u: goto L_0042f7f5;
        case 0x0042f7fau: goto L_0042f7fa;
        case 0x0042f804u: goto L_0042f804;
        case 0x0042f80au: goto L_0042f80a;
        case 0x0042f813u: goto L_0042f813;
        case 0x0042f81au: goto L_0042f81a;
        case 0x0042f81cu: goto L_0042f81c;
        case 0x0042f81eu: goto L_0042f81e;
        case 0x0042f824u: goto L_0042f824;
        case 0x0042f833u: goto L_0042f833;
        case 0x0042f83eu: goto L_0042f83e;
        case 0x0042f842u: goto L_0042f842;
        case 0x0042f847u: goto L_0042f847;
        case 0x0042f84au: goto L_0042f84a;
        case 0x0042f855u: goto L_0042f855;
        case 0x0042f859u: goto L_0042f859;
        case 0x0042f85eu: goto L_0042f85e;
        default: cpu->eip = entry_eip; return;
    }
L_0042f6f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0042f85e;
        }
L_0042f701: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042f85e;
        }
L_0042f709: ;
        cpu->last_call_va = 0x0042f709u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f70eu;
        fn_0042edf0(cpu, 0x0042edf0u);
        if (__builtin_expect(cpu->eip != 0x0042f70eu, 0)) cpu_run_trampoline(cpu, 0x0042f70eu);
L_0042f70e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x60u));
          cpu->last_call_va = 0x0042f716u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f719u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f719u, 0)) cpu_run_trampoline(cpu, 0x0042f719u); }
L_0042f719: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x887601c2u));
        if (CC_E(cpu)) {
            goto L_0042f74e;
        }
L_0042f720: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1fcu));
          cpu->last_call_va = 0x0042f722u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f728u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f728u, 0)) cpu_run_trampoline(cpu, 0x0042f728u); }
L_0042f728: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042f74e;
        }
L_0042f732: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0d38u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042f74e;
        }
L_0042f73b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xbu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1f4u));
          cpu->last_call_va = 0x0042f748u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f74eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f74eu, 0)) cpu_run_trampoline(cpu, 0x0042f74eu); }
L_0042f74e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0042f789;
        }
L_0042f754: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f789;
        }
L_0042f75b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042f789;
        }
L_0042f761: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4310e0u));
        if (CC_NE(cpu)) {
            goto L_0042f789;
        }
L_0042f769: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0042f77b;
        }
L_0042f770: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042f85e;
        }
L_0042f77b: ;
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
L_0042f789: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0ca0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x64u));
          cpu->last_call_va = 0x0042f79cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f79fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f79fu, 0)) cpu_run_trampoline(cpu, 0x0042f79fu); }
L_0042f79f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042f85e;
        }
L_0042f7a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0cc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c98u)));
        MEM32(cpu, (0x4f0c70u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0cb0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x10u));
        MEM32(cpu, (0x4f0c9cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042f7cd;
        }
L_0042f7c6: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (0x4f0c9cu)) = (uint32_t)(cpu->eax);
L_0042f7cd: ;
        MEM32(cpu, (0x4f0d6cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4b66b4u)) = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042f824;
        }
L_0042f7e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f7fa;
        }
L_0042f7f0: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u))));
        if (CC_NE(cpu)) {
            goto L_0042f7fa;
        }
L_0042f7f5: ;
        cpu->last_call_va = 0x0042f7f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f7fau;
        fn_0042fad0(cpu, 0x0042fad0u);
        if (__builtin_expect(cpu->eip != 0x0042f7fau, 0)) cpu_run_trampoline(cpu, 0x0042f7fau);
L_0042f7fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x18u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f81e;
        }
L_0042f804: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f81e;
        }
L_0042f80a: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_0042f81a;
        }
L_0042f813: ;
        cpu->edx = (uint32_t)(0x3u);
        goto L_0042f81c;
L_0042f81a: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0042f81c: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0042f81cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f81eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f81eu, 0)) cpu_run_trampoline(cpu, 0x0042f81eu); }
L_0042f81e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0042f7e7;
        }
L_0042f824: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d38u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        if (CC_NE(cpu)) {
            goto L_0042f84a;
        }
L_0042f833: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x80u));
          cpu->last_call_va = 0x0042f838u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f83eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f83eu, 0)) cpu_run_trampoline(cpu, 0x0042f83eu); }
L_0042f83e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042f85e;
        }
L_0042f842: ;
        cpu->last_call_va = 0x0042f842u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f847u;
        fn_0042f870(cpu, 0x0042f870u);
        if (__builtin_expect(cpu->eip != 0x0042f847u, 0)) cpu_run_trampoline(cpu, 0x0042f847u);
L_0042f847: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f84a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x80u));
          cpu->last_call_va = 0x0042f84fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f855u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f855u, 0)) cpu_run_trampoline(cpu, 0x0042f855u); }
L_0042f855: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042f85e;
        }
L_0042f859: ;
        cpu->last_call_va = 0x0042f859u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f85eu;
        fn_0042f870(cpu, 0x0042f870u);
        if (__builtin_expect(cpu->eip != 0x0042f85eu, 0)) cpu_run_trampoline(cpu, 0x0042f85eu);
L_0042f85e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f6f0(CPU* cpu, uint32_t entry_eip) {
    if (entry_eip == 0x0042f6f0u && kknd2_hook_render_frame(cpu)) return;
    fn_0042f6f0_orig(cpu, entry_eip);
}

void fn_004312b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004312b0u: goto L_004312b0;
        case 0x004312c6u: goto L_004312c6;
        case 0x004312c9u: goto L_004312c9;
        case 0x004312d0u: goto L_004312d0;
        case 0x004312d8u: goto L_004312d8;
        case 0x004312deu: goto L_004312de;
        case 0x004312eau: goto L_004312ea;
        case 0x004312f5u: goto L_004312f5;
        case 0x00431301u: goto L_00431301;
        case 0x0043131fu: goto L_0043131f;
        case 0x0043132fu: goto L_0043132f;
        case 0x0043133cu: goto L_0043133c;
        case 0x00431346u: goto L_00431346;
        case 0x00431350u: goto L_00431350;
        case 0x00431352u: goto L_00431352;
        case 0x00431354u: goto L_00431354;
        case 0x00431367u: goto L_00431367;
        case 0x00431376u: goto L_00431376;
        case 0x00431382u: goto L_00431382;
        case 0x00431394u: goto L_00431394;
        case 0x004313a2u: goto L_004313a2;
        case 0x004313acu: goto L_004313ac;
        case 0x004313bbu: goto L_004313bb;
        case 0x004313c6u: goto L_004313c6;
        case 0x004313cau: goto L_004313ca;
        case 0x004313e6u: goto L_004313e6;
        case 0x004313ebu: goto L_004313eb;
        case 0x00431407u: goto L_00431407;
        case 0x00431409u: goto L_00431409;
        case 0x0043140fu: goto L_0043140f;
        case 0x00431411u: goto L_00431411;
        case 0x00431419u: goto L_00431419;
        case 0x0043142au: goto L_0043142a;
        case 0x0043143bu: goto L_0043143b;
        case 0x0043143eu: goto L_0043143e;
        case 0x00431442u: goto L_00431442;
        case 0x00431445u: goto L_00431445;
        case 0x0043145cu: goto L_0043145c;
        case 0x00431460u: goto L_00431460;
        case 0x0043146au: goto L_0043146a;
        case 0x0043146eu: goto L_0043146e;
        case 0x00431481u: goto L_00431481;
        case 0x00431490u: goto L_00431490;
        case 0x00431496u: goto L_00431496;
        case 0x004314a4u: goto L_004314a4;
        case 0x004314aeu: goto L_004314ae;
        case 0x004314b8u: goto L_004314b8;
        case 0x004314c1u: goto L_004314c1;
        case 0x004314c6u: goto L_004314c6;
        case 0x004314cau: goto L_004314ca;
        case 0x004314eeu: goto L_004314ee;
        case 0x0043150au: goto L_0043150a;
        case 0x0043150fu: goto L_0043150f;
        case 0x00431520u: goto L_00431520;
        case 0x00431534u: goto L_00431534;
        case 0x00431537u: goto L_00431537;
        case 0x0043153bu: goto L_0043153b;
        case 0x0043153eu: goto L_0043153e;
        case 0x00431555u: goto L_00431555;
        case 0x00431559u: goto L_00431559;
        case 0x00431563u: goto L_00431563;
        case 0x00431567u: goto L_00431567;
        case 0x0043157au: goto L_0043157a;
        case 0x00431589u: goto L_00431589;
        case 0x0043158fu: goto L_0043158f;
        case 0x0043159du: goto L_0043159d;
        case 0x004315a7u: goto L_004315a7;
        case 0x004315b1u: goto L_004315b1;
        case 0x004315bau: goto L_004315ba;
        case 0x004315bfu: goto L_004315bf;
        case 0x004315c3u: goto L_004315c3;
        case 0x004315e7u: goto L_004315e7;
        case 0x00431603u: goto L_00431603;
        case 0x00431606u: goto L_00431606;
        case 0x0043160du: goto L_0043160d;
        case 0x00431632u: goto L_00431632;
        case 0x00431634u: goto L_00431634;
        default: cpu->eip = entry_eip; return;
    }
L_004312b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_004312f5;
        }
L_004312c6: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_004312d8;
        }
L_004312c9: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00431632;
        }
L_004312d0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        goto L_004312de;
L_004312d8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
L_004312de: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00431634;
        }
L_004312ea: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004312f5: ;
        op_test32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0xc0000000u));
        if (CC_NE(cpu)) {
            goto L_00431632;
        }
L_00431301: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0043131f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x20u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x24u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004313eb;
        }
L_0043132f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00431352;
        }
L_0043133c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00431350;
        }
L_00431346: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004313ca;
        }
L_00431350: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
L_00431352: ;
        if (CC_GE(cpu)) {
            goto L_00431367;
        }
L_00431354: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7c00u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_00431376;
L_00431367: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7c00u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_00431376: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00431394;
        }
L_00431382: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebecu))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x3e0u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_004313a2;
L_00431394: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x3e0u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_004313a2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004313bb;
        }
L_004313ac: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf0u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_004313c6;
L_004313bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_004313c6: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_004313ca: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004313e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004313e6u;
        fn_0045d100(cpu, 0x0045d100u);
        if (__builtin_expect(cpu->eip != 0x004313e6u, 0)) cpu_run_trampoline(cpu, 0x004313e6u);
L_004313e6: ;
        goto L_00431606;
L_004313eb: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_00431409;
        }
L_00431407: ;
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
L_00431409: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->ecx = (uint32_t)(cpu->edx);
        if (CC_G(cpu)) {
            goto L_00431411;
        }
L_0043140f: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_00431411: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0043150f;
        }
L_00431419: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00431606;
        }
L_0043142a: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->edi + cpu->esi));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        goto L_0043143e;
L_0043143b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_0043143e: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00431445;
        }
L_00431442: ;
        cpu->eax = (uint32_t)((cpu->edi + cpu->edi));
L_00431445: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->eax))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043146a;
        }
L_0043145c: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043146a;
        }
L_00431460: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004314ca;
        }
L_0043146a: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00431481;
        }
L_0043146e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7c00u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_00431490;
L_00431481: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7c00u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_00431490: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->esi = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_004314a4;
        }
L_00431496: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x3e0u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_004314ae;
L_004314a4: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x3e0u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_004314ae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004314c1;
        }
L_004314b8: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_004314c6;
L_004314c1: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_004314c6: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_004314ca: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)((cpu->esi + cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004314e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004314eeu;
        fn_0045d100(cpu, 0x0045d100u);
        if (__builtin_expect(cpu->eip != 0x004314eeu, 0)) cpu_run_trampoline(cpu, 0x004314eeu);
L_004314ee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x20u))));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0043143b;
        }
L_0043150a: ;
        goto L_00431603;
L_0043150f: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00431606;
        }
L_00431520: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)((cpu->edi + cpu->eax));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00431537;
L_00431534: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00431537: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0043153e;
        }
L_0043153b: ;
        cpu->eax = (uint32_t)((cpu->edi + cpu->edi));
L_0043153e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + cpu->eax))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00431563;
        }
L_00431555: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00431563;
        }
L_00431559: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004315c3;
        }
L_00431563: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0043157a;
        }
L_00431567: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7c00u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_00431589;
L_0043157a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7c00u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_00431589: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->esi = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0043159d;
        }
L_0043158f: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x3e0u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_004315a7;
L_0043159d: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x3e0u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_004315a7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004315ba;
        }
L_004315b1: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_004315bf;
L_004315ba: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_004315bf: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_004315c3: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)((cpu->esi + cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004315e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004315e7u;
        fn_0045d100(cpu, 0x0045d100u);
        if (__builtin_expect(cpu->eip != 0x004315e7u, 0)) cpu_run_trampoline(cpu, 0x004315e7u);
L_004315e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x20u))));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00431534;
        }
L_00431603: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00431606: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431632;
        }
L_0043160d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        goto L_0043131f;
L_00431632: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00431634: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432890(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041fa50u: goto L_0041fa50;
        case 0x0041fa55u: goto L_0041fa55;
        case 0x0041fa60u: goto L_0041fa60;
        case 0x00432890u: goto L_00432890;
        case 0x00432899u: goto L_00432899;
        case 0x0043289eu: goto L_0043289e;
        case 0x004328a7u: goto L_004328a7;
        case 0x004328acu: goto L_004328ac;
        case 0x004328b1u: goto L_004328b1;
        case 0x004328b6u: goto L_004328b6;
        case 0x004328bbu: goto L_004328bb;
        default: cpu->eip = entry_eip; return;
    }
L_0041fa50: ;
        cpu->last_call_va = 0x0041fa50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fa55u;
        fn_0041f9b0(cpu, 0x0041f9b0u);
        if (__builtin_expect(cpu->eip != 0x0041fa55u, 0)) cpu_run_trampoline(cpu, 0x0041fa55u);
L_0041fa55: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4db380u)));
        cpu->last_call_va = 0x0041fa5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fa60u;
        fn_0045f860(cpu, 0x0045f860u);
        if (__builtin_expect(cpu->eip != 0x0041fa60u, 0)) cpu_run_trampoline(cpu, 0x0041fa60u);
L_0041fa60: ;
        MEM32(cpu, (0x4db380u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00432890: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f113cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043289e;
        }
L_00432899: ;
        cpu->last_call_va = 0x00432899u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043289eu;
        fn_00432790(cpu, 0x00432790u);
        if (__builtin_expect(cpu->eip != 0x0043289eu, 0)) cpu_run_trampoline(cpu, 0x0043289eu);
L_0043289e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f1158u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004328ac;
        }
L_004328a7: ;
        cpu->last_call_va = 0x004328a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004328acu;
        fn_0042f990(cpu, 0x0042f990u);
        if (__builtin_expect(cpu->eip != 0x004328acu, 0)) cpu_run_trampoline(cpu, 0x004328acu);
L_004328ac: ;
        cpu->last_call_va = 0x004328acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004328b1u;
        fn_00465350(cpu, 0x00465350u);
        if (__builtin_expect(cpu->eip != 0x004328b1u, 0)) cpu_run_trampoline(cpu, 0x004328b1u);
L_004328b1: ;
        cpu->last_call_va = 0x004328b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004328b6u;
        fn_0042d8b0(cpu, 0x0042d8b0u);
        if (__builtin_expect(cpu->eip != 0x004328b6u, 0)) cpu_run_trampoline(cpu, 0x004328b6u);
L_004328b6: ;
        cpu->last_call_va = 0x004328b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004328bbu;
        fn_0041d6a0(cpu, 0x0041d6a0u);
        if (__builtin_expect(cpu->eip != 0x004328bbu, 0)) cpu_run_trampoline(cpu, 0x004328bbu);
L_004328bb: ;
        goto L_0041fa50;
}

void fn_00433bd0(CPU* cpu, uint32_t entry_eip) {
L_00433bd0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f1270u))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434f20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434f20u: goto L_00434f20;
        case 0x00434f42u: goto L_00434f42;
        case 0x00434f47u: goto L_00434f47;
        case 0x00434f65u: goto L_00434f65;
        case 0x00434f69u: goto L_00434f69;
        case 0x00434f70u: goto L_00434f70;
        case 0x00434f7cu: goto L_00434f7c;
        case 0x00434f88u: goto L_00434f88;
        case 0x00434f91u: goto L_00434f91;
        case 0x00434fbbu: goto L_00434fbb;
        case 0x00434fc2u: goto L_00434fc2;
        case 0x00434fc7u: goto L_00434fc7;
        case 0x00434fd1u: goto L_00434fd1;
        case 0x00434fd9u: goto L_00434fd9;
        case 0x00434fdfu: goto L_00434fdf;
        case 0x00434fe5u: goto L_00434fe5;
        case 0x00434fe9u: goto L_00434fe9;
        case 0x00434feeu: goto L_00434fee;
        case 0x00434ff8u: goto L_00434ff8;
        case 0x00435003u: goto L_00435003;
        case 0x0043500cu: goto L_0043500c;
        case 0x0043501au: goto L_0043501a;
        case 0x00435028u: goto L_00435028;
        case 0x00435030u: goto L_00435030;
        case 0x0043503eu: goto L_0043503e;
        case 0x00435055u: goto L_00435055;
        case 0x0043505du: goto L_0043505d;
        case 0x00435068u: goto L_00435068;
        case 0x00435070u: goto L_00435070;
        case 0x00435078u: goto L_00435078;
        case 0x00435086u: goto L_00435086;
        case 0x0043508bu: goto L_0043508b;
        case 0x0043509bu: goto L_0043509b;
        case 0x004350b6u: goto L_004350b6;
        case 0x004350c4u: goto L_004350c4;
        case 0x004350d4u: goto L_004350d4;
        case 0x004350eau: goto L_004350ea;
        case 0x004350ffu: goto L_004350ff;
        case 0x00435110u: goto L_00435110;
        case 0x00435119u: goto L_00435119;
        case 0x00435139u: goto L_00435139;
        case 0x0043513du: goto L_0043513d;
        case 0x0043514bu: goto L_0043514b;
        case 0x0043517bu: goto L_0043517b;
        case 0x00435192u: goto L_00435192;
        case 0x0043519eu: goto L_0043519e;
        case 0x004351a6u: goto L_004351a6;
        case 0x004351c7u: goto L_004351c7;
        case 0x004351cau: goto L_004351ca;
        case 0x004351ceu: goto L_004351ce;
        case 0x004351e0u: goto L_004351e0;
        case 0x004351e3u: goto L_004351e3;
        case 0x00435208u: goto L_00435208;
        case 0x00435210u: goto L_00435210;
        case 0x0043521du: goto L_0043521d;
        case 0x0043522bu: goto L_0043522b;
        case 0x0043524bu: goto L_0043524b;
        case 0x0043525eu: goto L_0043525e;
        case 0x00435261u: goto L_00435261;
        case 0x00435265u: goto L_00435265;
        case 0x0043526eu: goto L_0043526e;
        case 0x00435271u: goto L_00435271;
        case 0x00435298u: goto L_00435298;
        case 0x004352a0u: goto L_004352a0;
        case 0x004352adu: goto L_004352ad;
        case 0x004352bbu: goto L_004352bb;
        case 0x004352c5u: goto L_004352c5;
        case 0x004352eeu: goto L_004352ee;
        case 0x004352f0u: goto L_004352f0;
        case 0x004352f3u: goto L_004352f3;
        case 0x004352f7u: goto L_004352f7;
        case 0x00435309u: goto L_00435309;
        case 0x0043530cu: goto L_0043530c;
        case 0x00435331u: goto L_00435331;
        case 0x00435339u: goto L_00435339;
        case 0x00435346u: goto L_00435346;
        case 0x00435354u: goto L_00435354;
        case 0x00435374u: goto L_00435374;
        case 0x00435387u: goto L_00435387;
        case 0x0043538au: goto L_0043538a;
        case 0x0043538eu: goto L_0043538e;
        case 0x00435397u: goto L_00435397;
        case 0x0043539au: goto L_0043539a;
        case 0x004353c1u: goto L_004353c1;
        case 0x004353c9u: goto L_004353c9;
        case 0x004353d6u: goto L_004353d6;
        case 0x004353e4u: goto L_004353e4;
        case 0x004353f5u: goto L_004353f5;
        case 0x004353fdu: goto L_004353fd;
        case 0x0043542au: goto L_0043542a;
        case 0x00435430u: goto L_00435430;
        case 0x00435434u: goto L_00435434;
        case 0x00435448u: goto L_00435448;
        case 0x0043544bu: goto L_0043544b;
        case 0x00435471u: goto L_00435471;
        case 0x00435479u: goto L_00435479;
        case 0x00435486u: goto L_00435486;
        case 0x00435494u: goto L_00435494;
        case 0x004354bfu: goto L_004354bf;
        case 0x004354d0u: goto L_004354d0;
        case 0x004354d3u: goto L_004354d3;
        case 0x004354d7u: goto L_004354d7;
        case 0x004354e0u: goto L_004354e0;
        case 0x004354e3u: goto L_004354e3;
        case 0x0043550au: goto L_0043550a;
        case 0x00435512u: goto L_00435512;
        case 0x0043551fu: goto L_0043551f;
        case 0x0043552du: goto L_0043552d;
        case 0x00435537u: goto L_00435537;
        case 0x00435564u: goto L_00435564;
        case 0x00435566u: goto L_00435566;
        case 0x00435569u: goto L_00435569;
        case 0x0043556du: goto L_0043556d;
        case 0x00435582u: goto L_00435582;
        case 0x00435585u: goto L_00435585;
        case 0x004355adu: goto L_004355ad;
        case 0x004355b5u: goto L_004355b5;
        case 0x004355c2u: goto L_004355c2;
        case 0x004355d0u: goto L_004355d0;
        case 0x004355f7u: goto L_004355f7;
        case 0x00435608u: goto L_00435608;
        case 0x0043560bu: goto L_0043560b;
        case 0x0043560fu: goto L_0043560f;
        case 0x00435618u: goto L_00435618;
        case 0x0043561bu: goto L_0043561b;
        case 0x00435642u: goto L_00435642;
        case 0x00435646u: goto L_00435646;
        case 0x00435653u: goto L_00435653;
        case 0x00435661u: goto L_00435661;
        default: cpu->eip = entry_eip; return;
    }
L_00434f20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00434fbb;
        }
L_00434f42: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00434f65;
        }
L_00434f47: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00434fbb;
        }
L_00434f65: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00434f88;
        }
L_00434f69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434f88;
        }
L_00434f70: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00434f88;
        }
L_00434f7c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00434fbb;
        }
L_00434f88: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00435661;
        }
L_00434f91: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00435661;
        }
L_00434fbb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00434fc7;
        }
L_00434fc2: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        goto L_00434fe5;
L_00434fc7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434fd9;
        }
L_00434fd1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        goto L_00434fdf;
L_00434fd9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
L_00434fdf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_00434fe5: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00434fee;
        }
L_00434fe9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        goto L_0043500c;
L_00434fee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435003;
        }
L_00434ff8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0043500c;
L_00435003: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0043500c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00435661;
        }
L_0043501a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0694u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00435661;
        }
L_00435028: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00435661;
        }
L_00435030: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00435661;
        }
L_0043503e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00435661;
        }
L_00435055: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00435661;
        }
L_0043505d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00435661;
        }
L_00435068: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00435661;
        }
L_00435070: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xcu))));
        op_test8(cpu, BL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00435086;
        }
L_00435078: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00435086: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004350c4;
        }
L_0043508b: ;
        SET_BL(cpu, (uint8_t)(CL(cpu)));
        SET_BL(cpu, (uint8_t)(op_neg8(cpu, BL(cpu))));
        cpu->ebx = (uint32_t)(op_sbb32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((uint32_t)(~(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004350c4;
        }
L_0043509b: ;
        SET_BL(cpu, (uint8_t)(CL(cpu)));
        SET_BL(cpu, (uint8_t)(op_neg8(cpu, BL(cpu))));
        cpu->ebx = (uint32_t)(op_sbb32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((uint32_t)(~(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x20u)), (uint32_t)(0x8000u));
        if (CC_L(cpu)) {
            goto L_004350c4;
        }
L_004350b6: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004350c4: ;
        SET_BL(cpu, (uint8_t)(CL(cpu)));
        SET_BL(cpu, (uint8_t)(op_neg8(cpu, BL(cpu))));
        cpu->ebx = (uint32_t)(op_sbb32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((uint32_t)(~(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00435119;
        }
L_004350d4: ;
        SET_BL(cpu, (uint8_t)(CL(cpu)));
        SET_BL(cpu, (uint8_t)(op_neg8(cpu, BL(cpu))));
        cpu->ebx = (uint32_t)(op_sbb32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((uint32_t)(~(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1d8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00435119;
        }
L_004350ea: ;
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->ecx = (uint32_t)(op_sbb32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_BL(cpu, (uint8_t)(0x23u));
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d8u)));
        op_cmp8(cpu, MEM8(cpu, (cpu->ecx + 0x2au)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00435119;
        }
L_004350ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00435661;
        }
L_00435110: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ecx + 0x2au)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00435661;
        }
L_00435119: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0043514b;
        }
L_00435139: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0043514b;
        }
L_0043513d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0043514b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x00435176u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043517bu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0043517bu, 0)) cpu_run_trampoline(cpu, 0x0043517bu);
L_0043517b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004353e4;
        }
L_00435192: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004352bb;
        }
L_0043519e: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0043522b;
        }
L_004351a6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        goto L_004351ca;
L_004351c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_004351ca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004351e0;
        }
L_004351ce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        goto L_004351e3;
L_004351e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_004351e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00435203u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00435208u;
        fn_0042cb10(cpu, 0x0042cb10u);
        if (__builtin_expect(cpu->eip != 0x00435208u, 0)) cpu_run_trampoline(cpu, 0x00435208u);
L_00435208: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435661;
        }
L_00435210: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004351c7;
        }
L_0043521d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0043522b: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00435653;
        }
L_0043524b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        goto L_00435261;
L_0043525e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_00435261: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0043526e;
        }
L_00435265: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        goto L_00435271;
L_0043526e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00435271: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00435293u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00435298u;
        fn_0042cb10(cpu, 0x0042cb10u);
        if (__builtin_expect(cpu->eip != 0x00435298u, 0)) cpu_run_trampoline(cpu, 0x00435298u);
L_00435298: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435661;
        }
L_004352a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043525e;
        }
L_004352ad: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004352bb: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00435354;
        }
L_004352c5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->ecx + 0xffffffffu));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00435653;
        }
L_004352ee: ;
        goto L_004352f3;
L_004352f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_004352f3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00435309;
        }
L_004352f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        goto L_0043530c;
L_00435309: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_0043530c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043532cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00435331u;
        fn_0042cb10(cpu, 0x0042cb10u);
        if (__builtin_expect(cpu->eip != 0x00435331u, 0)) cpu_run_trampoline(cpu, 0x00435331u);
L_00435331: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435661;
        }
L_00435339: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004352f0;
        }
L_00435346: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00435354: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00435653;
        }
L_00435374: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        goto L_0043538a;
L_00435387: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_0043538a: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00435397;
        }
L_0043538e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        goto L_0043539a;
L_00435397: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_0043539a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004353bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004353c1u;
        fn_0042cb10(cpu, 0x0042cb10u);
        if (__builtin_expect(cpu->eip != 0x004353c1u, 0)) cpu_run_trampoline(cpu, 0x004353c1u);
L_004353c1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435661;
        }
L_004353c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00435387;
        }
L_004353d6: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004353e4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0043552d;
        }
L_004353f5: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00435494;
        }
L_004353fd: ;
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        goto L_00435430;
L_0043542a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
L_00435430: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00435448;
        }
L_00435434: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 2u)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->ecx * 4u)));
        goto L_0043544b;
L_00435448: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)))));
L_0043544b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043546cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00435471u;
        fn_0042cb10(cpu, 0x0042cb10u);
        if (__builtin_expect(cpu->eip != 0x00435471u, 0)) cpu_run_trampoline(cpu, 0x00435471u);
L_00435471: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435661;
        }
L_00435479: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043542a;
        }
L_00435486: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00435494: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00435653;
        }
L_004354bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        goto L_004354d3;
L_004354d0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_004354d3: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004354e0;
        }
L_004354d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        goto L_004354e3;
L_004354e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_004354e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00435505u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043550au;
        fn_0042cb10(cpu, 0x0042cb10u);
        if (__builtin_expect(cpu->eip != 0x0043550au, 0)) cpu_run_trampoline(cpu, 0x0043550au);
L_0043550a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435661;
        }
L_00435512: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004354d0;
        }
L_0043551f: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0043552d: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004355d0;
        }
L_00435537: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0xffffffffu));
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00435653;
        }
L_00435564: ;
        goto L_00435569;
L_00435566: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00435569: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00435582;
        }
L_0043556d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
        goto L_00435585;
L_00435582: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_00435585: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004355a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004355adu;
        fn_0042cb10(cpu, 0x0042cb10u);
        if (__builtin_expect(cpu->eip != 0x004355adu, 0)) cpu_run_trampoline(cpu, 0x004355adu);
L_004355ad: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435661;
        }
L_004355b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00435566;
        }
L_004355c2: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004355d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00435653;
        }
L_004355f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        goto L_0043560b;
L_00435608: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_0043560b: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00435618;
        }
L_0043560f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        goto L_0043561b;
L_00435618: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_0043561b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043563du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00435642u;
        fn_0042cb10(cpu, 0x0042cb10u);
        if (__builtin_expect(cpu->eip != 0x00435642u, 0)) cpu_run_trampoline(cpu, 0x00435642u);
L_00435642: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435661;
        }
L_00435646: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00435608;
        }
L_00435653: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00435661: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004376a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004376a0u: goto L_004376a0;
        case 0x004376b9u: goto L_004376b9;
        case 0x004376c5u: goto L_004376c5;
        case 0x004376c9u: goto L_004376c9;
        case 0x004376dbu: goto L_004376db;
        case 0x004376e2u: goto L_004376e2;
        case 0x004376f4u: goto L_004376f4;
        default: cpu->eip = entry_eip; return;
    }
L_004376a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->last_call_va = 0x004376b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004376b9u;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x004376b9u, 0)) cpu_run_trampoline(cpu, 0x004376b9u);
L_004376b9: ;
        { uint32_t _a = (cpu->esi + 0x4au); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x4au))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004376c9;
        }
L_004376c5: ;
        MEM16(cpu, (cpu->esi + 0x4au)) = (uint16_t)(AX(cpu));
L_004376c9: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x4au))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b7aa0u)));
        cpu->last_call_va = 0x004376d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004376dbu;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x004376dbu, 0)) cpu_run_trampoline(cpu, 0x004376dbu);
L_004376db: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004376ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004376e2u;
        fn_0042e290(cpu, 0x0042e290u);
        if (__builtin_expect(cpu->eip != 0x004376e2u, 0)) cpu_run_trampoline(cpu, 0x004376e2u);
L_004376e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004376efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004376f4u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x004376f4u, 0)) cpu_run_trampoline(cpu, 0x004376f4u);
L_004376f4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0043a590(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043a590u: goto L_0043a590;
        case 0x0043a5b4u: goto L_0043a5b4;
        case 0x0043a5c2u: goto L_0043a5c2;
        case 0x0043a5d7u: goto L_0043a5d7;
        case 0x0043a5ecu: goto L_0043a5ec;
        case 0x0043a5f3u: goto L_0043a5f3;
        case 0x0043a5fau: goto L_0043a5fa;
        case 0x0043a604u: goto L_0043a604;
        case 0x0043a609u: goto L_0043a609;
        default: cpu->eip = entry_eip; return;
    }
L_0043a590: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x168u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f681cu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe98u));
        MEM32(cpu, (0x4f6844u)) = (uint32_t)(0x12cu);
        cpu->last_call_va = 0x0043a5afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a5b4u;
        fn_00433650(cpu, 0x00433650u);
        if (__builtin_expect(cpu->eip != 0x0043a5b4u, 0)) cpu_run_trampoline(cpu, 0x0043a5b4u);
L_0043a5b4: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe98u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->last_call_va = 0x0043a5bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a5c2u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0043a5c2u, 0)) cpu_run_trampoline(cpu, 0x0043a5c2u);
L_0043a5c2: ;
        SET_CL(cpu, (uint8_t)(0x1u));
        MEM32(cpu, (0x4b2d3cu)) = (uint32_t)(0xfffff830u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043a5d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a5d7u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0043a5d7u, 0)) cpu_run_trampoline(cpu, 0x0043a5d7u);
L_0043a5d7: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->ecx = (uint32_t)(0x4f6834u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043a5e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a5ecu;
        fn_004646a0(cpu, 0x004646a0u);
        if (__builtin_expect(cpu->eip != 0x0043a5ecu, 0)) cpu_run_trampoline(cpu, 0x0043a5ecu);
L_0043a5ec: ;
        SET_CL(cpu, (uint8_t)(0x1u));
        cpu->last_call_va = 0x0043a5eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a5f3u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0043a5f3u, 0)) cpu_run_trampoline(cpu, 0x0043a5f3u);
L_0043a5f3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffff830u));
        if (CC_NE(cpu)) {
            goto L_0043a609;
        }
L_0043a5fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6834u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043a609;
        }
L_0043a604: ;
        cpu->last_call_va = 0x0043a604u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a609u;
        fn_00464f60(cpu, 0x00464f60u);
        if (__builtin_expect(cpu->eip != 0x0043a609u, 0)) cpu_run_trampoline(cpu, 0x0043a609u);
L_0043a609: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b820u: goto L_0043b820;
        case 0x0043b82eu: goto L_0043b82e;
        default: cpu->eip = entry_eip; return;
    }
L_0043b820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x43c8f0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043b829u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b82eu;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0043b82eu, 0)) cpu_run_trampoline(cpu, 0x0043b82eu);
L_0043b82e: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c600u: goto L_0043c600;
        case 0x0043c617u: goto L_0043c617;
        case 0x0043c621u: goto L_0043c621;
        case 0x0043c634u: goto L_0043c634;
        case 0x0043c63bu: goto L_0043c63b;
        case 0x0043c643u: goto L_0043c643;
        case 0x0043c648u: goto L_0043c648;
        case 0x0043c64au: goto L_0043c64a;
        default: cpu->eip = entry_eip; return;
    }
L_0043c600: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(DX(cpu));
        cpu->last_call_va = 0x0043c612u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c617u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0043c617u, 0)) cpu_run_trampoline(cpu, 0x0043c617u);
L_0043c617: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043c648;
        }
L_0043c621: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043c64a;
        }
L_0043c634: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043c648;
        }
L_0043c63b: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0043c634;
        }
L_0043c643: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043c648: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0043c64a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d8a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d8a0u: goto L_0043d8a0;
        case 0x0043d8c1u: goto L_0043d8c1;
        case 0x0043d8e3u: goto L_0043d8e3;
        case 0x0043d8eau: goto L_0043d8ea;
        case 0x0043d8f9u: goto L_0043d8f9;
        case 0x0043d900u: goto L_0043d900;
        case 0x0043d912u: goto L_0043d912;
        case 0x0043d918u: goto L_0043d918;
        case 0x0043d91du: goto L_0043d91d;
        case 0x0043d926u: goto L_0043d926;
        case 0x0043d92bu: goto L_0043d92b;
        case 0x0043d942u: goto L_0043d942;
        case 0x0043d94bu: goto L_0043d94b;
        case 0x0043d95cu: goto L_0043d95c;
        case 0x0043d96du: goto L_0043d96d;
        case 0x0043d977u: goto L_0043d977;
        case 0x0043d98bu: goto L_0043d98b;
        case 0x0043d994u: goto L_0043d994;
        case 0x0043d999u: goto L_0043d999;
        case 0x0043d9b0u: goto L_0043d9b0;
        case 0x0043d9b9u: goto L_0043d9b9;
        case 0x0043d9cau: goto L_0043d9ca;
        case 0x0043d9dbu: goto L_0043d9db;
        case 0x0043d9e3u: goto L_0043d9e3;
        case 0x0043d9edu: goto L_0043d9ed;
        case 0x0043d9f2u: goto L_0043d9f2;
        case 0x0043da09u: goto L_0043da09;
        case 0x0043da12u: goto L_0043da12;
        case 0x0043da17u: goto L_0043da17;
        case 0x0043da31u: goto L_0043da31;
        case 0x0043da36u: goto L_0043da36;
        case 0x0043da43u: goto L_0043da43;
        case 0x0043da50u: goto L_0043da50;
        case 0x0043da58u: goto L_0043da58;
        case 0x0043da62u: goto L_0043da62;
        case 0x0043da64u: goto L_0043da64;
        case 0x0043da66u: goto L_0043da66;
        case 0x0043da6eu: goto L_0043da6e;
        case 0x0043da81u: goto L_0043da81;
        case 0x0043da85u: goto L_0043da85;
        case 0x0043da95u: goto L_0043da95;
        case 0x0043da9au: goto L_0043da9a;
        case 0x0043daaau: goto L_0043daaa;
        case 0x0043dabdu: goto L_0043dabd;
        case 0x0043dac2u: goto L_0043dac2;
        case 0x0043dad2u: goto L_0043dad2;
        case 0x0043dadfu: goto L_0043dadf;
        case 0x0043dae4u: goto L_0043dae4;
        case 0x0043daeeu: goto L_0043daee;
        case 0x0043daf0u: goto L_0043daf0;
        case 0x0043daf2u: goto L_0043daf2;
        case 0x0043daf5u: goto L_0043daf5;
        case 0x0043daf9u: goto L_0043daf9;
        case 0x0043dafeu: goto L_0043dafe;
        case 0x0043db02u: goto L_0043db02;
        case 0x0043db12u: goto L_0043db12;
        case 0x0043db23u: goto L_0043db23;
        case 0x0043db2au: goto L_0043db2a;
        case 0x0043db32u: goto L_0043db32;
        case 0x0043db39u: goto L_0043db39;
        case 0x0043db49u: goto L_0043db49;
        case 0x0043db53u: goto L_0043db53;
        case 0x0043db61u: goto L_0043db61;
        case 0x0043db69u: goto L_0043db69;
        default: cpu->eip = entry_eip; return;
    }
L_0043d8a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x78u)));
        cpu->edi = (uint32_t)(0x1u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0043d8ea;
        }
L_0043d8c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f69b8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f69bcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f69b8u)))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043db53;
        }
L_0043d8e3: ;
        { uint32_t _a = (0x4f69b8u); MEM16(cpu, _a) = op_shl16(cpu, MEM16(cpu, _a), (uint8_t)(0x1u)); }
L_0043d8ea: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0043daf5;
        }
L_0043d8f9: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x43db70u))) {
            case 0x0043d900u: goto L_0043d900;
            case 0x0043d977u: goto L_0043d977;
            case 0x0043d9f2u: goto L_0043d9f2;
            case 0x0043da85u: goto L_0043da85;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x43db70u))); return;
        }
L_0043d900: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0043daf5;
        }
L_0043d912: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x14u))));
L_0043d918: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x5cu)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043d92b;
        }
L_0043d91d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0043d918;
        }
L_0043d926: ;
        goto L_0043daf5;
L_0043d92b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0043da81;
        }
L_0043d942: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu))));
        if (CC_L(cpu)) {
            goto L_0043da81;
        }
L_0043d94b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0043da81;
        }
L_0043d95c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1au))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0043da81;
        }
L_0043d96d: ;
        cpu->edi = (uint32_t)(0x1u);
        goto L_0043daf5;
L_0043d977: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0043daf5;
        }
L_0043d98b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x14u))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0043d994: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x5cu)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043d9e3;
        }
L_0043d999: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0043da81;
        }
L_0043d9b0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu))));
        if (CC_L(cpu)) {
            goto L_0043da81;
        }
L_0043d9b9: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_0043da81;
        }
L_0043d9ca: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1au))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0043da81;
        }
L_0043d9db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(0x1u);
L_0043d9e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0043d994;
        }
L_0043d9ed: ;
        goto L_0043daf5;
L_0043d9f2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5543e8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0043da66;
        }
L_0043da09: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x14u))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0043da12: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x5cu)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043da58;
        }
L_0043da17: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0043da64;
        }
L_0043da31: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu))));
        if (CC_L(cpu)) {
            goto L_0043da64;
        }
L_0043da36: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_0043da64;
        }
L_0043da43: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1au))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0043da64;
        }
L_0043da50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(0x1u);
L_0043da58: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0043da12;
        }
L_0043da62: ;
        goto L_0043da66;
L_0043da64: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0043da66: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043db39;
        }
L_0043da6e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f69b0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0043daf5;
        }
L_0043da81: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        goto L_0043daf5;
L_0043da85: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0043daf2;
        }
L_0043da95: ;
        cpu->last_call_va = 0x0043da95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043da9au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043da9au, 0)) cpu_run_trampoline(cpu, 0x0043da9au);
L_0043da9a: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043dae4;
        }
L_0043daaa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0043daf0;
        }
L_0043dabd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu))));
        if (CC_L(cpu)) {
            goto L_0043daf0;
        }
L_0043dac2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_0043daf0;
        }
L_0043dad2: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1au))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0043daf0;
        }
L_0043dadf: ;
        cpu->edi = (uint32_t)(0x1u);
L_0043dae4: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0043da95;
        }
L_0043daee: ;
        goto L_0043daf2;
L_0043daf0: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0043daf2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0043daf5: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043db39;
        }
L_0043daf9: ;
        cpu->last_call_va = 0x0043daf9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043dafeu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0043dafeu, 0)) cpu_run_trampoline(cpu, 0x0043dafeu);
L_0043dafe: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043db23;
        }
L_0043db02: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        { uint32_t _t = MEM32(cpu, ((cpu->edx * 4u) + 0x4b8eb0u));
          cpu->last_call_va = 0x0043db0bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043db12u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043db12u, 0)) cpu_run_trampoline(cpu, 0x0043db12u); }
L_0043db12: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x3cu))));
        SET_CX(cpu, (uint16_t)((uint16_t)(~(CX(cpu)))));
        { uint32_t _a = (0x4f69bcu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
L_0043db23: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043db25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043db2au;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0043db2au, 0)) cpu_run_trampoline(cpu, 0x0043db2au);
L_0043db2a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x0043db2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043db32u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0043db32u, 0)) cpu_run_trampoline(cpu, 0x0043db32u);
L_0043db32: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043db39: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043db44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043db49u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043db49u, 0)) cpu_run_trampoline(cpu, 0x0043db49u);
L_0043db49: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043db53: ;
        { uint32_t _a = (0x4f69b8u); MEM16(cpu, _a) = op_shl16(cpu, MEM16(cpu, _a), (uint8_t)(0x1u)); }
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043db5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043db61u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0043db61u, 0)) cpu_run_trampoline(cpu, 0x0043db61u);
L_0043db61: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x0043db64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043db69u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0043db69u, 0)) cpu_run_trampoline(cpu, 0x0043db69u);
L_0043db69: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f110(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f110u: goto L_0043f110;
        case 0x0043f126u: goto L_0043f126;
        case 0x0043f128u: goto L_0043f128;
        case 0x0043f135u: goto L_0043f135;
        case 0x0043f139u: goto L_0043f139;
        case 0x0043f140u: goto L_0043f140;
        case 0x0043f15cu: goto L_0043f15c;
        case 0x0043f163u: goto L_0043f163;
        case 0x0043f169u: goto L_0043f169;
        case 0x0043f16bu: goto L_0043f16b;
        case 0x0043f16fu: goto L_0043f16f;
        case 0x0043f176u: goto L_0043f176;
        case 0x0043f18cu: goto L_0043f18c;
        case 0x0043f196u: goto L_0043f196;
        case 0x0043f198u: goto L_0043f198;
        default: cpu->eip = entry_eip; return;
    }
L_0043f110: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f6a88u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043f198;
        }
L_0043f126: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
L_0043f128: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x42u)), (uint16_t)(0x0u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ebx = (uint32_t)((cpu->edi + 0x8u));
        if (CC_L(cpu)) {
            goto L_0043f16b;
        }
L_0043f135: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043f18c;
        }
L_0043f139: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x0043f13bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f140u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0043f140u, 0)) cpu_run_trampoline(cpu, 0x0043f140u);
L_0043f140: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->edi + 0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0043f163;
        }
L_0043f15c: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x14u);
L_0043f163: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043f139;
        }
L_0043f169: ;
        goto L_0043f18c;
L_0043f16b: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043f18c;
        }
L_0043f16f: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x0043f171u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f176u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0043f176u, 0)) cpu_run_trampoline(cpu, 0x0043f176u);
L_0043f176: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->ecx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043f16f;
        }
L_0043f18c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f6a88u));
        if (CC_NE(cpu)) {
            goto L_0043f128;
        }
L_0043f196: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0043f198: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00440820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00440820u: goto L_00440820;
        case 0x0044082eu: goto L_0044082e;
        case 0x00440839u: goto L_00440839;
        case 0x00440840u: goto L_00440840;
        case 0x00440845u: goto L_00440845;
        case 0x0044084cu: goto L_0044084c;
        case 0x00440863u: goto L_00440863;
        case 0x00440884u: goto L_00440884;
        case 0x0044088du: goto L_0044088d;
        case 0x00440894u: goto L_00440894;
        case 0x00440899u: goto L_00440899;
        case 0x004408a0u: goto L_004408a0;
        case 0x004408b7u: goto L_004408b7;
        default: cpu->eip = entry_eip; return;
    }
L_00440820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x1900u);
        cpu->last_call_va = 0x00440829u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044082eu;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x0044082eu, 0)) cpu_run_trampoline(cpu, 0x0044082eu);
L_0044082e: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (0x4f6f94u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00440845;
        }
L_00440839: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044083bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440840u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00440840u, 0)) cpu_run_trampoline(cpu, 0x00440840u);
L_00440840: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6f94u)));
L_00440845: ;
        MEM32(cpu, (0x4f6f98u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0044084c: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x64u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6f94u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x64u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x189cu));
        if (CC_L(cpu)) {
            goto L_0044084c;
        }
L_00440863: ;
        MEM32(cpu, (cpu->eax + 0x189cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x4f6f30u);
        cpu->edx = (uint32_t)(0x2600u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6f30u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6f34u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044087fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440884u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x00440884u, 0)) cpu_run_trampoline(cpu, 0x00440884u);
L_00440884: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x4f6eecu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00440899;
        }
L_0044088d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044088fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440894u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00440894u, 0)) cpu_run_trampoline(cpu, 0x00440894u);
L_00440894: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6eecu)));
L_00440899: ;
        MEM32(cpu, (0x4f6ef0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004408a0: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x4cu));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6eecu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x25b4u));
        if (CC_L(cpu)) {
            goto L_004408a0;
        }
L_004408b7: ;
        MEM32(cpu, (cpu->eax + 0x25b4u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x4f6ea0u);
        MEM32(cpu, (0x4f6ef8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f70c4u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4f6ea0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6ea4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004443d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004443d0u: goto L_004443d0;
        case 0x0044444eu: goto L_0044444e;
        case 0x0044445au: goto L_0044445a;
        case 0x0044446bu: goto L_0044446b;
        case 0x0044446du: goto L_0044446d;
        case 0x00444470u: goto L_00444470;
        case 0x0044447au: goto L_0044447a;
        case 0x00444484u: goto L_00444484;
        case 0x0044448bu: goto L_0044448b;
        case 0x00444493u: goto L_00444493;
        case 0x0044449du: goto L_0044449d;
        case 0x004444a7u: goto L_004444a7;
        case 0x004444b1u: goto L_004444b1;
        case 0x004444b6u: goto L_004444b6;
        case 0x004444c0u: goto L_004444c0;
        case 0x004444c5u: goto L_004444c5;
        case 0x004444cfu: goto L_004444cf;
        case 0x004444d4u: goto L_004444d4;
        case 0x004444d6u: goto L_004444d6;
        case 0x004444dau: goto L_004444da;
        case 0x004444e5u: goto L_004444e5;
        case 0x004444e9u: goto L_004444e9;
        case 0x004444f7u: goto L_004444f7;
        case 0x00444501u: goto L_00444501;
        case 0x00444510u: goto L_00444510;
        case 0x00444517u: goto L_00444517;
        case 0x00444519u: goto L_00444519;
        case 0x0044452du: goto L_0044452d;
        case 0x00444534u: goto L_00444534;
        case 0x0044453fu: goto L_0044453f;
        case 0x00444549u: goto L_00444549;
        case 0x0044455bu: goto L_0044455b;
        case 0x0044455eu: goto L_0044455e;
        case 0x00444570u: goto L_00444570;
        case 0x00444576u: goto L_00444576;
        case 0x0044458au: goto L_0044458a;
        case 0x00444594u: goto L_00444594;
        case 0x004445a9u: goto L_004445a9;
        case 0x004445b0u: goto L_004445b0;
        case 0x004445c8u: goto L_004445c8;
        case 0x004445e4u: goto L_004445e4;
        case 0x004445f1u: goto L_004445f1;
        case 0x004445f9u: goto L_004445f9;
        case 0x00444604u: goto L_00444604;
        case 0x00444611u: goto L_00444611;
        case 0x00444619u: goto L_00444619;
        case 0x00444620u: goto L_00444620;
        case 0x0044462cu: goto L_0044462c;
        case 0x00444631u: goto L_00444631;
        case 0x0044463du: goto L_0044463d;
        case 0x00444642u: goto L_00444642;
        case 0x0044464du: goto L_0044464d;
        case 0x00444655u: goto L_00444655;
        case 0x0044465du: goto L_0044465d;
        case 0x00444669u: goto L_00444669;
        case 0x00444675u: goto L_00444675;
        case 0x00444682u: goto L_00444682;
        case 0x0044468au: goto L_0044468a;
        case 0x004446abu: goto L_004446ab;
        case 0x004446b1u: goto L_004446b1;
        case 0x004446bdu: goto L_004446bd;
        case 0x004446cbu: goto L_004446cb;
        case 0x004446cfu: goto L_004446cf;
        case 0x004446dbu: goto L_004446db;
        case 0x004446e0u: goto L_004446e0;
        case 0x004446e6u: goto L_004446e6;
        case 0x004446f2u: goto L_004446f2;
        case 0x004446f7u: goto L_004446f7;
        case 0x00444703u: goto L_00444703;
        case 0x0044470fu: goto L_0044470f;
        case 0x0044471bu: goto L_0044471b;
        case 0x00444722u: goto L_00444722;
        case 0x00444739u: goto L_00444739;
        case 0x0044474du: goto L_0044474d;
        case 0x00444753u: goto L_00444753;
        case 0x0044475fu: goto L_0044475f;
        default: cpu->eip = entry_eip; return;
    }
L_004443d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x3cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4ccb00u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x80000000u);
        cpu->eax = (uint32_t)((cpu->ecx + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)((cpu->eax + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->edx + 0xfffffffbu));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->ebx + 0xfffffffau));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + 0x6u));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x8u)), (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->esi);
        if (CC_GE(cpu)) {
            goto L_00444576;
        }
L_0044444e: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffau)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ecx + 0x6u));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
L_0044445a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0044455e;
        }
L_0044446b: ;
        goto L_00444470;
L_0044446d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_00444470: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00444475u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044447au;
        fn_0042c6d0(cpu, 0x0042c6d0u);
        if (__builtin_expect(cpu->eip != 0x0044447au, 0)) cpu_run_trampoline(cpu, 0x0044447au);
L_0044447a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00444549;
        }
L_00444484: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444486u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044448bu;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x0044448bu, 0)) cpu_run_trampoline(cpu, 0x0044448bu);
L_0044448b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00444549;
        }
L_00444493: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x4ccb04u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_004444b6;
        }
L_0044449d: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x4ccb0eu)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004444b6;
        }
L_004444a7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004444acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004444b1u;
        fn_0041a490(cpu, 0x0041a490u);
        if (__builtin_expect(cpu->eip != 0x004444b1u, 0)) cpu_run_trampoline(cpu, 0x004444b1u);
L_004444b1: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        goto L_004444d6;
L_004444b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004444d4;
        }
L_004444c0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u))));
        if (CC_G(cpu)) {
            goto L_004444d4;
        }
L_004444c5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xfffffffbu));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004444d4;
        }
L_004444cf: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u))));
        if (CC_LE(cpu)) {
            goto L_004444d6;
        }
L_004444d4: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_004444d6: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00444549;
        }
L_004444da: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x004444e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004444e5u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004444e5u, 0)) cpu_run_trampoline(cpu, 0x004444e5u);
L_004444e5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444549;
        }
L_004444e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4ccab8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        if (CC_NE(cpu)) {
            goto L_00444501;
        }
L_004444f7: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x4ccb04u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00444517;
        }
L_00444501: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x400000u));
        if (CC_E(cpu)) {
            goto L_00444517;
        }
L_00444510: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_00444519;
L_00444517: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00444519: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x98u)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00444534;
        }
L_0044452d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444549;
        }
L_00444534: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_00444549;
        }
L_0044453f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x4ccb04u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0044455b;
        }
L_00444549: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0044446d;
        }
L_0044455b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0044455e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0044445a;
        }
L_00444570: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00444576: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(0x0u);
        if (CC_GE(cpu)) {
            goto L_0044475f;
        }
L_0044458a: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        cpu->ebx = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_00444753;
        }
L_00444594: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
L_004445a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004445c8;
        }
L_004445b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
        goto L_00444739;
L_004445c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x14u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00444642;
        }
L_004445e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004445ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004445f1u;
        fn_0042c660(cpu, 0x0042c660u);
        if (__builtin_expect(cpu->eip != 0x004445f1u, 0)) cpu_run_trampoline(cpu, 0x004445f1u);
L_004445f1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044470f;
        }
L_004445f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044470f;
        }
L_00444604: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044460cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444611u;
        fn_00450490(cpu, 0x00450490u);
        if (__builtin_expect(cpu->eip != 0x00444611u, 0)) cpu_run_trampoline(cpu, 0x00444611u);
L_00444611: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044470f;
        }
L_00444619: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444631;
        }
L_00444620: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(0x270u);
        cpu->last_call_va = 0x00444627u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044462cu;
        fn_00444770(cpu, 0x00444770u);
        if (__builtin_expect(cpu->eip != 0x0044462cu, 0)) cpu_run_trampoline(cpu, 0x0044462cu);
L_0044462c: ;
        goto L_00444722;
L_00444631: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(0x264u);
        cpu->last_call_va = 0x00444638u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044463du;
        fn_00444770(cpu, 0x00444770u);
        if (__builtin_expect(cpu->eip != 0x0044463du, 0)) cpu_run_trampoline(cpu, 0x0044463du);
L_0044463d: ;
        goto L_00444722;
L_00444642: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044470f;
        }
L_0044464d: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0044470f;
        }
L_00444655: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0044470f;
        }
L_0044465d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (0x4f06c4u))));
        if (CC_GE(cpu)) {
            goto L_0044470f;
        }
L_00444669: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_GE(cpu)) {
            goto L_0044470f;
        }
L_00444675: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044467du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444682u;
        fn_00450490(cpu, 0x00450490u);
        if (__builtin_expect(cpu->eip != 0x00444682u, 0)) cpu_run_trampoline(cpu, 0x00444682u);
L_00444682: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044470f;
        }
L_0044468a: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 4u) + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004446f7;
        }
L_004446ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004446bd;
        }
L_004446b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_004446f7;
        }
L_004446bd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->last_call_va = 0x004446c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004446cbu;
        fn_0042c660(cpu, 0x0042c660u);
        if (__builtin_expect(cpu->eip != 0x004446cbu, 0)) cpu_run_trampoline(cpu, 0x004446cbu);
L_004446cb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004446e0;
        }
L_004446cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(0x264u);
        cpu->last_call_va = 0x004446d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004446dbu;
        fn_00444770(cpu, 0x00444770u);
        if (__builtin_expect(cpu->eip != 0x004446dbu, 0)) cpu_run_trampoline(cpu, 0x004446dbu);
L_004446db: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        goto L_00444722;
L_004446e0: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x1cu)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004446f7;
        }
L_004446e6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(0x27cu);
        cpu->last_call_va = 0x004446edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004446f2u;
        fn_00444770(cpu, 0x00444770u);
        if (__builtin_expect(cpu->eip != 0x004446f2u, 0)) cpu_run_trampoline(cpu, 0x004446f2u);
L_004446f2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        goto L_00444722;
L_004446f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(0x254u);
        cpu->last_call_va = 0x004446feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444703u;
        fn_00444770(cpu, 0x00444770u);
        if (__builtin_expect(cpu->eip != 0x00444703u, 0)) cpu_run_trampoline(cpu, 0x00444703u);
L_00444703: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        goto L_00444722;
L_0044470f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(0x254u);
        cpu->last_call_va = 0x00444716u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044471bu;
        fn_00444770(cpu, 0x00444770u);
        if (__builtin_expect(cpu->eip != 0x0044471bu, 0)) cpu_run_trampoline(cpu, 0x0044471bu);
L_0044471b: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00444722: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
L_00444739: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004445a9;
        }
L_0044474d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00444753: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_0044458a;
        }
L_0044475f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00445f00(CPU* cpu, uint32_t entry_eip) {
L_00445f00: ;
        MEM32(cpu, (0x4f723cu)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004472c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004472c0u: goto L_004472c0;
        case 0x004472c7u: goto L_004472c7;
        case 0x004472d8u: goto L_004472d8;
        default: cpu->eip = entry_eip; return;
    }
L_004472c0: ;
        cpu->eax = (uint32_t)(0x4febf0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004472c7: ;
        MEM32(cpu, (cpu->eax + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x51fcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x52cdccu));
        if (CC_L(cpu)) {
            goto L_004472c7;
        }
L_004472d8: ;
        MEM32(cpu, (0x52a708u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f7240u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449660(CPU* cpu, uint32_t entry_eip) {
L_00449660: ;
        MEM32(cpu, (0x53f048u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b030(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b030u: goto L_0044b030;
        case 0x0044b03du: goto L_0044b03d;
        case 0x0044b046u: goto L_0044b046;
        case 0x0044b047u: goto L_0044b047;
        case 0x0044b04fu: goto L_0044b04f;
        case 0x0044b055u: goto L_0044b055;
        case 0x0044b05cu: goto L_0044b05c;
        case 0x0044b062u: goto L_0044b062;
        case 0x0044b065u: goto L_0044b065;
        case 0x0044b06du: goto L_0044b06d;
        case 0x0044b06eu: goto L_0044b06e;
        case 0x0044b075u: goto L_0044b075;
        default: cpu->eip = entry_eip; return;
    }
L_0044b030: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044b038u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b03du;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044b03du, 0)) cpu_run_trampoline(cpu, 0x0044b03du);
L_0044b03d: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044b06e;
        }
L_0044b046: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0044b047: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b04au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b04fu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044b04fu, 0)) cpu_run_trampoline(cpu, 0x0044b04fu);
L_0044b04f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044b065;
        }
L_0044b055: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b057u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b05cu;
        fn_0044af90(cpu, 0x0044af90u);
        if (__builtin_expect(cpu->eip != 0x0044b05cu, 0)) cpu_run_trampoline(cpu, 0x0044b05cu);
L_0044b05c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b05du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b062u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044b062u, 0)) cpu_run_trampoline(cpu, 0x0044b062u);
L_0044b062: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044b065: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044b047;
        }
L_0044b06d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044b06e: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b070u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b075u;
        fn_0044fb50(cpu, 0x0044fb50u);
        if (__builtin_expect(cpu->eip != 0x0044b075u, 0)) cpu_run_trampoline(cpu, 0x0044b075u);
L_0044b075: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b9b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b9b0u: goto L_0044b9b0;
        case 0x0044b9bau: goto L_0044b9ba;
        case 0x0044b9c2u: goto L_0044b9c2;
        case 0x0044b9cau: goto L_0044b9ca;
        case 0x0044b9cfu: goto L_0044b9cf;
        case 0x0044b9d6u: goto L_0044b9d6;
        default: cpu->eip = entry_eip; return;
    }
L_0044b9b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044b9b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b9bau;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044b9bau, 0)) cpu_run_trampoline(cpu, 0x0044b9bau);
L_0044b9ba: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0044b9cf;
        }
L_0044b9c2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044b9c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b9cau;
        fn_0044bbb0(cpu, 0x0044bbb0u);
        if (__builtin_expect(cpu->eip != 0x0044b9cau, 0)) cpu_run_trampoline(cpu, 0x0044b9cau);
L_0044b9ca: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0044b9c2;
        }
L_0044b9cf: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044b9d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b9d6u;
        fn_0044fb50(cpu, 0x0044fb50u);
        if (__builtin_expect(cpu->eip != 0x0044b9d6u, 0)) cpu_run_trampoline(cpu, 0x0044b9d6u);
L_0044b9d6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044c3b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c3b0u: goto L_0044c3b0;
        case 0x0044c3bdu: goto L_0044c3bd;
        case 0x0044c3c6u: goto L_0044c3c6;
        case 0x0044c3c7u: goto L_0044c3c7;
        case 0x0044c3cfu: goto L_0044c3cf;
        case 0x0044c3d5u: goto L_0044c3d5;
        case 0x0044c3dcu: goto L_0044c3dc;
        case 0x0044c3e2u: goto L_0044c3e2;
        case 0x0044c3e5u: goto L_0044c3e5;
        case 0x0044c3edu: goto L_0044c3ed;
        case 0x0044c3eeu: goto L_0044c3ee;
        case 0x0044c3f5u: goto L_0044c3f5;
        default: cpu->eip = entry_eip; return;
    }
L_0044c3b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044c3b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c3bdu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044c3bdu, 0)) cpu_run_trampoline(cpu, 0x0044c3bdu);
L_0044c3bd: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044c3ee;
        }
L_0044c3c6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0044c3c7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044c3cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c3cfu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044c3cfu, 0)) cpu_run_trampoline(cpu, 0x0044c3cfu);
L_0044c3cf: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044c3e5;
        }
L_0044c3d5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c3d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c3dcu;
        fn_0044c400(cpu, 0x0044c400u);
        if (__builtin_expect(cpu->eip != 0x0044c3dcu, 0)) cpu_run_trampoline(cpu, 0x0044c3dcu);
L_0044c3dc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c3ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c3e2u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044c3e2u, 0)) cpu_run_trampoline(cpu, 0x0044c3e2u);
L_0044c3e2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044c3e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044c3c7;
        }
L_0044c3ed: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044c3ee: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044c3f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c3f5u;
        fn_0044fb50(cpu, 0x0044fb50u);
        if (__builtin_expect(cpu->eip != 0x0044c3f5u, 0)) cpu_run_trampoline(cpu, 0x0044c3f5u);
L_0044c3f5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044d590(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d590u: goto L_0044d590;
        case 0x0044d59eu: goto L_0044d59e;
        case 0x0044d5a5u: goto L_0044d5a5;
        case 0x0044d5aeu: goto L_0044d5ae;
        case 0x0044d5b5u: goto L_0044d5b5;
        case 0x0044d5cau: goto L_0044d5ca;
        default: cpu->eip = entry_eip; return;
    }
L_0044d590: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM8(cpu, (cpu->esi + 0x78u)) = (uint8_t)(0x1u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044d5ae;
        }
L_0044d59e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x75u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d5ae;
        }
L_0044d5a5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0044d5a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d5aeu;
        fn_0044d870(cpu, 0x0044d870u);
        if (__builtin_expect(cpu->eip != 0x0044d5aeu, 0)) cpu_run_trampoline(cpu, 0x0044d5aeu);
L_0044d5ae: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d5b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d5b5u;
        fn_0044ca80(cpu, 0x0044ca80u);
        if (__builtin_expect(cpu->eip != 0x0044d5b5u, 0)) cpu_run_trampoline(cpu, 0x0044d5b5u);
L_0044d5b5: ;
        MEM8(cpu, (cpu->esi + 0x8au)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x89u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x0044d5c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d5cau;
        fn_0044d090(cpu, 0x0044d090u);
        if (__builtin_expect(cpu->eip != 0x0044d5cau, 0)) cpu_run_trampoline(cpu, 0x0044d5cau);
L_0044d5ca: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044e130(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e130u: goto L_0044e130;
        case 0x0044e14au: goto L_0044e14a;
        default: cpu->eip = entry_eip; return;
    }
L_0044e130: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x11u);
        cpu->last_call_va = 0x0044e145u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e14au;
        fn_0044ec50(cpu, 0x0044ec50u);
        if (__builtin_expect(cpu->eip != 0x0044e14au, 0)) cpu_run_trampoline(cpu, 0x0044e14au);
L_0044e14a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044ef50(CPU* cpu, uint32_t entry_eip) {
L_0044ef50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_AL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044fc40(CPU* cpu, uint32_t entry_eip) {
L_0044fc40: ;
        cpu->eip = 0x0044fc60u; fn_0044fc60(cpu, 0x0044fc60u); return;
}

void fn_00450580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450580u: goto L_00450580;
        case 0x00450592u: goto L_00450592;
        case 0x0045059eu: goto L_0045059e;
        case 0x004505a2u: goto L_004505a2;
        case 0x004505a9u: goto L_004505a9;
        case 0x004505c2u: goto L_004505c2;
        case 0x004505d4u: goto L_004505d4;
        case 0x004505dbu: goto L_004505db;
        case 0x004505e6u: goto L_004505e6;
        case 0x004505eau: goto L_004505ea;
        case 0x004505f1u: goto L_004505f1;
        case 0x004505fau: goto L_004505fa;
        case 0x00450604u: goto L_00450604;
        case 0x0045060bu: goto L_0045060b;
        default: cpu->eip = entry_eip; return;
    }
L_00450580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->last_call_va = 0x0045058du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450592u;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x00450592u, 0)) cpu_run_trampoline(cpu, 0x00450592u);
L_00450592: ;
        { uint32_t _a = (cpu->edi + 0x4au); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x4au))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004505a2;
        }
L_0045059e: ;
        MEM16(cpu, (cpu->edi + 0x4au)) = (uint16_t)(AX(cpu));
L_004505a2: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x4au)), (uint16_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004505c2;
        }
L_004505a9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x20u))));
        SET_AX(cpu, (uint16_t)(op_add16(cpu, AX(cpu), (uint16_t)(0x14u))));
        MEM16(cpu, (cpu->esi + 0x2d4u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x004505bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004505c2u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x004505c2u, 0)) cpu_run_trampoline(cpu, 0x004505c2u);
L_004505c2: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x4au))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b97d0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004505cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004505d4u;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x004505d4u, 0)) cpu_run_trampoline(cpu, 0x004505d4u);
L_004505d4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004505d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004505dbu;
        fn_0042e290(cpu, 0x0042e290u);
        if (__builtin_expect(cpu->eip != 0x004505dbu, 0)) cpu_run_trampoline(cpu, 0x004505dbu);
L_004505db: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x004505e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004505e6u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004505e6u, 0)) cpu_run_trampoline(cpu, 0x004505e6u);
L_004505e6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045060b;
        }
L_004505ea: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004505ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004505f1u;
        fn_00405510(cpu, 0x00405510u);
        if (__builtin_expect(cpu->eip != 0x004505f1u, 0)) cpu_run_trampoline(cpu, 0x004505f1u);
L_004505f1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x5418b0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045060b;
        }
L_004505fa: ;
        cpu->ecx = (uint32_t)(0xdu);
        cpu->last_call_va = 0x004505ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450604u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00450604u, 0)) cpu_run_trampoline(cpu, 0x00450604u);
L_00450604: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00450606u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045060bu;
        fn_00420810(cpu, 0x00420810u);
        if (__builtin_expect(cpu->eip != 0x0045060bu, 0)) cpu_run_trampoline(cpu, 0x0045060bu);
L_0045060b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00452480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452480u: goto L_00452480;
        case 0x004524ebu: goto L_004524eb;
        case 0x00452518u: goto L_00452518;
        case 0x00452524u: goto L_00452524;
        case 0x0045252bu: goto L_0045252b;
        default: cpu->eip = entry_eip; return;
    }
L_00452480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_DH(cpu, (uint8_t)(op_or8(cpu, DH(cpu), (uint8_t)(0xc0u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(0x2000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x242u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->esi + 0x256u)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004524e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004524ebu;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x004524ebu, 0)) cpu_run_trampoline(cpu, 0x004524ebu);
L_004524eb: ;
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
        cpu->last_call_va = 0x00452513u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452518u;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x00452518u, 0)) cpu_run_trampoline(cpu, 0x00452518u);
L_00452518: ;
        cpu->edx = (uint32_t)(0x452530u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045251fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452524u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00452524u, 0)) cpu_run_trampoline(cpu, 0x00452524u);
L_00452524: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452526u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045252bu;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x0045252bu, 0)) cpu_run_trampoline(cpu, 0x0045252bu);
L_0045252b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004542e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004542e0u: goto L_004542e0;
        case 0x004542ebu: goto L_004542eb;
        case 0x004542f0u: goto L_004542f0;
        default: cpu->eip = entry_eip; return;
    }
L_004542e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004542f0;
        }
L_004542eb: ;
        cpu->eip = 0x00468af0u; fn_00468af0(cpu, 0x00468af0u); return;
L_004542f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_DH(cpu, (uint8_t)(op_and8(cpu, DH(cpu), (uint8_t)(0x3fu))));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(DL(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ecx + 0x148u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->ecx + 0x14cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x100u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x4543d0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00456690u: goto L_00456690;
        case 0x004566acu: goto L_004566ac;
        case 0x004566b9u: goto L_004566b9;
        case 0x004566c1u: goto L_004566c1;
        case 0x004566d2u: goto L_004566d2;
        case 0x004566dfu: goto L_004566df;
        case 0x004566eau: goto L_004566ea;
        case 0x004566ffu: goto L_004566ff;
        case 0x0045670fu: goto L_0045670f;
        case 0x0045671cu: goto L_0045671c;
        case 0x00456724u: goto L_00456724;
        case 0x00456733u: goto L_00456733;
        case 0x00456742u: goto L_00456742;
        case 0x0045674du: goto L_0045674d;
        case 0x0045675eu: goto L_0045675e;
        case 0x0045677fu: goto L_0045677f;
        case 0x00456785u: goto L_00456785;
        case 0x004567cfu: goto L_004567cf;
        case 0x004567d3u: goto L_004567d3;
        case 0x004567dcu: goto L_004567dc;
        case 0x004567e0u: goto L_004567e0;
        default: cpu->eip = entry_eip; return;
    }
L_00456690: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004566df;
        }
L_004566ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->esi = (uint32_t)((cpu->edx + cpu->eax));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004566d2;
        }
L_004566b9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004567e0;
        }
L_004566c1: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        goto L_004566ff;
L_004566d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        goto L_004566ff;
L_004566df: ;
        cpu->ecx = (uint32_t)((cpu->edx + cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004567e0;
        }
L_004566ea: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
L_004566ff: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00456742;
        }
L_0045670f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->ebx = (uint32_t)((cpu->edi + cpu->ecx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00456733;
        }
L_0045671c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_004567e0;
        }
L_00456724: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        goto L_0045675e;
L_00456733: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        goto L_0045675e;
L_00456742: ;
        cpu->edx = (uint32_t)((cpu->edi + cpu->ecx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004567e0;
        }
L_0045674d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0045675e: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        goto L_004567dc;
L_0045677f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_004567cf;
L_00456785: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 2u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 2u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_004567cf: ;
        cpu->ebp = (uint32_t)(op_or32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        if (CC_NE(cpu)) {
            goto L_00456785;
        }
L_004567d3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_004567dc: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        if (CC_NE(cpu)) {
            goto L_0045677f;
        }
L_004567e0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_00458680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458680u: goto L_00458680;
        case 0x0045869du: goto L_0045869d;
        default: cpu->eip = entry_eip; return;
    }
L_00458680: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x457c00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00458698u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045869du;
        fn_00458000(cpu, 0x00458000u);
        if (__builtin_expect(cpu->eip != 0x0045869du, 0)) cpu_run_trampoline(cpu, 0x0045869du);
L_0045869d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045bc00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045bc00u: goto L_0045bc00;
        case 0x0045bc2cu: goto L_0045bc2c;
        default: cpu->eip = entry_eip; return;
    }
L_0045bc00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x459b20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4599e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4588a0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4587a0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045bc27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045bc2cu;
        fn_0045b410(cpu, 0x0045b410u);
        if (__builtin_expect(cpu->eip != 0x0045bc2cu, 0)) cpu_run_trampoline(cpu, 0x0045bc2cu);
L_0045bc2c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045db00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045db00u: goto L_0045db00;
        case 0x0045db0du: goto L_0045db0d;
        case 0x0045db12u: goto L_0045db12;
        case 0x0045db19u: goto L_0045db19;
        default: cpu->eip = entry_eip; return;
    }
L_0045db00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045db12;
        }
L_0045db0d: ;
        cpu->last_call_va = 0x0045db0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045db12u;
        fn_0045ead0(cpu, 0x0045ead0u);
        if (__builtin_expect(cpu->eip != 0x0045db12u, 0)) cpu_run_trampoline(cpu, 0x0045db12u);
L_0045db12: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045db14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045db19u;
        fn_00404190(cpu, 0x00404190u);
        if (__builtin_expect(cpu->eip != 0x0045db19u, 0)) cpu_run_trampoline(cpu, 0x0045db19u);
L_0045db19: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045eed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045eed0u: goto L_0045eed0;
        case 0x0045eed8u: goto L_0045eed8;
        case 0x0045eee1u: goto L_0045eee1;
        case 0x0045eee9u: goto L_0045eee9;
        case 0x0045ef01u: goto L_0045ef01;
        default: cpu->eip = entry_eip; return;
    }
L_0045eed0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_CL(cpu, (uint8_t)(0x1bu));
        cpu->last_call_va = 0x0045eed3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045eed8u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0045eed8u, 0)) cpu_run_trampoline(cpu, 0x0045eed8u);
L_0045eed8: ;
        SET_CL(cpu, (uint8_t)(0x1au));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045eedcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045eee1u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0045eee1u, 0)) cpu_run_trampoline(cpu, 0x0045eee1u);
L_0045eee1: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x64u));
        cpu->edx = (uint32_t)((cpu->esi + 0x5u));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0045eee9: ;
        MEM32(cpu, (cpu->eax + 0x4bb908u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4bb8f0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x18u));
        if (CC_L(cpu)) {
            goto L_0045eee9;
        }
L_0045ef01: ;
        MEM32(cpu, (0x54cbe0u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ff40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ff40u: goto L_0045ff40;
        case 0x0045ff4bu: goto L_0045ff4b;
        case 0x0045ff56u: goto L_0045ff56;
        case 0x0045ffb7u: goto L_0045ffb7;
        case 0x0045ffbeu: goto L_0045ffbe;
        case 0x0045ffc2u: goto L_0045ffc2;
        case 0x0045ffcau: goto L_0045ffca;
        case 0x0045ffd1u: goto L_0045ffd1;
        case 0x0045ffd5u: goto L_0045ffd5;
        case 0x00460009u: goto L_00460009;
        case 0x0046001au: goto L_0046001a;
        case 0x0046001du: goto L_0046001d;
        default: cpu->eip = entry_eip; return;
    }
L_0045ff40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->esi = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0045ff56;
        }
L_0045ff4b: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045ff56: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x34u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x40u)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x44u)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48u)));
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4cu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x50u)));
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x88u))));
        MEM16(cpu, (cpu->esi + 0x58u)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x64u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->last_call_va = 0x0045ffb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ffb7u;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x0045ffb7u, 0)) cpu_run_trampoline(cpu, 0x0045ffb7u);
L_0045ffb7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x68u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045ffc2;
        }
L_0045ffbe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045ffc2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        cpu->last_call_va = 0x0045ffc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ffcau;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x0045ffcau, 0)) cpu_run_trampoline(cpu, 0x0045ffcau);
L_0045ffca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x4cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045ffd5;
        }
L_0045ffd1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045ffd5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x54u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046001a;
        }
L_00460009: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u))))));
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->eax);
        goto L_0046001d;
L_0046001a: ;
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->ecx);
L_0046001d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->eip = 0x00460020u; fn_00460020(cpu, 0x00460020u); return;
}

void fn_00462720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462720u: goto L_00462720;
        case 0x00462737u: goto L_00462737;
        case 0x00462739u: goto L_00462739;
        case 0x00462748u: goto L_00462748;
        case 0x0046274cu: goto L_0046274c;
        case 0x00462764u: goto L_00462764;
        case 0x00462769u: goto L_00462769;
        case 0x00462777u: goto L_00462777;
        case 0x0046277cu: goto L_0046277c;
        case 0x00462788u: goto L_00462788;
        case 0x00462799u: goto L_00462799;
        case 0x0046279du: goto L_0046279d;
        case 0x004627a4u: goto L_004627a4;
        case 0x004627aau: goto L_004627aa;
        case 0x004627b1u: goto L_004627b1;
        case 0x004627bbu: goto L_004627bb;
        case 0x004627c4u: goto L_004627c4;
        default: cpu->eip = entry_eip; return;
    }
L_00462720: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00462764;
        }
L_00462737: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00462739: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x00462743u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462748u;
        fn_00462620(cpu, 0x00462620u);
        if (__builtin_expect(cpu->eip != 0x00462748u, 0)) cpu_run_trampoline(cpu, 0x00462748u);
L_00462748: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004627c4;
        }
L_0046274c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x28u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00462739;
        }
L_00462764: ;
        cpu->last_call_va = 0x00462764u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462769u;
        fn_0041bf20(cpu, 0x0041bf20u);
        if (__builtin_expect(cpu->eip != 0x00462769u, 0)) cpu_run_trampoline(cpu, 0x00462769u);
L_00462769: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_004627bb;
        }
L_00462777: ;
        cpu->edi = (uint32_t)(0x1cu);
L_0046277c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_004627b1;
        }
L_00462788: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00462794u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462799u;
        fn_00450450(cpu, 0x00450450u);
        if (__builtin_expect(cpu->eip != 0x00462799u, 0)) cpu_run_trampoline(cpu, 0x00462799u);
L_00462799: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004627b1;
        }
L_0046279d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004627b1;
        }
L_004627a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004627b1;
        }
L_004627aa: ;
        MEM32(cpu, (cpu->eax + 0x68u)) = (uint32_t)(0x0u);
L_004627b1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0046277c;
        }
L_004627bb: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004627c4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004637a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004637a0u: goto L_004637a0;
        case 0x004637aeu: goto L_004637ae;
        case 0x004637dfu: goto L_004637df;
        case 0x004637e8u: goto L_004637e8;
        case 0x004637efu: goto L_004637ef;
        case 0x004637f6u: goto L_004637f6;
        default: cpu->eip = entry_eip; return;
    }
L_004637a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004637df;
        }
L_004637ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471610u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x800u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x68u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004637dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004637dfu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004637dfu, 0)) cpu_run_trampoline(cpu, 0x004637dfu);
L_004637df: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004637f6;
        }
L_004637e8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004637eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004637efu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004637efu, 0)) cpu_run_trampoline(cpu, 0x004637efu);
L_004637ef: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004637f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004637f6u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004637f6u, 0)) cpu_run_trampoline(cpu, 0x004637f6u);
L_004637f6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464dc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464dc0u: goto L_00464dc0;
        case 0x00464ddau: goto L_00464dda;
        case 0x00464ddfu: goto L_00464ddf;
        case 0x00464debu: goto L_00464deb;
        default: cpu->eip = entry_eip; return;
    }
L_00464dc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x140u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffec0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        { uint32_t _t = MEM32(cpu, (0x4ab04cu));
          cpu->last_call_va = 0x00464dd4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464ddau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464ddau, 0)) cpu_run_trampoline(cpu, 0x00464ddau); }
L_00464dda: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00464deb;
        }
L_00464ddf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab108u));
          cpu->last_call_va = 0x00464de5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464debu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464debu, 0)) cpu_run_trampoline(cpu, 0x00464debu); }
L_00464deb: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465c30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465c30u: goto L_00465c30;
        case 0x00465c38u: goto L_00465c38;
        case 0x00465c50u: goto L_00465c50;
        case 0x00465c55u: goto L_00465c55;
        case 0x00465c5eu: goto L_00465c5e;
        case 0x00465c6cu: goto L_00465c6c;
        case 0x00465c6eu: goto L_00465c6e;
        case 0x00465c73u: goto L_00465c73;
        case 0x00465c7cu: goto L_00465c7c;
        default: cpu->eip = entry_eip; return;
    }
L_00465c30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00465c33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465c38u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00465c38u, 0)) cpu_run_trampoline(cpu, 0x00465c38u);
L_00465c38: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00465c6e;
        }
L_00465c50: ;
        cpu->last_call_va = 0x00465c50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465c55u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00465c55u, 0)) cpu_run_trampoline(cpu, 0x00465c55u);
L_00465c55: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        SET_DL(cpu, (uint8_t)(op_xor8(cpu, DL(cpu), (uint8_t)(DL(cpu)))));
        cpu->last_call_va = 0x00465c59u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465c5eu;
        fn_0047f510(cpu, 0x0047f510u);
        if (__builtin_expect(cpu->eip != 0x00465c5eu, 0)) cpu_run_trampoline(cpu, 0x00465c5eu);
L_00465c5e: ;
        cpu->edx = (uint32_t)(0x4c6750u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00465c67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465c6cu;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x00465c6cu, 0)) cpu_run_trampoline(cpu, 0x00465c6cu);
L_00465c6c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465c6e: ;
        cpu->last_call_va = 0x00465c6eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465c73u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00465c73u, 0)) cpu_run_trampoline(cpu, 0x00465c73u);
L_00465c73: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        SET_DL(cpu, (uint8_t)(0x1u));
        cpu->last_call_va = 0x00465c77u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465c7cu;
        fn_0047f510(cpu, 0x0047f510u);
        if (__builtin_expect(cpu->eip != 0x00465c7cu, 0)) cpu_run_trampoline(cpu, 0x00465c7cu);
L_00465c7c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00467bc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00467bc0u: goto L_00467bc0;
        case 0x00467bceu: goto L_00467bce;
        case 0x00467be1u: goto L_00467be1;
        case 0x00467bf1u: goto L_00467bf1;
        case 0x00467c04u: goto L_00467c04;
        default: cpu->eip = entry_eip; return;
    }
L_00467bc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00467bc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467bceu;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00467bceu, 0)) cpu_run_trampoline(cpu, 0x00467bceu);
L_00467bce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x9cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u))));
        cpu->last_call_va = 0x00467bdcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467be1u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00467be1u, 0)) cpu_run_trampoline(cpu, 0x00467be1u);
L_00467be1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x9cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u))));
        if (CC_E(cpu)) {
            goto L_00467c04;
        }
L_00467bf1: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467c04: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046b700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046b700u: goto L_0046b700;
        case 0x0046b73du: goto L_0046b73d;
        case 0x0046b741u: goto L_0046b741;
        case 0x0046b753u: goto L_0046b753;
        case 0x0046b76bu: goto L_0046b76b;
        case 0x0046b776u: goto L_0046b776;
        case 0x0046b79bu: goto L_0046b79b;
        case 0x0046b7a7u: goto L_0046b7a7;
        case 0x0046b7adu: goto L_0046b7ad;
        case 0x0046b7bau: goto L_0046b7ba;
        case 0x0046b7c2u: goto L_0046b7c2;
        case 0x0046b7c6u: goto L_0046b7c6;
        case 0x0046b7cfu: goto L_0046b7cf;
        case 0x0046b7d3u: goto L_0046b7d3;
        case 0x0046b7d5u: goto L_0046b7d5;
        case 0x0046b7e3u: goto L_0046b7e3;
        case 0x0046b7efu: goto L_0046b7ef;
        case 0x0046b7f7u: goto L_0046b7f7;
        case 0x0046b7fbu: goto L_0046b7fb;
        case 0x0046b7ffu: goto L_0046b7ff;
        case 0x0046b808u: goto L_0046b808;
        case 0x0046b823u: goto L_0046b823;
        case 0x0046b82fu: goto L_0046b82f;
        default: cpu->eip = entry_eip; return;
    }
L_0046b700: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x0046b738u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b73du;
        fn_0042ca60(cpu, 0x0042ca60u);
        if (__builtin_expect(cpu->eip != 0x0046b73du, 0)) cpu_run_trampoline(cpu, 0x0046b73du);
L_0046b73d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046b753;
        }
L_0046b741: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(DI(cpu));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(BX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046b753: ;
        cpu->ecx = (uint32_t)(0x2u);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
L_0046b76b: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0046b7e3;
        }
L_0046b776: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp16(cpu, DI(cpu), (uint16_t)(0x2u));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        if (CC_L(cpu)) {
            goto L_0046b7c6;
        }
L_0046b79b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffdu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0046b7c6;
        }
L_0046b7a7: ;
        op_cmp16(cpu, BX(cpu), (uint16_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0046b7c6;
        }
L_0046b7ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0046b7c6;
        }
L_0046b7ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x0046b7bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b7c2u;
        fn_0042ca60(cpu, 0x0042ca60u);
        if (__builtin_expect(cpu->eip != 0x0046b7c2u, 0)) cpu_run_trampoline(cpu, 0x0046b7c2u);
L_0046b7c2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046b82f;
        }
L_0046b7c6: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffff8u)), (uint8_t)(0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_NE(cpu)) {
            goto L_0046b7d3;
        }
L_0046b7cf: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        goto L_0046b7d5;
L_0046b7d3: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_0046b7d5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0046b776;
        }
L_0046b7e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        if (CC_E(cpu)) {
            goto L_0046b7f7;
        }
L_0046b7ef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_0046b7f7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046b7ff;
        }
L_0046b7fb: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
L_0046b7ff: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x64u));
        if (CC_L(cpu)) {
            goto L_0046b76b;
        }
L_0046b808: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x957u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c916cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af888u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046b81eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b823u;
        fn_00411490(cpu, 0x00411490u);
        if (__builtin_expect(cpu->eip != 0x0046b823u, 0)) cpu_run_trampoline(cpu, 0x0046b823u);
L_0046b823: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046b82f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DI(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0046d300(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046d300u: goto L_0046d300;
        case 0x0046d308u: goto L_0046d308;
        case 0x0046d30fu: goto L_0046d30f;
        case 0x0046d319u: goto L_0046d319;
        case 0x0046d326u: goto L_0046d326;
        case 0x0046d333u: goto L_0046d333;
        case 0x0046d347u: goto L_0046d347;
        case 0x0046d351u: goto L_0046d351;
        case 0x0046d35eu: goto L_0046d35e;
        case 0x0046d36bu: goto L_0046d36b;
        case 0x0046d37fu: goto L_0046d37f;
        case 0x0046d389u: goto L_0046d389;
        case 0x0046d396u: goto L_0046d396;
        case 0x0046d3a3u: goto L_0046d3a3;
        case 0x0046d3b0u: goto L_0046d3b0;
        case 0x0046d3bfu: goto L_0046d3bf;
        case 0x0046d3c6u: goto L_0046d3c6;
        case 0x0046d3cdu: goto L_0046d3cd;
        case 0x0046d3d4u: goto L_0046d3d4;
        case 0x0046d3dbu: goto L_0046d3db;
        case 0x0046d3e2u: goto L_0046d3e2;
        case 0x0046d3e9u: goto L_0046d3e9;
        case 0x0046d3f0u: goto L_0046d3f0;
        case 0x0046d3f7u: goto L_0046d3f7;
        case 0x0046d3feu: goto L_0046d3fe;
        case 0x0046d405u: goto L_0046d405;
        case 0x0046d40cu: goto L_0046d40c;
        case 0x0046d413u: goto L_0046d413;
        case 0x0046d41au: goto L_0046d41a;
        case 0x0046d421u: goto L_0046d421;
        case 0x0046d428u: goto L_0046d428;
        default: cpu->eip = entry_eip; return;
    }
L_0046d300: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046d303u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d308u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0046d308u, 0)) cpu_run_trampoline(cpu, 0x0046d308u);
L_0046d308: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d30au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d30fu;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x0046d30fu, 0)) cpu_run_trampoline(cpu, 0x0046d30fu);
L_0046d30f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x22u));
        if (CC_E(cpu)) {
            goto L_0046d347;
        }
L_0046d319: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d321u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d326u;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0046d326u, 0)) cpu_run_trampoline(cpu, 0x0046d326u);
L_0046d326: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d32eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d333u;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0046d333u, 0)) cpu_run_trampoline(cpu, 0x0046d333u);
L_0046d333: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2eau));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d342u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d347u;
        fn_0045ebd0(cpu, 0x0045ebd0u);
        if (__builtin_expect(cpu->eip != 0x0046d347u, 0)) cpu_run_trampoline(cpu, 0x0046d347u);
L_0046d347: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x23u));
        if (CC_E(cpu)) {
            goto L_0046d37f;
        }
L_0046d351: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d359u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d35eu;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0046d35eu, 0)) cpu_run_trampoline(cpu, 0x0046d35eu);
L_0046d35e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d366u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d36bu;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0046d36bu, 0)) cpu_run_trampoline(cpu, 0x0046d36bu);
L_0046d36b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x2ecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d37au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d37fu;
        fn_0045ebd0(cpu, 0x0045ebd0u);
        if (__builtin_expect(cpu->eip != 0x0046d37fu, 0)) cpu_run_trampoline(cpu, 0x0046d37fu);
L_0046d37f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x11u));
        if (CC_E(cpu)) {
            goto L_0046d3a3;
        }
L_0046d389: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d391u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d396u;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0046d396u, 0)) cpu_run_trampoline(cpu, 0x0046d396u);
L_0046d396: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d39eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d3a3u;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0046d3a3u, 0)) cpu_run_trampoline(cpu, 0x0046d3a3u);
L_0046d3a3: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x24u));
        if (CC_A(cpu)) {
            goto L_0046d428;
        }
L_0046d3b0: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x46d47cu))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x46d430u))) {
            case 0x0046d3bfu: goto L_0046d3bf;
            case 0x0046d3c6u: goto L_0046d3c6;
            case 0x0046d3cdu: goto L_0046d3cd;
            case 0x0046d3d4u: goto L_0046d3d4;
            case 0x0046d3dbu: goto L_0046d3db;
            case 0x0046d3e2u: goto L_0046d3e2;
            case 0x0046d3e9u: goto L_0046d3e9;
            case 0x0046d3f0u: goto L_0046d3f0;
            case 0x0046d3f7u: goto L_0046d3f7;
            case 0x0046d3feu: goto L_0046d3fe;
            case 0x0046d405u: goto L_0046d405;
            case 0x0046d40cu: goto L_0046d40c;
            case 0x0046d413u: goto L_0046d413;
            case 0x0046d41au: goto L_0046d41a;
            case 0x0046d421u: goto L_0046d421;
            case 0x0046d428u: goto L_0046d428;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x46d430u))); return;
        }
L_0046d3bf: ;
        cpu->eax = (uint32_t)(0x486190u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d3c6: ;
        cpu->eax = (uint32_t)(0x486f60u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d3cd: ;
        cpu->eax = (uint32_t)(0x485a30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d3d4: ;
        cpu->eax = (uint32_t)(0x486780u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d3db: ;
        cpu->eax = (uint32_t)(0x484130u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d3e2: ;
        cpu->eax = (uint32_t)(0x487820u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d3e9: ;
        cpu->eax = (uint32_t)(0x4819c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d3f0: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d3f7: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d3fe: ;
        cpu->eax = (uint32_t)(0x481a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d405: ;
        cpu->eax = (uint32_t)(0x485700u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d40c: ;
        cpu->eax = (uint32_t)(0x46d660u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d413: ;
        cpu->eax = (uint32_t)(0x46d9b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d41a: ;
        cpu->eax = (uint32_t)(0x46e280u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d421: ;
        cpu->eax = (uint32_t)(0x46e250u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d428: ;
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e9c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e9c0u: goto L_0046e9c0;
        case 0x0046e9c7u: goto L_0046e9c7;
        case 0x0046e9ceu: goto L_0046e9ce;
        case 0x0046e9e8u: goto L_0046e9e8;
        case 0x0046e9f3u: goto L_0046e9f3;
        case 0x0046e9f6u: goto L_0046e9f6;
        default: cpu->eip = entry_eip; return;
    }
L_0046e9c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046e9ce;
        }
L_0046e9c7: ;
        MEM32(cpu, (cpu->eax + 0x74u)) = (uint32_t)(0x0u);
L_0046e9ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x20000000u)));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046e9f6;
        }
L_0046e9e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046e9eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e9f3u;
        fn_00402910(cpu, 0x00402910u);
        if (__builtin_expect(cpu->eip != 0x0046e9f3u, 0)) cpu_run_trampoline(cpu, 0x0046e9f3u);
L_0046e9f3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0046e9f6: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f690u: goto L_0046f690;
        case 0x0046f6a1u: goto L_0046f6a1;
        case 0x0046f6adu: goto L_0046f6ad;
        case 0x0046f6c1u: goto L_0046f6c1;
        case 0x0046f6c4u: goto L_0046f6c4;
        case 0x0046f6ccu: goto L_0046f6cc;
        case 0x0046f6d2u: goto L_0046f6d2;
        case 0x0046f6f0u: goto L_0046f6f0;
        case 0x0046f6f6u: goto L_0046f6f6;
        case 0x0046f6f9u: goto L_0046f6f9;
        case 0x0046f704u: goto L_0046f704;
        default: cpu->eip = entry_eip; return;
    }
L_0046f690: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        if (CC_E(cpu)) {
            goto L_0046f704;
        }
L_0046f6a1: ;
        cpu->ecx = (uint32_t)(0x4af818u);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x0046f6a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f6adu;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0046f6adu, 0)) cpu_run_trampoline(cpu, 0x0046f6adu);
L_0046f6ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))));
        if (CC_E(cpu)) {
            goto L_0046f6f0;
        }
L_0046f6c1: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
L_0046f6c4: ;
        cpu->ecx = (uint32_t)((cpu->edx + 0xffffffe0u));
        op_cmp16(cpu, CX(cpu), (uint16_t)(BX(cpu)));
        if (CC_A(cpu)) {
            goto L_0046f704;
        }
L_0046f6cc: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0xau));
        if (CC_E(cpu)) {
            goto L_0046f6f0;
        }
L_0046f6d2: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx)))));
        cpu->edi = (uint32_t)((cpu->edi + cpu->edx + 0x1u));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046f6c4;
        }
L_0046f6f0: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0x8u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0046f6f9;
        }
L_0046f6f6: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
L_0046f6f9: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046f704: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004708b0(CPU* cpu, uint32_t entry_eip) {
L_004708b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ecx + 0x148u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->ecx + 0x14cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x470990u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471e50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471e50u: goto L_00471e50;
        case 0x00471e57u: goto L_00471e57;
        case 0x00471e9cu: goto L_00471e9c;
        case 0x00471ea3u: goto L_00471ea3;
        default: cpu->eip = entry_eip; return;
    }
L_00471e50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471e9c;
        }
L_00471e57: ;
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
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        goto L_00471ea3;
L_00471e9c: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
L_00471ea3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472a30(CPU* cpu, uint32_t entry_eip) {
L_00472a30: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0xdu);
        cpu->eip = 0x004729a0u; fn_004729a0(cpu, 0x004729a0u); return;
}

void fn_00474643(CPU* cpu, uint32_t entry_eip) {
L_00474643: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00476920(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00476920u: goto L_00476920;
        case 0x00476937u: goto L_00476937;
        case 0x00476940u: goto L_00476940;
        case 0x00476949u: goto L_00476949;
        case 0x0047695cu: goto L_0047695c;
        case 0x00476965u: goto L_00476965;
        case 0x0047696eu: goto L_0047696e;
        case 0x00476983u: goto L_00476983;
        case 0x0047698eu: goto L_0047698e;
        case 0x00476996u: goto L_00476996;
        case 0x0047699cu: goto L_0047699c;
        case 0x004769a2u: goto L_004769a2;
        case 0x004769a9u: goto L_004769a9;
        case 0x004769bdu: goto L_004769bd;
        case 0x004769c5u: goto L_004769c5;
        case 0x004769c9u: goto L_004769c9;
        case 0x004769cfu: goto L_004769cf;
        case 0x004769d6u: goto L_004769d6;
        case 0x004769e5u: goto L_004769e5;
        case 0x004769edu: goto L_004769ed;
        case 0x004769f1u: goto L_004769f1;
        case 0x004769f7u: goto L_004769f7;
        case 0x00476a37u: goto L_00476a37;
        case 0x00476a40u: goto L_00476a40;
        case 0x00476a49u: goto L_00476a49;
        case 0x00476aadu: goto L_00476aad;
        case 0x00476ab6u: goto L_00476ab6;
        case 0x00476ac1u: goto L_00476ac1;
        case 0x00476ad0u: goto L_00476ad0;
        case 0x00476adcu: goto L_00476adc;
        case 0x00476aefu: goto L_00476aef;
        case 0x00476b17u: goto L_00476b17;
        case 0x00476b2eu: goto L_00476b2e;
        case 0x00476b30u: goto L_00476b30;
        case 0x00476b75u: goto L_00476b75;
        case 0x00476b7au: goto L_00476b7a;
        case 0x00476b8du: goto L_00476b8d;
        case 0x00476bb5u: goto L_00476bb5;
        case 0x00476bc8u: goto L_00476bc8;
        case 0x00476bcau: goto L_00476bca;
        case 0x00476c0fu: goto L_00476c0f;
        case 0x00476c31u: goto L_00476c31;
        case 0x00476c35u: goto L_00476c35;
        case 0x00476c3cu: goto L_00476c3c;
        case 0x00476c49u: goto L_00476c49;
        case 0x00476c57u: goto L_00476c57;
        case 0x00476c64u: goto L_00476c64;
        case 0x00476c72u: goto L_00476c72;
        case 0x00476c77u: goto L_00476c77;
        case 0x00476c7bu: goto L_00476c7b;
        case 0x00476c82u: goto L_00476c82;
        case 0x00476c8au: goto L_00476c8a;
        case 0x00476c8eu: goto L_00476c8e;
        case 0x00476c95u: goto L_00476c95;
        case 0x00476cd1u: goto L_00476cd1;
        case 0x00476d4bu: goto L_00476d4b;
        case 0x00476d52u: goto L_00476d52;
        case 0x00476d57u: goto L_00476d57;
        default: cpu->eip = entry_eip; return;
    }
L_00476920: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e5aacu)));
        cpu->ecx = (uint32_t)(0x4afba8u);
        cpu->last_call_va = 0x00476932u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476937u;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x00476937u, 0)) cpu_run_trampoline(cpu, 0x00476937u);
L_00476937: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00476949;
        }
L_00476940: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476949: ;
        cpu->esi = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00476957u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047695cu;
        fn_00463a20(cpu, 0x00463a20u);
        if (__builtin_expect(cpu->eip != 0x0047695cu, 0)) cpu_run_trampoline(cpu, 0x0047695cu);
L_0047695c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4f6830u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047696e;
        }
L_00476965: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047696e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        if (CC_E(cpu)) {
            goto L_00476996;
        }
L_00476983: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (0x4cc92cu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0047699c;
        }
L_0047698e: ;
        MEM32(cpu, (0x552dbcu)) = (uint32_t)(cpu->esi);
        goto L_004769a2;
L_00476996: ;
        MEM32(cpu, (0x4cc92cu)) = (uint32_t)(cpu->ebx);
L_0047699c: ;
        MEM32(cpu, (0x552dbcu)) = (uint32_t)(cpu->ebx);
L_004769a2: ;
        SET_CL(cpu, (uint8_t)(0x5u));
        cpu->last_call_va = 0x004769a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004769a9u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004769a9u, 0)) cpu_run_trampoline(cpu, 0x004769a9u);
L_004769a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        MEM32(cpu, (0x552558u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->esi = (uint32_t)(0x10u);
        if (CC_LE(cpu)) {
            goto L_004769c5;
        }
L_004769bd: ;
        MEM32(cpu, (0x552558u)) = (uint32_t)(cpu->ecx);
        goto L_004769cf;
L_004769c5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004769cf;
        }
L_004769c9: ;
        MEM32(cpu, (0x552558u)) = (uint32_t)(cpu->esi);
L_004769cf: ;
        SET_CL(cpu, (uint8_t)(0x6u));
        cpu->last_call_va = 0x004769d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004769d6u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004769d6u, 0)) cpu_run_trampoline(cpu, 0x004769d6u);
L_004769d6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        MEM32(cpu, (0x5528e0u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004769ed;
        }
L_004769e5: ;
        MEM32(cpu, (0x5528e0u)) = (uint32_t)(cpu->ecx);
        goto L_004769f7;
L_004769ed: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004769f7;
        }
L_004769f1: ;
        MEM32(cpu, (0x5528e0u)) = (uint32_t)(cpu->esi);
L_004769f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471880u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        MEM32(cpu, (0x552a1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x5529d8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x20u));
        cpu->last_call_va = 0x00476a32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476a37u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00476a37u, 0)) cpu_run_trampoline(cpu, 0x00476a37u);
L_00476a37: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x552da8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00476a49;
        }
L_00476a40: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476a49: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x20u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552da8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552da8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe8u)));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552da8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552da8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        MEM32(cpu, (cpu->edx + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552da8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        MEM32(cpu, (0x552a18u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x552dacu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552a1cu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->last_call_va = 0x00476aa8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476aadu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00476aadu, 0)) cpu_run_trampoline(cpu, 0x00476aadu);
L_00476aad: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x552d98u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00476ad0;
        }
L_00476ab6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552da8u)));
        cpu->last_call_va = 0x00476abcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476ac1u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00476ac1u, 0)) cpu_run_trampoline(cpu, 0x00476ac1u);
L_00476ac1: ;
        MEM32(cpu, (0x552da8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476ad0: ;
        op_cmp32(cpu, MEM32(cpu, (0x552dbcu)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00476b7a;
        }
L_00476adc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00476b17;
        }
L_00476aef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x154u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00476aef;
        }
L_00476b17: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552a1cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00476c0f;
        }
L_00476b2e: ;
        SET_CL(cpu, (uint8_t)(0x55u));
L_00476b30: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->edx + (cpu->eax * 8u) + 0xfffffffcu)) = (uint8_t)(0x1u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        MEM8(cpu, (cpu->edx + (cpu->eax * 8u) + 0xfffffffeu)) = (uint8_t)(BL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 8u) + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        MEM8(cpu, (cpu->edx + (cpu->eax * 8u) + 0xffffffffu)) = (uint8_t)(BL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        MEM8(cpu, (cpu->edx + (cpu->eax * 8u) + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a1cu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00476b30;
        }
L_00476b75: ;
        goto L_00476c0f;
L_00476b7a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00476bb5;
        }
L_00476b8d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3fcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00476b8d;
        }
L_00476bb5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a1cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00476c0f;
        }
L_00476bc8: ;
        SET_CL(cpu, (uint8_t)(0xffu));
L_00476bca: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->edx + (cpu->eax * 8u) + 0xfffffffcu)) = (uint8_t)(0x3u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        MEM8(cpu, (cpu->edx + (cpu->eax * 8u) + 0xfffffffeu)) = (uint8_t)(BL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 8u) + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        MEM8(cpu, (cpu->edx + (cpu->eax * 8u) + 0xffffffffu)) = (uint8_t)(BL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        MEM8(cpu, (cpu->edx + (cpu->eax * 8u) + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a1cu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00476bca;
        }
L_00476c0f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552da8u)));
        MEM32(cpu, (0x5528e4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x55290cu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00476c2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476c31u;
        fn_00477000(cpu, 0x00477000u);
        if (__builtin_expect(cpu->eip != 0x00476c31u, 0)) cpu_run_trampoline(cpu, 0x00476c31u);
L_00476c31: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00476c3c;
        }
L_00476c35: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476c3c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0x552570u);
L_00476c49: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5528e0u));
        if (CC_B(cpu)) {
            goto L_00476c49;
        }
L_00476c57: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0x552a28u);
L_00476c64: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x552d98u));
        if (CC_B(cpu)) {
            goto L_00476c64;
        }
L_00476c72: ;
        cpu->last_call_va = 0x00476c72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476c77u;
        fn_00476d70(cpu, 0x00476d70u);
        if (__builtin_expect(cpu->eip != 0x00476c77u, 0)) cpu_run_trampoline(cpu, 0x00476c77u);
L_00476c77: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00476c82;
        }
L_00476c7b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476c82: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00476c85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476c8au;
        fn_0047ba10(cpu, 0x0047ba10u);
        if (__builtin_expect(cpu->eip != 0x00476c8au, 0)) cpu_run_trampoline(cpu, 0x00476c8au);
L_00476c8a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00476c95;
        }
L_00476c8e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476c95: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552568u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4cc8fcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x47b740u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4cc8f8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00476cccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476cd1u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00476cd1u, 0)) cpu_run_trampoline(cpu, 0x00476cd1u);
L_00476cd1: ;
        MEM32(cpu, (0x552da4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x5cu)) = (uint32_t)(0x4cc910u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471930u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552da4u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(0x200u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552568u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x6u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(0xca00000du);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x3u));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        MEM32(cpu, (0x5529f8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00476d52;
        }
L_00476d4b: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00476d4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476d52u;
        fn_0047b930(cpu, 0x0047b930u);
        if (__builtin_expect(cpu->eip != 0x00476d52u, 0)) cpu_run_trampoline(cpu, 0x00476d52u);
L_00476d52: ;
        cpu->last_call_va = 0x00476d52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476d57u;
        fn_00476820(cpu, 0x00476820u);
        if (__builtin_expect(cpu->eip != 0x00476d57u, 0)) cpu_run_trampoline(cpu, 0x00476d57u);
L_00476d57: ;
        MEM32(cpu, (0x5529e0u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047cde0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047cde0u: goto L_0047cde0;
        case 0x0047cdedu: goto L_0047cded;
        case 0x0047cdf5u: goto L_0047cdf5;
        case 0x0047cdf9u: goto L_0047cdf9;
        case 0x0047cdffu: goto L_0047cdff;
        case 0x0047ce04u: goto L_0047ce04;
        case 0x0047ce12u: goto L_0047ce12;
        case 0x0047ce1cu: goto L_0047ce1c;
        case 0x0047ce2bu: goto L_0047ce2b;
        case 0x0047ce4au: goto L_0047ce4a;
        case 0x0047ce51u: goto L_0047ce51;
        case 0x0047ce58u: goto L_0047ce58;
        case 0x0047ce5du: goto L_0047ce5d;
        case 0x0047ce64u: goto L_0047ce64;
        case 0x0047ce6fu: goto L_0047ce6f;
        case 0x0047ce76u: goto L_0047ce76;
        case 0x0047ce80u: goto L_0047ce80;
        case 0x0047ce85u: goto L_0047ce85;
        case 0x0047ce88u: goto L_0047ce88;
        default: cpu->eip = entry_eip; return;
    }
L_0047cde0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550c0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047ce88;
        }
L_0047cded: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047cdf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cdf5u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x0047cdf5u, 0)) cpu_run_trampoline(cpu, 0x0047cdf5u);
L_0047cdf5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cdff;
        }
L_0047cdf9: ;
        { uint32_t _a = (0x554708u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0047cdff: ;
        cpu->last_call_va = 0x0047cdffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ce04u;
        fn_00477100(cpu, 0x00477100u);
        if (__builtin_expect(cpu->eip != 0x0047ce04u, 0)) cpu_run_trampoline(cpu, 0x0047ce04u);
L_0047ce04: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0047ce80;
        }
L_0047ce12: ;
        cpu->ebx = (uint32_t)(0x4000u);
        cpu->edi = (uint32_t)(0x5550b0u);
L_0047ce1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        op_test16(cpu, MEM16(cpu, (cpu->eax + 0x88u)), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047ce6f;
        }
L_0047ce2b: ;
        MEM32(cpu, (cpu->esi + 0xd0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0xd4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0xd8u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047ce6f;
        }
L_0047ce4a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047ce6f;
        }
L_0047ce51: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0047ce6f;
        }
L_0047ce58: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_GE(cpu)) {
            goto L_0047ce64;
        }
L_0047ce5d: ;
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xd0u)) = (uint32_t)(cpu->ecx);
L_0047ce64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0047ce58;
        }
L_0047ce6f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047ce71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ce76u;
        fn_004775b0(cpu, 0x004775b0u);
        if (__builtin_expect(cpu->eip != 0x0047ce76u, 0)) cpu_run_trampoline(cpu, 0x0047ce76u);
L_0047ce76: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0047ce1c;
        }
L_0047ce80: ;
        cpu->last_call_va = 0x0047ce80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ce85u;
        fn_004197d0(cpu, 0x004197d0u);
        if (__builtin_expect(cpu->eip != 0x0047ce85u, 0)) cpu_run_trampoline(cpu, 0x0047ce85u);
L_0047ce85: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0047ce88: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047eb10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ea70u: goto L_0047ea70;
        case 0x0047ea7eu: goto L_0047ea7e;
        case 0x0047ea82u: goto L_0047ea82;
        case 0x0047ea88u: goto L_0047ea88;
        case 0x0047eb10u: goto L_0047eb10;
        default: cpu->eip = entry_eip; return;
    }
L_0047ea70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(CL(cpu));
        cpu->last_call_va = 0x0047ea79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ea7eu;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x0047ea7eu, 0)) cpu_run_trampoline(cpu, 0x0047ea7eu);
L_0047ea7e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047ea88;
        }
L_0047ea82: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ea88: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b3cu));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b3cu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047eb10: ;
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        cpu->edx = (uint32_t)(0x1u);
        goto L_0047ea70;
}

void fn_0047f4c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f4c0u: goto L_0047f4c0;
        case 0x0047f4d5u: goto L_0047f4d5;
        case 0x0047f501u: goto L_0047f501;
        default: cpu->eip = entry_eip; return;
    }
L_0047f4c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f4d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f4d5u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f4d5u, 0)) cpu_run_trampoline(cpu, 0x0047f4d5u);
L_0047f4d5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4d77f0u)));
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 4u))));
        cpu->last_call_va = 0x0047f4fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f501u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f501u, 0)) cpu_run_trampoline(cpu, 0x0047f501u);
L_0047f501: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481940(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481940u: goto L_00481940;
        case 0x0048194fu: goto L_0048194f;
        default: cpu->eip = entry_eip; return;
    }
L_00481940: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x5du);
        cpu->last_call_va = 0x0048194au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048194fu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x0048194fu, 0)) cpu_run_trampoline(cpu, 0x0048194fu);
L_0048194f: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00484620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00484620u: goto L_00484620;
        case 0x00484633u: goto L_00484633;
        case 0x0048463au: goto L_0048463a;
        case 0x00484654u: goto L_00484654;
        case 0x00484668u: goto L_00484668;
        case 0x00484674u: goto L_00484674;
        case 0x0048468eu: goto L_0048468e;
        case 0x00484690u: goto L_00484690;
        case 0x004846b1u: goto L_004846b1;
        case 0x004846bau: goto L_004846ba;
        case 0x004846bcu: goto L_004846bc;
        case 0x004846c3u: goto L_004846c3;
        case 0x004846ceu: goto L_004846ce;
        default: cpu->eip = entry_eip; return;
    }
L_00484620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_004846ce;
        }
L_00484633: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4846d0u))) {
            case 0x0048463au: goto L_0048463a;
            case 0x00484674u: goto L_00484674;
            case 0x00484690u: goto L_00484690;
            case 0x004846bcu: goto L_004846bc;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4846d0u))); return;
        }
L_0048463a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00484690;
        }
L_00484654: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00484690;
        }
L_00484668: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4841b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00484674: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x4841b0u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00484689u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048468eu;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x0048468eu, 0)) cpu_run_trampoline(cpu, 0x0048468eu);
L_0048468e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00484690: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004846ce;
        }
L_004846b1: ;
        cpu->edx = (uint32_t)(0x4841b0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004846b8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004846bau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004846bau, 0)) cpu_run_trampoline(cpu, 0x004846bau); }
L_004846ba: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004846bc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004846beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004846c3u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x004846c3u, 0)) cpu_run_trampoline(cpu, 0x004846c3u);
L_004846c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x004846c8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004846ceu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004846ceu, 0)) cpu_run_trampoline(cpu, 0x004846ceu); }
L_004846ce: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00486730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00486730u: goto L_00486730;
        case 0x00486738u: goto L_00486738;
        case 0x0048673cu: goto L_0048673c;
        case 0x00486750u: goto L_00486750;
        case 0x00486758u: goto L_00486758;
        case 0x00486762u: goto L_00486762;
        case 0x00486769u: goto L_00486769;
        case 0x0048676bu: goto L_0048676b;
        default: cpu->eip = entry_eip; return;
    }
L_00486730: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00486733u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486738u;
        fn_0046b240(cpu, 0x0046b240u);
        if (__builtin_expect(cpu->eip != 0x00486738u, 0)) cpu_run_trampoline(cpu, 0x00486738u);
L_00486738: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00486758;
        }
L_0048673c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x2u);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x0048674au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486750u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00486750u, 0)) cpu_run_trampoline(cpu, 0x00486750u); }
L_00486750: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486758: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_0048676b;
        }
L_00486762: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486764u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486769u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00486769u, 0)) cpu_run_trampoline(cpu, 0x00486769u);
L_00486769: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048676b: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4864b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004883f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004883f0u: goto L_004883f0;
        case 0x00488402u: goto L_00488402;
        case 0x00488406u: goto L_00488406;
        case 0x00488412u: goto L_00488412;
        case 0x00488416u: goto L_00488416;
        case 0x00488421u: goto L_00488421;
        case 0x00488432u: goto L_00488432;
        case 0x0048845au: goto L_0048845a;
        case 0x0048845eu: goto L_0048845e;
        case 0x00488468u: goto L_00488468;
        case 0x00488474u: goto L_00488474;
        case 0x00488487u: goto L_00488487;
        case 0x0048848cu: goto L_0048848c;
        case 0x004884bdu: goto L_004884bd;
        case 0x004884c4u: goto L_004884c4;
        case 0x004884ccu: goto L_004884cc;
        case 0x004884ecu: goto L_004884ec;
        case 0x004884f0u: goto L_004884f0;
        case 0x004884f4u: goto L_004884f4;
        case 0x0048850eu: goto L_0048850e;
        case 0x00488512u: goto L_00488512;
        case 0x00488522u: goto L_00488522;
        case 0x00488529u: goto L_00488529;
        case 0x00488531u: goto L_00488531;
        case 0x00488535u: goto L_00488535;
        case 0x00488538u: goto L_00488538;
        case 0x00488543u: goto L_00488543;
        case 0x0048854au: goto L_0048854a;
        case 0x00488550u: goto L_00488550;
        case 0x00488557u: goto L_00488557;
        case 0x0048855fu: goto L_0048855f;
        case 0x00488563u: goto L_00488563;
        case 0x00488566u: goto L_00488566;
        case 0x0048856bu: goto L_0048856b;
        case 0x00488572u: goto L_00488572;
        case 0x0048857du: goto L_0048857d;
        case 0x00488587u: goto L_00488587;
        case 0x00488595u: goto L_00488595;
        case 0x00488597u: goto L_00488597;
        case 0x0048859cu: goto L_0048859c;
        case 0x004885a6u: goto L_004885a6;
        case 0x004885abu: goto L_004885ab;
        case 0x004885c9u: goto L_004885c9;
        case 0x004885d7u: goto L_004885d7;
        case 0x004885d9u: goto L_004885d9;
        case 0x004885deu: goto L_004885de;
        case 0x004885e8u: goto L_004885e8;
        case 0x004885edu: goto L_004885ed;
        case 0x0048860du: goto L_0048860d;
        case 0x00488611u: goto L_00488611;
        case 0x0048861fu: goto L_0048861f;
        case 0x00488623u: goto L_00488623;
        case 0x0048862bu: goto L_0048862b;
        case 0x0048863bu: goto L_0048863b;
        case 0x00488646u: goto L_00488646;
        case 0x0048864fu: goto L_0048864f;
        case 0x00488659u: goto L_00488659;
        case 0x00488667u: goto L_00488667;
        case 0x00488669u: goto L_00488669;
        case 0x0048866eu: goto L_0048866e;
        case 0x00488678u: goto L_00488678;
        case 0x0048867du: goto L_0048867d;
        case 0x00488695u: goto L_00488695;
        case 0x0048869du: goto L_0048869d;
        case 0x004886adu: goto L_004886ad;
        case 0x004886b8u: goto L_004886b8;
        case 0x004886c1u: goto L_004886c1;
        case 0x004886cbu: goto L_004886cb;
        case 0x004886d9u: goto L_004886d9;
        case 0x004886dbu: goto L_004886db;
        case 0x004886e0u: goto L_004886e0;
        case 0x004886eau: goto L_004886ea;
        case 0x004886efu: goto L_004886ef;
        case 0x00488709u: goto L_00488709;
        default: cpu->eip = entry_eip; return;
    }
L_004883f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->esi + 0x174u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004883fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488402u;
        fn_0046a660(cpu, 0x0046a660u);
        if (__builtin_expect(cpu->eip != 0x00488402u, 0)) cpu_run_trampoline(cpu, 0x00488402u);
L_00488402: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00488416;
        }
L_00488406: ;
        cpu->edx = (uint32_t)(0x487f40u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048840du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488412u;
        fn_004887e0(cpu, 0x004887e0u);
        if (__builtin_expect(cpu->eip != 0x00488412u, 0)) cpu_run_trampoline(cpu, 0x00488412u);
L_00488412: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00488416: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048861f;
        }
L_00488421: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048845a;
        }
L_00488432: ;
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
            goto L_0048861f;
        }
L_0048845a: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488487;
        }
L_0048845e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00488487;
        }
L_00488468: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00488487;
        }
L_00488474: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048861f;
        }
L_00488487: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004884bd;
        }
L_0048848c: ;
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
            goto L_0048861f;
        }
L_004884bd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004884bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004884c4u;
        fn_0046b240(cpu, 0x0046b240u);
        if (__builtin_expect(cpu->eip != 0x004884c4u, 0)) cpu_run_trampoline(cpu, 0x004884c4u);
L_004884c4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00488611;
        }
L_004884cc: ;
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
            goto L_004884f0;
        }
L_004884ec: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_004884f4;
L_004884f0: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_004884f4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00488512;
        }
L_0048850e: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_00488512: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xe4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00488535;
        }
L_00488522: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00488531;
        }
L_00488529: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x2cu)));
        goto L_00488538;
L_00488531: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00488538;
L_00488535: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
L_00488538: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xa0u));
        if (CC_GE(cpu)) {
            goto L_0048854a;
        }
L_00488543: ;
        cpu->edi = (uint32_t)(0xau);
        goto L_0048856b;
L_0048854a: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00488563;
        }
L_00488550: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048855f;
        }
L_00488557: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        goto L_00488566;
L_0048855f: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00488566;
L_00488563: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
L_00488566: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->edx);
L_0048856b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048856du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488572u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x00488572u, 0)) cpu_run_trampoline(cpu, 0x00488572u);
L_00488572: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00488611;
        }
L_0048857d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00488597;
        }
L_00488587: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488590u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488595u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00488595u, 0)) cpu_run_trampoline(cpu, 0x00488595u);
L_00488595: ;
        goto L_004885ab;
L_00488597: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004885a6;
        }
L_0048859c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004885ab;
        }
L_004885a6: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004885ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004885d9;
        }
L_004885c9: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004885d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004885d7u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004885d7u, 0)) cpu_run_trampoline(cpu, 0x004885d7u);
L_004885d7: ;
        goto L_004885ed;
L_004885d9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004885e8;
        }
L_004885de: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004885ed;
        }
L_004885e8: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004885ed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x140u)));
        cpu->edx = (uint32_t)(0x488710u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488608u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048860du;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x0048860du, 0)) cpu_run_trampoline(cpu, 0x0048860du);
L_0048860d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00488611: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x487f40u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048861f: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048862b;
        }
L_00488623: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_0048864f;
L_0048862b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00488646;
        }
L_0048863b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_0048864f;
L_00488646: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0048864f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00488669;
        }
L_00488659: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488662u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488667u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00488667u, 0)) cpu_run_trampoline(cpu, 0x00488667u);
L_00488667: ;
        goto L_0048867d;
L_00488669: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00488678;
        }
L_0048866e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048867d;
        }
L_00488678: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048867d: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0048869d;
        }
L_00488695: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        goto L_004886c1;
L_0048869d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004886b8;
        }
L_004886ad: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_004886c1;
L_004886b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004886c1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004886db;
        }
L_004886cb: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004886d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004886d9u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004886d9u, 0)) cpu_run_trampoline(cpu, 0x004886d9u);
L_004886d9: ;
        goto L_004886ef;
L_004886db: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004886ea;
        }
L_004886e0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004886ef;
        }
L_004886ea: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004886ef: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(0x488710u);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00488704u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488709u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00488709u, 0)) cpu_run_trampoline(cpu, 0x00488709u);
L_00488709: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a600u: goto L_0048a600;
        case 0x0048a60fu: goto L_0048a60f;
        case 0x0048a61eu: goto L_0048a61e;
        case 0x0048a629u: goto L_0048a629;
        case 0x0048a633u: goto L_0048a633;
        default: cpu->eip = entry_eip; return;
    }
L_0048a600: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1b0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x1b0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0048a633;
        }
L_0048a60f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x19cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x19cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0048a629;
        }
L_0048a61e: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x48a640u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048a629: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x48a540u);
L_0048a633: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048bb40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048bb40u: goto L_0048bb40;
        case 0x0048bb63u: goto L_0048bb63;
        case 0x0048bba8u: goto L_0048bba8;
        case 0x0048bbaau: goto L_0048bbaa;
        case 0x0048bbb1u: goto L_0048bbb1;
        case 0x0048bbbdu: goto L_0048bbbd;
        case 0x0048bbc3u: goto L_0048bbc3;
        case 0x0048bbd3u: goto L_0048bbd3;
        case 0x0048bbdau: goto L_0048bbda;
        case 0x0048bbe3u: goto L_0048bbe3;
        case 0x0048bbf0u: goto L_0048bbf0;
        case 0x0048bc01u: goto L_0048bc01;
        case 0x0048bc0au: goto L_0048bc0a;
        case 0x0048bc11u: goto L_0048bc11;
        case 0x0048bc1cu: goto L_0048bc1c;
        case 0x0048bc31u: goto L_0048bc31;
        case 0x0048bc3cu: goto L_0048bc3c;
        case 0x0048bc4au: goto L_0048bc4a;
        case 0x0048bc50u: goto L_0048bc50;
        case 0x0048bc5cu: goto L_0048bc5c;
        case 0x0048bc62u: goto L_0048bc62;
        case 0x0048bc7au: goto L_0048bc7a;
        case 0x0048bc81u: goto L_0048bc81;
        case 0x0048bc99u: goto L_0048bc99;
        default: cpu->eip = entry_eip; return;
    }
L_0048bb40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x20cu)), (uint16_t)(0x0u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + (cpu->ecx * 2u) + 0x10u))));
        if (CC_LE(cpu)) {
            goto L_0048bc99;
        }
L_0048bb63: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0x1b8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30bu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fbu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b2d20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x108u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        if (CC_NS(cpu)) {
            goto L_0048bbaa;
        }
L_0048bba8: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0048bbaa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048bbf0;
        }
L_0048bbb1: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048bbf0;
        }
L_0048bbbd: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebx + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0048bbf0;
        }
L_0048bbc3: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048bbda;
        }
L_0048bbd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        goto L_0048bbe3;
L_0048bbda: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
L_0048bbe3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x7u);
        cpu->last_call_va = 0x0048bbebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bbf0u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0048bbf0u, 0)) cpu_run_trampoline(cpu, 0x0048bbf0u);
L_0048bbf0: ;
        { uint32_t _a = (cpu->esi + 0x20cu); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(DI(cpu))); MEM16(cpu, _a) = _v; }
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x20cu)), (uint16_t)(0x0u));
        if (CC_GE(cpu)) {
            goto L_0048bc0a;
        }
L_0048bc01: ;
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(0x0u);
L_0048bc0a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048bc0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bc11u;
        fn_0042e5e0(cpu, 0x0042e5e0u);
        if (__builtin_expect(cpu->eip != 0x0048bc11u, 0)) cpu_run_trampoline(cpu, 0x0048bc11u);
L_0048bc11: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x20cu)), (uint16_t)(DI(cpu)));
        if (CC_G(cpu)) {
            goto L_0048bc99;
        }
L_0048bc1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0xeu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048bc2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bc31u;
        fn_0047e910(cpu, 0x0047e910u);
        if (__builtin_expect(cpu->eip != 0x0048bc31u, 0)) cpu_run_trampoline(cpu, 0x0048bc31u);
L_0048bc31: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0xeu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048bc37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bc3cu;
        fn_0046cf50(cpu, 0x0046cf50u);
        if (__builtin_expect(cpu->eip != 0x0048bc3cu, 0)) cpu_run_trampoline(cpu, 0x0048bc3cu);
L_0048bc3c: ;
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(DI(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048bc5c;
        }
L_0048bc4a: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x34u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0048bc5c;
        }
L_0048bc50: ;
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x1u);
        goto L_0048bc62;
L_0048bc5c: ;
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->edi);
L_0048bc62: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(0x48b7a0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(0xbu);
        cpu->last_call_va = 0x0048bc75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bc7au;
        fn_0046ce70(cpu, 0x0046ce70u);
        if (__builtin_expect(cpu->eip != 0x0048bc7au, 0)) cpu_run_trampoline(cpu, 0x0048bc7au);
L_0048bc7a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048bc7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bc81u;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x0048bc81u, 0)) cpu_run_trampoline(cpu, 0x0048bc81u);
L_0048bc81: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x104u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048bc99: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e1a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e1a0u: goto L_0048e1a0;
        case 0x0048e1b2u: goto L_0048e1b2;
        case 0x0048e1bau: goto L_0048e1ba;
        case 0x0048e1c1u: goto L_0048e1c1;
        default: cpu->eip = entry_eip; return;
    }
L_0048e1a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x68u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e1adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e1b2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048e1b2u, 0)) cpu_run_trampoline(cpu, 0x0048e1b2u);
L_0048e1b2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x0048e1b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e1bau;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048e1bau, 0)) cpu_run_trampoline(cpu, 0x0048e1bau);
L_0048e1ba: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e1bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e1c1u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0048e1c1u, 0)) cpu_run_trampoline(cpu, 0x0048e1c1u);
L_0048e1c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f4f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f4f0u: goto L_0048f4f0;
        case 0x0048f512u: goto L_0048f512;
        case 0x0048f523u: goto L_0048f523;
        case 0x0048f541u: goto L_0048f541;
        case 0x0048f545u: goto L_0048f545;
        case 0x0048f54cu: goto L_0048f54c;
        case 0x0048f558u: goto L_0048f558;
        case 0x0048f564u: goto L_0048f564;
        case 0x0048f569u: goto L_0048f569;
        case 0x0048f590u: goto L_0048f590;
        case 0x0048f597u: goto L_0048f597;
        case 0x0048f5a5u: goto L_0048f5a5;
        case 0x0048f5acu: goto L_0048f5ac;
        case 0x0048f5b0u: goto L_0048f5b0;
        case 0x0048f5bau: goto L_0048f5ba;
        case 0x0048f5c5u: goto L_0048f5c5;
        case 0x0048f5ceu: goto L_0048f5ce;
        case 0x0048f5dbu: goto L_0048f5db;
        case 0x0048f5e0u: goto L_0048f5e0;
        case 0x0048f5eau: goto L_0048f5ea;
        case 0x0048f5f5u: goto L_0048f5f5;
        case 0x0048f5feu: goto L_0048f5fe;
        case 0x0048f60au: goto L_0048f60a;
        case 0x0048f60fu: goto L_0048f60f;
        case 0x0048f619u: goto L_0048f619;
        case 0x0048f624u: goto L_0048f624;
        case 0x0048f62du: goto L_0048f62d;
        case 0x0048f641u: goto L_0048f641;
        case 0x0048f654u: goto L_0048f654;
        case 0x0048f683u: goto L_0048f683;
        case 0x0048f699u: goto L_0048f699;
        case 0x0048f69bu: goto L_0048f69b;
        case 0x0048f6a6u: goto L_0048f6a6;
        case 0x0048f6b0u: goto L_0048f6b0;
        case 0x0048f6b5u: goto L_0048f6b5;
        case 0x0048f6bau: goto L_0048f6ba;
        case 0x0048f6c5u: goto L_0048f6c5;
        case 0x0048f6cau: goto L_0048f6ca;
        case 0x0048f6cfu: goto L_0048f6cf;
        case 0x0048f6d6u: goto L_0048f6d6;
        case 0x0048f6f3u: goto L_0048f6f3;
        case 0x0048f6f7u: goto L_0048f6f7;
        case 0x0048f712u: goto L_0048f712;
        case 0x0048f71au: goto L_0048f71a;
        case 0x0048f727u: goto L_0048f727;
        default: cpu->eip = entry_eip; return;
    }
L_0048f4f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0048f5a5;
        }
L_0048f512: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048f541;
        }
L_0048f523: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048f5a5;
        }
L_0048f541: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048f564;
        }
L_0048f545: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048f564;
        }
L_0048f54c: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048f564;
        }
L_0048f558: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048f5a5;
        }
L_0048f564: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048f590;
        }
L_0048f569: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048f5a5;
        }
L_0048f590: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048f592u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f597u;
        fn_0048de50(cpu, 0x0048de50u);
        if (__builtin_expect(cpu->eip != 0x0048f597u, 0)) cpu_run_trampoline(cpu, 0x0048f597u);
L_0048f597: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48f8c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048f5a5: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048f5b0;
        }
L_0048f5ac: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        goto L_0048f5ce;
L_0048f5b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048f5c5;
        }
L_0048f5ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0048f5ce;
L_0048f5c5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0048f5ce: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0048f5e0;
        }
L_0048f5db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        goto L_0048f5fe;
L_0048f5e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048f5f5;
        }
L_0048f5ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0048f5fe;
L_0048f5f5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0048f5fe: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0048f60f;
        }
L_0048f60a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        goto L_0048f62d;
L_0048f60f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048f624;
        }
L_0048f619: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        goto L_0048f62d;
L_0048f624: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
L_0048f62d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048f63cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f641u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048f641u, 0)) cpu_run_trampoline(cpu, 0x0048f641u);
L_0048f641: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048f64fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f654u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048f654u, 0)) cpu_run_trampoline(cpu, 0x0048f654u);
L_0048f654: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->edi * 2u) + 0x554710u))));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->edi * 2u) + 0x554910u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x34u))));
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xeu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xeu)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0048f69b;
        }
L_0048f683: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->last_call_va = 0x0048f694u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f699u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048f699u, 0)) cpu_run_trampoline(cpu, 0x0048f699u);
L_0048f699: ;
        goto L_0048f6a6;
L_0048f69b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048f6a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f6a6u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048f6a6u, 0)) cpu_run_trampoline(cpu, 0x0048f6a6u);
L_0048f6a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048f6b5;
        }
L_0048f6b0: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        goto L_0048f6ba;
L_0048f6b5: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0048f6ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048f6ca;
        }
L_0048f6c5: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        goto L_0048f6cf;
L_0048f6ca: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0048f6cf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048f6d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f6d6u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x0048f6d6u, 0)) cpu_run_trampoline(cpu, 0x0048f6d6u);
L_0048f6d6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x50u))));
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM8(cpu, (cpu->esi + 0x50u)) = (uint8_t)(AL(cpu));
        if (CC_L(cpu)) {
            goto L_0048f71a;
        }
L_0048f6f3: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_B(cpu)) {
            goto L_0048f71a;
        }
L_0048f6f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048f70du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f712u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048f712u, 0)) cpu_run_trampoline(cpu, 0x0048f712u);
L_0048f712: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_0048f727;
L_0048f71a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48f740u);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0048f727: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004901c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004901c0u: goto L_004901c0;
        case 0x004901d2u: goto L_004901d2;
        case 0x004901dau: goto L_004901da;
        case 0x004901e1u: goto L_004901e1;
        default: cpu->eip = entry_eip; return;
    }
L_004901c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x61u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x004901cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004901d2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004901d2u, 0)) cpu_run_trampoline(cpu, 0x004901d2u);
L_004901d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x004901d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004901dau;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004901dau, 0)) cpu_run_trampoline(cpu, 0x004901dau);
L_004901da: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004901dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004901e1u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x004901e1u, 0)) cpu_run_trampoline(cpu, 0x004901e1u);
L_004901e1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491360u: goto L_00491360;
        case 0x00491394u: goto L_00491394;
        case 0x004913a4u: goto L_004913a4;
        case 0x004913b6u: goto L_004913b6;
        case 0x004913c2u: goto L_004913c2;
        case 0x004913c5u: goto L_004913c5;
        case 0x004913d0u: goto L_004913d0;
        case 0x004913deu: goto L_004913de;
        case 0x004913eau: goto L_004913ea;
        default: cpu->eip = entry_eip; return;
    }
L_00491360: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        MEM32(cpu, (cpu->esp + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->esp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(0x42u);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(0x7fffffffu);
        cpu->last_call_va = 0x0049138fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491394u;
        fn_00493910(cpu, 0x00493910u);
        if (__builtin_expect(cpu->eip != 0x00491394u, 0)) cpu_run_trampoline(cpu, 0x00491394u);
L_00491394: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_004913b6;
        }
L_004913a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x4u)) = (uint32_t)(cpu->eax);
        goto L_004913c5;
L_004913b6: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004913bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004913c2u;
        fn_004937e0(cpu, 0x004937e0u);
        if (__builtin_expect(cpu->eip != 0x004913c2u, 0)) cpu_run_trampoline(cpu, 0x004913c2u);
L_004913c2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_004913c5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_004913de;
        }
L_004913d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->edx)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004913de: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004913e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004913eau;
        fn_004937e0(cpu, 0x004937e0u);
        if (__builtin_expect(cpu->eip != 0x004913eau, 0)) cpu_run_trampoline(cpu, 0x004913eau);
L_004913ea: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004920d0(CPU* cpu, uint32_t entry_eip) {
L_004920d0: ;
        cpu->eax = (uint32_t)(0x4975e0u);
        MEM32(cpu, (0x4d7e0cu)) = (uint32_t)(0x497180u);
        MEM32(cpu, (0x4d7e08u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4d7e10u)) = (uint32_t)(0x497210u);
        MEM32(cpu, (0x4d7e14u)) = (uint32_t)(0x497120u);
        MEM32(cpu, (0x4d7e18u)) = (uint32_t)(0x4971f0u);
        MEM32(cpu, (0x4d7e1cu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492fd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492fd0u: goto L_00492fd0;
        case 0x00492fe8u: goto L_00492fe8;
        default: cpu->eip = entry_eip; return;
    }
L_00492fd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x492fe8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->last_call_va = 0x00492fe3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492fe8u;
        fn_004a10d2(cpu, 0x004a10d2u);
        if (__builtin_expect(cpu->eip != 0x00492fe8u, 0)) cpu_run_trampoline(cpu, 0x00492fe8u);
L_00492fe8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494d40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494d40u: goto L_00494d40;
        case 0x00494d4fu: goto L_00494d4f;
        case 0x00494d5bu: goto L_00494d5b;
        case 0x00494d67u: goto L_00494d67;
        case 0x00494d71u: goto L_00494d71;
        case 0x00494d78u: goto L_00494d78;
        default: cpu->eip = entry_eip; return;
    }
L_00494d40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00494d78;
        }
L_00494d4f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
L_00494d5b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->last_call_va = 0x00494d62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494d67u;
        fn_00494cb0(cpu, 0x00494cb0u);
        if (__builtin_expect(cpu->eip != 0x00494d67u, 0)) cpu_run_trampoline(cpu, 0x00494d67u);
L_00494d67: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00494d78;
        }
L_00494d71: ;
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00494d5b;
        }
L_00494d78: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004968b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004968b0u: goto L_004968b0;
        case 0x004968c8u: goto L_004968c8;
        case 0x004968ccu: goto L_004968cc;
        case 0x004968d0u: goto L_004968d0;
        case 0x004968d7u: goto L_004968d7;
        case 0x004968deu: goto L_004968de;
        case 0x004968e5u: goto L_004968e5;
        case 0x004968eau: goto L_004968ea;
        case 0x004968edu: goto L_004968ed;
        case 0x00496901u: goto L_00496901;
        case 0x00496909u: goto L_00496909;
        case 0x00496918u: goto L_00496918;
        case 0x00496927u: goto L_00496927;
        case 0x0049692bu: goto L_0049692b;
        case 0x0049693au: goto L_0049693a;
        case 0x0049693fu: goto L_0049693f;
        case 0x00496944u: goto L_00496944;
        case 0x00496949u: goto L_00496949;
        case 0x0049694eu: goto L_0049694e;
        case 0x00496952u: goto L_00496952;
        case 0x0049695fu: goto L_0049695f;
        case 0x00496963u: goto L_00496963;
        case 0x00496970u: goto L_00496970;
        case 0x00496974u: goto L_00496974;
        case 0x0049697du: goto L_0049697d;
        case 0x00496981u: goto L_00496981;
        case 0x0049698au: goto L_0049698a;
        case 0x0049698fu: goto L_0049698f;
        case 0x00496994u: goto L_00496994;
        case 0x00496998u: goto L_00496998;
        case 0x0049699cu: goto L_0049699c;
        case 0x0049699eu: goto L_0049699e;
        case 0x004969b1u: goto L_004969b1;
        case 0x004969c6u: goto L_004969c6;
        case 0x004969cfu: goto L_004969cf;
        case 0x004969d6u: goto L_004969d6;
        default: cpu->eip = entry_eip; return;
    }
L_004968b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5558b0u)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x61u));
        if (CC_E(cpu)) {
            goto L_004968e5;
        }
L_004968c8: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x72u));
        if (CC_E(cpu)) {
            goto L_004968de;
        }
L_004968cc: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x77u));
        if (CC_E(cpu)) {
            goto L_004968d7;
        }
L_004968d0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004968d7: ;
        cpu->eax = (uint32_t)(0x301u);
        goto L_004968ea;
L_004968de: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x1u)));
        goto L_004968ed;
L_004968e5: ;
        cpu->eax = (uint32_t)(0x109u);
L_004968ea: ;
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_004968ed: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004969b1;
        }
L_00496901: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004969b1;
        }
L_00496909: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(CL(cpu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffd5u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x49u));
        if (CC_A(cpu)) {
            goto L_0049699c;
        }
L_00496918: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x496a34u))));
        switch (MEM32(cpu, ((cpu->ebx * 4u) + 0x496a0cu))) {
            case 0x00496927u: goto L_00496927;
            case 0x0049693au: goto L_0049693a;
            case 0x00496944u: goto L_00496944;
            case 0x0049694eu: goto L_0049694e;
            case 0x0049695fu: goto L_0049695f;
            case 0x00496970u: goto L_00496970;
            case 0x0049697du: goto L_0049697d;
            case 0x0049698au: goto L_0049698a;
            case 0x00496994u: goto L_00496994;
            case 0x0049699cu: goto L_0049699c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ebx * 4u) + 0x496a0cu))); return;
        }
L_00496927: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049699c;
        }
L_0049692b: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xfffffffcu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x80u)));
        goto L_0049699e;
L_0049693a: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0xc0u));
        if (CC_NE(cpu)) {
            goto L_0049699c;
        }
L_0049693f: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x80u))));
        goto L_0049699e;
L_00496944: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0xc0u));
        if (CC_NE(cpu)) {
            goto L_0049699c;
        }
L_00496949: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x40u))));
        goto L_0049699e;
L_0049694e: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049699c;
        }
L_00496952: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x4000u)));
        goto L_0049699e;
L_0049695f: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049699c;
        }
L_00496963: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffbfffu)));
        goto L_0049699e;
L_00496970: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049699c;
        }
L_00496974: ;
        cpu->ebp = (uint32_t)(0x1u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        goto L_0049699e;
L_0049697d: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049699c;
        }
L_00496981: ;
        cpu->ebp = (uint32_t)(0x1u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x10u))));
        goto L_0049699e;
L_0049698a: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0049699c;
        }
L_0049698f: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x10u))));
        goto L_0049699e;
L_00496994: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0049699c;
        }
L_00496998: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        goto L_0049699e;
L_0049699c: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0049699e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00496901;
        }
L_004969b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1a4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004969c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004969c6u;
        fn_0049b5f0(cpu, 0x0049b5f0u);
        if (__builtin_expect(cpu->eip != 0x004969c6u, 0)) cpu_run_trampoline(cpu, 0x004969c6u);
L_004969c6: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004969d6;
        }
L_004969cf: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004969d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5558a4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x5558a4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497c70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497c70u: goto L_00497c70;
        case 0x00497c79u: goto L_00497c79;
        case 0x00497c7eu: goto L_00497c7e;
        case 0x00497c83u: goto L_00497c83;
        case 0x00497c8cu: goto L_00497c8c;
        case 0x00497c8eu: goto L_00497c8e;
        case 0x00497c93u: goto L_00497c93;
        case 0x00497ca3u: goto L_00497ca3;
        case 0x00497cc6u: goto L_00497cc6;
        default: cpu->eip = entry_eip; return;
    }
L_00497c70: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(0x4d7f80u);
L_00497c79: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_BE(cpu)) {
            goto L_00497c83;
        }
L_00497c7e: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u))));
        if (CC_B(cpu)) {
            goto L_00497c8e;
        }
L_00497c83: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4d7f80u));
        if (CC_E(cpu)) {
            goto L_00497cc6;
        }
L_00497c8c: ;
        goto L_00497c79;
L_00497c8e: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_00497cc6;
        }
L_00497c93: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x100u));
        if (CC_B(cpu)) {
            goto L_00497cc6;
        }
L_00497ca3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffff000u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->eax + 0x8u));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497cc6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498ed7(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498ed7u: goto L_00498ed7;
        case 0x00498edcu: goto L_00498edc;
        default: cpu->eip = entry_eip; return;
    }
L_00498ed7: ;
        cpu->last_call_va = 0x00498ed7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498edcu;
        fn_0049db30(cpu, 0x0049db30u);
        if (__builtin_expect(cpu->eip != 0x00498edcu, 0)) cpu_run_trampoline(cpu, 0x00498edcu);
L_00498edc: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049a5f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a5f0u: goto L_0049a5f0;
        case 0x0049a5fau: goto L_0049a5fa;
        case 0x0049a612u: goto L_0049a612;
        case 0x0049a620u: goto L_0049a620;
        case 0x0049a62cu: goto L_0049a62c;
        case 0x0049a640u: goto L_0049a640;
        case 0x0049a646u: goto L_0049a646;
        case 0x0049a648u: goto L_0049a648;
        case 0x0049a64eu: goto L_0049a64e;
        case 0x0049a64fu: goto L_0049a64f;
        case 0x0049a653u: goto L_0049a653;
        default: cpu->eip = entry_eip; return;
    }
L_0049a5f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        if (CC_NE(cpu)) {
            goto L_0049a612;
        }
L_0049a5fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_div32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ebx);
        goto L_0049a653;
L_0049a612: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
L_0049a620: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_rcr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_rcr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_NE(cpu)) {
            goto L_0049a620;
        }
L_0049a62c: ;
        op_div32(cpu, cpu->ebx);
        cpu->esi = (uint32_t)(cpu->eax);
        op_mul32(cpu, MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_mul32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        if (CC_B(cpu)) {
            goto L_0049a64e;
        }
L_0049a640: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u))));
        if (CC_A(cpu)) {
            goto L_0049a64e;
        }
L_0049a646: ;
        if (CC_B(cpu)) {
            goto L_0049a64f;
        }
L_0049a648: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu))));
        if (CC_BE(cpu)) {
            goto L_0049a64f;
        }
L_0049a64e: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
L_0049a64f: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(cpu->esi);
L_0049a653: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0049c280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c280u: goto L_0049c280;
        case 0x0049c2b9u: goto L_0049c2b9;
        case 0x0049c2bdu: goto L_0049c2bd;
        case 0x0049c2c3u: goto L_0049c2c3;
        case 0x0049c2c6u: goto L_0049c2c6;
        case 0x0049c2cbu: goto L_0049c2cb;
        case 0x0049c2d4u: goto L_0049c2d4;
        case 0x0049c2dbu: goto L_0049c2db;
        case 0x0049c2dfu: goto L_0049c2df;
        default: cpu->eip = entry_eip; return;
    }
L_0049c280: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x1fu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        cpu->edx = (uint32_t)((uint32_t)(~(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0049c2bd;
        }
L_0049c2b9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c2bd: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x3u));
        if (CC_GE(cpu)) {
            goto L_0049c2df;
        }
L_0049c2c3: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 4u)));
L_0049c2c6: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0049c2db;
        }
L_0049c2cb: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x3u));
        if (CC_L(cpu)) {
            goto L_0049c2c6;
        }
L_0049c2d4: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c2db: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c2df: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049db10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049db10u: goto L_0049db10;
        case 0x0049db21u: goto L_0049db21;
        case 0x0049db25u: goto L_0049db25;
        case 0x0049db27u: goto L_0049db27;
        default: cpu->eip = entry_eip; return;
    }
L_0049db10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab18cu));
          cpu->last_call_va = 0x0049db1bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049db21u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049db21u, 0)) cpu_run_trampoline(cpu, 0x0049db21u); }
L_0049db21: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049db27;
        }
L_0049db25: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0049db27: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0072(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0072u: goto L_004a0072;
        case 0x004a007fu: goto L_004a007f;
        case 0x004a0087u: goto L_004a0087;
        case 0x004a008fu: goto L_004a008f;
        case 0x004a0096u: goto L_004a0096;
        case 0x004a009fu: goto L_004a009f;
        case 0x004a00a3u: goto L_004a00a3;
        case 0x004a00adu: goto L_004a00ad;
        case 0x004a00c0u: goto L_004a00c0;
        case 0x004a00d1u: goto L_004a00d1;
        default: cpu->eip = entry_eip; return;
    }
L_004a0072: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555490u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a00d1;
        }
L_004a007f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_004a0087: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a008au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a008fu;
        fn_0049f4e0(cpu, 0x0049f4e0u);
        if (__builtin_expect(cpu->eip != 0x004a008fu, 0)) cpu_run_trampoline(cpu, 0x004a008fu);
L_004a008f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a00a3;
        }
L_004a0096: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edi))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x3du));
        if (CC_E(cpu)) {
            goto L_004a00c0;
        }
L_004a009f: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a00c0;
        }
L_004a00a3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a0087;
        }
L_004a00ad: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555490u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a00c0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555490u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a00d1: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555490u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a10b0(CPU* cpu, uint32_t entry_eip) {
L_004a10b0: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a18f3(CPU* cpu, uint32_t entry_eip) {
L_004a18f3: ;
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
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a2349(CPU* cpu, uint32_t entry_eip) {
L_004a2349: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a2e04(CPU* cpu, uint32_t entry_eip) {
L_004a2e04: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a38cb(CPU* cpu, uint32_t entry_eip) {
L_004a38cb: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a436a(CPU* cpu, uint32_t entry_eip) {
L_004a436a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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

void fn_004a4d2a(CPU* cpu, uint32_t entry_eip) {
L_004a4d2a: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5cb8(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a5cb8u: goto L_004a5cb8;
        case 0x004a5cbfu: goto L_004a5cbf;
        case 0x004a5ccfu: goto L_004a5ccf;
        default: cpu->eip = entry_eip; return;
    }
L_004a5cb8: ;
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx))));
        op_test8(cpu, AL(cpu), (uint8_t)(0xc0u));
        if (CC_NE(cpu)) {
            goto L_004a5ccf;
        }
L_004a5cbf: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4db6d0u)));
        cpu_jmp_indirect(cpu, cpu->eax); return;
L_004a5ccf: ;
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4db6c8u)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x1u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4db6d0u)));
        cpu_jmp_indirect(cpu, cpu->eax); return;
}

void fn_004a64f2(CPU* cpu, uint32_t entry_eip) {
L_004a64f2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a6cb2(CPU* cpu, uint32_t entry_eip) {
L_004a6cb2: ;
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
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7442(CPU* cpu, uint32_t entry_eip) {
L_004a7442: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a7c2a(CPU* cpu, uint32_t entry_eip) {
L_004a7c2a: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8279(CPU* cpu, uint32_t entry_eip) {
L_004a8279: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a88f0(CPU* cpu, uint32_t entry_eip) {
L_004a88f0: ;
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
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9b90(CPU* cpu, uint32_t entry_eip) {
L_004a9b90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9d68(CPU* cpu, uint32_t entry_eip) {
L_004a9d68: ;
        cpu->eax = (uint32_t)(0x4aca10u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9f50(CPU* cpu, uint32_t entry_eip) {
L_004a9f50: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x13cu)));
        cpu->eip = 0x0044bf40u; fn_0044bf40(cpu, 0x0044bf40u); return;
}

void fn_004aa0fb(CPU* cpu, uint32_t entry_eip) {
L_004aa0fb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x3cu)));
        cpu->eip = 0x0044c000u; fn_0044c000(cpu, 0x0044c000u); return;
}

