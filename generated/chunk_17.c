#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401860u: goto L_00401860;
        case 0x00401867u: goto L_00401867;
        case 0x0040186bu: goto L_0040186b;
        case 0x00401876u: goto L_00401876;
        case 0x00401877u: goto L_00401877;
        case 0x0040188eu: goto L_0040188e;
        case 0x0040189bu: goto L_0040189b;
        default: cpu->eip = entry_eip; return;
    }
L_00401860: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x4dbc40u);
L_00401867: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00401877;
        }
L_0040186b: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dbe40u));
        if (CC_L(cpu)) {
            goto L_00401867;
        }
L_00401876: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00401877: ;
        MEM32(cpu, ((cpu->edx * 4u) + 0x4dbc40u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(((cpu->edx * 2u) + 0x4dbe40u));
        cpu->ecx = (uint32_t)(0x40u);
L_0040188e: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0xffffu);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x100u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040188e;
        }
L_0040189b: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402970(CPU* cpu, uint32_t entry_eip) {
L_00402970: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x57u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404180(CPU* cpu, uint32_t entry_eip) {
L_00404180: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405680u: goto L_00405680;
        case 0x0040569cu: goto L_0040569c;
        case 0x004056a7u: goto L_004056a7;
        case 0x004056afu: goto L_004056af;
        case 0x004056c2u: goto L_004056c2;
        case 0x004056d0u: goto L_004056d0;
        case 0x004056e0u: goto L_004056e0;
        case 0x004056eeu: goto L_004056ee;
        case 0x004056fcu: goto L_004056fc;
        case 0x00405706u: goto L_00405706;
        case 0x0040570du: goto L_0040570d;
        case 0x00405715u: goto L_00405715;
        case 0x0040571eu: goto L_0040571e;
        case 0x00405728u: goto L_00405728;
        case 0x00405732u: goto L_00405732;
        case 0x0040573cu: goto L_0040573c;
        case 0x0040573eu: goto L_0040573e;
        case 0x00405742u: goto L_00405742;
        case 0x00405783u: goto L_00405783;
        case 0x0040578cu: goto L_0040578c;
        case 0x004057acu: goto L_004057ac;
        case 0x004057c1u: goto L_004057c1;
        case 0x004057c4u: goto L_004057c4;
        case 0x004057cbu: goto L_004057cb;
        case 0x004057d4u: goto L_004057d4;
        case 0x004057ddu: goto L_004057dd;
        default: cpu->eip = entry_eip; return;
    }
L_00405680: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_004057cb;
        }
L_0040569c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x004056a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004056a7u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004056a7u, 0)) cpu_run_trampoline(cpu, 0x004056a7u);
L_004056a7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004057c4;
        }
L_004056af: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_004057c4;
        }
L_004056c2: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x1cu));
        if (CC_E(cpu)) {
            goto L_004057c4;
        }
L_004056d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x78u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004056ee;
        }
L_004056e0: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x5cu))));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004056e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004056eeu;
        fn_00405490(cpu, 0x00405490u);
        if (__builtin_expect(cpu->eip != 0x004056eeu, 0)) cpu_run_trampoline(cpu, 0x004056eeu);
L_004056ee: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4dff70u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4dff70u));
        if (CC_NE(cpu)) {
            goto L_00405715;
        }
L_004056fc: ;
        cpu->ecx = (uint32_t)(0xcu);
        cpu->last_call_va = 0x00405701u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405706u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00405706u, 0)) cpu_run_trampoline(cpu, 0x00405706u);
L_00405706: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00405708u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040570du;
        fn_00420810(cpu, 0x00420810u);
        if (__builtin_expect(cpu->eip != 0x0040570du, 0)) cpu_run_trampoline(cpu, 0x0040570du);
L_0040570d: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4dff70u));
        if (CC_E(cpu)) {
            goto L_00405728;
        }
L_00405715: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x8u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004057d4;
        }
L_0040571e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4dff70u));
        if (CC_NE(cpu)) {
            goto L_00405715;
        }
L_00405728: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dff9cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040573c;
        }
L_00405732: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (0x4dff9cu)) = (uint32_t)(cpu->ecx);
        goto L_0040573e;
L_0040573c: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0040573e: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040578c;
        }
L_00405742: ;
        cpu->esi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff70u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(0x4dff70u);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dff70u)));
        cpu->eax = (uint32_t)((cpu->edx + 0x14u));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4dff70u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0040577eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405783u;
        fn_00405570(cpu, 0x00405570u);
        if (__builtin_expect(cpu->eip != 0x00405783u, 0)) cpu_run_trampoline(cpu, 0x00405783u);
L_00405783: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040578c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1b3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af8e4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7ac0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af874u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004057a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004057acu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004057acu, 0)) cpu_run_trampoline(cpu, 0x004057acu);
L_004057ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004057bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004057c1u;
        fn_00420c70(cpu, 0x00420c70u);
        if (__builtin_expect(cpu->eip != 0x004057c1u, 0)) cpu_run_trampoline(cpu, 0x004057c1u);
L_004057c1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004057c4: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0x0u);
L_004057cb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004057d4: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004057d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004057ddu;
        fn_00405570(cpu, 0x00405570u);
        if (__builtin_expect(cpu->eip != 0x004057ddu, 0)) cpu_run_trampoline(cpu, 0x004057ddu);
L_004057dd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406320u: goto L_00406320;
        case 0x0040632cu: goto L_0040632c;
        case 0x0040632fu: goto L_0040632f;
        case 0x00406336u: goto L_00406336;
        case 0x0040633du: goto L_0040633d;
        case 0x0040634au: goto L_0040634a;
        case 0x00406352u: goto L_00406352;
        default: cpu->eip = entry_eip; return;
    }
L_00406320: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00406352;
        }
L_0040632c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
L_0040632f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406331u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406336u;
        fn_00420710(cpu, 0x00420710u);
        if (__builtin_expect(cpu->eip != 0x00406336u, 0)) cpu_run_trampoline(cpu, 0x00406336u);
L_00406336: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040632f;
        }
L_0040633d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00406345u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040634au;
        fn_00470070(cpu, 0x00470070u);
        if (__builtin_expect(cpu->eip != 0x0040634au, 0)) cpu_run_trampoline(cpu, 0x0040634au);
L_0040634a: ;
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00406352: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406fb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406fb0u: goto L_00406fb0;
        case 0x00406fc1u: goto L_00406fc1;
        case 0x00406fc6u: goto L_00406fc6;
        case 0x00406fccu: goto L_00406fcc;
        case 0x00406fe0u: goto L_00406fe0;
        case 0x00406fe8u: goto L_00406fe8;
        case 0x00406feeu: goto L_00406fee;
        case 0x00407007u: goto L_00407007;
        case 0x0040700eu: goto L_0040700e;
        case 0x00407016u: goto L_00407016;
        case 0x00407020u: goto L_00407020;
        case 0x00407027u: goto L_00407027;
        case 0x00407044u: goto L_00407044;
        case 0x0040704fu: goto L_0040704f;
        case 0x0040706bu: goto L_0040706b;
        case 0x00407075u: goto L_00407075;
        case 0x0040707eu: goto L_0040707e;
        case 0x00407083u: goto L_00407083;
        case 0x00407088u: goto L_00407088;
        case 0x0040708du: goto L_0040708d;
        case 0x00407092u: goto L_00407092;
        case 0x004070b4u: goto L_004070b4;
        case 0x004070d4u: goto L_004070d4;
        case 0x00407108u: goto L_00407108;
        case 0x0040710fu: goto L_0040710f;
        case 0x00407116u: goto L_00407116;
        case 0x0040711du: goto L_0040711d;
        case 0x00407124u: goto L_00407124;
        case 0x00407127u: goto L_00407127;
        case 0x00407135u: goto L_00407135;
        case 0x0040713au: goto L_0040713a;
        default: cpu->eip = entry_eip; return;
    }
L_00406fb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_BL(cpu, (uint8_t)(0x2u));
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00406fcc;
        }
L_00406fc1: ;
        cpu->last_call_va = 0x00406fc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406fc6u;
        fn_00406f50(cpu, 0x00406f50u);
        if (__builtin_expect(cpu->eip != 0x00406fc6u, 0)) cpu_run_trampoline(cpu, 0x00406fc6u);
L_00406fc6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00406fcc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        SET_DL(cpu, (uint8_t)(0x80u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
L_00406fe0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x12u)), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00406fee;
        }
L_00406fe8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00406fe0;
        }
L_00406fee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x12u)), (uint8_t)(BL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00407016;
        }
L_00407007: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00407020;
        }
L_0040700e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x12u)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00407007;
        }
L_00407016: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0040701bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407020u;
        fn_00406f60(cpu, 0x00406f60u);
        if (__builtin_expect(cpu->eip != 0x00407020u, 0)) cpu_run_trampoline(cpu, 0x00407020u);
L_00407020: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407022u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407027u;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x00407027u, 0)) cpu_run_trampoline(cpu, 0x00407027u);
L_00407027: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM16(cpu, (0x4e0e34u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4e0e30u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4e0e38u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4e0e3cu)) = (uint16_t)(AX(cpu));
L_00407044: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00407127;
        }
L_0040704f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x14u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_AX(cpu, (uint16_t)(op_shl16(cpu, AX(cpu), (uint8_t)(0x5u))));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00407066u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040706bu;
        fn_00470000(cpu, 0x00470000u);
        if (__builtin_expect(cpu->eip != 0x0040706bu, 0)) cpu_run_trampoline(cpu, 0x0040706bu);
L_0040706b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00407070u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407075u;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x00407075u, 0)) cpu_run_trampoline(cpu, 0x00407075u);
L_00407075: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00407088;
        }
L_0040707e: ;
        cpu->last_call_va = 0x0040707eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407083u;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x00407083u, 0)) cpu_run_trampoline(cpu, 0x00407083u);
L_00407083: ;
        goto L_00407108;
L_00407088: ;
        cpu->last_call_va = 0x00407088u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040708du;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x0040708du, 0)) cpu_run_trampoline(cpu, 0x0040708du);
L_0040708d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u))));
        if (CC_NE(cpu)) {
            goto L_004070b4;
        }
L_00407092: ;
        MEM32(cpu, (0x4e0e28u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x4af38cu))));
        { uint32_t _a = (0x4e0e30u); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(AX(cpu))); MEM16(cpu, _a) = _v; }
        goto L_004070d4;
L_004070b4: ;
        MEM32(cpu, (0x4e0e2cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af38cu))));
        { uint32_t _a = (0x4e0e30u); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
L_004070d4: ;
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
L_00407108: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00407124;
        }
L_0040710f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00407111u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407116u;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x00407116u, 0)) cpu_run_trampoline(cpu, 0x00407116u);
L_00407116: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00407118u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040711du;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x0040711du, 0)) cpu_run_trampoline(cpu, 0x0040711du);
L_0040711d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040710f;
        }
L_00407124: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00407127: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00407044;
        }
L_00407135: ;
        cpu->last_call_va = 0x00407135u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040713au;
        fn_00406ac0(cpu, 0x00406ac0u);
        if (__builtin_expect(cpu->eip != 0x0040713au, 0)) cpu_run_trampoline(cpu, 0x0040713au);
L_0040713a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004080b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004080b0u: goto L_004080b0;
        case 0x004080beu: goto L_004080be;
        case 0x004080c3u: goto L_004080c3;
        case 0x004080c9u: goto L_004080c9;
        case 0x004080d4u: goto L_004080d4;
        case 0x004080dcu: goto L_004080dc;
        case 0x004080deu: goto L_004080de;
        default: cpu->eip = entry_eip; return;
    }
L_004080b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_004080dc;
        }
L_004080be: ;
        cpu->esi = (uint32_t)(0x4e0e50u);
L_004080c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004080d4;
        }
L_004080c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004080de;
        }
L_004080d4: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_004080c3;
        }
L_004080dc: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004080de: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408d80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408d80u: goto L_00408d80;
        case 0x00408d91u: goto L_00408d91;
        case 0x00408d98u: goto L_00408d98;
        case 0x00408da8u: goto L_00408da8;
        case 0x00408db0u: goto L_00408db0;
        case 0x00408dbau: goto L_00408dba;
        case 0x00408dc2u: goto L_00408dc2;
        case 0x00408dd7u: goto L_00408dd7;
        case 0x00408de5u: goto L_00408de5;
        case 0x00408df5u: goto L_00408df5;
        case 0x00408dfdu: goto L_00408dfd;
        case 0x00408e07u: goto L_00408e07;
        case 0x00408e0fu: goto L_00408e0f;
        case 0x00408e24u: goto L_00408e24;
        case 0x00408e32u: goto L_00408e32;
        case 0x00408e42u: goto L_00408e42;
        case 0x00408e4au: goto L_00408e4a;
        case 0x00408e54u: goto L_00408e54;
        case 0x00408e5cu: goto L_00408e5c;
        case 0x00408e78u: goto L_00408e78;
        case 0x00408e86u: goto L_00408e86;
        case 0x00408e96u: goto L_00408e96;
        case 0x00408e9eu: goto L_00408e9e;
        case 0x00408ea8u: goto L_00408ea8;
        case 0x00408eb0u: goto L_00408eb0;
        case 0x00408eccu: goto L_00408ecc;
        case 0x00408edau: goto L_00408eda;
        case 0x00408eeau: goto L_00408eea;
        case 0x00408ef2u: goto L_00408ef2;
        case 0x00408efcu: goto L_00408efc;
        case 0x00408f04u: goto L_00408f04;
        case 0x00408f15u: goto L_00408f15;
        case 0x00408f1eu: goto L_00408f1e;
        case 0x00408f3au: goto L_00408f3a;
        case 0x00408f4au: goto L_00408f4a;
        case 0x00408f52u: goto L_00408f52;
        case 0x00408f5cu: goto L_00408f5c;
        case 0x00408f64u: goto L_00408f64;
        case 0x00408f75u: goto L_00408f75;
        case 0x00408f7eu: goto L_00408f7e;
        case 0x00408f8fu: goto L_00408f8f;
        default: cpu->eip = entry_eip; return;
    }
L_00408d80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_A(cpu)) {
            goto L_00408f8f;
        }
L_00408d91: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x408f9cu))) {
            case 0x00408d98u: goto L_00408d98;
            case 0x00408de5u: goto L_00408de5;
            case 0x00408e32u: goto L_00408e32;
            case 0x00408e86u: goto L_00408e86;
            case 0x00408edau: goto L_00408eda;
            case 0x00408f3au: goto L_00408f3a;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x408f9cu))); return;
        }
L_00408d98: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00408db0;
        }
L_00408da8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408db0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00408dc2;
        }
L_00408dba: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408dc2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00408f8f;
        }
L_00408dd7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x1000000u)));
        goto L_00408f1e;
L_00408de5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00408dfd;
        }
L_00408df5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408dfd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_00408e0f;
        }
L_00408e07: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408e0f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00408f8f;
        }
L_00408e24: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x800000u)));
        goto L_00408f7e;
L_00408e32: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00408e4a;
        }
L_00408e42: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408e4a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00408e5c;
        }
L_00408e54: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408e5c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_00408f8f;
        }
L_00408e78: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x400000u)));
        goto L_00408f1e;
L_00408e86: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00408e9e;
        }
L_00408e96: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408e9e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_00408eb0;
        }
L_00408ea8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408eb0: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_00408f8f;
        }
L_00408ecc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x200000u)));
        goto L_00408f7e;
L_00408eda: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00408ef2;
        }
L_00408eea: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408ef2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00408f04;
        }
L_00408efc: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408f04: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00408f8f;
        }
L_00408f15: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x100000u)));
L_00408f1e: ;
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408f3a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00408f52;
        }
L_00408f4a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408f52: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_00408f64;
        }
L_00408f5c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00408f64: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00408f8f;
        }
L_00408f75: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x80000u)));
L_00408f7e: ;
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
L_00408f8f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0040a770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040a770u: goto L_0040a770;
        case 0x0040a789u: goto L_0040a789;
        case 0x0040a79fu: goto L_0040a79f;
        case 0x0040a7aau: goto L_0040a7aa;
        case 0x0040a7aeu: goto L_0040a7ae;
        case 0x0040a7b3u: goto L_0040a7b3;
        case 0x0040a7c0u: goto L_0040a7c0;
        case 0x0040a7c4u: goto L_0040a7c4;
        case 0x0040a7c6u: goto L_0040a7c6;
        case 0x0040a7cbu: goto L_0040a7cb;
        case 0x0040a7ceu: goto L_0040a7ce;
        case 0x0040a7dcu: goto L_0040a7dc;
        case 0x0040a7e8u: goto L_0040a7e8;
        case 0x0040a7f1u: goto L_0040a7f1;
        default: cpu->eip = entry_eip; return;
    }
L_0040a770: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0040a7f1;
        }
L_0040a789: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x484cu)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->edi = (uint32_t)((cpu->eax + 0x64u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x60u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 4u)));
L_0040a79f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffffcu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0040a7ae;
        }
L_0040a7aa: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
L_0040a7ae: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_GE(cpu)) {
            goto L_0040a7ce;
        }
L_0040a7b3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040a7c4;
        }
L_0040a7c0: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0040a7c6;
L_0040a7c4: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_0040a7c6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0040a7e8;
        }
L_0040a7cb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0040a7ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x6cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040a79f;
        }
L_0040a7dc: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040a7e8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040a7f1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040fc20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040fc20u: goto L_0040fc20;
        case 0x0040fc47u: goto L_0040fc47;
        case 0x0040fc4cu: goto L_0040fc4c;
        case 0x0040fc57u: goto L_0040fc57;
        case 0x0040fc60u: goto L_0040fc60;
        case 0x0040fc6au: goto L_0040fc6a;
        case 0x0040fc73u: goto L_0040fc73;
        case 0x0040fc81u: goto L_0040fc81;
        case 0x0040fce0u: goto L_0040fce0;
        case 0x0040fdaau: goto L_0040fdaa;
        case 0x0040fdbbu: goto L_0040fdbb;
        case 0x0040fdfdu: goto L_0040fdfd;
        default: cpu->eip = entry_eip; return;
    }
L_0040fc20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0x324u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        MEM32(cpu, (cpu->ebx + 0x328u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0040fc57;
        }
L_0040fc47: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_E(cpu)) {
            goto L_0040fc57;
        }
L_0040fc4c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->ebx + 0x32cu)) = (uint32_t)(cpu->edx);
        goto L_0040fc73;
L_0040fc57: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        cpu->last_call_va = 0x0040fc5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040fc60u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040fc60u, 0)) cpu_run_trampoline(cpu, 0x0040fc60u);
L_0040fc60: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x32cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040fc73;
        }
L_0040fc6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->ebx + 0x330u)) = (uint32_t)(cpu->eax);
L_0040fc73: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x80u))));
        cpu->last_call_va = 0x0040fc7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040fc81u;
        fn_00460210(cpu, 0x00460210u);
        if (__builtin_expect(cpu->eip != 0x0040fc81u, 0)) cpu_run_trampoline(cpu, 0x0040fc81u);
L_0040fc81: ;
        MEM32(cpu, (cpu->ebx + 0x334u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x340u));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebx + 0x33cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)((cpu->eax + 0x40u));
        cpu->edi = (uint32_t)((cpu->ebx + 0x370u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->ebx + 0x3a0u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74u)));
        MEM32(cpu, (cpu->ebx + 0x3a4u)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x78u))));
        cpu->last_call_va = 0x0040fcdbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040fce0u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040fce0u, 0)) cpu_run_trampoline(cpu, 0x0040fce0u);
L_0040fce0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebx + 0x3a8u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x7cu)));
        MEM32(cpu, (cpu->ebx + 0x3acu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x80u)));
        MEM32(cpu, (cpu->ebx + 0x3b0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x88u)));
        MEM32(cpu, (cpu->ebx + 0x3b8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8cu)));
        MEM32(cpu, (cpu->ebx + 0x3bcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x90u)));
        MEM32(cpu, (cpu->ebx + 0x3c0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x94u)));
        MEM32(cpu, (cpu->ebx + 0x3c4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        MEM32(cpu, (cpu->ebx + 0x3c8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x9cu)));
        MEM32(cpu, (cpu->ebx + 0x3ccu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xa0u)));
        MEM32(cpu, (cpu->ebx + 0x3d0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xa4u)));
        MEM32(cpu, (cpu->ebx + 0x3d4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xa8u)));
        MEM32(cpu, (cpu->ebx + 0x3d8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xacu)));
        MEM32(cpu, (cpu->ebx + 0x3dcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xb0u)));
        MEM32(cpu, (cpu->ebx + 0x3e0u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x8u));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0x31cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x3b4u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x84u)), (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040fdfd;
        }
L_0040fdaa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040fdb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040fdbbu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040fdbbu, 0)) cpu_run_trampoline(cpu, 0x0040fdbbu);
L_0040fdbb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x6cu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x34u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x8u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x34u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3b4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebx + 0x3b4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x84u)));
        cpu->eax = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0040fdaa;
        }
L_0040fdfd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3b4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00411350(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411350u: goto L_00411350;
        case 0x0041135fu: goto L_0041135f;
        case 0x0041136cu: goto L_0041136c;
        case 0x00411373u: goto L_00411373;
        case 0x00411383u: goto L_00411383;
        default: cpu->eip = entry_eip; return;
    }
L_00411350: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x78u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00411383;
        }
L_0041135f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->ecx = (uint32_t)(0x1cu);
        cpu->last_call_va = 0x00411367u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041136cu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0041136cu, 0)) cpu_run_trampoline(cpu, 0x0041136cu);
L_0041136c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00411383;
        }
L_00411373: ;
        { uint32_t _a = (cpu->esi + 0x50u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x8u)); MEM8(cpu, _a) = _v; }
        cpu->esi = (uint32_t)((cpu->edi + 0x20u));
        cpu->ecx = (uint32_t)(0x5u);
        cpu->edi = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
L_00411383: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00414d40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00414d40u: goto L_00414d40;
        case 0x00414d4fu: goto L_00414d4f;
        case 0x00414d59u: goto L_00414d59;
        case 0x00414d5bu: goto L_00414d5b;
        case 0x00414d5fu: goto L_00414d5f;
        case 0x00414da1u: goto L_00414da1;
        default: cpu->eip = entry_eip; return;
    }
L_00414d40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00414d59;
        }
L_00414d4f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebx + 0x3660u)) = (uint32_t)(cpu->eax);
        goto L_00414d5b;
L_00414d59: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00414d5b: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00414da1;
        }
L_00414d5f: ;
        cpu->ecx = (uint32_t)(0xdcu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x358u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x35cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->esi + 0x8u));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebx + 0x32ecu));
        MEM32(cpu, (cpu->esi + 0x31cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
L_00414da1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419b20(CPU* cpu, uint32_t entry_eip) {
L_00419b20: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x18u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fffu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ba40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ba40u: goto L_0041ba40;
        case 0x0041ba48u: goto L_0041ba48;
        default: cpu->eip = entry_eip; return;
    }
L_0041ba40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041ba43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ba48u;
        fn_004045f0(cpu, 0x004045f0u);
        if (__builtin_expect(cpu->eip != 0x0041ba48u, 0)) cpu_run_trampoline(cpu, 0x0041ba48u);
L_0041ba48: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x41ba10u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041d470(CPU* cpu, uint32_t entry_eip) {
L_0041d470: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e38c4u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e38c8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x4e38c4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e38c8u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ee20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ee20u: goto L_0041ee20;
        case 0x0041ee25u: goto L_0041ee25;
        default: cpu->eip = entry_eip; return;
    }
L_0041ee20: ;
        cpu->last_call_va = 0x0041ee20u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ee25u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x0041ee25u, 0)) cpu_run_trampoline(cpu, 0x0041ee25u);
L_0041ee25: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420630(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420630u: goto L_00420630;
        case 0x00420639u: goto L_00420639;
        case 0x00420644u: goto L_00420644;
        case 0x00420651u: goto L_00420651;
        case 0x00420660u: goto L_00420660;
        default: cpu->eip = entry_eip; return;
    }
L_00420630: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x12u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00420660;
        }
L_00420639: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xeu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00420651;
        }
L_00420644: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->esi + 0xcu));
        cpu->last_call_va = 0x0042064cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420651u;
        fn_0043ecb0(cpu, 0x0043ecb0u);
        if (__builtin_expect(cpu->eip != 0x00420651u, 0)) cpu_run_trampoline(cpu, 0x00420651u);
L_00420651: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3c2cu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e3c2cu)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00420660: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3c08u)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3c08u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420c40(CPU* cpu, uint32_t entry_eip) {
L_00420c40: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x5u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421d30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421d30u: goto L_00421d30;
        case 0x00421d40u: goto L_00421d40;
        default: cpu->eip = entry_eip; return;
    }
L_00421d30: ;
        goto L_00421d40;
L_00421d40: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4c8a84u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(0x421a40u);
        MEM32(cpu, (0x4b28acu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b28b4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x421cb0u);
        MEM32(cpu, (0x4b28d0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b28d8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b28f4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b28f8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b28fcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b2918u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b291cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b2920u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b293cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b2940u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b2944u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4b28bcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b28e0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b2904u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b2928u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (0x4b28c0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b28e4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b2908u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b292cu)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4b28a4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b28a8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b28b0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b28b8u)) = (uint32_t)(0x4b2cacu);
        MEM32(cpu, (0x4b28c4u)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x4b28c8u)) = (uint32_t)(0x4b2c74u);
        MEM32(cpu, (0x4b28ccu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b28d4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b28dcu)) = (uint32_t)(0x4b2ca0u);
        MEM32(cpu, (0x4b28e8u)) = (uint32_t)(0x4u);
        MEM32(cpu, (0x4b28ecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b28f0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b2900u)) = (uint32_t)(0x4b2c8cu);
        MEM32(cpu, (0x4b290cu)) = (uint32_t)(0x8u);
        MEM32(cpu, (0x4b2910u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b2914u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b2924u)) = (uint32_t)(0x4b2c78u);
        MEM32(cpu, (0x4b2930u)) = (uint32_t)(0x10u);
        MEM32(cpu, (0x4b2934u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b2938u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b2948u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b294cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b2950u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b2954u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b2958u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b295cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b2960u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b2964u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b2968u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423750u: goto L_00423750;
        case 0x00423766u: goto L_00423766;
        case 0x0042376fu: goto L_0042376f;
        case 0x00423778u: goto L_00423778;
        case 0x00423787u: goto L_00423787;
        case 0x00423797u: goto L_00423797;
        case 0x0042379cu: goto L_0042379c;
        case 0x004237a6u: goto L_004237a6;
        case 0x004237b0u: goto L_004237b0;
        case 0x004237bau: goto L_004237ba;
        case 0x004237bfu: goto L_004237bf;
        case 0x004237c9u: goto L_004237c9;
        case 0x004237cfu: goto L_004237cf;
        case 0x004237d8u: goto L_004237d8;
        case 0x004237ddu: goto L_004237dd;
        case 0x004237e3u: goto L_004237e3;
        case 0x004237e5u: goto L_004237e5;
        case 0x004237eau: goto L_004237ea;
        case 0x004237eeu: goto L_004237ee;
        case 0x004237f1u: goto L_004237f1;
        case 0x004237fbu: goto L_004237fb;
        case 0x00423801u: goto L_00423801;
        case 0x00423808u: goto L_00423808;
        case 0x0042380cu: goto L_0042380c;
        case 0x00423811u: goto L_00423811;
        case 0x00423824u: goto L_00423824;
        case 0x00423829u: goto L_00423829;
        case 0x00423839u: goto L_00423839;
        case 0x00423840u: goto L_00423840;
        case 0x00423846u: goto L_00423846;
        case 0x0042384bu: goto L_0042384b;
        case 0x00423852u: goto L_00423852;
        case 0x00423858u: goto L_00423858;
        case 0x00423868u: goto L_00423868;
        case 0x0042386fu: goto L_0042386f;
        case 0x00423876u: goto L_00423876;
        case 0x0042387cu: goto L_0042387c;
        case 0x00423889u: goto L_00423889;
        case 0x0042388bu: goto L_0042388b;
        case 0x0042388eu: goto L_0042388e;
        case 0x0042389bu: goto L_0042389b;
        case 0x0042389du: goto L_0042389d;
        case 0x004238a7u: goto L_004238a7;
        case 0x004238b7u: goto L_004238b7;
        case 0x004238bcu: goto L_004238bc;
        case 0x004238cdu: goto L_004238cd;
        case 0x004238d2u: goto L_004238d2;
        case 0x004238d7u: goto L_004238d7;
        case 0x004238deu: goto L_004238de;
        case 0x004238e2u: goto L_004238e2;
        case 0x004238ecu: goto L_004238ec;
        case 0x004238f0u: goto L_004238f0;
        case 0x004238f5u: goto L_004238f5;
        case 0x004238fdu: goto L_004238fd;
        case 0x00423903u: goto L_00423903;
        case 0x0042390fu: goto L_0042390f;
        case 0x00423920u: goto L_00423920;
        case 0x00423929u: goto L_00423929;
        case 0x0042392eu: goto L_0042392e;
        case 0x00423939u: goto L_00423939;
        case 0x00423942u: goto L_00423942;
        case 0x0042394bu: goto L_0042394b;
        case 0x00423953u: goto L_00423953;
        case 0x00423966u: goto L_00423966;
        case 0x00423973u: goto L_00423973;
        case 0x0042397du: goto L_0042397d;
        case 0x00423985u: goto L_00423985;
        case 0x0042398bu: goto L_0042398b;
        case 0x00423994u: goto L_00423994;
        case 0x0042399bu: goto L_0042399b;
        case 0x004239a1u: goto L_004239a1;
        case 0x004239b4u: goto L_004239b4;
        case 0x004239b9u: goto L_004239b9;
        case 0x004239c1u: goto L_004239c1;
        case 0x004239cdu: goto L_004239cd;
        case 0x004239d9u: goto L_004239d9;
        case 0x004239e0u: goto L_004239e0;
        case 0x004239e7u: goto L_004239e7;
        case 0x004239eeu: goto L_004239ee;
        case 0x004239f5u: goto L_004239f5;
        case 0x004239fcu: goto L_004239fc;
        case 0x004239feu: goto L_004239fe;
        case 0x00423a03u: goto L_00423a03;
        case 0x00423a0au: goto L_00423a0a;
        case 0x00423a0fu: goto L_00423a0f;
        case 0x00423a1cu: goto L_00423a1c;
        case 0x00423a21u: goto L_00423a21;
        case 0x00423a2au: goto L_00423a2a;
        case 0x00423a43u: goto L_00423a43;
        case 0x00423a5cu: goto L_00423a5c;
        case 0x00423a7eu: goto L_00423a7e;
        case 0x00423a98u: goto L_00423a98;
        case 0x00423aafu: goto L_00423aaf;
        case 0x00423ab6u: goto L_00423ab6;
        case 0x00423abbu: goto L_00423abb;
        case 0x00423abfu: goto L_00423abf;
        case 0x00423ac4u: goto L_00423ac4;
        case 0x00423accu: goto L_00423acc;
        case 0x00423ad1u: goto L_00423ad1;
        case 0x00423ad6u: goto L_00423ad6;
        case 0x00423adau: goto L_00423ada;
        case 0x00423ae7u: goto L_00423ae7;
        case 0x00423ae9u: goto L_00423ae9;
        case 0x00423af1u: goto L_00423af1;
        case 0x00423af6u: goto L_00423af6;
        case 0x00423afau: goto L_00423afa;
        case 0x00423affu: goto L_00423aff;
        case 0x00423b06u: goto L_00423b06;
        case 0x00423b0bu: goto L_00423b0b;
        case 0x00423b0fu: goto L_00423b0f;
        case 0x00423b14u: goto L_00423b14;
        case 0x00423b19u: goto L_00423b19;
        case 0x00423b1eu: goto L_00423b1e;
        case 0x00423b26u: goto L_00423b26;
        case 0x00423b28u: goto L_00423b28;
        case 0x00423b2du: goto L_00423b2d;
        case 0x00423b35u: goto L_00423b35;
        case 0x00423b3du: goto L_00423b3d;
        case 0x00423b49u: goto L_00423b49;
        case 0x00423b50u: goto L_00423b50;
        case 0x00423b60u: goto L_00423b60;
        case 0x00423b6au: goto L_00423b6a;
        case 0x00423b72u: goto L_00423b72;
        case 0x00423b7au: goto L_00423b7a;
        case 0x00423b7fu: goto L_00423b7f;
        default: cpu->eip = entry_eip; return;
    }
L_00423750: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00423761u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423766u;
        fn_00423710(cpu, 0x00423710u);
        if (__builtin_expect(cpu->eip != 0x00423766u, 0)) cpu_run_trampoline(cpu, 0x00423766u);
L_00423766: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042376au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042376fu;
        fn_00420a80(cpu, 0x00420a80u);
        if (__builtin_expect(cpu->eip != 0x0042376fu, 0)) cpu_run_trampoline(cpu, 0x0042376fu);
L_0042376f: ;
        op_cmp16(cpu, MEM16(cpu, (0x4e4a98u)), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00423787;
        }
L_00423778: ;
        cpu->edx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(0x4e4a98u);
        cpu->last_call_va = 0x00423782u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423787u;
        fn_0044a750(cpu, 0x0044a750u);
        if (__builtin_expect(cpu->eip != 0x00423787u, 0)) cpu_run_trampoline(cpu, 0x00423787u);
L_00423787: ;
        cpu->ecx = (uint32_t)(0x4b4f30u);
        MEM32(cpu, (0x4f0660u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00423792u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423797u;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x00423797u, 0)) cpu_run_trampoline(cpu, 0x00423797u);
L_00423797: ;
        cpu->last_call_va = 0x00423797u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042379cu;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x0042379cu, 0)) cpu_run_trampoline(cpu, 0x0042379cu);
L_0042379c: ;
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004237a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004237a6u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004237a6u, 0)) cpu_run_trampoline(cpu, 0x004237a6u);
L_004237a6: ;
        cpu->ecx = (uint32_t)(0x4b5050u);
        cpu->last_call_va = 0x004237abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004237b0u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x004237b0u, 0)) cpu_run_trampoline(cpu, 0x004237b0u);
L_004237b0: ;
        cpu->ecx = (uint32_t)(0x4b50e0u);
        cpu->last_call_va = 0x004237b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004237bau;
        fn_00407e80(cpu, 0x00407e80u);
        if (__builtin_expect(cpu->eip != 0x004237bau, 0)) cpu_run_trampoline(cpu, 0x004237bau);
L_004237ba: ;
        cpu->last_call_va = 0x004237bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004237bfu;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x004237bfu, 0)) cpu_run_trampoline(cpu, 0x004237bfu);
L_004237bf: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004237c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004237c9u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004237c9u, 0)) cpu_run_trampoline(cpu, 0x004237c9u);
L_004237c9: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004237f1;
        }
L_004237cf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004237e5;
        }
L_004237d8: ;
        cpu->last_call_va = 0x004237d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004237ddu;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x004237ddu, 0)) cpu_run_trampoline(cpu, 0x004237ddu);
L_004237dd: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004237cf;
        }
L_004237e3: ;
        goto L_004237f1;
L_004237e5: ;
        cpu->last_call_va = 0x004237e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004237eau;
        fn_00423d10(cpu, 0x00423d10u);
        if (__builtin_expect(cpu->eip != 0x004237eau, 0)) cpu_run_trampoline(cpu, 0x004237eau);
L_004237ea: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004237f1;
        }
L_004237ee: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_004237f1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004237f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004237fbu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004237fbu, 0)) cpu_run_trampoline(cpu, 0x004237fbu);
L_004237fb: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00423846;
        }
L_00423801: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423803u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423808u;
        fn_00423d10(cpu, 0x00423d10u);
        if (__builtin_expect(cpu->eip != 0x00423808u, 0)) cpu_run_trampoline(cpu, 0x00423808u);
L_00423808: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00423829;
        }
L_0042380c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00423839;
        }
L_00423811: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4bd8u);
        cpu->last_call_va = 0x0042381fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423824u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00423824u, 0)) cpu_run_trampoline(cpu, 0x00423824u);
L_00423824: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00423839;
L_00423829: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00423834u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423839u;
        fn_00408180(cpu, 0x00408180u);
        if (__builtin_expect(cpu->eip != 0x00423839u, 0)) cpu_run_trampoline(cpu, 0x00423839u);
L_00423839: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042383bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423840u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00423840u, 0)) cpu_run_trampoline(cpu, 0x00423840u);
L_00423840: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00423801;
        }
L_00423846: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042389d;
        }
L_0042384b: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042384du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423852u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00423852u, 0)) cpu_run_trampoline(cpu, 0x00423852u);
L_00423852: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042388e;
        }
L_00423858: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4bd8u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00423863u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423868u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00423868u, 0)) cpu_run_trampoline(cpu, 0x00423868u);
L_00423868: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042388b;
        }
L_0042386f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423871u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423876u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00423876u, 0)) cpu_run_trampoline(cpu, 0x00423876u);
L_00423876: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00423858;
        }
L_0042387c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00423884u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423889u;
        fn_00407800(cpu, 0x00407800u);
        if (__builtin_expect(cpu->eip != 0x00423889u, 0)) cpu_run_trampoline(cpu, 0x00423889u);
L_00423889: ;
        goto L_004238b7;
L_0042388b: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0042388e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00423896u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042389bu;
        fn_00407800(cpu, 0x00407800u);
        if (__builtin_expect(cpu->eip != 0x0042389bu, 0)) cpu_run_trampoline(cpu, 0x0042389bu);
L_0042389b: ;
        goto L_004238b7;
L_0042389d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004238a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004238a7u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004238a7u, 0)) cpu_run_trampoline(cpu, 0x004238a7u);
L_004238a7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x004238b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004238b7u;
        fn_00408180(cpu, 0x00408180u);
        if (__builtin_expect(cpu->eip != 0x004238b7u, 0)) cpu_run_trampoline(cpu, 0x004238b7u);
L_004238b7: ;
        cpu->last_call_va = 0x004238b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004238bcu;
        fn_00445810(cpu, 0x00445810u);
        if (__builtin_expect(cpu->eip != 0x004238bcu, 0)) cpu_run_trampoline(cpu, 0x004238bcu);
L_004238bc: ;
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x541068u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004238c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004238cdu;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x004238cdu, 0)) cpu_run_trampoline(cpu, 0x004238cdu);
L_004238cd: ;
        cpu->last_call_va = 0x004238cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004238d2u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x004238d2u, 0)) cpu_run_trampoline(cpu, 0x004238d2u);
L_004238d2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00423953;
        }
L_004238d7: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x004238d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004238deu;
        fn_00432160(cpu, 0x00432160u);
        if (__builtin_expect(cpu->eip != 0x004238deu, 0)) cpu_run_trampoline(cpu, 0x004238deu);
L_004238de: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004238f5;
        }
L_004238e2: ;
        cpu->ecx = (uint32_t)(0x4e4a98u);
        cpu->last_call_va = 0x004238e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004238ecu;
        fn_004319e0(cpu, 0x004319e0u);
        if (__builtin_expect(cpu->eip != 0x004238ecu, 0)) cpu_run_trampoline(cpu, 0x004238ecu);
L_004238ec: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004238f5;
        }
L_004238f0: ;
        cpu->ebx = (uint32_t)(0x1u);
L_004238f5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x004238f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004238fdu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004238fdu, 0)) cpu_run_trampoline(cpu, 0x004238fdu);
L_004238fd: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        cpu->esi = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00423939;
        }
L_00423903: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->ebx = (uint32_t)(0x80000000u);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00423920;
        }
L_0042390f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0042391bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423920u;
        fn_004080f0(cpu, 0x004080f0u);
        if (__builtin_expect(cpu->eip != 0x00423920u, 0)) cpu_run_trampoline(cpu, 0x00423920u);
L_00423920: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x18u)), (uint32_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_00423953;
        }
L_00423929: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x3cu)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00423953;
        }
L_0042392e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x1u);
        goto L_0042394b;
L_00423939: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x3cu)), (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_00423953;
        }
L_00423942: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->edx = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
L_0042394b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x0042394eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423953u;
        fn_00408180(cpu, 0x00408180u);
        if (__builtin_expect(cpu->eip != 0x00423953u, 0)) cpu_run_trampoline(cpu, 0x00423953u);
L_00423953: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00423961u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423966u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00423966u, 0)) cpu_run_trampoline(cpu, 0x00423966u);
L_00423966: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042396eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423973u;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x00423973u, 0)) cpu_run_trampoline(cpu, 0x00423973u);
L_00423973: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x423d90u));
        if (CC_NE(cpu)) {
            goto L_004239b9;
        }
L_0042397d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x00423980u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423985u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00423985u, 0)) cpu_run_trampoline(cpu, 0x00423985u);
L_00423985: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004239a1;
        }
L_0042398b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042398fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423994u;
        fn_00407800(cpu, 0x00407800u);
        if (__builtin_expect(cpu->eip != 0x00423994u, 0)) cpu_run_trampoline(cpu, 0x00423994u);
L_00423994: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00423996u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042399bu;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x0042399bu, 0)) cpu_run_trampoline(cpu, 0x0042399bu);
L_0042399b: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0042398b;
        }
L_004239a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->edx = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004239afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004239b4u;
        fn_00407800(cpu, 0x00407800u);
        if (__builtin_expect(cpu->eip != 0x004239b4u, 0)) cpu_run_trampoline(cpu, 0x004239b4u);
L_004239b4: ;
        cpu->last_call_va = 0x004239b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004239b9u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x004239b9u, 0)) cpu_run_trampoline(cpu, 0x004239b9u);
L_004239b9: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x426730u));
        if (CC_E(cpu)) {
            goto L_004239cd;
        }
L_004239c1: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x426780u));
        if (CC_NE(cpu)) {
            goto L_00423b2d;
        }
L_004239cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_00423a03;
        }
L_004239d9: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x423b88u))) {
            case 0x004239e0u: goto L_004239e0;
            case 0x004239e7u: goto L_004239e7;
            case 0x004239eeu: goto L_004239ee;
            case 0x004239f5u: goto L_004239f5;
            case 0x004239fcu: goto L_004239fc;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x423b88u))); return;
        }
L_004239e0: ;
        cpu->ecx = (uint32_t)(0x1u);
        goto L_004239fe;
L_004239e7: ;
        cpu->ecx = (uint32_t)(0x2u);
        goto L_004239fe;
L_004239ee: ;
        cpu->ecx = (uint32_t)(0x3u);
        goto L_004239fe;
L_004239f5: ;
        cpu->ecx = (uint32_t)(0x4u);
        goto L_004239fe;
L_004239fc: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004239fe: ;
        cpu->last_call_va = 0x004239feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423a03u;
        fn_00449280(cpu, 0x00449280u);
        if (__builtin_expect(cpu->eip != 0x00423a03u, 0)) cpu_run_trampoline(cpu, 0x00423a03u);
L_00423a03: ;
        SET_CL(cpu, (uint8_t)(0x1u));
        cpu->last_call_va = 0x00423a05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423a0au;
        fn_00433b20(cpu, 0x00433b20u);
        if (__builtin_expect(cpu->eip != 0x00423a0au, 0)) cpu_run_trampoline(cpu, 0x00423a0au);
L_00423a0a: ;
        cpu->last_call_va = 0x00423a0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423a0fu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00423a0fu, 0)) cpu_run_trampoline(cpu, 0x00423a0fu);
L_00423a0f: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00423a17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423a1cu;
        fn_00422020(cpu, 0x00422020u);
        if (__builtin_expect(cpu->eip != 0x00423a1cu, 0)) cpu_run_trampoline(cpu, 0x00423a1cu);
L_00423a1c: ;
        cpu->last_call_va = 0x00423a1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423a21u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00423a21u, 0)) cpu_run_trampoline(cpu, 0x00423a21u);
L_00423a21: ;
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        SET_BL(cpu, (uint8_t)(op_dec8(cpu, BL(cpu))));
        cpu->last_call_va = 0x00423a25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423a2au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00423a2au, 0)) cpu_run_trampoline(cpu, 0x00423a2au);
L_00423a2a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM8(cpu, ((cpu->ecx * 4u) + 0x551b78u)) = (uint8_t)(BL(cpu));
        cpu->last_call_va = 0x00423a3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423a43u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00423a43u, 0)) cpu_run_trampoline(cpu, 0x00423a43u);
L_00423a43: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x551b24u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00423a57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423a5cu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00423a5cu, 0)) cpu_run_trampoline(cpu, 0x00423a5cu);
L_00423a5c: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4a98u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x551b20u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00423a79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423a7eu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00423a7eu, 0)) cpu_run_trampoline(cpu, 0x00423a7eu);
L_00423a7e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x551b64u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00423a93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423a98u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00423a98u, 0)) cpu_run_trampoline(cpu, 0x00423a98u);
L_00423a98: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x426730u));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x551b1cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00423ab6;
        }
L_00423aaf: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00423ab1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423ab6u;
        fn_0041c9d0(cpu, 0x0041c9d0u);
        if (__builtin_expect(cpu->eip != 0x00423ab6u, 0)) cpu_run_trampoline(cpu, 0x00423ab6u);
L_00423ab6: ;
        cpu->last_call_va = 0x00423ab6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423abbu;
        fn_00449290(cpu, 0x00449290u);
        if (__builtin_expect(cpu->eip != 0x00423abbu, 0)) cpu_run_trampoline(cpu, 0x00423abbu);
L_00423abb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00423b2d;
        }
L_00423abf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_G(cpu)) {
            goto L_00423b2d;
        }
L_00423ac4: ;
        op_cmp32(cpu, MEM32(cpu, (0x551b1cu)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00423ad1;
        }
L_00423acc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00423ae9;
        }
L_00423ad1: ;
        cpu->last_call_va = 0x00423ad1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423ad6u;
        fn_00449360(cpu, 0x00449360u);
        if (__builtin_expect(cpu->eip != 0x00423ad6u, 0)) cpu_run_trampoline(cpu, 0x00423ad6u);
L_00423ad6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00423ae9;
        }
L_00423ada: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(0x4c7d18u);
        cpu->last_call_va = 0x00423ae2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423ae7u;
        fn_00423ba0(cpu, 0x00423ba0u);
        if (__builtin_expect(cpu->eip != 0x00423ae7u, 0)) cpu_run_trampoline(cpu, 0x00423ae7u);
L_00423ae7: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00423ae9: ;
        op_cmp32(cpu, MEM32(cpu, (0x551b1cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00423b2d;
        }
L_00423af1: ;
        cpu->last_call_va = 0x00423af1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423af6u;
        fn_00449450(cpu, 0x00449450u);
        if (__builtin_expect(cpu->eip != 0x00423af6u, 0)) cpu_run_trampoline(cpu, 0x00423af6u);
L_00423af6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00423b06;
        }
L_00423afa: ;
        cpu->last_call_va = 0x00423afau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423affu;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x00423affu, 0)) cpu_run_trampoline(cpu, 0x00423affu);
L_00423aff: ;
        cpu->edx = (uint32_t)(0x4c7cc8u);
        goto L_00423b1e;
L_00423b06: ;
        cpu->last_call_va = 0x00423b06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423b0bu;
        fn_00449520(cpu, 0x00449520u);
        if (__builtin_expect(cpu->eip != 0x00423b0bu, 0)) cpu_run_trampoline(cpu, 0x00423b0bu);
L_00423b0b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00423b28;
        }
L_00423b0f: ;
        cpu->last_call_va = 0x00423b0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423b14u;
        fn_004497d0(cpu, 0x004497d0u);
        if (__builtin_expect(cpu->eip != 0x00423b14u, 0)) cpu_run_trampoline(cpu, 0x00423b14u);
L_00423b14: ;
        cpu->last_call_va = 0x00423b14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423b19u;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x00423b19u, 0)) cpu_run_trampoline(cpu, 0x00423b19u);
L_00423b19: ;
        cpu->edx = (uint32_t)(0x4c7c98u);
L_00423b1e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x00423b21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423b26u;
        fn_00423ba0(cpu, 0x00423ba0u);
        if (__builtin_expect(cpu->eip != 0x00423b26u, 0)) cpu_run_trampoline(cpu, 0x00423b26u);
L_00423b26: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00423b28: ;
        cpu->last_call_va = 0x00423b28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423b2du;
        fn_00423d70(cpu, 0x00423d70u);
        if (__builtin_expect(cpu->eip != 0x00423b2du, 0)) cpu_run_trampoline(cpu, 0x00423b2du);
L_00423b2d: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x426730u));
        if (CC_E(cpu)) {
            goto L_00423b49;
        }
L_00423b35: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x426780u));
        if (CC_E(cpu)) {
            goto L_00423b49;
        }
L_00423b3d: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x422ac0u));
        if (CC_NE(cpu)) {
            goto L_004238d2;
        }
L_00423b49: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00423b6a;
        }
L_00423b50: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4bd8u);
        cpu->last_call_va = 0x00423b5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423b60u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00423b60u, 0)) cpu_run_trampoline(cpu, 0x00423b60u);
L_00423b60: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00423b65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423b6au;
        fn_00420ad0(cpu, 0x00420ad0u);
        if (__builtin_expect(cpu->eip != 0x00423b6au, 0)) cpu_run_trampoline(cpu, 0x00423b6au);
L_00423b6a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x00423b6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423b72u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00423b72u, 0)) cpu_run_trampoline(cpu, 0x00423b72u);
L_00423b72: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x00423b75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423b7au;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00423b7au, 0)) cpu_run_trampoline(cpu, 0x00423b7au);
L_00423b7a: ;
        cpu->last_call_va = 0x00423b7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423b7fu;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00423b7fu, 0)) cpu_run_trampoline(cpu, 0x00423b7fu);
L_00423b7f: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425050(CPU* cpu, uint32_t entry_eip) {
L_00425050: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x4u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00426820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00426820u: goto L_00426820;
        case 0x00426828u: goto L_00426828;
        case 0x00426831u: goto L_00426831;
        case 0x00426838u: goto L_00426838;
        case 0x0042683fu: goto L_0042683f;
        case 0x00426845u: goto L_00426845;
        case 0x0042684cu: goto L_0042684c;
        case 0x00426858u: goto L_00426858;
        case 0x00426862u: goto L_00426862;
        case 0x0042686cu: goto L_0042686c;
        case 0x00426876u: goto L_00426876;
        case 0x0042687bu: goto L_0042687b;
        case 0x00426882u: goto L_00426882;
        case 0x00426887u: goto L_00426887;
        case 0x00426897u: goto L_00426897;
        case 0x004268a4u: goto L_004268a4;
        case 0x004268aau: goto L_004268aa;
        case 0x004268b1u: goto L_004268b1;
        case 0x004268b7u: goto L_004268b7;
        case 0x004268bcu: goto L_004268bc;
        case 0x004268c3u: goto L_004268c3;
        case 0x004268c8u: goto L_004268c8;
        default: cpu->eip = entry_eip; return;
    }
L_00426820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00426823u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426828u;
        fn_00423d70(cpu, 0x00423d70u);
        if (__builtin_expect(cpu->eip != 0x00426828u, 0)) cpu_run_trampoline(cpu, 0x00426828u);
L_00426828: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426838;
        }
L_00426831: ;
        cpu->eax = (uint32_t)(0x425dd0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00426838: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042683au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042683fu;
        fn_00423710(cpu, 0x00423710u);
        if (__builtin_expect(cpu->eip != 0x0042683fu, 0)) cpu_run_trampoline(cpu, 0x0042683fu);
L_0042683f: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_00426862;
        }
L_00426845: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4268d0u))) {
            case 0x0042684cu: goto L_0042684c;
            case 0x00426858u: goto L_00426858;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4268d0u))); return;
        }
L_0042684c: ;
        MEM32(cpu, (0x4f05a4u)) = (uint32_t)(0x4u);
        goto L_00426862;
L_00426858: ;
        MEM32(cpu, (0x4f05a4u)) = (uint32_t)(0x0u);
L_00426862: ;
        cpu->ecx = (uint32_t)(0x4b3730u);
        cpu->last_call_va = 0x00426867u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042686cu;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x0042686cu, 0)) cpu_run_trampoline(cpu, 0x0042686cu);
L_0042686c: ;
        cpu->ecx = (uint32_t)(0x4b4ec0u);
        cpu->last_call_va = 0x00426871u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426876u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00426876u, 0)) cpu_run_trampoline(cpu, 0x00426876u);
L_00426876: ;
        cpu->last_call_va = 0x00426876u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042687bu;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x0042687bu, 0)) cpu_run_trampoline(cpu, 0x0042687bu);
L_0042687b: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042687du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426882u;
        fn_0042f590(cpu, 0x0042f590u);
        if (__builtin_expect(cpu->eip != 0x00426882u, 0)) cpu_run_trampoline(cpu, 0x00426882u);
L_00426882: ;
        cpu->last_call_va = 0x00426882u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426887u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00426887u, 0)) cpu_run_trampoline(cpu, 0x00426887u);
L_00426887: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00426892u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426897u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00426897u, 0)) cpu_run_trampoline(cpu, 0x00426897u);
L_00426897: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042689fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004268a4u;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x004268a4u, 0)) cpu_run_trampoline(cpu, 0x004268a4u);
L_004268a4: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004268b7;
        }
L_004268aa: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004268acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004268b1u;
        fn_004268e0(cpu, 0x004268e0u);
        if (__builtin_expect(cpu->eip != 0x004268b1u, 0)) cpu_run_trampoline(cpu, 0x004268b1u);
L_004268b1: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00426887;
        }
L_004268b7: ;
        cpu->last_call_va = 0x004268b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004268bcu;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x004268bcu, 0)) cpu_run_trampoline(cpu, 0x004268bcu);
L_004268bc: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004268beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004268c3u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004268c3u, 0)) cpu_run_trampoline(cpu, 0x004268c3u);
L_004268c3: ;
        cpu->last_call_va = 0x004268c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004268c8u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004268c8u, 0)) cpu_run_trampoline(cpu, 0x004268c8u);
L_004268c8: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428cc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428cc0u: goto L_00428cc0;
        case 0x00428cd7u: goto L_00428cd7;
        case 0x00428cfau: goto L_00428cfa;
        case 0x00428d08u: goto L_00428d08;
        case 0x00428d15u: goto L_00428d15;
        case 0x00428d1fu: goto L_00428d1f;
        case 0x00428d30u: goto L_00428d30;
        case 0x00428d42u: goto L_00428d42;
        case 0x00428d47u: goto L_00428d47;
        case 0x00428d4du: goto L_00428d4d;
        case 0x00428d66u: goto L_00428d66;
        case 0x00428d76u: goto L_00428d76;
        case 0x00428d7du: goto L_00428d7d;
        case 0x00428d97u: goto L_00428d97;
        case 0x00428daau: goto L_00428daa;
        case 0x00428dbeu: goto L_00428dbe;
        case 0x00428dc3u: goto L_00428dc3;
        case 0x00428dc7u: goto L_00428dc7;
        case 0x00428dd8u: goto L_00428dd8;
        case 0x00428de5u: goto L_00428de5;
        case 0x00428decu: goto L_00428dec;
        case 0x00428dfdu: goto L_00428dfd;
        case 0x00428e08u: goto L_00428e08;
        case 0x00428e19u: goto L_00428e19;
        case 0x00428e1cu: goto L_00428e1c;
        case 0x00428e3au: goto L_00428e3a;
        case 0x00428e4du: goto L_00428e4d;
        case 0x00428e69u: goto L_00428e69;
        case 0x00428e73u: goto L_00428e73;
        case 0x00428e78u: goto L_00428e78;
        case 0x00428e89u: goto L_00428e89;
        case 0x00428e8eu: goto L_00428e8e;
        case 0x00428e92u: goto L_00428e92;
        case 0x00428e97u: goto L_00428e97;
        case 0x00428e9cu: goto L_00428e9c;
        case 0x00428ea1u: goto L_00428ea1;
        case 0x00428eaeu: goto L_00428eae;
        case 0x00428eb8u: goto L_00428eb8;
        case 0x00428ec6u: goto L_00428ec6;
        case 0x00428eccu: goto L_00428ecc;
        case 0x00428ed6u: goto L_00428ed6;
        case 0x00428ee3u: goto L_00428ee3;
        case 0x00428eeeu: goto L_00428eee;
        case 0x00428ef5u: goto L_00428ef5;
        case 0x00428ef9u: goto L_00428ef9;
        case 0x00428f03u: goto L_00428f03;
        case 0x00428f08u: goto L_00428f08;
        case 0x00428f0fu: goto L_00428f0f;
        case 0x00428f11u: goto L_00428f11;
        case 0x00428f16u: goto L_00428f16;
        case 0x00428f1du: goto L_00428f1d;
        case 0x00428f24u: goto L_00428f24;
        case 0x00428f2cu: goto L_00428f2c;
        default: cpu->eip = entry_eip; return;
    }
L_00428cc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00428cd2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428cd7u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00428cd7u, 0)) cpu_run_trampoline(cpu, 0x00428cd7u);
L_00428cd7: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f068cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->esi = (uint32_t)(((cpu->eax * 8u) + 0x54f328u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x550a98u);
        cpu->last_call_va = 0x00428cf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428cfau;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00428cfau, 0)) cpu_run_trampoline(cpu, 0x00428cfau);
L_00428cfa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00428d03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428d08u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00428d08u, 0)) cpu_run_trampoline(cpu, 0x00428d08u);
L_00428d08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b02f0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00428e1c;
        }
L_00428d15: ;
        cpu->edi = (uint32_t)(0x4e58d8u);
        cpu->esi = (uint32_t)(0x4b02fcu);
L_00428d1f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4f0438u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xfffffffeu));
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00428daa;
        }
L_00428d30: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4e5b18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00428d76;
        }
L_00428d42: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00428d76;
        }
L_00428d47: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x8u)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00428d66;
        }
L_00428d4d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4cca80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + cpu->edx)) = (uint32_t)(cpu->eax);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEMF64(cpu, (cpu->edi)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        goto L_00428e08;
L_00428d66: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEMF64(cpu, (cpu->edi)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        goto L_00428e08;
L_00428d76: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00428d97;
        }
L_00428d7d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax + 0x4cca20u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + cpu->ecx + 0x4e5ab8u)) = (uint32_t)(cpu->edx);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEMF64(cpu, (cpu->edi)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        goto L_00428e08;
L_00428d97: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edx + 0x4e5ab8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEMF64(cpu, (cpu->edi)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        goto L_00428e08;
L_00428daa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4e5ab8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00428de5;
        }
L_00428dbe: ;
        cpu->last_call_va = 0x00428dbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428dc3u;
        fn_00428fe0(cpu, 0x00428fe0u);
        if (__builtin_expect(cpu->eip != 0x00428dc3u, 0)) cpu_run_trampoline(cpu, 0x00428dc3u);
L_00428dc3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00428dd8;
        }
L_00428dc7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + (cpu->ecx * 2u) + 0x18u))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEMF64(cpu, (cpu->edi)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        goto L_00428e08;
L_00428dd8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffff0u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffff4u)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        goto L_00428e08;
L_00428de5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00428dfd;
        }
L_00428dec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 2u) + 0x18u))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEMF64(cpu, (cpu->edi)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        goto L_00428e08;
L_00428dfd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffff0u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffff4u)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
L_00428e08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x24u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00428d1f;
        }
L_00428e19: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00428e1c: ;
        cpu->eax = (uint32_t)(0x1010101u);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ebp + 0xfffffff4u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0688u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00428e4d;
        }
L_00428e3a: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ebp + 0xfffffff4u)) = (uint8_t)(CL(cpu));
        goto L_00428eee;
L_00428e4d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4f0438u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccab8u)));
        op_test8(cpu, DH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00428e73;
        }
L_00428e69: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccac8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00428e78;
        }
L_00428e73: ;
        op_test8(cpu, DH(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00428e89;
        }
L_00428e78: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffeau)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffeeu)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->ebp + 0xfffffff2u)) = (uint16_t)(DX(cpu));
        MEM8(cpu, (cpu->ebp + 0xfffffff4u)) = (uint8_t)(DL(cpu));
        goto L_00428e92;
L_00428e89: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00428e92;
        }
L_00428e8e: ;
        MEM8(cpu, (cpu->ebp + 0xffffffe8u)) = (uint8_t)(0x0u);
L_00428e92: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x18u));
        if (CC_E(cpu)) {
            goto L_00428ee3;
        }
L_00428e97: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x19u));
        if (CC_E(cpu)) {
            goto L_00428ee3;
        }
L_00428e9c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1au));
        if (CC_E(cpu)) {
            goto L_00428ee3;
        }
L_00428ea1: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4ccb04u))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00428eee;
        }
L_00428eae: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x4ccb0eu)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00428ec6;
        }
L_00428eb8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe9u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->ebp + 0xffffffedu)) = (uint16_t)(AX(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffefu)) = (uint8_t)(AL(cpu));
        goto L_00428eee;
L_00428ec6: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00428eee;
        }
L_00428ecc: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x4ccb0eu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00428eee;
        }
L_00428ed6: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe7u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffebu)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ebp + 0xffffffefu)) = (uint8_t)(CL(cpu));
        goto L_00428eee;
L_00428ee3: ;
        cpu->edx = (uint32_t)(0x1010101u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->ebp + 0xfffffff4u)) = (uint8_t)(DL(cpu));
L_00428eee: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00428ef0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428ef5u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00428ef5u, 0)) cpu_run_trampoline(cpu, 0x00428ef5u);
L_00428ef5: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00428ef9: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + cpu->esi + 0xffffffe4u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00428f11;
        }
L_00428f03: ;
        cpu->last_call_va = 0x00428f03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428f08u;
        fn_00407720(cpu, 0x00407720u);
        if (__builtin_expect(cpu->eip != 0x00428f08u, 0)) cpu_run_trampoline(cpu, 0x00428f08u);
L_00428f08: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428f0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428f0fu;
        fn_00428f90(cpu, 0x00428f90u);
        if (__builtin_expect(cpu->eip != 0x00428f0fu, 0)) cpu_run_trampoline(cpu, 0x00428f0fu);
L_00428f0f: ;
        goto L_00428f1d;
L_00428f11: ;
        cpu->last_call_va = 0x00428f11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428f16u;
        fn_00407760(cpu, 0x00407760u);
        if (__builtin_expect(cpu->eip != 0x00428f16u, 0)) cpu_run_trampoline(cpu, 0x00428f16u);
L_00428f16: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428f18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428f1du;
        fn_00428f40(cpu, 0x00428f40u);
        if (__builtin_expect(cpu->eip != 0x00428f1du, 0)) cpu_run_trampoline(cpu, 0x00428f1du);
L_00428f1d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00428f1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428f24u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00428f24u, 0)) cpu_run_trampoline(cpu, 0x00428f24u);
L_00428f24: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x11u));
        if (CC_L(cpu)) {
            goto L_00428ef9;
        }
L_00428f2c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042ae60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ae60u: goto L_0042ae60;
        case 0x0042ae80u: goto L_0042ae80;
        case 0x0042ae85u: goto L_0042ae85;
        case 0x0042ae96u: goto L_0042ae96;
        default: cpu->eip = entry_eip; return;
    }
L_0042ae60: ;
        { uint32_t _a = (cpu->edx + 0x1cu); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xf3u)); MEM8(cpu, _a) = _v; }
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x100u)));
        MEM8(cpu, (cpu->edx + 0x20u)) = (uint8_t)(0x0u);
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0042ae96;
        }
L_0042ae80: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0042ae96;
        }
L_0042ae85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->edx = (uint32_t)(0x48u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042ae91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ae96u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042ae96u, 0)) cpu_run_trampoline(cpu, 0x0042ae96u);
L_0042ae96: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ce60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ce60u: goto L_0042ce60;
        case 0x0042ce6bu: goto L_0042ce6b;
        case 0x0042ce72u: goto L_0042ce72;
        case 0x0042ce81u: goto L_0042ce81;
        case 0x0042ce87u: goto L_0042ce87;
        case 0x0042ce8du: goto L_0042ce8d;
        default: cpu->eip = entry_eip; return;
    }
L_0042ce60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0042ce8d;
        }
L_0042ce6b: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x42ce90u))) {
            case 0x0042ce72u: goto L_0042ce72;
            case 0x0042ce81u: goto L_0042ce81;
            case 0x0042ce87u: goto L_0042ce87;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x42ce90u))); return;
        }
L_0042ce72: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x30du))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b65f0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ce81: ;
        cpu->eax = (uint32_t)(0x1f00u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ce87: ;
        cpu->eax = (uint32_t)(0x1000u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ce8d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042dd70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042dd70u: goto L_0042dd70;
        case 0x0042dd8au: goto L_0042dd8a;
        case 0x0042dd90u: goto L_0042dd90;
        case 0x0042dda1u: goto L_0042dda1;
        case 0x0042dde5u: goto L_0042dde5;
        case 0x0042ddecu: goto L_0042ddec;
        case 0x0042ddfcu: goto L_0042ddfc;
        case 0x0042de1cu: goto L_0042de1c;
        case 0x0042de31u: goto L_0042de31;
        default: cpu->eip = entry_eip; return;
    }
L_0042dd70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x70u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->last_call_va = 0x0042dd85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dd8au;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x0042dd8au, 0)) cpu_run_trampoline(cpu, 0x0042dd8au);
L_0042dd8a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042ddfc;
        }
L_0042dd90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0bf8u);
        cpu->edx = (uint32_t)(0x472610u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042dd9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dda1u;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0042dda1u, 0)) cpu_run_trampoline(cpu, 0x0042dda1u);
L_0042dda1: ;
        MEM32(cpu, (cpu->edi + 0x1d4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1d4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x10u);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esi + 0x20u));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x430f90u);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042dde0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dde5u;
        fn_0042e550(cpu, 0x0042e550u);
        if (__builtin_expect(cpu->eip != 0x0042dde5u, 0)) cpu_run_trampoline(cpu, 0x0042dde5u);
L_0042dde5: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042dde7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ddecu;
        fn_0042e500(cpu, 0x0042e500u);
        if (__builtin_expect(cpu->eip != 0x0042ddecu, 0)) cpu_run_trampoline(cpu, 0x0042ddecu);
L_0042ddec: ;
        MEM32(cpu, (cpu->edi + 0x1ccu)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ddfc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x18cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6678u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7ae8u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af874u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042de17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042de1cu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0042de1cu, 0)) cpu_run_trampoline(cpu, 0x0042de1cu);
L_0042de1c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0042de2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042de31u;
        fn_00420c70(cpu, 0x00420c70u);
        if (__builtin_expect(cpu->eip != 0x0042de31u, 0)) cpu_run_trampoline(cpu, 0x0042de31u);
L_0042de31: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f150(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042f150u: goto L_0042f150;
        case 0x0042f161u: goto L_0042f161;
        case 0x0042f16fu: goto L_0042f16f;
        case 0x0042f173u: goto L_0042f173;
        case 0x0042f175u: goto L_0042f175;
        case 0x0042f179u: goto L_0042f179;
        case 0x0042f180u: goto L_0042f180;
        case 0x0042f187u: goto L_0042f187;
        case 0x0042f195u: goto L_0042f195;
        case 0x0042f199u: goto L_0042f199;
        case 0x0042f1a1u: goto L_0042f1a1;
        case 0x0042f1aeu: goto L_0042f1ae;
        case 0x0042f1c1u: goto L_0042f1c1;
        case 0x0042f1e3u: goto L_0042f1e3;
        case 0x0042f1e8u: goto L_0042f1e8;
        case 0x0042f1fcu: goto L_0042f1fc;
        case 0x0042f200u: goto L_0042f200;
        case 0x0042f208u: goto L_0042f208;
        case 0x0042f20du: goto L_0042f20d;
        case 0x0042f22du: goto L_0042f22d;
        case 0x0042f231u: goto L_0042f231;
        case 0x0042f239u: goto L_0042f239;
        case 0x0042f292u: goto L_0042f292;
        case 0x0042f296u: goto L_0042f296;
        case 0x0042f2b9u: goto L_0042f2b9;
        case 0x0042f2bdu: goto L_0042f2bd;
        case 0x0042f2e8u: goto L_0042f2e8;
        case 0x0042f2ecu: goto L_0042f2ec;
        case 0x0042f2f4u: goto L_0042f2f4;
        case 0x0042f30fu: goto L_0042f30f;
        case 0x0042f317u: goto L_0042f317;
        case 0x0042f31fu: goto L_0042f31f;
        case 0x0042f32eu: goto L_0042f32e;
        case 0x0042f342u: goto L_0042f342;
        case 0x0042f346u: goto L_0042f346;
        case 0x0042f34eu: goto L_0042f34e;
        case 0x0042f363u: goto L_0042f363;
        case 0x0042f36fu: goto L_0042f36f;
        case 0x0042f375u: goto L_0042f375;
        case 0x0042f385u: goto L_0042f385;
        case 0x0042f3abu: goto L_0042f3ab;
        case 0x0042f3b7u: goto L_0042f3b7;
        case 0x0042f3fau: goto L_0042f3fa;
        case 0x0042f3feu: goto L_0042f3fe;
        case 0x0042f406u: goto L_0042f406;
        case 0x0042f448u: goto L_0042f448;
        case 0x0042f44cu: goto L_0042f44c;
        case 0x0042f489u: goto L_0042f489;
        case 0x0042f48du: goto L_0042f48d;
        case 0x0042f495u: goto L_0042f495;
        case 0x0042f49au: goto L_0042f49a;
        case 0x0042f4aeu: goto L_0042f4ae;
        case 0x0042f4b2u: goto L_0042f4b2;
        case 0x0042f4bau: goto L_0042f4ba;
        case 0x0042f4ceu: goto L_0042f4ce;
        case 0x0042f4d2u: goto L_0042f4d2;
        case 0x0042f4dau: goto L_0042f4da;
        case 0x0042f4ecu: goto L_0042f4ec;
        case 0x0042f4f0u: goto L_0042f4f0;
        case 0x0042f4f8u: goto L_0042f4f8;
        case 0x0042f533u: goto L_0042f533;
        case 0x0042f537u: goto L_0042f537;
        case 0x0042f53fu: goto L_0042f53f;
        case 0x0042f54fu: goto L_0042f54f;
        case 0x0042f553u: goto L_0042f553;
        case 0x0042f55bu: goto L_0042f55b;
        case 0x0042f576u: goto L_0042f576;
        default: cpu->eip = entry_eip; return;
    }
L_0042f150: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b66f0u);
        { uint32_t _t = MEM32(cpu, (0x4ab078u));
          cpu->last_call_va = 0x0042f15bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f161u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f161u, 0)) cpu_run_trampoline(cpu, 0x0042f161u); }
L_0042f161: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b66dcu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab074u));
          cpu->last_call_va = 0x0042f169u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f16fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f16fu, 0)) cpu_run_trampoline(cpu, 0x0042f16fu); }
L_0042f16f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f180;
        }
L_0042f173: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0042f173u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f175u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f175u, 0)) cpu_run_trampoline(cpu, 0x0042f175u); }
L_0042f175: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f180;
        }
L_0042f179: ;
        { uint32_t _a = (0x4f0d5cu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x4u)); MEM32(cpu, _a) = _v; }
L_0042f180: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab070u));
          cpu->last_call_va = 0x0042f181u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f187u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f187u, 0)) cpu_run_trampoline(cpu, 0x0042f187u); }
L_0042f187: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0d54u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0042f190u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f195u;
        fn_004a10c0(cpu, 0x004a10c0u);
        if (__builtin_expect(cpu->eip != 0x0042f195u, 0)) cpu_run_trampoline(cpu, 0x0042f195u);
L_0042f195: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f1a1;
        }
L_0042f199: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f1a1: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0d38u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042f31f;
        }
L_0042f1ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x90080000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffff0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1f8u));
          cpu->last_call_va = 0x0042f1bbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f1c1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f1c1u, 0)) cpu_run_trampoline(cpu, 0x0042f1c1u); }
L_0042f1c1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1f4u));
          cpu->last_call_va = 0x0042f1ddu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f1e3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f1e3u, 0)) cpu_run_trampoline(cpu, 0x0042f1e3u); }
L_0042f1e3: ;
        cpu->last_call_va = 0x0042f1e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f1e8u;
        fn_00490f40(cpu, 0x00490f40u);
        if (__builtin_expect(cpu->eip != 0x0042f1e8u, 0)) cpu_run_trampoline(cpu, 0x0042f1e8u);
L_0042f1e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x50u));
          cpu->last_call_va = 0x0042f1f9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f1fcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f1fcu, 0)) cpu_run_trampoline(cpu, 0x0042f1fcu); }
L_0042f1fc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f208;
        }
L_0042f200: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f208: ;
        cpu->last_call_va = 0x0042f208u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f20du;
        fn_00490f40(cpu, 0x00490f40u);
        if (__builtin_expect(cpu->eip != 0x0042f20du, 0)) cpu_run_trampoline(cpu, 0x0042f20du);
L_0042f20d: ;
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
          cpu->last_call_va = 0x0042f22au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f22du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f22du, 0)) cpu_run_trampoline(cpu, 0x0042f22du); }
L_0042f22d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f239;
        }
L_0042f231: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f239: ;
        cpu->ecx = (uint32_t)(0x1bu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4f0ca0u);
        cpu->esi = (uint32_t)(0x4218u);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->edi = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f0ca0u)) = (uint32_t)(0x6cu);
        MEM32(cpu, (0x4f0ca4u)) = (uint32_t)(0x21u);
        MEM32(cpu, (0x4f0d08u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0cb4u)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x4f0d48u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0d58u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0ca0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x18u));
          cpu->last_call_va = 0x0042f28fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f292u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f292u, 0)) cpu_run_trampoline(cpu, 0x0042f292u); }
L_0042f292: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f2f4;
        }
L_0042f296: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f0d08u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0cb4u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0d58u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0ca0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x18u));
          cpu->last_call_va = 0x0042f2b6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f2b9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f2b9u, 0)) cpu_run_trampoline(cpu, 0x0042f2b9u); }
L_0042f2b9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f2f4;
        }
L_0042f2bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f0d48u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f0d08u)) = (uint32_t)(0x218u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0d58u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0ca0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x18u));
          cpu->last_call_va = 0x0042f2e5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f2e8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f2e8u, 0)) cpu_run_trampoline(cpu, 0x0042f2e8u); }
L_0042f2e8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f2f4;
        }
L_0042f2ec: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f2f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0d5cu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x30u));
          cpu->last_call_va = 0x0042f30cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f30fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f30fu, 0)) cpu_run_trampoline(cpu, 0x0042f30fu); }
L_0042f30f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f495;
        }
L_0042f317: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f31f: ;
        MEM32(cpu, (0x4f0d48u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0042f329u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f32eu;
        fn_00490f40(cpu, 0x00490f40u);
        if (__builtin_expect(cpu->eip != 0x0042f32eu, 0)) cpu_run_trampoline(cpu, 0x0042f32eu);
L_0042f32e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x50u));
          cpu->last_call_va = 0x0042f33fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f342u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f342u, 0)) cpu_run_trampoline(cpu, 0x0042f342u); }
L_0042f342: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f34e;
        }
L_0042f346: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f34e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffff0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1f8u));
          cpu->last_call_va = 0x0042f35du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f363u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f363u, 0)) cpu_run_trampoline(cpu, 0x0042f363u); }
L_0042f363: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab28cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0042f36du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f36fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f36fu, 0)) cpu_run_trampoline(cpu, 0x0042f36fu); }
L_0042f36f: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0042f373u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f375u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f375u, 0)) cpu_run_trampoline(cpu, 0x0042f375u); }
L_0042f375: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0042f383u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f385u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f385u, 0)) cpu_run_trampoline(cpu, 0x0042f385u); }
L_0042f385: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffffeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab1f4u));
          cpu->last_call_va = 0x0042f3a5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f3abu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f3abu, 0)) cpu_run_trampoline(cpu, 0x0042f3abu); }
L_0042f3ab: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab208u));
          cpu->last_call_va = 0x0042f3b1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f3b7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f3b7u, 0)) cpu_run_trampoline(cpu, 0x0042f3b7u); }
L_0042f3b7: ;
        cpu->ecx = (uint32_t)(0x1bu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4f0ca0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        MEM32(cpu, (0x4f0ca0u)) = (uint32_t)(0x6cu);
        MEM32(cpu, (0x4f0ca4u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f0d08u)) = (uint32_t)(0x200u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0d58u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0ca0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x18u));
          cpu->last_call_va = 0x0042f3f7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f3fau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f3fau, 0)) cpu_run_trampoline(cpu, 0x0042f3fau); }
L_0042f3fa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f406;
        }
L_0042f3fe: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f406: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        MEM32(cpu, (0x4f0cacu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->esi = (uint32_t)(0x7u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f0ca4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0d08u)) = (uint32_t)(0x4040u);
        MEM32(cpu, (0x4f0ca8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0d5cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0ca0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x18u));
          cpu->last_call_va = 0x0042f445u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f448u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f448u, 0)) cpu_run_trampoline(cpu, 0x0042f448u); }
L_0042f448: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f49a;
        }
L_0042f44c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        MEM32(cpu, (0x4f0cacu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f0ca4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0d08u)) = (uint32_t)(0x840u);
        MEM32(cpu, (0x4f0ca8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0d5cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0ca0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x18u));
          cpu->last_call_va = 0x0042f486u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f489u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f489u, 0)) cpu_run_trampoline(cpu, 0x0042f489u); }
L_0042f489: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f49a;
        }
L_0042f48d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f495: ;
        cpu->esi = (uint32_t)(0x7u);
L_0042f49a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0d60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x10u));
          cpu->last_call_va = 0x0042f4abu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f4aeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f4aeu, 0)) cpu_run_trampoline(cpu, 0x0042f4aeu); }
L_0042f4ae: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f4ba;
        }
L_0042f4b2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f4ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x0042f4cbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f4ceu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f4ceu, 0)) cpu_run_trampoline(cpu, 0x0042f4ceu); }
L_0042f4ce: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f4da;
        }
L_0042f4d2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f4da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x70u));
          cpu->last_call_va = 0x0042f4e9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f4ecu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f4ecu, 0)) cpu_run_trampoline(cpu, 0x0042f4ecu); }
L_0042f4ec: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f4f8;
        }
L_0042f4f0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f4f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f0ca4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0d08u)) = (uint32_t)(0x840u);
        MEM32(cpu, (0x4f0cacu)) = (uint32_t)(0x40u);
        MEM32(cpu, (0x4f0ca8u)) = (uint32_t)(0xc0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0d34u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0ca0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x18u));
          cpu->last_call_va = 0x0042f530u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f533u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f533u, 0)) cpu_run_trampoline(cpu, 0x0042f533u); }
L_0042f533: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f53f;
        }
L_0042f537: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f53f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0ca0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x58u));
          cpu->last_call_va = 0x0042f54cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f54fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f54fu, 0)) cpu_run_trampoline(cpu, 0x0042f54fu); }
L_0042f54f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f55b;
        }
L_0042f553: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f55b: ;
        cpu->ecx = (uint32_t)(0x8u);
        cpu->esi = (uint32_t)(0x4f0ce8u);
        cpu->edi = (uint32_t)(0x4f0c78u);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0042f571u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f576u;
        fn_0042f9f0(cpu, 0x0042f9f0u);
        if (__builtin_expect(cpu->eip != 0x0042f576u, 0)) cpu_run_trampoline(cpu, 0x0042f576u);
L_0042f576: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00430d20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00430d20u: goto L_00430d20;
        case 0x00430d38u: goto L_00430d38;
        case 0x00430d3bu: goto L_00430d3b;
        case 0x00430d42u: goto L_00430d42;
        case 0x00430d4fu: goto L_00430d4f;
        case 0x00430d5bu: goto L_00430d5b;
        case 0x00430d69u: goto L_00430d69;
        case 0x00430d7fu: goto L_00430d7f;
        case 0x00430d88u: goto L_00430d88;
        case 0x00430d8du: goto L_00430d8d;
        case 0x00430d92u: goto L_00430d92;
        case 0x00430d9au: goto L_00430d9a;
        case 0x00430d9du: goto L_00430d9d;
        case 0x00430da9u: goto L_00430da9;
        case 0x00430db2u: goto L_00430db2;
        case 0x00430dbcu: goto L_00430dbc;
        case 0x00430dc7u: goto L_00430dc7;
        case 0x00430dcfu: goto L_00430dcf;
        case 0x00430ddcu: goto L_00430ddc;
        case 0x00430df5u: goto L_00430df5;
        case 0x00430df8u: goto L_00430df8;
        case 0x00430e08u: goto L_00430e08;
        case 0x00430e0eu: goto L_00430e0e;
        case 0x00430e1du: goto L_00430e1d;
        case 0x00430e28u: goto L_00430e28;
        case 0x00430e31u: goto L_00430e31;
        case 0x00430e3bu: goto L_00430e3b;
        case 0x00430e4cu: goto L_00430e4c;
        case 0x00430e55u: goto L_00430e55;
        case 0x00430e69u: goto L_00430e69;
        case 0x00430e6eu: goto L_00430e6e;
        case 0x00430e77u: goto L_00430e77;
        case 0x00430e7cu: goto L_00430e7c;
        case 0x00430e85u: goto L_00430e85;
        case 0x00430e8eu: goto L_00430e8e;
        case 0x00430e98u: goto L_00430e98;
        case 0x00430ea9u: goto L_00430ea9;
        case 0x00430eb2u: goto L_00430eb2;
        case 0x00430ec6u: goto L_00430ec6;
        case 0x00430ecbu: goto L_00430ecb;
        case 0x00430ed4u: goto L_00430ed4;
        case 0x00430ed9u: goto L_00430ed9;
        case 0x00430ee2u: goto L_00430ee2;
        case 0x00430eedu: goto L_00430eed;
        case 0x00430ef2u: goto L_00430ef2;
        case 0x00430f03u: goto L_00430f03;
        case 0x00430f0cu: goto L_00430f0c;
        case 0x00430f11u: goto L_00430f11;
        case 0x00430f22u: goto L_00430f22;
        default: cpu->eip = entry_eip; return;
    }
L_00430d20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00430d5b;
        }
L_00430d38: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00430d4f;
        }
L_00430d3b: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00430f22;
        }
L_00430d42: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430d4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430d5b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->edx, (uint32_t)(0xc0000000u));
        if (CC_NE(cpu)) {
            goto L_00430f22;
        }
L_00430d69: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00430d88;
        }
L_00430d7f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00430d88: ;
        op_test8(cpu, DH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00430d92;
        }
L_00430d8d: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        goto L_00430d9d;
L_00430d92: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x10000u));
        if (CC_E(cpu)) {
            goto L_00430d9d;
        }
L_00430d9a: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x8u)));
L_00430d9d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u))));
        if (CC_G(cpu)) {
            goto L_00430f22;
        }
L_00430da9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu))));
        if (CC_G(cpu)) {
            goto L_00430f22;
        }
L_00430db2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        if (CC_E(cpu)) {
            goto L_00430f22;
        }
L_00430dbc: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ebx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00430f22;
        }
L_00430dc7: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00430f22;
        }
L_00430dcf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d6cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00430df8;
        }
L_00430ddc: ;
        MEM32(cpu, (0x4f0d6cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->last_call_va = 0x00430df0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430df5u;
        fn_00456660(cpu, 0x00456660u);
        if (__builtin_expect(cpu->eip != 0x00430df5u, 0)) cpu_run_trampoline(cpu, 0x00430df5u);
L_00430df5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00430df8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00430e0e;
        }
L_00430e08: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xeu)));
L_00430e0e: ;
        op_test32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x1c0000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_E(cpu)) {
            goto L_00430ee2;
        }
L_00430e1d: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000000u));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_E(cpu)) {
            goto L_00430e85;
        }
L_00430e28: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00430f22;
        }
L_00430e31: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x100000u));
        if (CC_E(cpu)) {
            goto L_00430e55;
        }
L_00430e3b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00430e47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430e4cu;
        fn_00457790(cpu, 0x00457790u);
        if (__builtin_expect(cpu->eip != 0x00430e4cu, 0)) cpu_run_trampoline(cpu, 0x00430e4cu);
L_00430e4c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430e55: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00430e77;
        }
L_00430e69: ;
        cpu->last_call_va = 0x00430e69u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430e6eu;
        fn_00457790(cpu, 0x00457790u);
        if (__builtin_expect(cpu->eip != 0x00430e6eu, 0)) cpu_run_trampoline(cpu, 0x00430e6eu);
L_00430e6e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430e77: ;
        cpu->last_call_va = 0x00430e77u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430e7cu;
        fn_0045bcf0(cpu, 0x0045bcf0u);
        if (__builtin_expect(cpu->eip != 0x00430e7cu, 0)) cpu_run_trampoline(cpu, 0x00430e7cu);
L_00430e7c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430e85: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00430f22;
        }
L_00430e8e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x100000u));
        if (CC_E(cpu)) {
            goto L_00430eb2;
        }
L_00430e98: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00430ea4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430ea9u;
        fn_0045bc60(cpu, 0x0045bc60u);
        if (__builtin_expect(cpu->eip != 0x00430ea9u, 0)) cpu_run_trampoline(cpu, 0x00430ea9u);
L_00430ea9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430eb2: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00430ed4;
        }
L_00430ec6: ;
        cpu->last_call_va = 0x00430ec6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430ecbu;
        fn_0045bc30(cpu, 0x0045bc30u);
        if (__builtin_expect(cpu->eip != 0x00430ecbu, 0)) cpu_run_trampoline(cpu, 0x00430ecbu);
L_00430ecb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430ed4: ;
        cpu->last_call_va = 0x00430ed4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430ed9u;
        fn_0045bc90(cpu, 0x0045bc90u);
        if (__builtin_expect(cpu->eip != 0x00430ed9u, 0)) cpu_run_trampoline(cpu, 0x00430ed9u);
L_00430ed9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430ee2: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000000u));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_E(cpu)) {
            goto L_00430f0c;
        }
L_00430eed: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00430f22;
        }
L_00430ef2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00430efeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430f03u;
        fn_0045bcc0(cpu, 0x0045bcc0u);
        if (__builtin_expect(cpu->eip != 0x00430f03u, 0)) cpu_run_trampoline(cpu, 0x00430f03u);
L_00430f03: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430f0c: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00430f22;
        }
L_00430f11: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00430f1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430f22u;
        fn_0045bc00(cpu, 0x0045bc00u);
        if (__builtin_expect(cpu->eip != 0x00430f22u, 0)) cpu_run_trampoline(cpu, 0x00430f22u);
L_00430f22: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00432360u: goto L_00432360;
        case 0x00432371u: goto L_00432371;
        case 0x00432391u: goto L_00432391;
        case 0x004323a0u: goto L_004323a0;
        default: cpu->eip = entry_eip; return;
    }
L_00432360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00432391;
        }
L_00432371: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00432391: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043239bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004323a0u;
        fn_0040a120(cpu, 0x0040a120u);
        if (__builtin_expect(cpu->eip != 0x004323a0u, 0)) cpu_run_trampoline(cpu, 0x004323a0u);
L_004323a0: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00433b50(CPU* cpu, uint32_t entry_eip) {
L_00433b50: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (0x4f1268u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434da0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434da0u: goto L_00434da0;
        case 0x00434dbcu: goto L_00434dbc;
        case 0x00434dc7u: goto L_00434dc7;
        case 0x00434dcbu: goto L_00434dcb;
        case 0x00434dd8u: goto L_00434dd8;
        default: cpu->eip = entry_eip; return;
    }
L_00434da0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xbu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        cpu->last_call_va = 0x00434db7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434dbcu;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x00434dbcu, 0)) cpu_run_trampoline(cpu, 0x00434dbcu);
L_00434dbc: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xbu))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434dc2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434dc7u;
        fn_00434100(cpu, 0x00434100u);
        if (__builtin_expect(cpu->eip != 0x00434dc7u, 0)) cpu_run_trampoline(cpu, 0x00434dc7u);
L_00434dc7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434dd8;
        }
L_00434dcb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00434dd3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434dd8u;
        fn_004344c0(cpu, 0x004344c0u);
        if (__builtin_expect(cpu->eip != 0x00434dd8u, 0)) cpu_run_trampoline(cpu, 0x00434dd8u);
L_00434dd8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00436f50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436f50u: goto L_00436f50;
        case 0x00436f5bu: goto L_00436f5b;
        case 0x00436f5fu: goto L_00436f5f;
        case 0x00436f61u: goto L_00436f61;
        case 0x00436f6bu: goto L_00436f6b;
        case 0x00436f71u: goto L_00436f71;
        case 0x00436f79u: goto L_00436f79;
        case 0x00436f9au: goto L_00436f9a;
        default: cpu->eip = entry_eip; return;
    }
L_00436f50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x00436f56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436f5bu;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x00436f5bu, 0)) cpu_run_trampoline(cpu, 0x00436f5bu);
L_00436f5b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00436f61;
        }
L_00436f5f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00436f61: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00436f66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436f6bu;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x00436f6bu, 0)) cpu_run_trampoline(cpu, 0x00436f6bu);
L_00436f6b: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00436f9a;
        }
L_00436f71: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->last_call_va = 0x00436f74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436f79u;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x00436f79u, 0)) cpu_run_trampoline(cpu, 0x00436f79u);
L_00436f79: ;
        MEM32(cpu, (cpu->edi + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->edi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        MEM32(cpu, (cpu->edi + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->edi + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->ecx);
L_00436f9a: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004390c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004390c0u: goto L_004390c0;
        case 0x004390d8u: goto L_004390d8;
        case 0x004390dcu: goto L_004390dc;
        case 0x004390ebu: goto L_004390eb;
        case 0x004390fau: goto L_004390fa;
        case 0x004390feu: goto L_004390fe;
        case 0x0043910du: goto L_0043910d;
        case 0x00439112u: goto L_00439112;
        case 0x0043911cu: goto L_0043911c;
        case 0x00439133u: goto L_00439133;
        case 0x00439141u: goto L_00439141;
        case 0x00439151u: goto L_00439151;
        case 0x0043915au: goto L_0043915a;
        case 0x00439169u: goto L_00439169;
        case 0x00439180u: goto L_00439180;
        case 0x0043918eu: goto L_0043918e;
        case 0x0043919eu: goto L_0043919e;
        case 0x004391a7u: goto L_004391a7;
        case 0x004391b6u: goto L_004391b6;
        case 0x004391bbu: goto L_004391bb;
        case 0x004391cdu: goto L_004391cd;
        case 0x004391d1u: goto L_004391d1;
        case 0x004391e0u: goto L_004391e0;
        case 0x004391f7u: goto L_004391f7;
        case 0x00439205u: goto L_00439205;
        case 0x00439215u: goto L_00439215;
        case 0x0043921eu: goto L_0043921e;
        case 0x0043922du: goto L_0043922d;
        case 0x00439232u: goto L_00439232;
        case 0x00439244u: goto L_00439244;
        case 0x00439248u: goto L_00439248;
        case 0x00439257u: goto L_00439257;
        case 0x0043926cu: goto L_0043926c;
        case 0x0043927au: goto L_0043927a;
        case 0x00439282u: goto L_00439282;
        case 0x004392b3u: goto L_004392b3;
        case 0x004392b7u: goto L_004392b7;
        case 0x004392c6u: goto L_004392c6;
        case 0x004392d5u: goto L_004392d5;
        case 0x004392d9u: goto L_004392d9;
        case 0x004392e8u: goto L_004392e8;
        case 0x004392fcu: goto L_004392fc;
        case 0x00439300u: goto L_00439300;
        case 0x0043930fu: goto L_0043930f;
        case 0x0043931au: goto L_0043931a;
        case 0x00439330u: goto L_00439330;
        case 0x00439346u: goto L_00439346;
        case 0x004393a3u: goto L_004393a3;
        case 0x004393adu: goto L_004393ad;
        default: cpu->eip = entry_eip; return;
    }
L_004390c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x168u)));
        cpu->edx = (uint32_t)(0x78u);
        cpu->ecx = (uint32_t)(0x4f0420u);
        cpu->last_call_va = 0x004390d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004390d8u;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x004390d8u, 0)) cpu_run_trampoline(cpu, 0x004390d8u);
L_004390d8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004390eb;
        }
L_004390dc: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b8168u);
        cpu->last_call_va = 0x004390e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004390ebu;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004390ebu, 0)) cpu_run_trampoline(cpu, 0x004390ebu);
L_004390eb: ;
        cpu->edx = (uint32_t)(0x78u);
        cpu->ecx = (uint32_t)(0x4f0590u);
        cpu->last_call_va = 0x004390f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004390fau;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x004390fau, 0)) cpu_run_trampoline(cpu, 0x004390fau);
L_004390fa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043910d;
        }
L_004390fe: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b811cu);
        cpu->last_call_va = 0x00439108u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043910du;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043910du, 0)) cpu_run_trampoline(cpu, 0x0043910du);
L_0043910d: ;
        cpu->last_call_va = 0x0043910du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439112u;
        fn_004076e0(cpu, 0x004076e0u);
        if (__builtin_expect(cpu->eip != 0x00439112u, 0)) cpu_run_trampoline(cpu, 0x00439112u);
L_00439112: ;
        cpu->ecx = (uint32_t)(0x80u);
        cpu->last_call_va = 0x00439117u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043911cu;
        fn_00420b50(cpu, 0x00420b50u);
        if (__builtin_expect(cpu->eip != 0x0043911cu, 0)) cpu_run_trampoline(cpu, 0x0043911cu);
L_0043911c: ;
        cpu->edx = (uint32_t)(0x4b8108u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe98u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8100u);
        cpu->last_call_va = 0x0043912eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439133u;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x00439133u, 0)) cpu_run_trampoline(cpu, 0x00439133u);
L_00439133: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe98u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->last_call_va = 0x0043913cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439141u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00439141u, 0)) cpu_run_trampoline(cpu, 0x00439141u);
L_00439141: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4af820u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043914cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439151u;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x00439151u, 0)) cpu_run_trampoline(cpu, 0x00439151u);
L_00439151: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f684cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00439169;
        }
L_0043915a: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b80c4u);
        cpu->last_call_va = 0x00439164u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439169u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439169u, 0)) cpu_run_trampoline(cpu, 0x00439169u);
L_00439169: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8100u);
        cpu->edx = (uint32_t)(0x4b80b8u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe98u));
        cpu->last_call_va = 0x0043917bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439180u;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x00439180u, 0)) cpu_run_trampoline(cpu, 0x00439180u);
L_00439180: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe98u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->last_call_va = 0x00439189u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043918eu;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0043918eu, 0)) cpu_run_trampoline(cpu, 0x0043918eu);
L_0043918e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4af820u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00439199u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043919eu;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x0043919eu, 0)) cpu_run_trampoline(cpu, 0x0043919eu);
L_0043919e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f6848u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004391bb;
        }
L_004391a7: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b8084u);
        cpu->last_call_va = 0x004391b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004391b6u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004391b6u, 0)) cpu_run_trampoline(cpu, 0x004391b6u);
L_004391b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6848u)));
L_004391bb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f684cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b66fcu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004391c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004391cdu;
        fn_00432910(cpu, 0x00432910u);
        if (__builtin_expect(cpu->eip != 0x004391cdu, 0)) cpu_run_trampoline(cpu, 0x004391cdu);
L_004391cd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004391e0;
        }
L_004391d1: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b8050u);
        cpu->last_call_va = 0x004391dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004391e0u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004391e0u, 0)) cpu_run_trampoline(cpu, 0x004391e0u);
L_004391e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8048u);
        cpu->edx = (uint32_t)(0x4b80b8u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe98u));
        cpu->last_call_va = 0x004391f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004391f7u;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x004391f7u, 0)) cpu_run_trampoline(cpu, 0x004391f7u);
L_004391f7: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe98u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->last_call_va = 0x00439200u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439205u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00439205u, 0)) cpu_run_trampoline(cpu, 0x00439205u);
L_00439205: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4af820u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00439210u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439215u;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x00439215u, 0)) cpu_run_trampoline(cpu, 0x00439215u);
L_00439215: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f6850u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00439232;
        }
L_0043921e: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b801cu);
        cpu->last_call_va = 0x00439228u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043922du;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043922du, 0)) cpu_run_trampoline(cpu, 0x0043922du);
L_0043922d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6850u)));
L_00439232: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6848u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af818u);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043923fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439244u;
        fn_00432910(cpu, 0x00432910u);
        if (__builtin_expect(cpu->eip != 0x00439244u, 0)) cpu_run_trampoline(cpu, 0x00439244u);
L_00439244: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439257;
        }
L_00439248: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b8050u);
        cpu->last_call_va = 0x00439252u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439257u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439257u, 0)) cpu_run_trampoline(cpu, 0x00439257u);
L_00439257: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8010u);
        cpu->edx = (uint32_t)(0x4b8008u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe98u));
        cpu->last_call_va = 0x00439267u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043926cu;
        fn_004335e0(cpu, 0x004335e0u);
        if (__builtin_expect(cpu->eip != 0x0043926cu, 0)) cpu_run_trampoline(cpu, 0x0043926cu);
L_0043926c: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe98u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->last_call_va = 0x00439275u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043927au;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0043927au, 0)) cpu_run_trampoline(cpu, 0x0043927au);
L_0043927a: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->last_call_va = 0x0043927du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439282u;
        fn_004642a0(cpu, 0x004642a0u);
        if (__builtin_expect(cpu->eip != 0x00439282u, 0)) cpu_run_trampoline(cpu, 0x00439282u);
L_00439282: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6848u)));
        cpu->edx = (uint32_t)(0xc8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x800u);
        MEM32(cpu, (0x4f113cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1150u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004392aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004392b3u;
        fn_00432660(cpu, 0x00432660u);
        if (__builtin_expect(cpu->eip != 0x004392b3u, 0)) cpu_run_trampoline(cpu, 0x004392b3u);
L_004392b3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004392c6;
        }
L_004392b7: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b7fd8u);
        cpu->last_call_va = 0x004392c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004392c6u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004392c6u, 0)) cpu_run_trampoline(cpu, 0x004392c6u);
L_004392c6: ;
        MEM32(cpu, (0x4f1140u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004392d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004392d5u;
        fn_00410520(cpu, 0x00410520u);
        if (__builtin_expect(cpu->eip != 0x004392d5u, 0)) cpu_run_trampoline(cpu, 0x004392d5u);
L_004392d5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004392e8;
        }
L_004392d9: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b7fd8u);
        cpu->last_call_va = 0x004392e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004392e8u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004392e8u, 0)) cpu_run_trampoline(cpu, 0x004392e8u);
L_004392e8: ;
        cpu->ecx = (uint32_t)(0x4b2240u);
        MEM32(cpu, (0x4f1140u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004392f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004392fcu;
        fn_00431740(cpu, 0x00431740u);
        if (__builtin_expect(cpu->eip != 0x004392fcu, 0)) cpu_run_trampoline(cpu, 0x004392fcu);
L_004392fc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043930f;
        }
L_00439300: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b7fa8u);
        cpu->last_call_va = 0x0043930au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043930fu;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043930fu, 0)) cpu_run_trampoline(cpu, 0x0043930fu);
L_0043930f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00439315u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043931au;
        fn_00463a20(cpu, 0x00463a20u);
        if (__builtin_expect(cpu->eip != 0x0043931au, 0)) cpu_run_trampoline(cpu, 0x0043931au);
L_0043931a: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x400u);
        MEM32(cpu, (0x4f6828u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043932bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439330u;
        fn_00463a20(cpu, 0x00463a20u);
        if (__builtin_expect(cpu->eip != 0x00439330u, 0)) cpu_run_trampoline(cpu, 0x00439330u);
L_00439330: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x400u);
        MEM32(cpu, (0x4f682cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00439341u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439346u;
        fn_00463a20(cpu, 0x00463a20u);
        if (__builtin_expect(cpu->eip != 0x00439346u, 0)) cpu_run_trampoline(cpu, 0x00439346u);
L_00439346: ;
        MEM32(cpu, (0x4f6830u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->eax = (uint32_t)(0x4717e0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x9u);
        MEM32(cpu, (0x4f6a5cu)) = (uint32_t)(0x471980u);
        MEM32(cpu, (0x4f6a34u)) = (uint32_t)(0x4b6cf0u);
        cpu->last_call_va = 0x0043939eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004393a3u;
        fn_00410630(cpu, 0x00410630u);
        if (__builtin_expect(cpu->eip != 0x004393a3u, 0)) cpu_run_trampoline(cpu, 0x004393a3u);
L_004393a3: ;
        cpu->ecx = (uint32_t)(0x9u);
        cpu->last_call_va = 0x004393a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004393adu;
        fn_00410ce0(cpu, 0x00410ce0u);
        if (__builtin_expect(cpu->eip != 0x004393adu, 0)) cpu_run_trampoline(cpu, 0x004393adu);
L_004393ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(0x400u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(0x300u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x0u))));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x0u))));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b760(CPU* cpu, uint32_t entry_eip) {
L_0043b760: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f6910u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c3a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c3a0u: goto L_0043c3a0;
        case 0x0043c3d4u: goto L_0043c3d4;
        case 0x0043c3e2u: goto L_0043c3e2;
        case 0x0043c3ecu: goto L_0043c3ec;
        case 0x0043c40cu: goto L_0043c40c;
        case 0x0043c416u: goto L_0043c416;
        case 0x0043c436u: goto L_0043c436;
        case 0x0043c439u: goto L_0043c439;
        case 0x0043c447u: goto L_0043c447;
        case 0x0043c44eu: goto L_0043c44e;
        case 0x0043c46eu: goto L_0043c46e;
        case 0x0043c471u: goto L_0043c471;
        case 0x0043c482u: goto L_0043c482;
        case 0x0043c490u: goto L_0043c490;
        case 0x0043c49bu: goto L_0043c49b;
        case 0x0043c4a3u: goto L_0043c4a3;
        default: cpu->eip = entry_eip; return;
    }
L_0043c3a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4f6910u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x12u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        SET_DL(cpu, (uint8_t)((uint8_t)(~(DL(cpu)))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043c3cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c3d4u;
        fn_0043bac0(cpu, 0x0043bac0u);
        if (__builtin_expect(cpu->eip != 0x0043c3d4u, 0)) cpu_run_trampoline(cpu, 0x0043c3d4u);
L_0043c3d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4f6910u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043c3ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c3e2u;
        fn_0043bde0(cpu, 0x0043bde0u);
        if (__builtin_expect(cpu->eip != 0x0043c3e2u, 0)) cpu_run_trampoline(cpu, 0x0043c3e2u);
L_0043c3e2: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043c4a3;
        }
L_0043c3ec: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406f50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406fb0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x38u);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043c407u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c40cu;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x0043c40cu, 0)) cpu_run_trampoline(cpu, 0x0043c40cu);
L_0043c40c: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x7u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0043c416: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x18u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45d860u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45d860u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043c431u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c436u;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x0043c436u, 0)) cpu_run_trampoline(cpu, 0x0043c436u);
L_0043c436: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043c416;
        }
L_0043c439: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043c442u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c447u;
        fn_0043bde0(cpu, 0x0043bde0u);
        if (__builtin_expect(cpu->eip != 0x0043c447u, 0)) cpu_run_trampoline(cpu, 0x0043c447u);
L_0043c447: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x7u);
L_0043c44e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4075d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x407150u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x39u);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043c469u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c46eu;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x0043c46eu, 0)) cpu_run_trampoline(cpu, 0x0043c46eu);
L_0043c46e: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043c44e;
        }
L_0043c471: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043c47du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c482u;
        fn_0043bde0(cpu, 0x0043bde0u);
        if (__builtin_expect(cpu->eip != 0x0043c482u, 0)) cpu_run_trampoline(cpu, 0x0043c482u);
L_0043c482: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0043c48bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c490u;
        fn_0043bde0(cpu, 0x0043bde0u);
        if (__builtin_expect(cpu->eip != 0x0043c490u, 0)) cpu_run_trampoline(cpu, 0x0043c490u);
L_0043c490: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        { uint32_t _a = (cpu->esi + 0x12u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x80u)); MEM8(cpu, _a) = _v; }
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043c4a3;
        }
L_0043c49b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->last_call_va = 0x0043c49eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c4a3u;
        fn_004207c0(cpu, 0x004207c0u);
        if (__builtin_expect(cpu->eip != 0x0043c4a3u, 0)) cpu_run_trampoline(cpu, 0x0043c4a3u);
L_0043c4a3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d6e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d6e0u: goto L_0043d6e0;
        case 0x0043d6eeu: goto L_0043d6ee;
        case 0x0043d6f3u: goto L_0043d6f3;
        case 0x0043d6ffu: goto L_0043d6ff;
        case 0x0043d703u: goto L_0043d703;
        case 0x0043d708u: goto L_0043d708;
        case 0x0043d722u: goto L_0043d722;
        default: cpu->eip = entry_eip; return;
    }
L_0043d6e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4c6750u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043d6e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d6eeu;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0043d6eeu, 0)) cpu_run_trampoline(cpu, 0x0043d6eeu);
L_0043d6ee: ;
        cpu->last_call_va = 0x0043d6eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d6f3u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043d6f3u, 0)) cpu_run_trampoline(cpu, 0x0043d6f3u);
L_0043d6f3: ;
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)(0x2au);
        cpu->last_call_va = 0x0043d6fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d6ffu;
        fn_0047eac0(cpu, 0x0047eac0u);
        if (__builtin_expect(cpu->eip != 0x0043d6ffu, 0)) cpu_run_trampoline(cpu, 0x0043d6ffu);
L_0043d6ff: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043d722;
        }
L_0043d703: ;
        cpu->last_call_va = 0x0043d703u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d708u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043d708u, 0)) cpu_run_trampoline(cpu, 0x0043d708u);
L_0043d708: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(0x19000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9a200u);
        cpu->ecx = (uint32_t)(0x2au);
        cpu->last_call_va = 0x0043d71du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d722u;
        fn_0047db70(cpu, 0x0047db70u);
        if (__builtin_expect(cpu->eip != 0x0043d722u, 0)) cpu_run_trampoline(cpu, 0x0043d722u);
L_0043d722: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043eb40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043eb40u: goto L_0043eb40;
        case 0x0043eb68u: goto L_0043eb68;
        default: cpu->eip = entry_eip; return;
    }
L_0043eb40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043eb63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043eb68u;
        fn_0043eb70(cpu, 0x0043eb70u);
        if (__builtin_expect(cpu->eip != 0x0043eb68u, 0)) cpu_run_trampoline(cpu, 0x0043eb68u);
L_0043eb68: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00440020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00440020u: goto L_00440020;
        case 0x00440040u: goto L_00440040;
        default: cpu->eip = entry_eip; return;
    }
L_00440020: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4cca20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        cpu->last_call_va = 0x0044003bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440040u;
        fn_004076a0(cpu, 0x004076a0u);
        if (__builtin_expect(cpu->eip != 0x00440040u, 0)) cpu_run_trampoline(cpu, 0x00440040u);
L_00440040: ;
        MEM32(cpu, (0x4f70d8u)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00440045u; fn_00440045(cpu, 0x00440045u); return;
}

void fn_00442d30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00442d30u: goto L_00442d30;
        case 0x00442d3du: goto L_00442d3d;
        case 0x00442d44u: goto L_00442d44;
        case 0x00442d4du: goto L_00442d4d;
        case 0x00442d5cu: goto L_00442d5c;
        case 0x00442d65u: goto L_00442d65;
        case 0x00442d77u: goto L_00442d77;
        case 0x00442d89u: goto L_00442d89;
        case 0x00442d92u: goto L_00442d92;
        case 0x00442d9bu: goto L_00442d9b;
        case 0x00442da4u: goto L_00442da4;
        case 0x00442daeu: goto L_00442dae;
        case 0x00442db4u: goto L_00442db4;
        case 0x00442dbdu: goto L_00442dbd;
        case 0x00442dc7u: goto L_00442dc7;
        case 0x00442dcdu: goto L_00442dcd;
        default: cpu->eip = entry_eip; return;
    }
L_00442d30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x43cu);
        cpu->last_call_va = 0x00442d38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442d3du;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00442d3du, 0)) cpu_run_trampoline(cpu, 0x00442d3du);
L_00442d3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442d92;
        }
L_00442d44: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e84u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00442d5c;
        }
L_00442d4d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x13u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00442d57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442d5cu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00442d5cu, 0)) cpu_run_trampoline(cpu, 0x00442d5cu);
L_00442d5c: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e84u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00442d89;
        }
L_00442d65: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->edx = (uint32_t)(0x11u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00442d72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442d77u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00442d77u, 0)) cpu_run_trampoline(cpu, 0x00442d77u);
L_00442d77: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->edx = (uint32_t)(0x12u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00442d84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442d89u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00442d89u, 0)) cpu_run_trampoline(cpu, 0x00442d89u);
L_00442d89: ;
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442d92: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x12u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00442db4;
        }
L_00442d9b: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e84u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00442db4;
        }
L_00442da4: ;
        cpu->ecx = (uint32_t)(0xa5u);
        cpu->last_call_va = 0x00442da9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442daeu;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x00442daeu, 0)) cpu_run_trampoline(cpu, 0x00442daeu);
L_00442dae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x00442db1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442db4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00442db4u, 0)) cpu_run_trampoline(cpu, 0x00442db4u); }
L_00442db4: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e84u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00442dcd;
        }
L_00442dbd: ;
        cpu->ecx = (uint32_t)(0xa5u);
        cpu->last_call_va = 0x00442dc2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442dc7u;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x00442dc7u, 0)) cpu_run_trampoline(cpu, 0x00442dc7u);
L_00442dc7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x1cu));
          cpu->last_call_va = 0x00442dcau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442dcdu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00442dcdu, 0)) cpu_run_trampoline(cpu, 0x00442dcdu); }
L_00442dcd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445dd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445dd0u: goto L_00445dd0;
        case 0x00445ddau: goto L_00445dda;
        case 0x00445ddfu: goto L_00445ddf;
        case 0x00445de1u: goto L_00445de1;
        case 0x00445de6u: goto L_00445de6;
        case 0x00445df0u: goto L_00445df0;
        case 0x00445e15u: goto L_00445e15;
        default: cpu->eip = entry_eip; return;
    }
L_00445dd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a8cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00445de1;
        }
L_00445dda: ;
        cpu->last_call_va = 0x00445ddau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445ddfu;
        fn_00445aa0(cpu, 0x00445aa0u);
        if (__builtin_expect(cpu->eip != 0x00445ddfu, 0)) cpu_run_trampoline(cpu, 0x00445ddfu);
L_00445ddf: ;
        goto L_00445de6;
L_00445de1: ;
        cpu->last_call_va = 0x00445de1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445de6u;
        fn_00445880(cpu, 0x00445880u);
        if (__builtin_expect(cpu->eip != 0x00445de6u, 0)) cpu_run_trampoline(cpu, 0x00445de6u);
L_00445de6: ;
        cpu->edx = (uint32_t)(0x551bbcu);
        cpu->ecx = (uint32_t)(0x4b91bcu);
L_00445df0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4b91dcu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4f7110u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4f7114u)));
        MEM32(cpu, (cpu->edx + 0xffffffa0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0xffffffa4u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00445df0;
        }
L_00445e15: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446b10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446b10u: goto L_00446b10;
        case 0x00446b24u: goto L_00446b24;
        default: cpu->eip = entry_eip; return;
    }
L_00446b10: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(((cpu->ecx * 8u) + 0x54eed0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00446b1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446b24u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00446b24u, 0)) cpu_run_trampoline(cpu, 0x00446b24u);
L_00446b24: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449360u: goto L_00449360;
        case 0x00449373u: goto L_00449373;
        case 0x00449382u: goto L_00449382;
        case 0x0044938du: goto L_0044938d;
        case 0x004493b1u: goto L_004493b1;
        case 0x004493b8u: goto L_004493b8;
        case 0x004493bdu: goto L_004493bd;
        case 0x004493c2u: goto L_004493c2;
        case 0x004493cbu: goto L_004493cb;
        case 0x004493d5u: goto L_004493d5;
        case 0x004493eeu: goto L_004493ee;
        case 0x00449400u: goto L_00449400;
        case 0x00449407u: goto L_00449407;
        case 0x0044940bu: goto L_0044940b;
        case 0x00449415u: goto L_00449415;
        case 0x0044941fu: goto L_0044941f;
        case 0x00449431u: goto L_00449431;
        case 0x00449439u: goto L_00449439;
        case 0x0044943fu: goto L_0044943f;
        default: cpu->eip = entry_eip; return;
    }
L_00449360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0044938d;
        }
L_00449373: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0044938d;
        }
L_00449382: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0044938d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x53f048u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9930u)));
        MEM32(cpu, (0x4b92d8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541078u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4b92dcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004493b8;
        }
L_004493b1: ;
        cpu->esi = (uint32_t)(0x1u);
        goto L_00449407;
L_004493b8: ;
        cpu->last_call_va = 0x004493b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004493bdu;
        fn_00449290(cpu, 0x00449290u);
        if (__builtin_expect(cpu->eip != 0x004493bdu, 0)) cpu_run_trampoline(cpu, 0x004493bdu);
L_004493bd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004493d5;
        }
L_004493c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004493d5;
        }
L_004493cb: ;
        cpu->ecx = (uint32_t)(0x4e4c30u);
        cpu->last_call_va = 0x004493d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004493d5u;
        fn_00449630(cpu, 0x00449630u);
        if (__builtin_expect(cpu->eip != 0x004493d5u, 0)) cpu_run_trampoline(cpu, 0x004493d5u);
L_004493d5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b92d8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f71b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x52a710u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f9978u);
        cpu->last_call_va = 0x004493e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004493eeu;
        fn_00449290(cpu, 0x00449290u);
        if (__builtin_expect(cpu->eip != 0x004493eeu, 0)) cpu_run_trampoline(cpu, 0x004493eeu);
L_004493ee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b9234u)));
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004493fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449400u;
        fn_0044cdd0(cpu, 0x0044cdd0u);
        if (__builtin_expect(cpu->eip != 0x00449400u, 0)) cpu_run_trampoline(cpu, 0x00449400u);
L_00449400: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->esi = (uint32_t)(op_sbb32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00449407: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044941f;
        }
L_0044940b: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00449410u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449415u;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x00449415u, 0)) cpu_run_trampoline(cpu, 0x00449415u);
L_00449415: ;
        MEM32(cpu, (0x541070u)) = (uint32_t)(0x1u);
L_0044941f: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0044943f;
        }
L_00449431: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0044943f;
        }
L_00449439: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0044943f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044a9d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044a9d0u: goto L_0044a9d0;
        case 0x0044a9e5u: goto L_0044a9e5;
        case 0x0044a9eau: goto L_0044a9ea;
        case 0x0044a9f1u: goto L_0044a9f1;
        case 0x0044a9ffu: goto L_0044a9ff;
        case 0x0044aa1au: goto L_0044aa1a;
        case 0x0044aa52u: goto L_0044aa52;
        case 0x0044aa7bu: goto L_0044aa7b;
        case 0x0044aa8du: goto L_0044aa8d;
        case 0x0044aac3u: goto L_0044aac3;
        case 0x0044aad8u: goto L_0044aad8;
        case 0x0044aae7u: goto L_0044aae7;
        case 0x0044ab3fu: goto L_0044ab3f;
        case 0x0044ab56u: goto L_0044ab56;
        case 0x0044ab65u: goto L_0044ab65;
        case 0x0044ab96u: goto L_0044ab96;
        case 0x0044abaeu: goto L_0044abae;
        case 0x0044abddu: goto L_0044abdd;
        case 0x0044ac12u: goto L_0044ac12;
        case 0x0044ac33u: goto L_0044ac33;
        case 0x0044ac38u: goto L_0044ac38;
        case 0x0044ac5eu: goto L_0044ac5e;
        case 0x0044ac68u: goto L_0044ac68;
        case 0x0044ac70u: goto L_0044ac70;
        case 0x0044ac7cu: goto L_0044ac7c;
        case 0x0044ac83u: goto L_0044ac83;
        case 0x0044ac96u: goto L_0044ac96;
        case 0x0044ac9cu: goto L_0044ac9c;
        case 0x0044aca7u: goto L_0044aca7;
        case 0x0044acb3u: goto L_0044acb3;
        case 0x0044acbeu: goto L_0044acbe;
        default: cpu->eip = entry_eip; return;
    }
L_0044a9d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044a9ff;
        }
L_0044a9e5: ;
        cpu->last_call_va = 0x0044a9e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a9eau;
        fn_0044a7c0(cpu, 0x0044a7c0u);
        if (__builtin_expect(cpu->eip != 0x0044a9eau, 0)) cpu_run_trampoline(cpu, 0x0044a9eau);
L_0044a9ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044a9ff;
        }
L_0044a9f1: ;
        cpu->eax = (uint32_t)(0x80004002u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0044a9ff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(0x4ac3c8u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_repe_cmpsb(cpu);
        if (CC_NE(cpu)) {
            goto L_0044aad8;
        }
L_0044aa1a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac478u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac47cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac480u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac484u)));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(0x4ac3c8u);
        cpu->esi = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_0044aa8d;
        }
L_0044aa52: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac468u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac46cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac470u)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac474u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044aa76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044aa7bu;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0044aa7bu, 0)) cpu_run_trampoline(cpu, 0x0044aa7bu);
L_0044aa7b: ;
        cpu->eax = (uint32_t)((cpu->eax + cpu->eax + 0x2u));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(0x2u);
L_0044aa8d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac458u)));
        cpu->edi = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac45cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->ebp + cpu->edi + 0xffffffb4u));
        MEM32(cpu, (cpu->ebp + cpu->edi + 0xffffffb4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac460u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac464u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044aabeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044aac3u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0044aac3u, 0)) cpu_run_trampoline(cpu, 0x0044aac3u);
L_0044aac3: ;
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax + 0x2u));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + cpu->edi + 0xffffffc4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + cpu->edi + 0xffffffc8u)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        goto L_0044ac38;
L_0044aad8: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(0x4ac3e8u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_repe_cmpsb(cpu);
        if (CC_NE(cpu)) {
            goto L_0044ab56;
        }
L_0044aae7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac478u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac47cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac480u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac484u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac448u)));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac44cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac450u)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac454u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(0x4ac3e8u);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044ab3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ab3fu;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0044ab3fu, 0)) cpu_run_trampoline(cpu, 0x0044ab3fu);
L_0044ab3f: ;
        cpu->eax = (uint32_t)((cpu->eax + cpu->eax + 0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x2u);
        goto L_0044ac38;
L_0044ab56: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(0x4ac3d8u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_repe_cmpsb(cpu);
        if (CC_NE(cpu)) {
            goto L_0044ab96;
        }
L_0044ab65: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac478u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac47cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac480u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac484u)));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(0x4ac3d8u);
        goto L_0044ac33;
L_0044ab96: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(0x4ac3b8u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_repe_cmpsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac478u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0044ac12;
        }
L_0044abae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac47cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac480u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac484u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(0x4ac3b8u);
        cpu->esi = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_0044ac38;
        }
L_0044abdd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac438u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac43cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac440u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac444u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x14u);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x2u);
        goto L_0044ac38;
L_0044ac12: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac47cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac480u)));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac484u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
L_0044ac33: ;
        cpu->esi = (uint32_t)(0x1u);
L_0044ac38: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffb4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x38u));
          cpu->last_call_va = 0x0044ac5bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ac5eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ac5eu, 0)) cpu_run_trampoline(cpu, 0x0044ac5eu); }
L_0044ac5e: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8877001eu));
        if (CC_NE(cpu)) {
            goto L_0044ac9c;
        }
L_0044ac68: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044ac6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ac70u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044ac70u, 0)) cpu_run_trampoline(cpu, 0x0044ac70u);
L_0044ac70: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0044ac83;
        }
L_0044ac7c: ;
        cpu->edi = (uint32_t)(0x8007000eu);
        goto L_0044ac9c;
L_0044ac83: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffb4u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x38u));
          cpu->last_call_va = 0x0044ac93u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ac96u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ac96u, 0)) cpu_run_trampoline(cpu, 0x0044ac96u); }
L_0044ac96: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0044acbe;
        }
L_0044ac9c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044aca2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044aca7u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044aca7u, 0)) cpu_run_trampoline(cpu, 0x0044aca7u);
L_0044aca7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044acaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044acb3u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044acb3u, 0)) cpu_run_trampoline(cpu, 0x0044acb3u);
L_0044acb3: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0044acbe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
}

void fn_0044b880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b880u: goto L_0044b880;
        case 0x0044b88cu: goto L_0044b88c;
        case 0x0044b890u: goto L_0044b890;
        case 0x0044b897u: goto L_0044b897;
        default: cpu->eip = entry_eip; return;
    }
L_0044b880: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044b887u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b88cu;
        fn_0044b780(cpu, 0x0044b780u);
        if (__builtin_expect(cpu->eip != 0x0044b88cu, 0)) cpu_run_trampoline(cpu, 0x0044b88cu);
L_0044b88c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044b897;
        }
L_0044b890: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044b897: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044c220(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c220u: goto L_0044c220;
        case 0x0044c22eu: goto L_0044c22e;
        case 0x0044c238u: goto L_0044c238;
        default: cpu->eip = entry_eip; return;
    }
L_0044c220: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0044c238;
        }
L_0044c22e: ;
        fpu_push(cpu, MEMF64(cpu, (0x4ab430u)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044c238: ;
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ecx + 0x4u)));
        FPU_ST(cpu, 0) /= (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044d170(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d170u: goto L_0044d170;
        case 0x0044d182u: goto L_0044d182;
        case 0x0044d188u: goto L_0044d188;
        case 0x0044d18fu: goto L_0044d18f;
        case 0x0044d19du: goto L_0044d19d;
        case 0x0044d1a4u: goto L_0044d1a4;
        case 0x0044d1e7u: goto L_0044d1e7;
        case 0x0044d1f1u: goto L_0044d1f1;
        case 0x0044d1fcu: goto L_0044d1fc;
        case 0x0044d200u: goto L_0044d200;
        case 0x0044d208u: goto L_0044d208;
        case 0x0044d21au: goto L_0044d21a;
        default: cpu->eip = entry_eip; return;
    }
L_0044d170: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0044d188;
        }
L_0044d182: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x1c0u));
L_0044d188: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044d19d;
        }
L_0044d18f: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044d19d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d19fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d1a4u;
        fn_0044cc30(cpu, 0x0044cc30u);
        if (__builtin_expect(cpu->eip != 0x0044d1a4u, 0)) cpu_run_trampoline(cpu, 0x0044d1a4u);
L_0044d1a4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->ecx = (uint32_t)(0x14u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffb0u));
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44d230u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffb0u));
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(0x50u);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x34u));
          cpu->last_call_va = 0x0044d1e4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d1e7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d1e7u, 0)) cpu_run_trampoline(cpu, 0x0044d1e7u); }
L_0044d1e7: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x887700dcu));
        if (CC_E(cpu)) {
            goto L_0044d21a;
        }
L_0044d1f1: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xa0u));
        cpu->last_call_va = 0x0044d1f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d1fcu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044d1fcu, 0)) cpu_run_trampoline(cpu, 0x0044d1fcu);
L_0044d1fc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044d21a;
        }
L_0044d200: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d203u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d208u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044d208u, 0)) cpu_run_trampoline(cpu, 0x0044d208u);
L_0044d208: ;
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044d21a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044dea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044dea0u: goto L_0044dea0;
        case 0x0044debau: goto L_0044deba;
        case 0x0044dedau: goto L_0044deda;
        case 0x0044dee3u: goto L_0044dee3;
        case 0x0044deeau: goto L_0044deea;
        case 0x0044deeeu: goto L_0044deee;
        case 0x0044df09u: goto L_0044df09;
        case 0x0044df10u: goto L_0044df10;
        case 0x0044df15u: goto L_0044df15;
        case 0x0044df19u: goto L_0044df19;
        case 0x0044df1cu: goto L_0044df1c;
        case 0x0044df42u: goto L_0044df42;
        case 0x0044df68u: goto L_0044df68;
        case 0x0044df7cu: goto L_0044df7c;
        case 0x0044df7fu: goto L_0044df7f;
        case 0x0044df96u: goto L_0044df96;
        case 0x0044df9cu: goto L_0044df9c;
        default: cpu->eip = entry_eip; return;
    }
L_0044dea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044deb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044debau;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044debau, 0)) cpu_run_trampoline(cpu, 0x0044debau);
L_0044deba: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044ded5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dedau;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044dedau, 0)) cpu_run_trampoline(cpu, 0x0044dedau);
L_0044deda: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044df10;
        }
L_0044dee3: ;
        cpu->edx = (uint32_t)((cpu->ebx + 0xffffffffu));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0044df09;
        }
L_0044deea: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x2u));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
L_0044deee: ;
        MEM8(cpu, (cpu->ecx + 0xfffffffeu)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ecx + 0x2eu)) = (uint32_t)(0xffffffffu);
        MEM16(cpu, (cpu->ecx + 0x4u)) = (uint16_t)(DI(cpu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x34u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0044deee;
        }
L_0044df09: ;
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        goto L_0044df15;
L_0044df10: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edi);
L_0044df15: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0044df7f;
        }
L_0044df19: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
L_0044df1c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->esi + 0xfffffffeu)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0xffffffffu)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x2eu)) = (uint32_t)(0xffffffffu);
        MEM16(cpu, (cpu->ebx)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x0044df3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044df42u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044df42u, 0)) cpu_run_trampoline(cpu, 0x0044df42u);
L_0044df42: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x6u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffau))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x80u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->esi + 0xfffffffeu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2au)));
        MEM32(cpu, (cpu->esi + 0x2eu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044df63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044df68u;
        fn_004924b0(cpu, 0x004924b0u);
        if (__builtin_expect(cpu->eip != 0x0044df68u, 0)) cpu_run_trampoline(cpu, 0x0044df68u);
L_0044df68: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM16(cpu, (cpu->esi + 0x2cu)) = (uint16_t)(0x0u);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x34u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044df1c;
        }
L_0044df7c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044df7f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->last_call_va = 0x0044df91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044df96u;
        fn_0044ec50(cpu, 0x0044ec50u);
        if (__builtin_expect(cpu->eip != 0x0044df96u, 0)) cpu_run_trampoline(cpu, 0x0044df96u);
L_0044df96: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044df97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044df9cu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044df9cu, 0)) cpu_run_trampoline(cpu, 0x0044df9cu);
L_0044df9c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044ec80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ec80u: goto L_0044ec80;
        case 0x0044ec90u: goto L_0044ec90;
        case 0x0044ec9eu: goto L_0044ec9e;
        case 0x0044eca9u: goto L_0044eca9;
        case 0x0044ecb5u: goto L_0044ecb5;
        case 0x0044ecd4u: goto L_0044ecd4;
        case 0x0044ecdau: goto L_0044ecda;
        case 0x0044ece2u: goto L_0044ece2;
        case 0x0044ecf0u: goto L_0044ecf0;
        case 0x0044ecf7u: goto L_0044ecf7;
        case 0x0044ed07u: goto L_0044ed07;
        case 0x0044ed09u: goto L_0044ed09;
        case 0x0044ed1au: goto L_0044ed1a;
        case 0x0044ed35u: goto L_0044ed35;
        case 0x0044ed3cu: goto L_0044ed3c;
        case 0x0044ed42u: goto L_0044ed42;
        case 0x0044ed4bu: goto L_0044ed4b;
        case 0x0044ed5cu: goto L_0044ed5c;
        case 0x0044ed65u: goto L_0044ed65;
        case 0x0044ed6cu: goto L_0044ed6c;
        case 0x0044ed75u: goto L_0044ed75;
        default: cpu->eip = entry_eip; return;
    }
L_0044ec80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0044ec8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ec90u;
        fn_0044ec20(cpu, 0x0044ec20u);
        if (__builtin_expect(cpu->eip != 0x0044ec90u, 0)) cpu_run_trampoline(cpu, 0x0044ec90u);
L_0044ec90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044ec99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ec9eu;
        fn_0044fd30(cpu, 0x0044fd30u);
        if (__builtin_expect(cpu->eip != 0x0044ec9eu, 0)) cpu_run_trampoline(cpu, 0x0044ec9eu);
L_0044ec9e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044eca4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044eca9u;
        fn_0044fd60(cpu, 0x0044fd60u);
        if (__builtin_expect(cpu->eip != 0x0044eca9u, 0)) cpu_run_trampoline(cpu, 0x0044eca9u);
L_0044eca9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044ecb0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ecb5u;
        fn_0044fce0(cpu, 0x0044fce0u);
        if (__builtin_expect(cpu->eip != 0x0044ecb5u, 0)) cpu_run_trampoline(cpu, 0x0044ecb5u);
L_0044ecb5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x20u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044eccfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ecd4u;
        fn_0044eb70(cpu, 0x0044eb70u);
        if (__builtin_expect(cpu->eip != 0x0044ecd4u, 0)) cpu_run_trampoline(cpu, 0x0044ecd4u);
L_0044ecd4: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0044ecf0;
        }
L_0044ecda: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ecddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ece2u;
        fn_0044ec20(cpu, 0x0044ec20u);
        if (__builtin_expect(cpu->eip != 0x0044ece2u, 0)) cpu_run_trampoline(cpu, 0x0044ece2u);
L_0044ece2: ;
        cpu->eax = (uint32_t)(0x80004005u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0044ecf0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044ed09;
        }
L_0044ecf7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x1cu));
          cpu->last_call_va = 0x0044ed04u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ed07u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ed07u, 0)) cpu_run_trampoline(cpu, 0x0044ed07u); }
L_0044ed07: ;
        goto L_0044ed1a;
L_0044ed09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ed15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ed1au;
        fn_0044eea0(cpu, 0x0044eea0u);
        if (__builtin_expect(cpu->eip != 0x0044ed1au, 0)) cpu_run_trampoline(cpu, 0x0044ed1au);
L_0044ed1a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x28u));
          cpu->last_call_va = 0x0044ed32u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ed35u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ed35u, 0)) cpu_run_trampoline(cpu, 0x0044ed35u); }
L_0044ed35: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x14u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044ed65;
        }
L_0044ed3c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x1cu)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0044ed65;
        }
L_0044ed42: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ed46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ed4bu;
        fn_0044ec20(cpu, 0x0044ec20u);
        if (__builtin_expect(cpu->eip != 0x0044ed4bu, 0)) cpu_run_trampoline(cpu, 0x0044ed4bu);
L_0044ed4b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ed57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ed5cu;
        fn_0044ed90(cpu, 0x0044ed90u);
        if (__builtin_expect(cpu->eip != 0x0044ed5cu, 0)) cpu_run_trampoline(cpu, 0x0044ed5cu);
L_0044ed5c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0044ed65: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044ed67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ed6cu;
        fn_0044f2e0(cpu, 0x0044f2e0u);
        if (__builtin_expect(cpu->eip != 0x0044ed6cu, 0)) cpu_run_trampoline(cpu, 0x0044ed6cu);
L_0044ed6c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ed70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ed75u;
        fn_0044ec20(cpu, 0x0044ec20u);
        if (__builtin_expect(cpu->eip != 0x0044ed75u, 0)) cpu_run_trampoline(cpu, 0x0044ed75u);
L_0044ed75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
}

void fn_0044fa80(CPU* cpu, uint32_t entry_eip) {
L_0044fa80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450240u: goto L_00450240;
        case 0x00450262u: goto L_00450262;
        case 0x004502a0u: goto L_004502a0;
        case 0x004502a2u: goto L_004502a2;
        case 0x004502a6u: goto L_004502a6;
        case 0x004502a8u: goto L_004502a8;
        case 0x004502b2u: goto L_004502b2;
        case 0x004502b8u: goto L_004502b8;
        case 0x004502c2u: goto L_004502c2;
        case 0x004502c6u: goto L_004502c6;
        case 0x004502e1u: goto L_004502e1;
        case 0x004502e9u: goto L_004502e9;
        case 0x004502edu: goto L_004502ed;
        case 0x004502fbu: goto L_004502fb;
        case 0x00450305u: goto L_00450305;
        case 0x0045030bu: goto L_0045030b;
        case 0x0045031du: goto L_0045031d;
        case 0x0045035cu: goto L_0045035c;
        case 0x00450360u: goto L_00450360;
        case 0x0045036au: goto L_0045036a;
        case 0x00450371u: goto L_00450371;
        case 0x0045037au: goto L_0045037a;
        case 0x00450383u: goto L_00450383;
        case 0x0045038au: goto L_0045038a;
        case 0x00450396u: goto L_00450396;
        case 0x004503a0u: goto L_004503a0;
        case 0x004503a2u: goto L_004503a2;
        case 0x004503a6u: goto L_004503a6;
        case 0x004503e7u: goto L_004503e7;
        case 0x004503efu: goto L_004503ef;
        default: cpu->eip = entry_eip; return;
    }
L_00450240: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471c70u);
        cpu->last_call_va = 0x0045025du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450262u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00450262u, 0)) cpu_run_trampoline(cpu, 0x00450262u);
L_00450262: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffe000u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x1000u));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->edi = (uint32_t)((cpu->edx + 0x9u));
        cpu->ebx = (uint32_t)((cpu->eax + 0x7u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_GE(cpu)) {
            goto L_004502a2;
        }
L_004502a0: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_004502a2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004502a8;
        }
L_004502a6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004502a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004502b8;
        }
L_004502b2: ;
        cpu->edi = (uint32_t)((cpu->ecx + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
L_004502b8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_004502c6;
        }
L_004502c2: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_004502c6: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->edi = (uint32_t)((cpu->edi + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->edi * 4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0045031d;
        }
L_004502e1: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_004502e9: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0045030b;
        }
L_004502ed: ;
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 4u) + 0x1cu));
L_004502fb: ;
        { uint32_t _a = (cpu->eax + 0x1u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x10u)); MEM8(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004502fb;
        }
L_00450305: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0045030b: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->edi = (uint32_t)((cpu->edi + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004502e9;
        }
L_0045031d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        { uint32_t _a = (cpu->ecx + (cpu->eax * 4u) + 0x1du); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x78u)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1eu))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00450357u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045035cu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0045035cu, 0)) cpu_run_trampoline(cpu, 0x0045035cu);
L_0045035c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045038a;
        }
L_00450360: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5aa0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0045038a;
        }
L_0045036a: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4503f8u))) {
            case 0x00450371u: goto L_00450371;
            case 0x0045037au: goto L_0045037a;
            case 0x00450383u: goto L_00450383;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4503f8u))); return;
        }
L_00450371: ;
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(0x61a8u);
        goto L_0045038a;
L_0045037a: ;
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(0xc350u);
        goto L_0045038a;
L_00450383: ;
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(0x186a0u);
L_0045038a: ;
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5418a8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004503a0;
        }
L_00450396: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x5418a8u)) = (uint32_t)(cpu->ecx);
        goto L_004503a2;
L_004503a0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004503a2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004503e7;
        }
L_004503a6: ;
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x1eu))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 8u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x541890u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x541890u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x541890u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x541890u)) = (uint32_t)(cpu->eax);
L_004503e7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x004503eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004503efu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004503efu, 0)) cpu_run_trampoline(cpu, 0x004503efu);
L_004503ef: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00451d50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451d50u: goto L_00451d50;
        case 0x00451d58u: goto L_00451d58;
        case 0x00451d65u: goto L_00451d65;
        case 0x00451d74u: goto L_00451d74;
        case 0x00451d7bu: goto L_00451d7b;
        case 0x00451d82u: goto L_00451d82;
        case 0x00451d89u: goto L_00451d89;
        case 0x00451d90u: goto L_00451d90;
        case 0x00451d97u: goto L_00451d97;
        case 0x00451d9eu: goto L_00451d9e;
        case 0x00451da5u: goto L_00451da5;
        case 0x00451dacu: goto L_00451dac;
        case 0x00451db3u: goto L_00451db3;
        default: cpu->eip = entry_eip; return;
    }
L_00451d50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00451d53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451d58u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00451d58u, 0)) cpu_run_trampoline(cpu, 0x00451d58u);
L_00451d58: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1eu));
        if (CC_A(cpu)) {
            goto L_00451db3;
        }
L_00451d65: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x451decu))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x451dbcu))) {
            case 0x00451d74u: goto L_00451d74;
            case 0x00451d7bu: goto L_00451d7b;
            case 0x00451d82u: goto L_00451d82;
            case 0x00451d89u: goto L_00451d89;
            case 0x00451d90u: goto L_00451d90;
            case 0x00451d97u: goto L_00451d97;
            case 0x00451d9eu: goto L_00451d9e;
            case 0x00451da5u: goto L_00451da5;
            case 0x00451dacu: goto L_00451dac;
            case 0x00451db3u: goto L_00451db3;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x451dbcu))); return;
        }
L_00451d74: ;
        cpu->eax = (uint32_t)(0x452c00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451d7b: ;
        cpu->eax = (uint32_t)(0x452cb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451d82: ;
        cpu->eax = (uint32_t)(0x453430u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451d89: ;
        cpu->eax = (uint32_t)(0x452af0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451d90: ;
        cpu->eax = (uint32_t)(0x452970u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451d97: ;
        cpu->eax = (uint32_t)(0x452f20u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451d9e: ;
        cpu->eax = (uint32_t)(0x456370u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451da5: ;
        cpu->eax = (uint32_t)(0x452480u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451dac: ;
        cpu->eax = (uint32_t)(0x455f00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451db3: ;
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00453640(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00453640u: goto L_00453640;
        case 0x0045365au: goto L_0045365a;
        case 0x0045366bu: goto L_0045366b;
        case 0x00453693u: goto L_00453693;
        case 0x00453697u: goto L_00453697;
        case 0x004536a1u: goto L_004536a1;
        case 0x004536adu: goto L_004536ad;
        case 0x004536bcu: goto L_004536bc;
        case 0x004536c1u: goto L_004536c1;
        case 0x004536eeu: goto L_004536ee;
        case 0x004536f5u: goto L_004536f5;
        case 0x004536fau: goto L_004536fa;
        case 0x00453701u: goto L_00453701;
        case 0x00453708u: goto L_00453708;
        case 0x00453714u: goto L_00453714;
        case 0x0045371bu: goto L_0045371b;
        case 0x00453720u: goto L_00453720;
        case 0x00453744u: goto L_00453744;
        case 0x00453766u: goto L_00453766;
        case 0x0045376au: goto L_0045376a;
        case 0x00453774u: goto L_00453774;
        case 0x0045377cu: goto L_0045377c;
        case 0x00453782u: goto L_00453782;
        case 0x00453785u: goto L_00453785;
        case 0x0045378eu: goto L_0045378e;
        case 0x00453796u: goto L_00453796;
        case 0x004537a0u: goto L_004537a0;
        case 0x004537abu: goto L_004537ab;
        case 0x004537b4u: goto L_004537b4;
        case 0x004537c3u: goto L_004537c3;
        case 0x004537d1u: goto L_004537d1;
        case 0x004537d9u: goto L_004537d9;
        case 0x004537deu: goto L_004537de;
        case 0x004537e8u: goto L_004537e8;
        case 0x004537edu: goto L_004537ed;
        case 0x00453805u: goto L_00453805;
        case 0x00453813u: goto L_00453813;
        case 0x00453818u: goto L_00453818;
        case 0x0045381du: goto L_0045381d;
        case 0x00453827u: goto L_00453827;
        case 0x0045382cu: goto L_0045382c;
        case 0x00453841u: goto L_00453841;
        case 0x0045385cu: goto L_0045385c;
        case 0x00453863u: goto L_00453863;
        default: cpu->eip = entry_eip; return;
    }
L_00453640: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045371b;
        }
L_0045365a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00453693;
        }
L_0045366b: ;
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
            goto L_0045371b;
        }
L_00453693: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004536bc;
        }
L_00453697: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004536bc;
        }
L_004536a1: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004536bc;
        }
L_004536ad: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045371b;
        }
L_004536bc: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004536ee;
        }
L_004536c1: ;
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
            goto L_0045371b;
        }
L_004536ee: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004536f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004536f5u;
        fn_0046d030(cpu, 0x0046d030u);
        if (__builtin_expect(cpu->eip != 0x004536f5u, 0)) cpu_run_trampoline(cpu, 0x004536f5u);
L_004536f5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00453708;
        }
L_004536fa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004536fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453701u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00453701u, 0)) cpu_run_trampoline(cpu, 0x00453701u);
L_00453701: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00453708: ;
        cpu->edx = (uint32_t)(0x481960u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045370fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453714u;
        fn_00451f20(cpu, 0x00451f20u);
        if (__builtin_expect(cpu->eip != 0x00453714u, 0)) cpu_run_trampoline(cpu, 0x00453714u);
L_00453714: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045371b: ;
        cpu->last_call_va = 0x0045371bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453720u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00453720u, 0)) cpu_run_trampoline(cpu, 0x00453720u);
L_00453720: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045373fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453744u;
        fn_0046b900(cpu, 0x0046b900u);
        if (__builtin_expect(cpu->eip != 0x00453744u, 0)) cpu_run_trampoline(cpu, 0x00453744u);
L_00453744: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0045376a;
        }
L_00453766: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_00453785;
L_0045376a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045377c;
        }
L_00453774: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        goto L_00453782;
L_0045377c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_00453782: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
L_00453785: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00453796;
        }
L_0045378e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_004537b4;
L_00453796: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004537ab;
        }
L_004537a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_004537b4;
L_004537ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_004537b4: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004537d9;
        }
L_004537c3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004537ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004537d1u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004537d1u, 0)) cpu_run_trampoline(cpu, 0x004537d1u);
L_004537d1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        goto L_004537ed;
L_004537d9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004537e8;
        }
L_004537de: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004537ed;
        }
L_004537e8: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004537ed: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00453818;
        }
L_00453805: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045380eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453813u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00453813u, 0)) cpu_run_trampoline(cpu, 0x00453813u);
L_00453813: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_0045382c;
L_00453818: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00453827;
        }
L_0045381d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0045382c;
        }
L_00453827: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0045382c: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0045383cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453841u;
        fn_0046c920(cpu, 0x0046c920u);
        if (__builtin_expect(cpu->eip != 0x00453841u, 0)) cpu_run_trampoline(cpu, 0x00453841u);
L_00453841: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x453870u);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0x1fu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00453857u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045385cu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x0045385cu, 0)) cpu_run_trampoline(cpu, 0x0045385cu);
L_0045385c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045385eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453863u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x00453863u, 0)) cpu_run_trampoline(cpu, 0x00453863u);
L_00453863: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456370(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00456370u: goto L_00456370;
        case 0x0045638cu: goto L_0045638c;
        case 0x0045639fu: goto L_0045639f;
        case 0x004563a1u: goto L_004563a1;
        case 0x004563b2u: goto L_004563b2;
        case 0x004563b9u: goto L_004563b9;
        default: cpu->eip = entry_eip; return;
    }
L_00456370: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x48b7a0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004563a1;
        }
L_0045638c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045639au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045639fu;
        fn_004563c0(cpu, 0x004563c0u);
        if (__builtin_expect(cpu->eip != 0x0045639fu, 0)) cpu_run_trampoline(cpu, 0x0045639fu);
L_0045639f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004563a1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->last_call_va = 0x004563adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004563b2u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004563b2u, 0)) cpu_run_trampoline(cpu, 0x004563b2u);
L_004563b2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004563b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004563b9u;
        fn_004563c0(cpu, 0x004563c0u);
        if (__builtin_expect(cpu->eip != 0x004563b9u, 0)) cpu_run_trampoline(cpu, 0x004563b9u);
L_004563b9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457ed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457ed0u: goto L_00457ed0;
        case 0x00457ee4u: goto L_00457ee4;
        case 0x00457eebu: goto L_00457eeb;
        case 0x00457f08u: goto L_00457f08;
        case 0x00457f0du: goto L_00457f0d;
        case 0x00457f11u: goto L_00457f11;
        case 0x00457f30u: goto L_00457f30;
        case 0x00457f34u: goto L_00457f34;
        case 0x00457f52u: goto L_00457f52;
        default: cpu->eip = entry_eip; return;
    }
L_00457ed0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_00457f30;
        }
L_00457ee4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00457f08;
        }
L_00457eeb: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(SI(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
L_00457f08: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00457f30;
        }
L_00457f0d: ;
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
L_00457f11: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_00457f11;
        }
L_00457f30: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00457f52;
        }
L_00457f34: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_00457f52: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045a650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045a650u: goto L_0045a650;
        case 0x0045a677u: goto L_0045a677;
        case 0x0045a689u: goto L_0045a689;
        case 0x0045a6b3u: goto L_0045a6b3;
        case 0x0045a6cau: goto L_0045a6ca;
        case 0x0045a6cfu: goto L_0045a6cf;
        case 0x0045a6ecu: goto L_0045a6ec;
        case 0x0045a6f1u: goto L_0045a6f1;
        case 0x0045a738u: goto L_0045a738;
        case 0x0045a769u: goto L_0045a769;
        case 0x0045a76eu: goto L_0045a76e;
        case 0x0045a799u: goto L_0045a799;
        case 0x0045a7b9u: goto L_0045a7b9;
        case 0x0045a7bbu: goto L_0045a7bb;
        case 0x0045a7bfu: goto L_0045a7bf;
        case 0x0045a7c7u: goto L_0045a7c7;
        case 0x0045a7efu: goto L_0045a7ef;
        case 0x0045a7f2u: goto L_0045a7f2;
        case 0x0045a7fdu: goto L_0045a7fd;
        case 0x0045a809u: goto L_0045a809;
        case 0x0045a80eu: goto L_0045a80e;
        case 0x0045a832u: goto L_0045a832;
        case 0x0045a837u: goto L_0045a837;
        case 0x0045a87eu: goto L_0045a87e;
        case 0x0045a8afu: goto L_0045a8af;
        case 0x0045a8b4u: goto L_0045a8b4;
        case 0x0045a8dfu: goto L_0045a8df;
        case 0x0045a8f3u: goto L_0045a8f3;
        case 0x0045a8f9u: goto L_0045a8f9;
        case 0x0045a8fdu: goto L_0045a8fd;
        case 0x0045a908u: goto L_0045a908;
        case 0x0045a930u: goto L_0045a930;
        case 0x0045a93cu: goto L_0045a93c;
        default: cpu->eip = entry_eip; return;
    }
L_0045a650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045a7fd;
        }
L_0045a677: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shr8(cpu, DL(cpu), (uint8_t)(0x4u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a6b3;
        }
L_0045a689: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->esi * 2u)))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(SI(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0045a6b3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_0045a7bb;
        }
L_0045a6ca: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
L_0045a6cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ebx);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shr8(cpu, CL(cpu), (uint8_t)(0x4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045a769;
        }
L_0045a6ec: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a738;
        }
L_0045a6f1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->esi * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x10u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
        goto L_0045a799;
L_0045a738: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        goto L_0045a799;
L_0045a769: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a799;
        }
L_0045a76e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->esi * 2u)))));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(SI(cpu));
L_0045a799: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0045a6cf;
        }
L_0045a7b9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
L_0045a7bb: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045a7f2;
        }
L_0045a7bf: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a7ef;
        }
L_0045a7c7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(DX(cpu));
L_0045a7ef: ;
        { uint32_t _a = (cpu->edi); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x2u)); MEM32(cpu, _a) = _v; }
L_0045a7f2: ;
        { uint32_t _a = (cpu->eax); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045a7fd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045a8f9;
        }
L_0045a809: ;
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
L_0045a80e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_AL(cpu, (uint8_t)(BL(cpu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        SET_AL(cpu, (uint8_t)(op_shr8(cpu, AL(cpu), (uint8_t)(0x4u))));
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(0x2u)); MEM32(cpu, _a) = _v; }
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a8af;
        }
L_0045a832: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a87e;
        }
L_0045a837: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->esi * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x10u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
        goto L_0045a8df;
L_0045a87e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        goto L_0045a8df;
L_0045a8af: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a8df;
        }
L_0045a8b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->esi * 2u)))));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(SI(cpu));
L_0045a8df: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045a80e;
        }
L_0045a8f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045a8f9: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045a93c;
        }
L_0045a8fd: ;
        SET_BL(cpu, (uint8_t)(op_shr8(cpu, BL(cpu), (uint8_t)(0x4u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a930;
        }
L_0045a908: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(DX(cpu));
L_0045a930: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
L_0045a93c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045d870u: goto L_0045d870;
        case 0x0045d878u: goto L_0045d878;
        default: cpu->eip = entry_eip; return;
    }
L_0045d870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0045d873u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d878u;
        fn_0045d940(cpu, 0x0045d940u);
        if (__builtin_expect(cpu->eip != 0x0045d878u, 0)) cpu_run_trampoline(cpu, 0x0045d878u);
L_0045d878: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x404050u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ede0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ede0u: goto L_0045ede0;
        case 0x0045edf8u: goto L_0045edf8;
        case 0x0045ee0cu: goto L_0045ee0c;
        default: cpu->eip = entry_eip; return;
    }
L_0045ede0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0045ee0c;
        }
L_0045edf8: ;
        MEM32(cpu, (cpu->edx + 0x68u)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(cpu->edx);
        { uint32_t _a = (cpu->eax + 0x50u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xefu)); MEM8(cpu, _a) = _v; }
L_0045ee0c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045fd00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045fd00u: goto L_0045fd00;
        case 0x0045fd45u: goto L_0045fd45;
        case 0x0045fd52u: goto L_0045fd52;
        case 0x0045fd5cu: goto L_0045fd5c;
        case 0x0045fd64u: goto L_0045fd64;
        case 0x0045fd6au: goto L_0045fd6a;
        case 0x0045fd6eu: goto L_0045fd6e;
        case 0x0045fd77u: goto L_0045fd77;
        case 0x0045fd7au: goto L_0045fd7a;
        case 0x0045fd83u: goto L_0045fd83;
        case 0x0045fd92u: goto L_0045fd92;
        case 0x0045fda4u: goto L_0045fda4;
        case 0x0045fdb4u: goto L_0045fdb4;
        default: cpu->eip = entry_eip; return;
    }
L_0045fd00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->ecx + 0x8u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        MEM16(cpu, (cpu->ecx + 0xau)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x4u))));
        MEM16(cpu, (cpu->ecx + 0xcu)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x6u))));
        MEM16(cpu, (cpu->ecx + 0xeu)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x8u))));
        MEM16(cpu, (cpu->ecx + 0x10u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xau))));
        MEM16(cpu, (cpu->ecx + 0x12u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->ecx + 0x14u)) = (uint16_t)(AX(cpu));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xeu)), (uint16_t)(SI(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0045fd77;
        }
L_0045fd45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)((cpu->eax + 0x10u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045fd6a;
        }
L_0045fd52: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        op_cmp16(cpu, BX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0xeu))));
        if (CC_NE(cpu)) {
            goto L_0045fd64;
        }
L_0045fd5c: ;
        cpu->esi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
L_0045fd64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045fd52;
        }
L_0045fd6a: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045fd7a;
        }
L_0045fd6e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045fd77: ;
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->esi);
L_0045fd7a: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x16u));
        if (CC_A(cpu)) {
            goto L_0045fdb4;
        }
L_0045fd83: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x45fde8u))));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x45fdc0u))) {
            case 0x0045fd92u: goto L_0045fd92;
            case 0x0045fda4u: goto L_0045fda4;
            case 0x0045fdb4u: goto L_0045fdb4;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x45fdc0u))); return;
        }
L_0045fd92: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045fda4: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x10u))));
        MEM16(cpu, (cpu->ecx + 0x1cu)) = (uint16_t)(AX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x12u))));
        MEM16(cpu, (cpu->ecx + 0x1eu)) = (uint16_t)(DX(cpu));
L_0045fdb4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004622e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004622e0u: goto L_004622e0;
        case 0x004622f1u: goto L_004622f1;
        case 0x004622fbu: goto L_004622fb;
        case 0x00462304u: goto L_00462304;
        case 0x00462306u: goto L_00462306;
        case 0x00462315u: goto L_00462315;
        case 0x0046233au: goto L_0046233a;
        case 0x0046234bu: goto L_0046234b;
        case 0x00462355u: goto L_00462355;
        case 0x00462359u: goto L_00462359;
        case 0x00462363u: goto L_00462363;
        case 0x00462368u: goto L_00462368;
        case 0x0046236cu: goto L_0046236c;
        case 0x00462375u: goto L_00462375;
        case 0x0046237au: goto L_0046237a;
        default: cpu->eip = entry_eip; return;
    }
L_004622e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        cpu->ebx = (uint32_t)((cpu->ecx + 0x4u));
        if (CC_E(cpu)) {
            goto L_0046233a;
        }
L_004622f1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x554700u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00462304;
        }
L_004622fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (0x554700u)) = (uint32_t)(cpu->eax);
        goto L_00462306;
L_00462304: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00462306: ;
        cpu->ecx = (uint32_t)(0xc5u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        op_rep_stosd(cpu);
        if (CC_E(cpu)) {
            goto L_0046236c;
        }
L_00462315: ;
        MEM16(cpu, (cpu->edx + 0x212u)) = (uint16_t)(SI(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543ecu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xfffffffcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_004622f1;
        }
L_0046233a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00462363;
        }
L_0046234b: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00462350u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462355u;
        fn_00461680(cpu, 0x00461680u);
        if (__builtin_expect(cpu->eip != 0x00462355u, 0)) cpu_run_trampoline(cpu, 0x00462355u);
L_00462355: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046236c;
        }
L_00462359: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0046234b;
        }
L_00462363: ;
        cpu->last_call_va = 0x00462363u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462368u;
        fn_00460730(cpu, 0x00460730u);
        if (__builtin_expect(cpu->eip != 0x00462368u, 0)) cpu_run_trampoline(cpu, 0x00462368u);
L_00462368: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462375;
        }
L_0046236c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462375: ;
        cpu->last_call_va = 0x00462375u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046237au;
        fn_00460780(cpu, 0x00460780u);
        if (__builtin_expect(cpu->eip != 0x0046237au, 0)) cpu_run_trampoline(cpu, 0x0046237au);
L_0046237a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463610(CPU* cpu, uint32_t entry_eip) {
L_00463610: ;
        cpu->edx = (uint32_t)(0x463580u);
        cpu->eip = 0x004633f0u; fn_004633f0(cpu, 0x004633f0u); return;
}

void fn_00464bc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464bc0u: goto L_00464bc0;
        case 0x00464bceu: goto L_00464bce;
        default: cpu->eip = entry_eip; return;
    }
L_00464bc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00464bc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464bceu;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x00464bceu, 0)) cpu_run_trampoline(cpu, 0x00464bceu);
L_00464bce: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465810u: goto L_00465810;
        case 0x0046581bu: goto L_0046581b;
        case 0x0046581fu: goto L_0046581f;
        case 0x00465829u: goto L_00465829;
        case 0x0046583fu: goto L_0046583f;
        case 0x00465841u: goto L_00465841;
        case 0x00465845u: goto L_00465845;
        case 0x00465849u: goto L_00465849;
        case 0x0046585fu: goto L_0046585f;
        default: cpu->eip = entry_eip; return;
    }
L_00465810: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0046585f;
        }
L_0046581b: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00465845;
        }
L_0046581f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_G(cpu)) {
            goto L_0046583f;
        }
L_00465829: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edi);
        goto L_00465841;
L_0046583f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
L_00465841: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046581b;
        }
L_00465845: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046585f;
        }
L_00465849: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
L_0046585f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00467380(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00467380u: goto L_00467380;
        case 0x00467390u: goto L_00467390;
        case 0x00467396u: goto L_00467396;
        default: cpu->eip = entry_eip; return;
    }
L_00467380: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4c8fc0u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00467396;
        }
L_00467390: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xf8u)));
L_00467396: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046b020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046b020u: goto L_0046b020;
        case 0x0046b043u: goto L_0046b043;
        case 0x0046b054u: goto L_0046b054;
        case 0x0046b075u: goto L_0046b075;
        case 0x0046b079u: goto L_0046b079;
        case 0x0046b080u: goto L_0046b080;
        case 0x0046b08cu: goto L_0046b08c;
        case 0x0046b096u: goto L_0046b096;
        case 0x0046b09bu: goto L_0046b09b;
        case 0x0046b0c2u: goto L_0046b0c2;
        case 0x0046b0c7u: goto L_0046b0c7;
        case 0x0046b0cbu: goto L_0046b0cb;
        case 0x0046b0d0u: goto L_0046b0d0;
        case 0x0046b0d2u: goto L_0046b0d2;
        case 0x0046b0dbu: goto L_0046b0db;
        case 0x0046b0dfu: goto L_0046b0df;
        case 0x0046b0e6u: goto L_0046b0e6;
        case 0x0046b0edu: goto L_0046b0ed;
        case 0x0046b0f3u: goto L_0046b0f3;
        case 0x0046b102u: goto L_0046b102;
        case 0x0046b104u: goto L_0046b104;
        case 0x0046b108u: goto L_0046b108;
        case 0x0046b121u: goto L_0046b121;
        default: cpu->eip = entry_eip; return;
    }
L_0046b020: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046b0c7;
        }
L_0046b043: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046b075;
        }
L_0046b054: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_NE(cpu)) {
            goto L_0046b0c7;
        }
L_0046b075: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046b096;
        }
L_0046b079: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046b096;
        }
L_0046b080: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046b096;
        }
L_0046b08c: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u))));
        if (CC_E(cpu)) {
            goto L_0046b0c7;
        }
L_0046b096: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046b0c2;
        }
L_0046b09b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046b0c7;
        }
L_0046b0c2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        goto L_0046b0d2;
L_0046b0c7: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046b0d0;
        }
L_0046b0cb: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        goto L_0046b0d2;
L_0046b0d0: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0046b0d2: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046b0d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b0dbu;
        fn_0046b140(cpu, 0x0046b140u);
        if (__builtin_expect(cpu->eip != 0x0046b0dbu, 0)) cpu_run_trampoline(cpu, 0x0046b0dbu);
L_0046b0db: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046b0ed;
        }
L_0046b0df: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046b0ed;
        }
L_0046b0e6: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046b0e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b0edu;
        fn_0046b140(cpu, 0x0046b140u);
        if (__builtin_expect(cpu->eip != 0x0046b0edu, 0)) cpu_run_trampoline(cpu, 0x0046b0edu);
L_0046b0ed: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046b108;
        }
L_0046b0f3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x20cu))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u))));
        if (CC_GE(cpu)) {
            goto L_0046b104;
        }
L_0046b102: ;
        cpu->eax = (uint32_t)(cpu->ebx);
L_0046b104: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046b121;
        }
L_0046b108: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b121: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046cfa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046cfa0u: goto L_0046cfa0;
        case 0x0046cfc3u: goto L_0046cfc3;
        case 0x0046cfd1u: goto L_0046cfd1;
        case 0x0046cfdbu: goto L_0046cfdb;
        case 0x0046cfe0u: goto L_0046cfe0;
        case 0x0046cfefu: goto L_0046cfef;
        case 0x0046cff1u: goto L_0046cff1;
        case 0x0046cff9u: goto L_0046cff9;
        case 0x0046d003u: goto L_0046d003;
        case 0x0046d00cu: goto L_0046d00c;
        case 0x0046d01au: goto L_0046d01a;
        default: cpu->eip = entry_eip; return;
    }
L_0046cfa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x200u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x204u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x5237585au);
        if (CC_E(cpu)) {
            goto L_0046d01a;
        }
L_0046cfc3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0046d01a;
        }
L_0046cfd1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cff9;
        }
L_0046cfdb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_NE(cpu)) {
            goto L_0046cff9;
        }
L_0046cfe0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xacu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0046cff1;
        }
L_0046cfef: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_0046cff1: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046d00c;
        }
L_0046cff9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0046cfd1;
        }
L_0046d003: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d00c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        SET_AL(cpu, (uint8_t)((CC_G(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d01a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e730u: goto L_0046e730;
        case 0x0046e746u: goto L_0046e746;
        case 0x0046e751u: goto L_0046e751;
        case 0x0046e758u: goto L_0046e758;
        case 0x0046e75eu: goto L_0046e75e;
        case 0x0046e782u: goto L_0046e782;
        case 0x0046e78fu: goto L_0046e78f;
        case 0x0046e798u: goto L_0046e798;
        case 0x0046e7cau: goto L_0046e7ca;
        default: cpu->eip = entry_eip; return;
    }
L_0046e730: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x551470u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0046e751;
        }
L_0046e746: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046e751: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0046e75e;
        }
L_0046e758: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5514c0u)));
L_0046e75e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(0x11u);
        MEM32(cpu, (0x551470u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x46ebe0u);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046e77du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e782u;
        fn_00402820(cpu, 0x00402820u);
        if (__builtin_expect(cpu->eip != 0x0046e782u, 0)) cpu_run_trampoline(cpu, 0x0046e782u);
L_0046e782: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x1cu)) = (uint16_t)(0x3u);
        if (CC_NE(cpu)) {
            goto L_0046e798;
        }
L_0046e78f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046e798: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x551478u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x5514c4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x551474u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x551478u);
        MEM32(cpu, (0x551478u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046e7c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e7cau;
        fn_00402910(cpu, 0x00402910u);
        if (__builtin_expect(cpu->eip != 0x0046e7cau, 0)) cpu_run_trampoline(cpu, 0x0046e7cau);
L_0046e7ca: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0046f580(CPU* cpu, uint32_t entry_eip) {
L_0046f580: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x1cu);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_004703c0(CPU* cpu, uint32_t entry_eip) {
L_004703c0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x5cu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471b50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471b50u: goto L_00471b50;
        case 0x00471b5bu: goto L_00471b5b;
        case 0x00471b65u: goto L_00471b65;
        case 0x00471baau: goto L_00471baa;
        case 0x00471bb1u: goto L_00471bb1;
        case 0x00471bbau: goto L_00471bba;
        case 0x00471bd1u: goto L_00471bd1;
        case 0x00471bebu: goto L_00471beb;
        default: cpu->eip = entry_eip; return;
    }
L_00471b50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471beb;
        }
L_00471b5b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00471baa;
        }
L_00471b65: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x9u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)))));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->esi);
        goto L_00471bb1;
L_00471baa: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
L_00471bb1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x20u)), (uint32_t)(0x4000u));
        if (CC_LE(cpu)) {
            goto L_00471bd1;
        }
L_00471bba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x200000u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00471bd1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00471beb: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472980(CPU* cpu, uint32_t entry_eip) {
L_00472980: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x9u);
        MEM32(cpu, (cpu->ecx + 0x94u)) = (uint32_t)(0x4729a0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473ff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473ff0u: goto L_00473ff0;
        case 0x00474002u: goto L_00474002;
        case 0x00474013u: goto L_00474013;
        case 0x00474037u: goto L_00474037;
        case 0x0047403bu: goto L_0047403b;
        case 0x00474045u: goto L_00474045;
        case 0x00474051u: goto L_00474051;
        case 0x00474060u: goto L_00474060;
        case 0x00474065u: goto L_00474065;
        case 0x00474092u: goto L_00474092;
        case 0x004740a0u: goto L_004740a0;
        case 0x004740aau: goto L_004740aa;
        default: cpu->eip = entry_eip; return;
    }
L_00473ff0: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x144u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004740a0;
        }
L_00474002: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00474037;
        }
L_00474013: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_004740a0;
        }
L_00474037: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474060;
        }
L_0047403b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00474060;
        }
L_00474045: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00474060;
        }
L_00474051: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004740a0;
        }
L_00474060: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00474092;
        }
L_00474065: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004740a0;
        }
L_00474092: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x473db0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004740a0: ;
        cpu->edx = (uint32_t)(0x473db0u);
        cpu->last_call_va = 0x004740a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004740aau;
        fn_00474150(cpu, 0x00474150u);
        if (__builtin_expect(cpu->eip != 0x004740aau, 0)) cpu_run_trampoline(cpu, 0x004740aau);
L_004740aa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004759b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004759b0u: goto L_004759b0;
        case 0x004759cau: goto L_004759ca;
        case 0x004759ceu: goto L_004759ce;
        case 0x004759e1u: goto L_004759e1;
        case 0x004759e6u: goto L_004759e6;
        case 0x004759f0u: goto L_004759f0;
        case 0x004759feu: goto L_004759fe;
        case 0x00475a05u: goto L_00475a05;
        case 0x00475a0cu: goto L_00475a0c;
        case 0x00475a1au: goto L_00475a1a;
        case 0x00475a26u: goto L_00475a26;
        case 0x00475a3eu: goto L_00475a3e;
        case 0x00475a45u: goto L_00475a45;
        case 0x00475a4eu: goto L_00475a4e;
        case 0x00475a55u: goto L_00475a55;
        case 0x00475a7fu: goto L_00475a7f;
        case 0x00475a84u: goto L_00475a84;
        case 0x00475a8au: goto L_00475a8a;
        case 0x00475a98u: goto L_00475a98;
        case 0x00475a9du: goto L_00475a9d;
        case 0x00475aa1u: goto L_00475aa1;
        case 0x00475aa3u: goto L_00475aa3;
        case 0x00475aa8u: goto L_00475aa8;
        case 0x00475aaau: goto L_00475aaa;
        case 0x00475ad4u: goto L_00475ad4;
        case 0x00475ad9u: goto L_00475ad9;
        case 0x00475addu: goto L_00475add;
        case 0x00475ae2u: goto L_00475ae2;
        case 0x00475af0u: goto L_00475af0;
        case 0x00475af9u: goto L_00475af9;
        case 0x00475b09u: goto L_00475b09;
        case 0x00475b0eu: goto L_00475b0e;
        case 0x00475b33u: goto L_00475b33;
        case 0x00475b36u: goto L_00475b36;
        case 0x00475b42u: goto L_00475b42;
        case 0x00475b49u: goto L_00475b49;
        case 0x00475b4eu: goto L_00475b4e;
        case 0x00475b52u: goto L_00475b52;
        case 0x00475b57u: goto L_00475b57;
        case 0x00475b6au: goto L_00475b6a;
        case 0x00475b7fu: goto L_00475b7f;
        case 0x00475b86u: goto L_00475b86;
        case 0x00475b92u: goto L_00475b92;
        case 0x00475baau: goto L_00475baa;
        case 0x00475bb1u: goto L_00475bb1;
        case 0x00475bbau: goto L_00475bba;
        case 0x00475bc3u: goto L_00475bc3;
        case 0x00475bcbu: goto L_00475bcb;
        case 0x00475c02u: goto L_00475c02;
        case 0x00475c16u: goto L_00475c16;
        case 0x00475c1fu: goto L_00475c1f;
        case 0x00475c29u: goto L_00475c29;
        case 0x00475c4fu: goto L_00475c4f;
        case 0x00475c52u: goto L_00475c52;
        case 0x00475c60u: goto L_00475c60;
        case 0x00475c6cu: goto L_00475c6c;
        case 0x00475c6fu: goto L_00475c6f;
        case 0x00475c7au: goto L_00475c7a;
        case 0x00475c7du: goto L_00475c7d;
        case 0x00475c86u: goto L_00475c86;
        case 0x00475c93u: goto L_00475c93;
        case 0x00475ca2u: goto L_00475ca2;
        case 0x00475cb8u: goto L_00475cb8;
        case 0x00475cbbu: goto L_00475cbb;
        case 0x00475cc4u: goto L_00475cc4;
        case 0x00475cd4u: goto L_00475cd4;
        case 0x00475ce5u: goto L_00475ce5;
        case 0x00475cecu: goto L_00475cec;
        case 0x00475cf5u: goto L_00475cf5;
        case 0x00475d02u: goto L_00475d02;
        case 0x00475d10u: goto L_00475d10;
        case 0x00475d1cu: goto L_00475d1c;
        case 0x00475d34u: goto L_00475d34;
        case 0x00475d37u: goto L_00475d37;
        case 0x00475d40u: goto L_00475d40;
        case 0x00475d51u: goto L_00475d51;
        case 0x00475d5cu: goto L_00475d5c;
        case 0x00475d6bu: goto L_00475d6b;
        case 0x00475d82u: goto L_00475d82;
        case 0x00475d89u: goto L_00475d89;
        case 0x00475d95u: goto L_00475d95;
        case 0x00475d9cu: goto L_00475d9c;
        case 0x00475da5u: goto L_00475da5;
        case 0x00475dbdu: goto L_00475dbd;
        case 0x00475dc4u: goto L_00475dc4;
        case 0x00475ddau: goto L_00475dda;
        case 0x00475decu: goto L_00475dec;
        case 0x00475df3u: goto L_00475df3;
        case 0x00475dffu: goto L_00475dff;
        case 0x00475e06u: goto L_00475e06;
        case 0x00475e0fu: goto L_00475e0f;
        case 0x00475e27u: goto L_00475e27;
        case 0x00475e43u: goto L_00475e43;
        case 0x00475e4eu: goto L_00475e4e;
        case 0x00475e54u: goto L_00475e54;
        case 0x00475e5cu: goto L_00475e5c;
        case 0x00475e69u: goto L_00475e69;
        case 0x00475e6bu: goto L_00475e6b;
        case 0x00475e75u: goto L_00475e75;
        case 0x00475e7du: goto L_00475e7d;
        case 0x00475e87u: goto L_00475e87;
        case 0x00475ea6u: goto L_00475ea6;
        case 0x00475eb1u: goto L_00475eb1;
        case 0x00475eb3u: goto L_00475eb3;
        case 0x00475ebeu: goto L_00475ebe;
        case 0x00475ec7u: goto L_00475ec7;
        case 0x00475ed1u: goto L_00475ed1;
        case 0x00475ed7u: goto L_00475ed7;
        case 0x00475edfu: goto L_00475edf;
        case 0x00475eecu: goto L_00475eec;
        case 0x00475eeeu: goto L_00475eee;
        case 0x00475ef8u: goto L_00475ef8;
        case 0x00475f00u: goto L_00475f00;
        case 0x00475f0au: goto L_00475f0a;
        case 0x00475f20u: goto L_00475f20;
        case 0x00475f2bu: goto L_00475f2b;
        case 0x00475f32u: goto L_00475f32;
        case 0x00475f36u: goto L_00475f36;
        case 0x00475f43u: goto L_00475f43;
        case 0x00475f4bu: goto L_00475f4b;
        case 0x00475f52u: goto L_00475f52;
        case 0x00475f5fu: goto L_00475f5f;
        case 0x00475f6au: goto L_00475f6a;
        case 0x00475f70u: goto L_00475f70;
        case 0x00475f78u: goto L_00475f78;
        case 0x00475f85u: goto L_00475f85;
        case 0x00475f87u: goto L_00475f87;
        case 0x00475f91u: goto L_00475f91;
        case 0x00475f99u: goto L_00475f99;
        case 0x00475fa3u: goto L_00475fa3;
        case 0x00475fb8u: goto L_00475fb8;
        case 0x00475fbfu: goto L_00475fbf;
        case 0x00475fc6u: goto L_00475fc6;
        case 0x00475fcau: goto L_00475fca;
        case 0x00475fd7u: goto L_00475fd7;
        case 0x00475fdbu: goto L_00475fdb;
        case 0x00475fe2u: goto L_00475fe2;
        case 0x00475ff0u: goto L_00475ff0;
        case 0x00475ffeu: goto L_00475ffe;
        case 0x0047600bu: goto L_0047600b;
        case 0x00476012u: goto L_00476012;
        case 0x0047601fu: goto L_0047601f;
        case 0x00476028u: goto L_00476028;
        case 0x0047602cu: goto L_0047602c;
        case 0x0047603eu: goto L_0047603e;
        case 0x0047604bu: goto L_0047604b;
        case 0x00476056u: goto L_00476056;
        case 0x00476063u: goto L_00476063;
        case 0x0047606cu: goto L_0047606c;
        case 0x00476070u: goto L_00476070;
        case 0x00476084u: goto L_00476084;
        case 0x00476091u: goto L_00476091;
        case 0x0047609cu: goto L_0047609c;
        case 0x004760a9u: goto L_004760a9;
        case 0x004760b2u: goto L_004760b2;
        case 0x004760bfu: goto L_004760bf;
        case 0x004760c7u: goto L_004760c7;
        case 0x004760cbu: goto L_004760cb;
        case 0x004760e3u: goto L_004760e3;
        case 0x004760ebu: goto L_004760eb;
        case 0x004760f8u: goto L_004760f8;
        case 0x00476104u: goto L_00476104;
        case 0x0047610du: goto L_0047610d;
        case 0x00476128u: goto L_00476128;
        case 0x00476135u: goto L_00476135;
        case 0x0047613au: goto L_0047613a;
        case 0x00476147u: goto L_00476147;
        case 0x0047615cu: goto L_0047615c;
        case 0x00476160u: goto L_00476160;
        case 0x00476174u: goto L_00476174;
        case 0x00476178u: goto L_00476178;
        case 0x0047618bu: goto L_0047618b;
        case 0x00476190u: goto L_00476190;
        case 0x00476198u: goto L_00476198;
        case 0x004761a0u: goto L_004761a0;
        case 0x004761a8u: goto L_004761a8;
        case 0x004761b4u: goto L_004761b4;
        case 0x004761c2u: goto L_004761c2;
        case 0x004761cbu: goto L_004761cb;
        case 0x004761d7u: goto L_004761d7;
        case 0x004761e0u: goto L_004761e0;
        case 0x004761e8u: goto L_004761e8;
        case 0x004761fcu: goto L_004761fc;
        case 0x00476209u: goto L_00476209;
        case 0x00476212u: goto L_00476212;
        case 0x0047621au: goto L_0047621a;
        case 0x0047622cu: goto L_0047622c;
        case 0x00476239u: goto L_00476239;
        case 0x00476242u: goto L_00476242;
        case 0x0047624au: goto L_0047624a;
        case 0x0047626du: goto L_0047626d;
        case 0x00476285u: goto L_00476285;
        case 0x00476292u: goto L_00476292;
        case 0x00476296u: goto L_00476296;
        case 0x004762a7u: goto L_004762a7;
        case 0x004762acu: goto L_004762ac;
        case 0x004762b1u: goto L_004762b1;
        case 0x004762c0u: goto L_004762c0;
        case 0x004762c7u: goto L_004762c7;
        case 0x004762dau: goto L_004762da;
        case 0x004762e7u: goto L_004762e7;
        case 0x004762ecu: goto L_004762ec;
        case 0x004762fbu: goto L_004762fb;
        case 0x00476300u: goto L_00476300;
        case 0x0047630du: goto L_0047630d;
        case 0x00476317u: goto L_00476317;
        case 0x00476324u: goto L_00476324;
        case 0x00476329u: goto L_00476329;
        case 0x00476330u: goto L_00476330;
        case 0x00476347u: goto L_00476347;
        case 0x0047635bu: goto L_0047635b;
        case 0x00476376u: goto L_00476376;
        case 0x00476382u: goto L_00476382;
        case 0x004763a9u: goto L_004763a9;
        case 0x004763bau: goto L_004763ba;
        case 0x004763bfu: goto L_004763bf;
        case 0x004763cfu: goto L_004763cf;
        case 0x004763d7u: goto L_004763d7;
        case 0x004763e4u: goto L_004763e4;
        case 0x004763efu: goto L_004763ef;
        case 0x004763f8u: goto L_004763f8;
        case 0x004763fdu: goto L_004763fd;
        case 0x00476401u: goto L_00476401;
        case 0x00476406u: goto L_00476406;
        case 0x0047640au: goto L_0047640a;
        case 0x00476410u: goto L_00476410;
        case 0x00476416u: goto L_00476416;
        case 0x0047641bu: goto L_0047641b;
        case 0x00476446u: goto L_00476446;
        case 0x0047644bu: goto L_0047644b;
        case 0x00476450u: goto L_00476450;
        case 0x00476460u: goto L_00476460;
        case 0x00476487u: goto L_00476487;
        case 0x00476498u: goto L_00476498;
        case 0x004764a5u: goto L_004764a5;
        case 0x004764b0u: goto L_004764b0;
        case 0x004764bbu: goto L_004764bb;
        case 0x004764cdu: goto L_004764cd;
        case 0x004764dau: goto L_004764da;
        case 0x004764e1u: goto L_004764e1;
        case 0x004764eeu: goto L_004764ee;
        case 0x004764f7u: goto L_004764f7;
        case 0x004764ffu: goto L_004764ff;
        case 0x0047650cu: goto L_0047650c;
        case 0x00476519u: goto L_00476519;
        case 0x00476522u: goto L_00476522;
        case 0x0047652au: goto L_0047652a;
        case 0x00476537u: goto L_00476537;
        case 0x00476544u: goto L_00476544;
        case 0x0047654du: goto L_0047654d;
        case 0x00476555u: goto L_00476555;
        case 0x00476567u: goto L_00476567;
        case 0x00476574u: goto L_00476574;
        case 0x00476581u: goto L_00476581;
        case 0x0047658eu: goto L_0047658e;
        case 0x00476593u: goto L_00476593;
        case 0x004765a6u: goto L_004765a6;
        case 0x004765ccu: goto L_004765cc;
        case 0x004765ddu: goto L_004765dd;
        case 0x004765eau: goto L_004765ea;
        case 0x004765fcu: goto L_004765fc;
        default: cpu->eip = entry_eip; return;
    }
L_004759b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004759c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004759cau;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x004759cau, 0)) cpu_run_trampoline(cpu, 0x004759cau);
L_004759ca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004759e1;
        }
L_004759ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->ecx * 2u) + 0x551528u));
        goto L_004759e6;
L_004759e1: ;
        cpu->edi = (uint32_t)(0x551a70u);
L_004759e6: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004759ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004759f0u;
        fn_00475810(cpu, 0x00475810u);
        if (__builtin_expect(cpu->eip != 0x004759f0u, 0)) cpu_run_trampoline(cpu, 0x004759f0u);
L_004759f0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_004765fc;
        }
L_004759fe: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x47660cu))) {
            case 0x00475a05u: goto L_00475a05;
            case 0x00475a0cu: goto L_00475a0c;
            case 0x00475b7fu: goto L_00475b7f;
            case 0x00475c16u: goto L_00475c16;
            case 0x00475c93u: goto L_00475c93;
            case 0x00475d02u: goto L_00475d02;
            case 0x00475e27u: goto L_00475e27;
            case 0x00475e43u: goto L_00475e43;
            case 0x00475eb3u: goto L_00475eb3;
            case 0x00475f5fu: goto L_00475f5f;
            case 0x0047601fu: goto L_0047601f;
            case 0x00476063u: goto L_00476063;
            case 0x004760a9u: goto L_004760a9;
            case 0x00476147u: goto L_00476147;
            case 0x004761d7u: goto L_004761d7;
            case 0x00476209u: goto L_00476209;
            case 0x00476239u: goto L_00476239;
            case 0x00476285u: goto L_00476285;
            case 0x00476324u: goto L_00476324;
            case 0x00476347u: goto L_00476347;
            case 0x0047635bu: goto L_0047635b;
            case 0x004763e4u: goto L_004763e4;
            case 0x004764a5u: goto L_004764a5;
            case 0x004764dau: goto L_004764da;
            case 0x004764eeu: goto L_004764ee;
            case 0x00476519u: goto L_00476519;
            case 0x00476544u: goto L_00476544;
            case 0x00476574u: goto L_00476574;
            case 0x0047658eu: goto L_0047658e;
            case 0x004765eau: goto L_004765ea;
            case 0x004765fcu: goto L_004765fc;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x47660cu))); return;
        }
L_00475a05: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_00475a0c: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x1cu)), (uint16_t)(0x0u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_00475a4e;
        }
L_00475a1a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00475a4e;
        }
L_00475a26: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 2u) + 0x228u));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 2u) + 0x228u))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00475a45;
        }
L_00475a3e: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x9u))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
L_00475a45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00475a26;
        }
L_00475a4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00475aa8;
        }
L_00475a55: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x7u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x5u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x3u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00475a7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475a7fu;
        fn_0047deb0(cpu, 0x0047deb0u);
        if (__builtin_expect(cpu->eip != 0x00475a7fu, 0)) cpu_run_trampoline(cpu, 0x00475a7fu);
L_00475a7f: ;
        cpu->last_call_va = 0x00475a7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475a84u;
        fn_0047dee0(cpu, 0x0047dee0u);
        if (__builtin_expect(cpu->eip != 0x00475a84u, 0)) cpu_run_trampoline(cpu, 0x00475a84u);
L_00475a84: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00475aaa;
        }
L_00475a8a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00475aa3;
        }
L_00475a98: ;
        cpu->last_call_va = 0x00475a98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475a9du;
        fn_0047dee0(cpu, 0x0047dee0u);
        if (__builtin_expect(cpu->eip != 0x00475a9du, 0)) cpu_run_trampoline(cpu, 0x00475a9du);
L_00475a9d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00475a8a;
        }
L_00475aa1: ;
        goto L_00475aaa;
L_00475aa3: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        goto L_00475aaa;
L_00475aa8: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00475aaa: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x7u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x5u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x3u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x00475acfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475ad4u;
        fn_0047deb0(cpu, 0x0047deb0u);
        if (__builtin_expect(cpu->eip != 0x00475ad4u, 0)) cpu_run_trampoline(cpu, 0x00475ad4u);
L_00475ad4: ;
        cpu->last_call_va = 0x00475ad4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475ad9u;
        fn_0047dee0(cpu, 0x0047dee0u);
        if (__builtin_expect(cpu->eip != 0x00475ad9u, 0)) cpu_run_trampoline(cpu, 0x00475ad9u);
L_00475ad9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00475b52;
        }
L_00475add: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00475af0;
        }
L_00475ae2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00475b49;
        }
L_00475af0: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_00475b0e;
        }
L_00475af9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->ecx * 2u) + 0x228u))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_00475b0e;
        }
L_00475b09: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00475b49;
        }
L_00475b0e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x9u))));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM16(cpu, (cpu->eax + (cpu->edx * 2u) + 0x228u)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(0x20000u));
        if (CC_NE(cpu)) {
            goto L_00475b36;
        }
L_00475b33: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
L_00475b36: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u))));
        if (CC_NE(cpu)) {
            goto L_00475b49;
        }
L_00475b42: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x1u);
L_00475b49: ;
        cpu->last_call_va = 0x00475b49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475b4eu;
        fn_0047dee0(cpu, 0x0047dee0u);
        if (__builtin_expect(cpu->eip != 0x00475b4eu, 0)) cpu_run_trampoline(cpu, 0x00475b4eu);
L_00475b4e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00475add;
        }
L_00475b52: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff4u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00475b6a;
        }
L_00475b57: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM16(cpu, (cpu->esi + 0x1cu)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475b6a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x9u))));
        MEM16(cpu, (cpu->esi + 0x1cu)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475b7f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x1cu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00475bba;
        }
L_00475b86: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00475bba;
        }
L_00475b92: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->ecx * 2u) + 0x228u))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 2u) + 0x228u));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00475bb1;
        }
L_00475baa: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x5u))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
L_00475bb1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00475b92;
        }
L_00475bba: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x00475bbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475bc3u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x00475bc3u, 0)) cpu_run_trampoline(cpu, 0x00475bc3u);
L_00475bc3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475bcb: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x5u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM16(cpu, (cpu->esi + 0x1cu)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (cpu->eax + (cpu->edx * 2u) + 0x228u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x20000u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004765fc;
        }
L_00475c02: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x1u);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475c16: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x00475c1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475c1fu;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x00475c1fu, 0)) cpu_run_trampoline(cpu, 0x00475c1fu);
L_00475c1f: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475c29: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->eax + (cpu->ecx * 2u) + 0x228u)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475c4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
L_00475c52: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->ecx * 2u) + 0x228u))));
        op_cmp16(cpu, BX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00475c7d;
        }
L_00475c60: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x9au)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00475c6f;
        }
L_00475c6c: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
L_00475c6f: ;
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00475c7d;
        }
L_00475c7a: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
L_00475c7d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00475c52;
        }
L_00475c86: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475c93: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00475cc4;
        }
L_00475ca2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + cpu->ecx + 0x2ffu))));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->ecx + 0x2ffu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00475cbb;
        }
L_00475cb8: ;
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(0x0u);
L_00475cbb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00475ca2;
        }
L_00475cc4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475cd4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->ecx * 2u) + 0x228u))));
        op_cmp16(cpu, DI(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00475cec;
        }
L_00475ce5: ;
        MEM8(cpu, (cpu->eax + cpu->ecx + 0x2ffu)) = (uint8_t)(DL(cpu));
L_00475cec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00475cd4;
        }
L_00475cf5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475d02: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x1cu)), (uint16_t)(0x0u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x5u))));
        if (CC_E(cpu)) {
            goto L_00475d40;
        }
L_00475d10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00475d40;
        }
L_00475d1c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->ecx * 2u) + 0x228u))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 2u) + 0x228u));
        op_cmp16(cpu, DI(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00475d37;
        }
L_00475d34: ;
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
L_00475d37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00475d1c;
        }
L_00475d40: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xau));
        if (CC_G(cpu)) {
            goto L_00475dbd;
        }
L_00475d51: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00475e0f;
        }
L_00475d5c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + cpu->ecx + 0x2ffu))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00475d9c;
        }
L_00475d6b: ;
        MEM16(cpu, (cpu->eax + (cpu->ecx * 2u) + 0x228u)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x20000u));
        if (CC_NE(cpu)) {
            goto L_00475d89;
        }
L_00475d82: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
L_00475d89: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u))));
        if (CC_NE(cpu)) {
            goto L_00475d9c;
        }
L_00475d95: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x1u);
L_00475d9c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00475d5c;
        }
L_00475da5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM16(cpu, (cpu->esi + 0x1cu)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475dbd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00475e0f;
        }
L_00475dc4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + (cpu->ecx * 2u) + 0x228u))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 2u) + 0x228u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00475e06;
        }
L_00475dda: ;
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x20000u));
        if (CC_NE(cpu)) {
            goto L_00475df3;
        }
L_00475dec: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
L_00475df3: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u))));
        if (CC_NE(cpu)) {
            goto L_00475e06;
        }
L_00475dff: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x1u);
L_00475e06: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00475dc4;
        }
L_00475e0f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM16(cpu, (cpu->esi + 0x1cu)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475e27: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM16(cpu, (cpu->esi + 0x1cu)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475e43: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x1cu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475e4e: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x1u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00475e6b;
        }
L_00475e54: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x00475e57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475e5cu;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x00475e5cu, 0)) cpu_run_trampoline(cpu, 0x00475e5cu);
L_00475e5c: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x14u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475e69: ;
        goto L_00475e87;
L_00475e6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x14u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00475e87;
        }
L_00475e75: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x00475e78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475e7du;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x00475e7du, 0)) cpu_run_trampoline(cpu, 0x00475e7du);
L_00475e7d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475e87: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x7u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x5u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x3u))));
        cpu->last_call_va = 0x00475ea1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475ea6u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x00475ea6u, 0)) cpu_run_trampoline(cpu, 0x00475ea6u);
L_00475ea6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047600b;
        }
L_00475eb1: ;
        goto L_00475f2b;
L_00475eb3: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x1cu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475ebe: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x5u))));
        cpu->last_call_va = 0x00475ec2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475ec7u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x00475ec7u, 0)) cpu_run_trampoline(cpu, 0x00475ec7u);
L_00475ec7: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475ed1: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x1u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00475eee;
        }
L_00475ed7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x00475edau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475edfu;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x00475edfu, 0)) cpu_run_trampoline(cpu, 0x00475edfu);
L_00475edf: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x14u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475eec: ;
        goto L_00475f0a;
L_00475eee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x14u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00475f0a;
        }
L_00475ef8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x00475efbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475f00u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x00475f00u, 0)) cpu_run_trampoline(cpu, 0x00475f00u);
L_00475f00: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475f0a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x3u))));
        cpu->last_call_va = 0x00475f1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475f20u;
        fn_0042d3e0(cpu, 0x0042d3e0u);
        if (__builtin_expect(cpu->eip != 0x00475f20u, 0)) cpu_run_trampoline(cpu, 0x00475f20u);
L_00475f20: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047600b;
        }
L_00475f2b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00475f36;
        }
L_00475f32: ;
        { uint32_t _a = (cpu->eax + 0x14u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x4u)); MEM8(cpu, _a) = _v; }
L_00475f36: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00475f3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475f43u;
        fn_00476690(cpu, 0x00476690u);
        if (__builtin_expect(cpu->eip != 0x00475f43u, 0)) cpu_run_trampoline(cpu, 0x00475f43u);
L_00475f43: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004765fc;
        }
L_00475f4b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x00475f4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475f52u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x00475f52u, 0)) cpu_run_trampoline(cpu, 0x00475f52u);
L_00475f52: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475f5f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x1cu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475f6a: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x1u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00475f87;
        }
L_00475f70: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x00475f73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475f78u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x00475f78u, 0)) cpu_run_trampoline(cpu, 0x00475f78u);
L_00475f78: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x14u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475f85: ;
        goto L_00475fa3;
L_00475f87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x14u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00475fa3;
        }
L_00475f91: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x00475f94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475f99u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x00475f99u, 0)) cpu_run_trampoline(cpu, 0x00475f99u);
L_00475f99: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00475fa3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x3u))));
        cpu->last_call_va = 0x00475fb3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475fb8u;
        fn_0042d430(cpu, 0x0042d430u);
        if (__builtin_expect(cpu->eip != 0x00475fb8u, 0)) cpu_run_trampoline(cpu, 0x00475fb8u);
L_00475fb8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047600b;
        }
L_00475fbf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00475fca;
        }
L_00475fc6: ;
        { uint32_t _a = (cpu->eax + 0x14u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x4u)); MEM8(cpu, _a) = _v; }
L_00475fca: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00475fd2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475fd7u;
        fn_00476690(cpu, 0x00476690u);
        if (__builtin_expect(cpu->eip != 0x00475fd7u, 0)) cpu_run_trampoline(cpu, 0x00475fd7u);
L_00475fd7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00475fe2;
        }
L_00475fdb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x00475fddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475fe2u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x00475fe2u, 0)) cpu_run_trampoline(cpu, 0x00475fe2u);
L_00475fe2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xau)), (uint16_t)(0x14u));
        if (CC_NE(cpu)) {
            goto L_004765fc;
        }
L_00475ff0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x51u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00475ff9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475ffeu;
        fn_00476690(cpu, 0x00476690u);
        if (__builtin_expect(cpu->eip != 0x00475ffeu, 0)) cpu_run_trampoline(cpu, 0x00475ffeu);
L_00475ffe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047600b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x0047600du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476012u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x00476012u, 0)) cpu_run_trampoline(cpu, 0x00476012u);
L_00476012: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047601f: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x00476023u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476028u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x00476028u, 0)) cpu_run_trampoline(cpu, 0x00476028u);
L_00476028: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047604b;
        }
L_0047602c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->edx = (uint32_t)(0x52u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00476039u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047603eu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0047603eu, 0)) cpu_run_trampoline(cpu, 0x0047603eu);
L_0047603e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047604b: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x5u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        cpu->last_call_va = 0x00476051u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476056u;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x00476056u, 0)) cpu_run_trampoline(cpu, 0x00476056u);
L_00476056: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476063: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x00476067u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047606cu;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x0047606cu, 0)) cpu_run_trampoline(cpu, 0x0047606cu);
L_0047606c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00476091;
        }
L_00476070: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x2du);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047607fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476084u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00476084u, 0)) cpu_run_trampoline(cpu, 0x00476084u);
L_00476084: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476091: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x9u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5u)));
        cpu->last_call_va = 0x00476097u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047609cu;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047609cu, 0)) cpu_run_trampoline(cpu, 0x0047609cu);
L_0047609c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004760a9: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x004760adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004760b2u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x004760b2u, 0)) cpu_run_trampoline(cpu, 0x004760b2u);
L_004760b2: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_004760bf: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        cpu->last_call_va = 0x004760c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004760c7u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004760c7u, 0)) cpu_run_trampoline(cpu, 0x004760c7u);
L_004760c7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004760e3;
        }
L_004760cb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4cc9b8u))));
        cpu->last_call_va = 0x004760deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004760e3u;
        fn_00405490(cpu, 0x00405490u);
        if (__builtin_expect(cpu->eip != 0x004760e3u, 0)) cpu_run_trampoline(cpu, 0x004760e3u);
L_004760e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x004760e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004760ebu;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x004760ebu, 0)) cpu_run_trampoline(cpu, 0x004760ebu);
L_004760eb: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x14u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_004760f8: ;
        cpu->edx = (uint32_t)(0x13u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004760ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476104u;
        fn_0042d430(cpu, 0x0042d430u);
        if (__builtin_expect(cpu->eip != 0x00476104u, 0)) cpu_run_trampoline(cpu, 0x00476104u);
L_00476104: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00476135;
        }
L_0047610d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00476123u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476128u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00476128u, 0)) cpu_run_trampoline(cpu, 0x00476128u);
L_00476128: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476135: ;
        cpu->last_call_va = 0x00476135u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047613au;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0047613au, 0)) cpu_run_trampoline(cpu, 0x0047613au);
L_0047613a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476147: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x7u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x00476157u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047615cu;
        fn_0042c000(cpu, 0x0042c000u);
        if (__builtin_expect(cpu->eip != 0x0047615cu, 0)) cpu_run_trampoline(cpu, 0x0047615cu);
L_0047615c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00476190;
        }
L_00476160: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x7u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3u)));
        cpu->last_call_va = 0x0047616fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476174u;
        fn_0047db70(cpu, 0x0047db70u);
        if (__builtin_expect(cpu->eip != 0x00476174u, 0)) cpu_run_trampoline(cpu, 0x00476174u);
L_00476174: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00476190;
        }
L_00476178: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x7u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00476186u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047618bu;
        fn_0042bb70(cpu, 0x0042bb70u);
        if (__builtin_expect(cpu->eip != 0x0047618bu, 0)) cpu_run_trampoline(cpu, 0x0047618bu);
L_0047618b: ;
        cpu->ebx = (uint32_t)(0x1u);
L_00476190: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004765fc;
        }
L_00476198: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        cpu->last_call_va = 0x0047619bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004761a0u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004761a0u, 0)) cpu_run_trampoline(cpu, 0x004761a0u);
L_004761a0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_004761a8: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        cpu->last_call_va = 0x004761afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004761b4u;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x004761b4u, 0)) cpu_run_trampoline(cpu, 0x004761b4u);
L_004761b4: ;
        cpu->edx = (uint32_t)(0x4c62e8u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004761bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004761c2u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x004761c2u, 0)) cpu_run_trampoline(cpu, 0x004761c2u);
L_004761c2: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x004761c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004761cbu;
        fn_004057f0(cpu, 0x004057f0u);
        if (__builtin_expect(cpu->eip != 0x004761cbu, 0)) cpu_run_trampoline(cpu, 0x004761cbu);
L_004761cb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004761d7: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x004761dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004761e0u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x004761e0u, 0)) cpu_run_trampoline(cpu, 0x004761e0u);
L_004761e0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_004761e8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x23u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004761f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004761fcu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004761fcu, 0)) cpu_run_trampoline(cpu, 0x004761fcu);
L_004761fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476209: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x0047620du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476212u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x00476212u, 0)) cpu_run_trampoline(cpu, 0x00476212u);
L_00476212: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_0047621a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->edx = (uint32_t)(0x3cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00476227u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047622cu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0047622cu, 0)) cpu_run_trampoline(cpu, 0x0047622cu);
L_0047622c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476239: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x0047623du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476242u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x00476242u, 0)) cpu_run_trampoline(cpu, 0x00476242u);
L_00476242: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_0047624a: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        { uint32_t _a = (cpu->eax + 0x20cu); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x20cu))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_004765fc;
        }
L_0047626d: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x10u))));
        MEM16(cpu, (cpu->eax + 0x20cu)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476285: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (0x4f715cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047628du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476292u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x00476292u, 0)) cpu_run_trampoline(cpu, 0x00476292u);
L_00476292: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004762da;
        }
L_00476296: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f7104u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004765fc;
        }
L_004762a7: ;
        cpu->last_call_va = 0x004762a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004762acu;
        fn_004210a0(cpu, 0x004210a0u);
        if (__builtin_expect(cpu->eip != 0x004762acu, 0)) cpu_run_trampoline(cpu, 0x004762acu);
L_004762ac: ;
        cpu->last_call_va = 0x004762acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004762b1u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004762b1u, 0)) cpu_run_trampoline(cpu, 0x004762b1u);
L_004762b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7104u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004762c7;
        }
L_004762c0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004762c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004762c7u;
        fn_00421040(cpu, 0x00421040u);
        if (__builtin_expect(cpu->eip != 0x004762c7u, 0)) cpu_run_trampoline(cpu, 0x004762c7u);
L_004762c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (0x4f7104u)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004762da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (0x4f7104u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004762e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004762e7u;
        fn_00421090(cpu, 0x00421090u);
        if (__builtin_expect(cpu->eip != 0x004762e7u, 0)) cpu_run_trampoline(cpu, 0x004762e7u);
L_004762e7: ;
        cpu->last_call_va = 0x004762e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004762ecu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004762ecu, 0)) cpu_run_trampoline(cpu, 0x004762ecu);
L_004762ec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7104u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047630d;
        }
L_004762fb: ;
        cpu->last_call_va = 0x004762fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476300u;
        fn_00421010(cpu, 0x00421010u);
        if (__builtin_expect(cpu->eip != 0x00476300u, 0)) cpu_run_trampoline(cpu, 0x00476300u);
L_00476300: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047630d: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00476312u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476317u;
        fn_00421040(cpu, 0x00421040u);
        if (__builtin_expect(cpu->eip != 0x00476317u, 0)) cpu_run_trampoline(cpu, 0x00476317u);
L_00476317: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476324: ;
        cpu->last_call_va = 0x00476324u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476329u;
        fn_004210a0(cpu, 0x004210a0u);
        if (__builtin_expect(cpu->eip != 0x00476329u, 0)) cpu_run_trampoline(cpu, 0x00476329u);
L_00476329: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0047632bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476330u;
        fn_00421040(cpu, 0x00421040u);
        if (__builtin_expect(cpu->eip != 0x00476330u, 0)) cpu_run_trampoline(cpu, 0x00476330u);
L_00476330: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (0x4f7104u)) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476347: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047635b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00476371u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476376u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00476376u, 0)) cpu_run_trampoline(cpu, 0x00476376u);
L_00476376: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004763ba;
        }
L_00476382: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bc148u);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x551b64u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6464u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5519c8u);
        cpu->last_call_va = 0x004763a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004763a9u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004763a9u, 0)) cpu_run_trampoline(cpu, 0x004763a9u);
L_004763a9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(0x5519c8u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004763b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004763bau;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x004763bau, 0)) cpu_run_trampoline(cpu, 0x004763bau);
L_004763ba: ;
        cpu->last_call_va = 0x004763bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004763bfu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004763bfu, 0)) cpu_run_trampoline(cpu, 0x004763bfu);
L_004763bf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004765fc;
        }
L_004763cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        cpu->last_call_va = 0x004763d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004763d7u;
        fn_00406360(cpu, 0x00406360u);
        if (__builtin_expect(cpu->eip != 0x004763d7u, 0)) cpu_run_trampoline(cpu, 0x004763d7u);
L_004763d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004763e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_004763ef: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u))));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_004763f8: ;
        cpu->last_call_va = 0x004763f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004763fdu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x004763fdu, 0)) cpu_run_trampoline(cpu, 0x004763fdu);
L_004763fd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00476416;
        }
L_00476401: ;
        cpu->last_call_va = 0x00476401u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476406u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x00476406u, 0)) cpu_run_trampoline(cpu, 0x00476406u);
L_00476406: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_00476416;
        }
L_0047640a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x4u)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00476416;
        }
L_00476410: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x1u)), (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047644b;
        }
L_00476416: ;
        cpu->last_call_va = 0x00476416u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047641bu;
        fn_004145a0(cpu, 0x004145a0u);
        if (__builtin_expect(cpu->eip != 0x0047641bu, 0)) cpu_run_trampoline(cpu, 0x0047641bu);
L_0047641b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00476441u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476446u;
        fn_00406570(cpu, 0x00406570u);
        if (__builtin_expect(cpu->eip != 0x00476446u, 0)) cpu_run_trampoline(cpu, 0x00476446u);
L_00476446: ;
        cpu->last_call_va = 0x00476446u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047644bu;
        fn_00414900(cpu, 0x00414900u);
        if (__builtin_expect(cpu->eip != 0x0047644bu, 0)) cpu_run_trampoline(cpu, 0x0047644bu);
L_0047644b: ;
        cpu->last_call_va = 0x0047644bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476450u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00476450u, 0)) cpu_run_trampoline(cpu, 0x00476450u);
L_00476450: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004765fc;
        }
L_00476460: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bc160u);
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(((cpu->ecx * 4u) + 0x551b64u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6464u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5519c8u);
        cpu->last_call_va = 0x00476482u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476487u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00476487u, 0)) cpu_run_trampoline(cpu, 0x00476487u);
L_00476487: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(0x5519c8u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00476493u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476498u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x00476498u, 0)) cpu_run_trampoline(cpu, 0x00476498u);
L_00476498: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004764a5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x004764abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004764b0u;
        fn_0043f110(cpu, 0x0043f110u);
        if (__builtin_expect(cpu->eip != 0x004764b0u, 0)) cpu_run_trampoline(cpu, 0x004764b0u);
L_004764b0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x004764b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004764bbu;
        fn_0043db90(cpu, 0x0043db90u);
        if (__builtin_expect(cpu->eip != 0x004764bbu, 0)) cpu_run_trampoline(cpu, 0x004764bbu);
L_004764bb: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x004764c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004764cdu;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x004764cdu, 0)) cpu_run_trampoline(cpu, 0x004764cdu);
L_004764cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004764da: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004764dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004764e1u;
        fn_0044a660(cpu, 0x0044a660u);
        if (__builtin_expect(cpu->eip != 0x004764e1u, 0)) cpu_run_trampoline(cpu, 0x004764e1u);
L_004764e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004764ee: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x004764f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004764f7u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x004764f7u, 0)) cpu_run_trampoline(cpu, 0x004764f7u);
L_004764f7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_004764ff: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x3bu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00476507u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047650cu;
        fn_00476690(cpu, 0x00476690u);
        if (__builtin_expect(cpu->eip != 0x0047650cu, 0)) cpu_run_trampoline(cpu, 0x0047650cu);
L_0047650c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476519: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x0047651du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476522u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x00476522u, 0)) cpu_run_trampoline(cpu, 0x00476522u);
L_00476522: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_0047652a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x3au);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00476532u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476537u;
        fn_00476690(cpu, 0x00476690u);
        if (__builtin_expect(cpu->eip != 0x00476537u, 0)) cpu_run_trampoline(cpu, 0x00476537u);
L_00476537: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476544: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x00476548u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047654du;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x0047654du, 0)) cpu_run_trampoline(cpu, 0x0047654du);
L_0047654d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_00476555: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->edx = (uint32_t)(0x17u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00476562u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476567u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00476567u, 0)) cpu_run_trampoline(cpu, 0x00476567u);
L_00476567: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476574: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1u))));
        cpu->last_call_va = 0x0047657cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476581u;
        fn_0041a3e0(cpu, 0x0041a3e0u);
        if (__builtin_expect(cpu->eip != 0x00476581u, 0)) cpu_run_trampoline(cpu, 0x00476581u);
L_00476581: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047658e: ;
        cpu->last_call_va = 0x0047658eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476593u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00476593u, 0)) cpu_run_trampoline(cpu, 0x00476593u);
L_00476593: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4cc756u))));
        op_test16(cpu, MEM16(cpu, (cpu->edi + 0x1u)), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_004765fc;
        }
L_004765a6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x551b64u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4cc790u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5519c8u);
        cpu->last_call_va = 0x004765c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004765ccu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004765ccu, 0)) cpu_run_trampoline(cpu, 0x004765ccu);
L_004765cc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(0x5519c8u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004765d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004765ddu;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x004765ddu, 0)) cpu_run_trampoline(cpu, 0x004765ddu);
L_004765dd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004765ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1u)));
        MEM32(cpu, (0x551a64u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5u)));
        MEM32(cpu, (0x551a68u)) = (uint32_t)(cpu->edx);
L_004765fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047c720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c720u: goto L_0047c720;
        case 0x0047c73au: goto L_0047c73a;
        case 0x0047c741u: goto L_0047c741;
        case 0x0047c754u: goto L_0047c754;
        case 0x0047c759u: goto L_0047c759;
        case 0x0047c76cu: goto L_0047c76c;
        case 0x0047c771u: goto L_0047c771;
        case 0x0047c77eu: goto L_0047c77e;
        case 0x0047c791u: goto L_0047c791;
        case 0x0047c796u: goto L_0047c796;
        case 0x0047c7a9u: goto L_0047c7a9;
        default: cpu->eip = entry_eip; return;
    }
L_0047c720: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x9cu)));
        MEM32(cpu, (cpu->ecx + 0xe8u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0047c771;
        }
L_0047c73a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047c759;
        }
L_0047c741: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c74fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c754u;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x0047c754u, 0)) cpu_run_trampoline(cpu, 0x0047c754u);
L_0047c754: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047c759: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5537a8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c767u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c76cu;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x0047c76cu, 0)) cpu_run_trampoline(cpu, 0x0047c76cu);
L_0047c76c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047c771: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x9cu)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047c796;
        }
L_0047c77e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c78cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c791u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0047c791u, 0)) cpu_run_trampoline(cpu, 0x0047c791u);
L_0047c791: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047c796: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5537a8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c7a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c7a9u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0047c7a9u, 0)) cpu_run_trampoline(cpu, 0x0047c7a9u);
L_0047c7a9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0047e6f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e6f0u: goto L_0047e6f0;
        case 0x0047e70du: goto L_0047e70d;
        case 0x0047e712u: goto L_0047e712;
        case 0x0047e730u: goto L_0047e730;
        case 0x0047e734u: goto L_0047e734;
        case 0x0047e73bu: goto L_0047e73b;
        case 0x0047e747u: goto L_0047e747;
        case 0x0047e753u: goto L_0047e753;
        case 0x0047e75cu: goto L_0047e75c;
        case 0x0047e786u: goto L_0047e786;
        case 0x0047e78au: goto L_0047e78a;
        case 0x0047e79bu: goto L_0047e79b;
        case 0x0047e7bcu: goto L_0047e7bc;
        case 0x0047e7c8u: goto L_0047e7c8;
        case 0x0047e7ebu: goto L_0047e7eb;
        case 0x0047e7f5u: goto L_0047e7f5;
        case 0x0047e800u: goto L_0047e800;
        case 0x0047e81au: goto L_0047e81a;
        case 0x0047e826u: goto L_0047e826;
        default: cpu->eip = entry_eip; return;
    }
L_0047e6f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047e786;
        }
L_0047e70d: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047e730;
        }
L_0047e712: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0047e786;
        }
L_0047e730: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047e753;
        }
L_0047e734: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047e753;
        }
L_0047e73b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047e753;
        }
L_0047e747: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047e786;
        }
L_0047e753: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047e826;
        }
L_0047e75c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047e826;
        }
L_0047e786: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047e7c8;
        }
L_0047e78a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047e826;
        }
L_0047e79b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047e826;
        }
L_0047e7bc: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047e7c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->eax * 4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0047e826;
        }
L_0047e7eb: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x100u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047e826;
        }
L_0047e7f5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xeu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_0047e826;
        }
L_0047e800: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047e826;
        }
L_0047e81a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047e826: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f320u: goto L_0047f320;
        case 0x0047f32bu: goto L_0047f32b;
        case 0x0047f33fu: goto L_0047f33f;
        case 0x0047f358u: goto L_0047f358;
        default: cpu->eip = entry_eip; return;
    }
L_0047f320: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f326u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f32bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f32bu, 0)) cpu_run_trampoline(cpu, 0x0047f32bu);
L_0047f32b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0047f33au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f33fu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f33fu, 0)) cpu_run_trampoline(cpu, 0x0047f33fu);
L_0047f33f: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x3u);
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4d7698u)));
        cpu->last_call_va = 0x0047f353u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f358u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f358u, 0)) cpu_run_trampoline(cpu, 0x0047f358u);
L_0047f358: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004817b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004817b0u: goto L_004817b0;
        case 0x004817c3u: goto L_004817c3;
        case 0x004817e3u: goto L_004817e3;
        default: cpu->eip = entry_eip; return;
    }
L_004817b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->last_call_va = 0x004817beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004817c3u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004817c3u, 0)) cpu_run_trampoline(cpu, 0x004817c3u);
L_004817c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004817deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004817e3u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x004817e3u, 0)) cpu_run_trampoline(cpu, 0x004817e3u);
L_004817e3: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4817f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00483b50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00483b50u: goto L_00483b50;
        case 0x00483b62u: goto L_00483b62;
        case 0x00483b70u: goto L_00483b70;
        case 0x00483b81u: goto L_00483b81;
        case 0x00483b9eu: goto L_00483b9e;
        case 0x00483ba8u: goto L_00483ba8;
        case 0x00483bb7u: goto L_00483bb7;
        case 0x00483bbeu: goto L_00483bbe;
        case 0x00483bc0u: goto L_00483bc0;
        default: cpu->eip = entry_eip; return;
    }
L_00483b50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00483b70;
        }
L_00483b62: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00483b81;
L_00483b70: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483b7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483b81u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00483b81u, 0)) cpu_run_trampoline(cpu, 0x00483b81u);
L_00483b81: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x00483b99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483b9eu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00483b9eu, 0)) cpu_run_trampoline(cpu, 0x00483b9eu);
L_00483b9e: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x16u));
        if (CC_NE(cpu)) {
            goto L_00483bc0;
        }
L_00483ba8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(0x2000000u));
        if (CC_NE(cpu)) {
            goto L_00483bc0;
        }
L_00483bb7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483bb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483bbeu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00483bbeu, 0)) cpu_run_trampoline(cpu, 0x00483bbeu);
L_00483bbe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483bc0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x483bf0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00486190(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00486190u: goto L_00486190;
        case 0x004861a2u: goto L_004861a2;
        case 0x004861b0u: goto L_004861b0;
        case 0x004861c1u: goto L_004861c1;
        case 0x004861deu: goto L_004861de;
        default: cpu->eip = entry_eip; return;
    }
L_00486190: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004861b0;
        }
L_004861a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004861c1;
L_004861b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004861bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004861c1u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004861c1u, 0)) cpu_run_trampoline(cpu, 0x004861c1u);
L_004861c1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x004861d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004861deu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004861deu, 0)) cpu_run_trampoline(cpu, 0x004861deu);
L_004861de: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4861f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487f40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487f40u: goto L_00487f40;
        case 0x00487f5bu: goto L_00487f5b;
        case 0x00487f69u: goto L_00487f69;
        case 0x00487f7au: goto L_00487f7a;
        case 0x00487f89u: goto L_00487f89;
        default: cpu->eip = entry_eip; return;
    }
L_00487f40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1du);
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00487f69;
        }
L_00487f5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00487f7a;
L_00487f69: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487f75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487f7au;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00487f7au, 0)) cpu_run_trampoline(cpu, 0x00487f7au);
L_00487f7a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487f84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487f89u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00487f89u, 0)) cpu_run_trampoline(cpu, 0x00487f89u);
L_00487f89: ;
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x487fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a260(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a260u: goto L_0048a260;
        case 0x0048a276u: goto L_0048a276;
        case 0x0048a280u: goto L_0048a280;
        case 0x0048a28du: goto L_0048a28d;
        case 0x0048a293u: goto L_0048a293;
        case 0x0048a2a3u: goto L_0048a2a3;
        case 0x0048a2a5u: goto L_0048a2a5;
        case 0x0048a2b0u: goto L_0048a2b0;
        case 0x0048a2b6u: goto L_0048a2b6;
        default: cpu->eip = entry_eip; return;
    }
L_0048a260: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_0048a2b6;
        }
L_0048a276: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x240u)), (uint16_t)(0xau));
        if (CC_LE(cpu)) {
            goto L_0048a2a5;
        }
L_0048a280: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0048a293;
        }
L_0048a28d: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_0048a2a5;
        }
L_0048a293: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x240u)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x0048a29eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a2a3u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x0048a2a3u, 0)) cpu_run_trampoline(cpu, 0x0048a2a3u);
L_0048a2a3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048a2a5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x0048a2aau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a2b0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048a2b0u, 0)) cpu_run_trampoline(cpu, 0x0048a2b0u); }
L_0048a2b0: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_0048a2b6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b7c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048b7c0u: goto L_0048b7c0;
        case 0x0048b7d1u: goto L_0048b7d1;
        case 0x0048b7e0u: goto L_0048b7e0;
        case 0x0048b7e5u: goto L_0048b7e5;
        case 0x0048b7e9u: goto L_0048b7e9;
        case 0x0048b7f1u: goto L_0048b7f1;
        case 0x0048b7f5u: goto L_0048b7f5;
        case 0x0048b7fdu: goto L_0048b7fd;
        case 0x0048b801u: goto L_0048b801;
        case 0x0048b809u: goto L_0048b809;
        default: cpu->eip = entry_eip; return;
    }
L_0048b7c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2eu));
        if (CC_A(cpu)) {
            goto L_0048b809;
        }
L_0048b7d1: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x48b824u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x48b810u))) {
            case 0x0048b7e0u: goto L_0048b7e0;
            case 0x0048b7e9u: goto L_0048b7e9;
            case 0x0048b7f5u: goto L_0048b7f5;
            case 0x0048b801u: goto L_0048b801;
            case 0x0048b809u: goto L_0048b809;
            case 0x00498d00u: cpu->eip = 0x00498d00u; fn_004336e0(cpu, 0x00498d00u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x48b810u))); return;
        }
L_0048b7e0: ;
        cpu->last_call_va = 0x0048b7e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b7e5u;
        fn_0046c480(cpu, 0x0046c480u);
        if (__builtin_expect(cpu->eip != 0x0048b7e5u, 0)) cpu_run_trampoline(cpu, 0x0048b7e5u);
L_0048b7e5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b7e9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b7ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b7f1u;
        fn_0048bb10(cpu, 0x0048bb10u);
        if (__builtin_expect(cpu->eip != 0x0048b7f1u, 0)) cpu_run_trampoline(cpu, 0x0048b7f1u);
L_0048b7f1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b7f5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b7f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b7fdu;
        fn_0048bb40(cpu, 0x0048bb40u);
        if (__builtin_expect(cpu->eip != 0x0048b7fdu, 0)) cpu_run_trampoline(cpu, 0x0048b7fdu);
L_0048b7fd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b801: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b804u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b809u;
        fn_0048ce20(cpu, 0x0048ce20u);
        if (__builtin_expect(cpu->eip != 0x0048b809u, 0)) cpu_run_trampoline(cpu, 0x0048b809u);
L_0048b809: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0048ddb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ddb0u: goto L_0048ddb0;
        case 0x0048ddbdu: goto L_0048ddbd;
        case 0x0048ddc2u: goto L_0048ddc2;
        case 0x0048ddddu: goto L_0048dddd;
        case 0x0048ddf1u: goto L_0048ddf1;
        case 0x0048ddf5u: goto L_0048ddf5;
        case 0x0048de01u: goto L_0048de01;
        case 0x0048de04u: goto L_0048de04;
        case 0x0048de15u: goto L_0048de15;
        default: cpu->eip = entry_eip; return;
    }
L_0048ddb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(0x8u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
L_0048ddbd: ;
        cpu->last_call_va = 0x0048ddbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ddc2u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048ddc2u, 0)) cpu_run_trampoline(cpu, 0x0048ddc2u);
L_0048ddc2: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048ddd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ddddu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048ddddu, 0)) cpu_run_trampoline(cpu, 0x0048ddddu);
L_0048dddd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2f4u);
        cpu->last_call_va = 0x0048ddecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ddf1u;
        fn_004634e0(cpu, 0x004634e0u);
        if (__builtin_expect(cpu->eip != 0x0048ddf1u, 0)) cpu_run_trampoline(cpu, 0x0048ddf1u);
L_0048ddf1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048de01;
        }
L_0048ddf5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
L_0048de01: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048ddbd;
        }
L_0048de04: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0048de10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048de15u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048de15u, 0)) cpu_run_trampoline(cpu, 0x0048de15u);
L_0048de15: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f1a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f1a0u: goto L_0048f1a0;
        case 0x0048f1aau: goto L_0048f1aa;
        case 0x0048f1b6u: goto L_0048f1b6;
        default: cpu->eip = entry_eip; return;
    }
L_0048f1a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1au))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048f1b6;
        }
L_0048f1aa: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(0x48f1c0u);
        MEM8(cpu, (cpu->ecx + 0x1au)) = (uint8_t)(AL(cpu));
L_0048f1b6: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx + 0x3cu))); return;
}

void fn_00490052(CPU* cpu, uint32_t entry_eip) {
L_00490052: ;
        { uint32_t _a = (cpu->ebx + 0xf07502f9u); uint8_t _v = op_adc8(cpu, MEM8(cpu, _a), (uint8_t)(AL(cpu))); MEM8(cpu, _a) = _v; }
        cpu->eip = 0x00490058u; fn_0049004f(cpu, 0x00490058u); return;
}

void fn_004910f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004910f0u: goto L_004910f0;
        case 0x00491114u: goto L_00491114;
        case 0x00491121u: goto L_00491121;
        case 0x0049112cu: goto L_0049112c;
        case 0x00491133u: goto L_00491133;
        case 0x00491139u: goto L_00491139;
        case 0x0049113fu: goto L_0049113f;
        case 0x00491141u: goto L_00491141;
        case 0x00491148u: goto L_00491148;
        case 0x00491153u: goto L_00491153;
        case 0x0049119cu: goto L_0049119c;
        default: cpu->eip = entry_eip; return;
    }
L_004910f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x40u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffc0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab258u));
          cpu->last_call_va = 0x0049110eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491114u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491114u, 0)) cpu_run_trampoline(cpu, 0x00491114u); }
L_00491114: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4ab254u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0049111fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491121u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491121u, 0)) cpu_run_trampoline(cpu, 0x00491121u); }
L_00491121: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab264u));
          cpu->last_call_va = 0x00491126u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049112cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049112cu, 0)) cpu_run_trampoline(cpu, 0x0049112cu); }
L_0049112c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab298u));
          cpu->last_call_va = 0x0049112du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491133u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491133u, 0)) cpu_run_trampoline(cpu, 0x00491133u); }
L_00491133: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00491141;
        }
L_00491139: ;
        { uint32_t _t = MEM32(cpu, (0x4ab24cu));
          cpu->last_call_va = 0x00491139u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049113fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049113fu, 0)) cpu_run_trampoline(cpu, 0x0049113fu); }
L_0049113f: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_00491141: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x00491146u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491148u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491148u, 0)) cpu_run_trampoline(cpu, 0x00491148u); }
L_00491148: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab264u));
          cpu->last_call_va = 0x0049114du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491153u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491153u, 0)) cpu_run_trampoline(cpu, 0x00491153u); }
L_00491153: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffffeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab1f4u));
          cpu->last_call_va = 0x00491196u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049119cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049119cu, 0)) cpu_run_trampoline(cpu, 0x0049119cu); }
L_0049119c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491ce0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491cd0u: goto L_00491cd0;
        case 0x00491ce0u: goto L_00491ce0;
        case 0x00491cf8u: goto L_00491cf8;
        case 0x00491cffu: goto L_00491cff;
        case 0x00491d03u: goto L_00491d03;
        case 0x00491d0bu: goto L_00491d0b;
        case 0x00491d16u: goto L_00491d16;
        case 0x00491d3cu: goto L_00491d3c;
        case 0x00491d43u: goto L_00491d43;
        case 0x00491d4au: goto L_00491d4a;
        case 0x00491d52u: goto L_00491d52;
        case 0x00491d54u: goto L_00491d54;
        case 0x00491d58u: goto L_00491d58;
        case 0x00491d5fu: goto L_00491d5f;
        case 0x00491d63u: goto L_00491d63;
        case 0x00491d67u: goto L_00491d67;
        case 0x00491d6bu: goto L_00491d6b;
        case 0x00491d72u: goto L_00491d72;
        case 0x00491d76u: goto L_00491d76;
        case 0x00491d7au: goto L_00491d7a;
        case 0x00491d7eu: goto L_00491d7e;
        case 0x00491d80u: goto L_00491d80;
        case 0x00491d87u: goto L_00491d87;
        case 0x00491d8eu: goto L_00491d8e;
        case 0x00491d95u: goto L_00491d95;
        default: cpu->eip = entry_eip; return;
    }
L_00491cd0: ;
        cpu->eax = (uint32_t)((cpu->edx + 0xffffffffu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491ce0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00491d0b;
        }
L_00491cf8: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00491cd0;
        }
L_00491cff: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00491d54;
        }
L_00491d03: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00491cf8;
        }
L_00491d0b: ;
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
L_00491d16: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edi = (uint32_t)(0x7efefeffu);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x81010100u)));
        if (CC_NE(cpu)) {
            goto L_00491d58;
        }
L_00491d3c: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x81010100u)));
        if (CC_E(cpu)) {
            goto L_00491d16;
        }
L_00491d43: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1010100u)));
        if (CC_NE(cpu)) {
            goto L_00491d52;
        }
L_00491d4a: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x80000000u)));
        if (CC_NE(cpu)) {
            goto L_00491d16;
        }
L_00491d52: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00491d54: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491d58: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xfffffffcu)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00491d95;
        }
L_00491d5f: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00491d52;
        }
L_00491d63: ;
        op_cmp8(cpu, AH(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00491d8e;
        }
L_00491d67: ;
        op_test8(cpu, AH(cpu), (uint8_t)(AH(cpu)));
        if (CC_E(cpu)) {
            goto L_00491d52;
        }
L_00491d6b: ;
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00491d87;
        }
L_00491d72: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00491d52;
        }
L_00491d76: ;
        op_cmp8(cpu, AH(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00491d80;
        }
L_00491d7a: ;
        op_test8(cpu, AH(cpu), (uint8_t)(AH(cpu)));
        if (CC_E(cpu)) {
            goto L_00491d52;
        }
L_00491d7e: ;
        goto L_00491d16;
L_00491d80: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)((cpu->edx + 0xffffffffu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491d87: ;
        cpu->eax = (uint32_t)((cpu->edx + 0xfffffffeu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491d8e: ;
        cpu->eax = (uint32_t)((cpu->edx + 0xfffffffdu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491d95: ;
        cpu->eax = (uint32_t)((cpu->edx + 0xfffffffcu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492d60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492d60u: goto L_00492d60;
        case 0x00492daau: goto L_00492daa;
        default: cpu->eip = entry_eip; return;
    }
L_00492d60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x492dc0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffecu));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00492da5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492daau;
        fn_00498e10(cpu, 0x00498e10u);
        if (__builtin_expect(cpu->eip != 0x00492daau, 0)) cpu_run_trampoline(cpu, 0x00492daau);
L_00492daa: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494270(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494270u: goto L_00494270;
        case 0x0049427fu: goto L_0049427f;
        case 0x00494288u: goto L_00494288;
        case 0x00494293u: goto L_00494293;
        default: cpu->eip = entry_eip; return;
    }
L_00494270: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049427au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049427fu;
        fn_0049a6e0(cpu, 0x0049a6e0u);
        if (__builtin_expect(cpu->eip != 0x0049427fu, 0)) cpu_run_trampoline(cpu, 0x0049427fu);
L_0049427f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xffffu));
        if (CC_NE(cpu)) {
            goto L_00494293;
        }
L_00494288: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0xffffffffu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00494293: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        { uint32_t _a = (cpu->eax); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496520(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496520u: goto L_00496520;
        case 0x0049652du: goto L_0049652d;
        case 0x00496536u: goto L_00496536;
        case 0x00496545u: goto L_00496545;
        case 0x0049654au: goto L_0049654a;
        case 0x0049655eu: goto L_0049655e;
        case 0x00496562u: goto L_00496562;
        case 0x00496567u: goto L_00496567;
        case 0x0049656fu: goto L_0049656f;
        case 0x00496579u: goto L_00496579;
        case 0x0049657cu: goto L_0049657c;
        default: cpu->eip = entry_eip; return;
    }
L_00496520: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_NE(cpu)) {
            goto L_00496567;
        }
L_0049652d: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0049654a;
        }
L_00496536: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00496540u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496545u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00496545u, 0)) cpu_run_trampoline(cpu, 0x00496545u);
L_00496545: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049655e;
L_0049654a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049655e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00496567;
        }
L_00496562: ;
        SET_AX(cpu, (uint16_t)(SI(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496567: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049656au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049656fu;
        fn_0049b320(cpu, 0x0049b320u);
        if (__builtin_expect(cpu->eip != 0x0049656fu, 0)) cpu_run_trampoline(cpu, 0x0049656fu);
L_0049656f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)((cpu->esi + 0xffffffd9u));
        if (CC_NE(cpu)) {
            goto L_0049657c;
        }
L_00496579: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xfffffff9u));
L_0049657c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497740u: goto L_00497740;
        case 0x00497753u: goto L_00497753;
        case 0x0049776bu: goto L_0049776b;
        case 0x0049776fu: goto L_0049776f;
        case 0x00497776u: goto L_00497776;
        case 0x0049778au: goto L_0049778a;
        case 0x00497792u: goto L_00497792;
        case 0x00497797u: goto L_00497797;
        case 0x0049779cu: goto L_0049779c;
        case 0x004977a4u: goto L_004977a4;
        case 0x004977afu: goto L_004977af;
        case 0x004977bbu: goto L_004977bb;
        case 0x004977bfu: goto L_004977bf;
        case 0x004977c4u: goto L_004977c4;
        case 0x004977dcu: goto L_004977dc;
        case 0x004977e1u: goto L_004977e1;
        case 0x004977eau: goto L_004977ea;
        case 0x004977fau: goto L_004977fa;
        case 0x00497806u: goto L_00497806;
        case 0x00497820u: goto L_00497820;
        case 0x00497826u: goto L_00497826;
        case 0x0049782bu: goto L_0049782b;
        case 0x00497834u: goto L_00497834;
        case 0x0049783du: goto L_0049783d;
        case 0x00497842u: goto L_00497842;
        case 0x00497853u: goto L_00497853;
        case 0x0049785bu: goto L_0049785b;
        case 0x00497871u: goto L_00497871;
        case 0x0049787bu: goto L_0049787b;
        case 0x00497883u: goto L_00497883;
        case 0x0049788bu: goto L_0049788b;
        case 0x00497893u: goto L_00497893;
        case 0x004978a7u: goto L_004978a7;
        case 0x004978afu: goto L_004978af;
        case 0x004978b5u: goto L_004978b5;
        case 0x004978c2u: goto L_004978c2;
        case 0x004978c7u: goto L_004978c7;
        case 0x004978ccu: goto L_004978cc;
        case 0x004978d5u: goto L_004978d5;
        case 0x004978e0u: goto L_004978e0;
        case 0x004978f0u: goto L_004978f0;
        case 0x004978f4u: goto L_004978f4;
        case 0x00497900u: goto L_00497900;
        case 0x0049791au: goto L_0049791a;
        case 0x00497920u: goto L_00497920;
        case 0x00497922u: goto L_00497922;
        case 0x0049793eu: goto L_0049793e;
        case 0x00497948u: goto L_00497948;
        case 0x0049794eu: goto L_0049794e;
        case 0x0049795bu: goto L_0049795b;
        case 0x0049795eu: goto L_0049795e;
        default: cpu->eip = entry_eip; return;
    }
L_00497740: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555560u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4ab120u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049779c;
        }
L_00497753: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab124u));
          cpu->last_call_va = 0x00497765u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049776bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049776bu, 0)) cpu_run_trampoline(cpu, 0x0049776bu); }
L_0049776b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497776;
        }
L_0049776f: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_00497797;
L_00497776: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7acu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x00497788u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049778au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049778au, 0)) cpu_run_trampoline(cpu, 0x0049778au); }
L_0049778a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049795e;
        }
L_00497792: ;
        cpu->eax = (uint32_t)(0x2u);
L_00497797: ;
        MEM32(cpu, (0x555560u)) = (uint32_t)(cpu->eax);
L_0049779c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_004977bb;
        }
L_004977a4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004977aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004977afu;
        fn_0049fe30(cpu, 0x0049fe30u);
        if (__builtin_expect(cpu->eip != 0x004977afu, 0)) cpu_run_trampoline(cpu, 0x004977afu);
L_004977af: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555560u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_004977bf;
L_004977bb: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
L_004977bf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004977e1;
        }
L_004977c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x004977dau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004977dcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004977dcu, 0)) cpu_run_trampoline(cpu, 0x004977dcu); }
L_004977dc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004977e1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004978c7;
        }
L_004977ea: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_00497806;
        }
L_004977fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555558u)));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->ebp = (uint32_t)(cpu->ecx);
L_00497806: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        { uint32_t _t = MEM32(cpu, (0x4ab0d4u));
          cpu->last_call_va = 0x0049781au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497820u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497820u, 0)) cpu_run_trampoline(cpu, 0x00497820u); }
L_00497820: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049782b;
        }
L_00497826: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049782b: ;
        cpu->eax = (uint32_t)((cpu->edi + cpu->edi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049782fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497834u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00497834u, 0)) cpu_run_trampoline(cpu, 0x00497834u);
L_00497834: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00497842;
        }
L_0049783d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497842: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        { uint32_t _t = MEM32(cpu, (0x4ab0d4u));
          cpu->last_call_va = 0x0049784du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497853u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497853u, 0)) cpu_run_trampoline(cpu, 0x00497853u); }
L_00497853: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497948;
        }
L_0049785b: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab124u));
          cpu->last_call_va = 0x0049786bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497871u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497871u, 0)) cpu_run_trampoline(cpu, 0x00497871u); }
L_00497871: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00497948;
        }
L_0049787b: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(0x400u));
        if (CC_E(cpu)) {
            goto L_004978cc;
        }
L_00497883: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004978af;
        }
L_0049788b: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00497948;
        }
L_00497893: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab124u));
          cpu->last_call_va = 0x004978a1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004978a7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004978a7u, 0)) cpu_run_trampoline(cpu, 0x004978a7u); }
L_004978a7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497948;
        }
L_004978af: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004978b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004978b5u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004978b5u, 0)) cpu_run_trampoline(cpu, 0x004978b5u);
L_004978b5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004978bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004978c2u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004978c2u, 0)) cpu_run_trampoline(cpu, 0x004978c2u);
L_004978c2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
L_004978c7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004978cc: ;
        cpu->edx = (uint32_t)((cpu->esi + cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004978d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004978d5u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x004978d5u, 0)) cpu_run_trampoline(cpu, 0x004978d5u);
L_004978d5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497948;
        }
L_004978e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab124u));
          cpu->last_call_va = 0x004978eau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004978f0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004978f0u, 0)) cpu_run_trampoline(cpu, 0x004978f0u); }
L_004978f0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497948;
        }
L_004978f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        if (CC_NE(cpu)) {
            goto L_00497922;
        }
L_00497900: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x220u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x00497914u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049791au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049791au, 0)) cpu_run_trampoline(cpu, 0x0049791au); }
L_0049791a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00497948;
        }
L_00497920: ;
        goto L_004978af;
L_00497922: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x220u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x00497938u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049793eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049793eu, 0)) cpu_run_trampoline(cpu, 0x0049793eu); }
L_0049793e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004978af;
        }
L_00497948: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00497949u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049794eu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049794eu, 0)) cpu_run_trampoline(cpu, 0x0049794eu);
L_0049794e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00497956u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049795bu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049795bu, 0)) cpu_run_trampoline(cpu, 0x0049795bu);
L_0049795b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049795e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498db5(CPU* cpu, uint32_t entry_eip) {
L_00498db5: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->last_call_va = 0x00498db8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498dbdu;
        fn_00498e60(cpu, 0x00498e60u);
        if (__builtin_expect(cpu->eip != 0x00498dbdu, 0)) cpu_run_trampoline(cpu, 0x00498dbdu);
        cpu->eip = 0x00498dbdu; fn_00498d60(cpu, 0x00498dbdu); return;
}

void fn_0049a300(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a300u: goto L_0049a300;
        case 0x0049a315u: goto L_0049a315;
        case 0x0049a326u: goto L_0049a326;
        case 0x0049a33fu: goto L_0049a33f;
        default: cpu->eip = entry_eip; return;
    }
L_0049a300: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5558a4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x5558a4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049a310u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a315u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049a315u, 0)) cpu_run_trampoline(cpu, 0x0049a315u);
L_0049a315: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        if (CC_E(cpu)) {
            goto L_0049a33f;
        }
L_0049a326: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(0x1000u);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a33f: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ecx + 0x14u));
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049bce0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049bce0u: goto L_0049bce0;
        case 0x0049bcebu: goto L_0049bceb;
        case 0x0049bcf0u: goto L_0049bcf0;
        case 0x0049bd01u: goto L_0049bd01;
        case 0x0049bd0du: goto L_0049bd0d;
        case 0x0049bd1bu: goto L_0049bd1b;
        case 0x0049bd25u: goto L_0049bd25;
        case 0x0049bd7bu: goto L_0049bd7b;
        case 0x0049bdc4u: goto L_0049bdc4;
        case 0x0049bdcbu: goto L_0049bdcb;
        case 0x0049bdd8u: goto L_0049bdd8;
        case 0x0049be2bu: goto L_0049be2b;
        case 0x0049be77u: goto L_0049be77;
        case 0x0049be91u: goto L_0049be91;
        case 0x0049bea8u: goto L_0049bea8;
        case 0x0049beaau: goto L_0049beaa;
        case 0x0049beb1u: goto L_0049beb1;
        case 0x0049beb4u: goto L_0049beb4;
        case 0x0049bec6u: goto L_0049bec6;
        case 0x0049becau: goto L_0049beca;
        case 0x0049beceu: goto L_0049bece;
        case 0x0049bed2u: goto L_0049bed2;
        case 0x0049bed6u: goto L_0049bed6;
        case 0x0049bedeu: goto L_0049bede;
        case 0x0049bee2u: goto L_0049bee2;
        case 0x0049bee6u: goto L_0049bee6;
        case 0x0049beeau: goto L_0049beea;
        case 0x0049beeeu: goto L_0049beee;
        case 0x0049bef3u: goto L_0049bef3;
        case 0x0049bf1du: goto L_0049bf1d;
        case 0x0049bf2fu: goto L_0049bf2f;
        case 0x0049bf41u: goto L_0049bf41;
        default: cpu->eip = entry_eip; return;
    }
L_0049bce0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4da474u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0049bcf0;
        }
L_0049bceb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049bcf0: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4da508u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049bd0d;
        }
L_0049bd01: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4da518u))));
        if (CC_E(cpu)) {
            goto L_0049beb4;
        }
L_0049bd0d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5558b8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049be77;
        }
L_0049bd1b: ;
        op_cmp16(cpu, MEM16(cpu, (0x555958u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0049bd7b;
        }
L_0049bd25: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555964u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x555966u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x555962u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555960u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x55595cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x55595eu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x55595au))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        goto L_0049bdc4;
L_0049bd7b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555964u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x555966u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x555962u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555960u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x55595eu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x55595au))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
L_0049bdc4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049bdc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bdcbu;
        fn_0049bf50(cpu, 0x0049bf50u);
        if (__builtin_expect(cpu->eip != 0x0049bdcbu, 0)) cpu_run_trampoline(cpu, 0x0049bdcbu);
L_0049bdcb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x2cu)));
        op_cmp16(cpu, MEM16(cpu, (0x555904u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0049be2b;
        }
L_0049bdd8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555910u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x555912u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x55590cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x55590eu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555908u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x55590au))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x555906u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_0049bea8;
L_0049be2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555910u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x555912u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x55590cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x55590eu))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x55590au))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x555906u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        goto L_0049beaa;
L_0049be77: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049be8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049be91u;
        fn_0049bf50(cpu, 0x0049bf50u);
        if (__builtin_expect(cpu->eip != 0x0049be91u, 0)) cpu_run_trampoline(cpu, 0x0049be91u);
L_0049be91: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
L_0049bea8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
L_0049beaa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049beacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049beb1u;
        fn_0049bf50(cpu, 0x0049bf50u);
        if (__builtin_expect(cpu->eip != 0x0049beb1u, 0)) cpu_run_trampoline(cpu, 0x0049beb1u);
L_0049beb1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x2cu)));
L_0049beb4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4da50cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4da51cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0049bede;
        }
L_0049bec6: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0049beee;
        }
L_0049beca: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0049beee;
        }
L_0049bece: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0049bef3;
        }
L_0049bed2: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0049bef3;
        }
L_0049bed6: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049bede: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0049bf41;
        }
L_0049bee2: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0049bf41;
        }
L_0049bee6: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0049bef3;
        }
L_0049beea: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0049bef3;
        }
L_0049beee: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049bef3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049bf2f;
        }
L_0049bf1d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4da510u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        SET_CL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049bf2f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4da520u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        SET_DL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049bf41: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049d8c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049d8c0u: goto L_0049d8c0;
        case 0x0049d8c9u: goto L_0049d8c9;
        case 0x0049d8ddu: goto L_0049d8dd;
        case 0x0049d8e2u: goto L_0049d8e2;
        case 0x0049d8e4u: goto L_0049d8e4;
        case 0x0049d8edu: goto L_0049d8ed;
        case 0x0049d8f1u: goto L_0049d8f1;
        case 0x0049d8f9u: goto L_0049d8f9;
        case 0x0049d900u: goto L_0049d900;
        case 0x0049d905u: goto L_0049d905;
        case 0x0049d90fu: goto L_0049d90f;
        case 0x0049d912u: goto L_0049d912;
        case 0x0049d91au: goto L_0049d91a;
        case 0x0049d922u: goto L_0049d922;
        case 0x0049d92cu: goto L_0049d92c;
        case 0x0049d934u: goto L_0049d934;
        case 0x0049d93bu: goto L_0049d93b;
        case 0x0049d93eu: goto L_0049d93e;
        case 0x0049d941u: goto L_0049d941;
        case 0x0049d943u: goto L_0049d943;
        case 0x0049d949u: goto L_0049d949;
        case 0x0049d951u: goto L_0049d951;
        case 0x0049d96bu: goto L_0049d96b;
        case 0x0049d96fu: goto L_0049d96f;
        case 0x0049d973u: goto L_0049d973;
        case 0x0049d97bu: goto L_0049d97b;
        case 0x0049d983u: goto L_0049d983;
        case 0x0049d987u: goto L_0049d987;
        case 0x0049d991u: goto L_0049d991;
        case 0x0049d99bu: goto L_0049d99b;
        case 0x0049d99fu: goto L_0049d99f;
        case 0x0049d9a7u: goto L_0049d9a7;
        case 0x0049d9a9u: goto L_0049d9a9;
        case 0x0049d9b1u: goto L_0049d9b1;
        case 0x0049d9b6u: goto L_0049d9b6;
        default: cpu->eip = entry_eip; return;
    }
L_0049d8c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049d943;
        }
L_0049d8c9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_test32(cpu, cpu->esi, (uint32_t)(0x3u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        if (CC_NE(cpu)) {
            goto L_0049d8e4;
        }
L_0049d8dd: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        if (CC_NE(cpu)) {
            goto L_0049d951;
        }
L_0049d8e2: ;
        goto L_0049d905;
L_0049d8e4: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049d912;
        }
L_0049d8ed: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d91a;
        }
L_0049d8f1: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0049d8e4;
        }
L_0049d8f9: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        if (CC_NE(cpu)) {
            goto L_0049d951;
        }
L_0049d900: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x3u)));
        if (CC_E(cpu)) {
            goto L_0049d912;
        }
L_0049d905: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d93e;
        }
L_0049d90f: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049d905;
        }
L_0049d912: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d91a: ;
        op_test32(cpu, cpu->edi, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0049d934;
        }
L_0049d922: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049d9b6;
        }
L_0049d92c: ;
        op_test32(cpu, cpu->edi, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0049d922;
        }
L_0049d934: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        if (CC_NE(cpu)) {
            goto L_0049d9a7;
        }
L_0049d93b: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
L_0049d93e: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049d93b;
        }
L_0049d941: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0049d943: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d949: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049d900;
        }
L_0049d951: ;
        cpu->edx = (uint32_t)(0x7efefeffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x81010100u));
        if (CC_E(cpu)) {
            goto L_0049d949;
        }
L_0049d96b: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d99b;
        }
L_0049d96f: ;
        op_test8(cpu, DH(cpu), (uint8_t)(DH(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d991;
        }
L_0049d973: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0xff0000u));
        if (CC_E(cpu)) {
            goto L_0049d987;
        }
L_0049d97b: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0xff000000u));
        if (CC_NE(cpu)) {
            goto L_0049d949;
        }
L_0049d983: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        goto L_0049d99f;
L_0049d987: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        goto L_0049d99f;
L_0049d991: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        goto L_0049d99f;
L_0049d99b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
L_0049d99f: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049d9b1;
        }
L_0049d9a7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0049d9a9: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049d9a9;
        }
L_0049d9b1: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x3u)));
        if (CC_NE(cpu)) {
            goto L_0049d93b;
        }
L_0049d9b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049fa20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049fa20u: goto L_0049fa20;
        case 0x0049fa33u: goto L_0049fa33;
        case 0x0049fa41u: goto L_0049fa41;
        case 0x0049fa45u: goto L_0049fa45;
        case 0x0049fa4cu: goto L_0049fa4c;
        case 0x0049fa56u: goto L_0049fa56;
        case 0x0049fa5eu: goto L_0049fa5e;
        case 0x0049fa63u: goto L_0049fa63;
        case 0x0049fa68u: goto L_0049fa68;
        case 0x0049fa6du: goto L_0049fa6d;
        case 0x0049fa83u: goto L_0049fa83;
        case 0x0049fa88u: goto L_0049fa88;
        case 0x0049fa91u: goto L_0049fa91;
        case 0x0049fa99u: goto L_0049fa99;
        case 0x0049faa3u: goto L_0049faa3;
        case 0x0049fab7u: goto L_0049fab7;
        case 0x0049fabdu: goto L_0049fabd;
        case 0x0049fac2u: goto L_0049fac2;
        case 0x0049facbu: goto L_0049facb;
        case 0x0049fad4u: goto L_0049fad4;
        case 0x0049fad9u: goto L_0049fad9;
        case 0x0049fae3u: goto L_0049fae3;
        case 0x0049fae7u: goto L_0049fae7;
        case 0x0049faf3u: goto L_0049faf3;
        case 0x0049fb0au: goto L_0049fb0a;
        case 0x0049fb10u: goto L_0049fb10;
        case 0x0049fb16u: goto L_0049fb16;
        case 0x0049fb20u: goto L_0049fb20;
        case 0x0049fb39u: goto L_0049fb39;
        case 0x0049fb3fu: goto L_0049fb3f;
        case 0x0049fb45u: goto L_0049fb45;
        case 0x0049fb48u: goto L_0049fb48;
        case 0x0049fb4fu: goto L_0049fb4f;
        case 0x0049fb55u: goto L_0049fb55;
        case 0x0049fb5au: goto L_0049fb5a;
        default: cpu->eip = entry_eip; return;
    }
L_0049fa20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab180u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049fa68;
        }
L_0049fa33: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab194u));
          cpu->last_call_va = 0x0049fa3bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fa41u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fa41u, 0)) cpu_run_trampoline(cpu, 0x0049fa41u); }
L_0049fa41: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fa4c;
        }
L_0049fa45: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_0049fa63;
L_0049fa4c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0049fa54u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fa56u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fa56u, 0)) cpu_run_trampoline(cpu, 0x0049fa56u); }
L_0049fa56: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fb48;
        }
L_0049fa5e: ;
        cpu->eax = (uint32_t)(0x2u);
L_0049fa63: ;
        MEM32(cpu, (0x555a18u)) = (uint32_t)(cpu->eax);
L_0049fa68: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049fa88;
        }
L_0049fa6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0049fa81u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fa83u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fa83u, 0)) cpu_run_trampoline(cpu, 0x0049fa83u); }
L_0049fa83: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fa88: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049fb5a;
        }
L_0049fa91: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049faa3;
        }
L_0049fa99: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555558u)));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->ecx);
L_0049faa3: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        { uint32_t _t = MEM32(cpu, (0x4ab194u));
          cpu->last_call_va = 0x0049fab1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fab7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fab7u, 0)) cpu_run_trampoline(cpu, 0x0049fab7u); }
L_0049fab7: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049fac2;
        }
L_0049fabd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fac2: ;
        cpu->edx = (uint32_t)((cpu->edi + cpu->edi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049fac6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049facbu;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049facbu, 0)) cpu_run_trampoline(cpu, 0x0049facbu);
L_0049facb: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049fad9;
        }
L_0049fad4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fad9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        { uint32_t _t = MEM32(cpu, (0x4ab194u));
          cpu->last_call_va = 0x0049faddu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fae3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fae3u, 0)) cpu_run_trampoline(cpu, 0x0049fae3u); }
L_0049fae3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fb3f;
        }
L_0049fae7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        if (CC_NE(cpu)) {
            goto L_0049fb20;
        }
L_0049faf3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x220u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x0049fb04u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fb0au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fb0au, 0)) cpu_run_trampoline(cpu, 0x0049fb0au); }
L_0049fb0a: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049fb3f;
        }
L_0049fb10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049fb11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fb16u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049fb16u, 0)) cpu_run_trampoline(cpu, 0x0049fb16u);
L_0049fb16: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fb20: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x220u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x0049fb33u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fb39u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049fb39u, 0)) cpu_run_trampoline(cpu, 0x0049fb39u); }
L_0049fb39: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049fb4f;
        }
L_0049fb3f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049fb40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fb45u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049fb45u, 0)) cpu_run_trampoline(cpu, 0x0049fb45u);
L_0049fb45: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049fb48: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fb4f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049fb50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fb55u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049fb55u, 0)) cpu_run_trampoline(cpu, 0x0049fb55u);
L_0049fb55: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
L_0049fb5a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1050(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a1050u: goto L_004a1050;
        case 0x004a105au: goto L_004a105a;
        default: cpu->eip = entry_eip; return;
    }
L_004a1050: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a10b0u);
        cpu->last_call_va = 0x004a1055u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a105au;
        fn_00492c10(cpu, 0x00492c10u);
        if (__builtin_expect(cpu->eip != 0x004a105au, 0)) cpu_run_trampoline(cpu, 0x004a105au);
L_004a105a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a16e3(CPU* cpu, uint32_t entry_eip) {
L_004a16e3: ;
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

void fn_004a2167(CPU* cpu, uint32_t entry_eip) {
L_004a2167: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a2c09(CPU* cpu, uint32_t entry_eip) {
L_004a2c09: ;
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

void fn_004a36b5(CPU* cpu, uint32_t entry_eip) {
L_004a36b5: ;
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

void fn_004a417d(CPU* cpu, uint32_t entry_eip) {
L_004a417d: ;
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

void fn_004a4b59(CPU* cpu, uint32_t entry_eip) {
L_004a4b59: ;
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

void fn_004a5bd1(CPU* cpu, uint32_t entry_eip) {
L_004a5bd1: ;
        cpu->eip = 0x004918c0u; fn_004918c0(cpu, 0x004918c0u); return;
}

void fn_004a637e(CPU* cpu, uint32_t entry_eip) {
L_004a637e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6b3e(CPU* cpu, uint32_t entry_eip) {
L_004a6b3e: ;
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

void fn_004a72c7(CPU* cpu, uint32_t entry_eip) {
L_004a72c7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7a99(CPU* cpu, uint32_t entry_eip) {
L_004a7a99: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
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

void fn_004a8133(CPU* cpu, uint32_t entry_eip) {
L_004a8133: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a87a4(CPU* cpu, uint32_t entry_eip) {
L_004a87a4: ;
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
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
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

void fn_004a9b30(CPU* cpu, uint32_t entry_eip) {
L_004a9b30: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9d0b(CPU* cpu, uint32_t entry_eip) {
L_004a9d0b: ;
        cpu->eax = (uint32_t)(0x4ac998u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9efc(CPU* cpu, uint32_t entry_eip) {
L_004a9efc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xd8u)));
        cpu->eip = 0x0044b620u; fn_0044b620(cpu, 0x0044b620u); return;
}

void fn_004aa0ba(CPU* cpu, uint32_t entry_eip) {
L_004aa0ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1b8u)));
        cpu->eip = 0x0044c360u; fn_0044c360(cpu, 0x0044c360u); return;
}

