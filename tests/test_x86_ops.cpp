#include <stdio.h>
#include <assert.h>
#include <string.h>
#include "runtime/cpu.h"
#include "runtime/mem.h"
#include "runtime/x86_ops.h"

RecompFn g_code_table[CODE_TABLE_SZ];
void cpu_call_indirect(CPU* c, uint32_t t) { (void)c; (void)t; }
void cpu_jmp_indirect(CPU* c, uint32_t t)  { (void)c; (void)t; }
void cpu_run_trampoline(CPU* c, uint32_t s){ (void)c; (void)s; }
void win32_thunk(CPU* c, uint32_t t)       { (void)c; (void)t; }

int main(void) {
    CPU cpu;
    assert(mem_init(&cpu) == 0);

    /* 1. Arithmetic & Overflow/Carry/Parity flags */
    assert(op_add32(&cpu, 0xFFFFFFFFu, 1u) == 0u);
    assert(cpu.cf == 1 && cpu.zf == 1 && cpu.of == 0 && cpu.sf == 0 && cpu.pf == 1);

    assert(op_add32(&cpu, 0x7FFFFFFFu, 1u) == 0x80000000u);
    assert(cpu.cf == 0 && cpu.of == 1 && cpu.sf == 1 && cpu.zf == 0);

    assert(op_sub32(&cpu, 0x80000000u, 1u) == 0x7FFFFFFFu);
    assert(cpu.cf == 0 && cpu.of == 1 && cpu.sf == 0 && CC_L(&cpu) != CC_GE(&cpu));

    op_cmp32(&cpu, 5u, 10u);
    assert(CC_B(&cpu) && CC_L(&cpu) && CC_LE(&cpu) && !CC_A(&cpu) && !CC_G(&cpu));

    /* 2. INC/DEC preserve CF! */
    cpu.cf = 1;
    assert(op_inc32(&cpu, 0xFFFFFFFFu) == 0u);
    assert(cpu.cf == 1 && cpu.zf == 1);
    cpu.cf = 0;
    assert(op_dec32(&cpu, 0u) == 0xFFFFFFFFu);
    assert(cpu.cf == 0 && cpu.sf == 1);

    /* 3. ADC / SBB with incoming CF */
    cpu.cf = 1;
    assert(op_adc32(&cpu, 0xFFFFFFFFu, 0u) == 0u && cpu.cf == 1 && cpu.zf == 1);
    cpu.cf = 1;
    assert(op_sbb32(&cpu, 0u, 0u) == 0xFFFFFFFFu && cpu.cf == 1 && cpu.sf == 1);

    /* 4. Shifts & Rotates incl. count == 0 invariant */
    cpu.cf = 1; cpu.zf = 1; cpu.of = 1;
    assert(op_shl32(&cpu, 0x12345678u, 32u) == 0x12345678u);
    assert(cpu.cf == 1 && cpu.zf == 1 && cpu.of == 1);

    assert(op_sar32(&cpu, 0xFFFFFFF0u, 2u) == 0xFFFFFFFCu);
    assert(cpu.cf == 0 && cpu.of == 0 && cpu.sf == 1);

    assert(op_rol32(&cpu, 0x80000001u, 1u) == 0x00000003u);
    assert(cpu.cf == 1 && cpu.of == 1);

    cpu.cf = 1;
    assert(op_rcr8(&cpu, 0x02u, 1u) == 0x81u && cpu.cf == 0);

    /* 5. IMUL & IDIV signed */
    cpu.eax = (uint32_t)(-7);
    op_imul32_1(&cpu, 6u);
    assert((int32_t)cpu.eax == -42 && (int32_t)cpu.edx == -1 && cpu.cf == 0);

    cpu.eax = 1000000u;
    op_mul32(&cpu, 1000000u);
    assert((((uint64_t)cpu.edx << 32) | cpu.eax) == 1000000000000ULL && cpu.cf == 1);

    cpu.eax = (uint32_t)(-43);
    cpu.edx = 0xFFFFFFFFu;
    op_idiv32(&cpu, 5u);
    assert((int32_t)cpu.eax == -8 && (int32_t)cpu.edx == -3);

    /* 6. String ops forward & backward */
    uint32_t src = SCRATCH_BASE_VA + 0x100;
    uint32_t dst = SCRATCH_BASE_VA + 0x200;
    memcpy(cpu.mem + src, "KKND2_RECOMP", 13);
    cpu.df = 0; cpu.esi = src; cpu.edi = dst; cpu.ecx = 13;
    op_rep_movsb(&cpu);
    assert(memcmp(cpu.mem + dst, "KKND2_RECOMP", 13) == 0 && cpu.ecx == 0);

    /* repne scasb strlen */
    cpu.eax = 0; cpu.edi = dst; cpu.ecx = 0xFFFFFFFFu;
    op_repne_scasb(&cpu);
    assert((0xFFFFFFFFu - cpu.ecx - 1u) == 12u);

    /* 7. x87 FPU */
    fpu_push(&cpu, 10.0);
    fpu_push(&cpu, 25.0);
    fpu_compare(&cpu, FPU_ST(&cpu, 0), FPU_ST(&cpu, 1));
    cpu.eax = (uint32_t)fpu_fnstsw(&cpu);
    op_sahf(&cpu);
    assert(CC_A(&cpu)); /* 25 > 10 => C3=0,C2=0,C0=0 => ZF=0,CF=0 => JA */
    fpu_pop(&cpu); fpu_pop(&cpu);

    /* 8. Heap allocator & coalescing */
    uint32_t a = guest_alloc(128, 1);
    uint32_t b = guest_alloc(256, 1);
    assert(a && b && a != b && guest_size(a) >= 128);
    memset(cpu.mem + a, 0x5A, 128);
    uint32_t a2 = guest_realloc(a, 512, 1);
    assert(a2 && cpu.mem[a2 + 127] == 0x5A);
    guest_free(a2);
    guest_free(b);
    uint32_t c = guest_alloc(1024 * 1024, 0);
    assert(c != 0);
    guest_free(c);

    mem_destroy(&cpu);
    printf("test_x86_ops: ALL TESTS PASSED\n");
    return 0;
}
