#ifndef KKND2_RECOMP_MEM_H
#define KKND2_RECOMP_MEM_H

#include <stdint.h>
#include <stddef.h>
#include "cpu.h"

#ifdef __cplusplus
extern "C" {
#endif

#define GUEST_ARENA_SIZE  0x40000000u /* 1 GB VA space, guard-protected above */
#define TEB_BASE_VA       0x00010000u
#define TEB_SIZE          0x00010000u
#define STACK_BASE_VA     0x00200000u
#define STACK_SIZE        0x00200000u
#define STACK_TOP_VA      0x003FF000u
#define PE_IMAGE_BASE     0x00400000u
#define PE_IMAGE_SIZE     0x00160000u
#define SCRATCH_BASE_VA   0x01000000u
#define SCRATCH_SIZE      0x01000000u
#define HEAP_BASE_VA      0x02000000u
#define HEAP_SIZE         0x14000000u /* 320 MB guest heap */
#define DDRAW_BASE_VA     0x18000000u
#define DDRAW_SIZE        0x08000000u /* 128 MB surfaces */
#define MMAP_BASE_VA      0x20000000u
#define MMAP_SIZE         0x08000000u /* 128 MB file mappings */

int      mem_init(CPU* cpu);
void     mem_destroy(CPU* cpu);
void     mem_install_fault_handler(CPU* cpu);
void     mem_set_thread_fault_cpu(CPU* cpu);

/* Guest heap allocator */
uint32_t guest_alloc(uint32_t size, int zero_init);
void     guest_free(uint32_t ptr);
uint32_t guest_realloc(uint32_t ptr, uint32_t new_size, int zero_init);
uint32_t guest_size(uint32_t ptr);

/* Bump allocator for DirectDraw surfaces & file mappings */
uint32_t ddraw_mem_alloc(uint32_t size);
uint32_t mmap_mem_alloc(uint32_t size);

/* String helpers in guest space */
char*       guest_cstr(CPU* cpu, uint32_t va);
const char* guest_cstr_ro(CPU* cpu, uint32_t va);

#ifdef __cplusplus
}
#endif

#endif
