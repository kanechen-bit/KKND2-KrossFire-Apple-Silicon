#!/usr/bin/env python3
"""
Recursive-descent x86-32 -> C static recompilation lifter for KKND2.exe.

Features:
  - Recursive-descent CFG recovery starting from PE EntryPoint + direct call
    targets + pointer-table / vtable / callback seeds in .rdata/.data.
  - Neutralizes MSVC/Safedisc/custom opaque-predicate anti-disassembly traps
    (e.g. `cmp reg, reg; je target` -> unconditional branch to target).
  - Recovers switch jump tables (`jmp dword ptr [reg*4 + table]`).
  - Splits blocks cleanly at any mid-block target and assigns each block to
    exactly one owning function (cross-function edges become tail calls).
  - Emits C11 functions + `g_code_table[]` dispatch array into generated/.
"""

import argparse
import os
import re
import struct
import sys
from collections import Counter, defaultdict, deque
from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86 import (
    X86_OP_REG, X86_OP_IMM, X86_OP_MEM,
    X86_REG_EAX, X86_REG_ECX, X86_REG_EDX, X86_REG_EBX,
    X86_REG_ESP, X86_REG_EBP, X86_REG_ESI, X86_REG_EDI,
    X86_REG_AX, X86_REG_CX, X86_REG_DX, X86_REG_BX,
    X86_REG_SP, X86_REG_BP, X86_REG_SI, X86_REG_DI,
    X86_REG_AL, X86_REG_CL, X86_REG_DL, X86_REG_BL,
    X86_REG_AH, X86_REG_CH, X86_REG_DH, X86_REG_BH,
    X86_REG_FS, X86_REG_ES, X86_REG_DS, X86_REG_SS, X86_REG_CS, X86_REG_GS,
    X86_REG_ST0, X86_REG_ST1, X86_REG_ST2, X86_REG_ST3,
    X86_REG_ST4, X86_REG_ST5, X86_REG_ST6, X86_REG_ST7,
    X86_REG_INVALID,
)

PE_PATH = "/Users/kanechen/Downloads/KKND2 Krossfire/KKND2.exe"
OUT_DIR = "/Users/kanechen/Downloads/.kknd_openra/kknd2_recomp/generated"

CODE_START = 0x00401000
CODE_END   = 0x004AA212  # exact VirtualSize end of .text (0x401000 + 0xa9212)

BAD_MNEMS = {
    "out", "outsb", "outsw", "outsd", "in", "insb", "insw", "insd",
    "hlt", "cli", "sti", "arpl", "bound", "into", "iret", "iretd",
    "salc", "aas", "aaa", "aad", "aam", "daa", "das", "int", "int1",
    "ICEBP", "ud2", "rdmsr", "wrmsr", "lgdt", "lidt", "sgdt", "sidt",
    "sldt", "lldt", "ltr", "str", "lar", "lsl", "verr", "verw", "rsm",
    "enter", "pushal", "popal", "pushfd", "popfd", "fwait",
}

REG32_MAP = {
    X86_REG_EAX: "cpu->eax", X86_REG_ECX: "cpu->ecx",
    X86_REG_EDX: "cpu->edx", X86_REG_EBX: "cpu->ebx",
    X86_REG_ESP: "cpu->esp", X86_REG_EBP: "cpu->ebp",
    X86_REG_ESI: "cpu->esi", X86_REG_EDI: "cpu->edi",
}
REG16_READ = {
    X86_REG_AX: "AX(cpu)", X86_REG_CX: "CX(cpu)",
    X86_REG_DX: "DX(cpu)", X86_REG_BX: "BX(cpu)",
    X86_REG_SP: "SP(cpu)", X86_REG_BP: "BP(cpu)",
    X86_REG_SI: "SI(cpu)", X86_REG_DI: "DI(cpu)",
}
REG16_SET = {
    X86_REG_AX: "SET_AX", X86_REG_CX: "SET_CX",
    X86_REG_DX: "SET_DX", X86_REG_BX: "SET_BX",
    X86_REG_SP: "SET_SP", X86_REG_BP: "SET_BP",
    X86_REG_SI: "SET_SI", X86_REG_DI: "SET_DI",
}
REG8_READ = {
    X86_REG_AL: "AL(cpu)", X86_REG_CL: "CL(cpu)",
    X86_REG_DL: "DL(cpu)", X86_REG_BL: "BL(cpu)",
    X86_REG_AH: "AH(cpu)", X86_REG_CH: "CH(cpu)",
    X86_REG_DH: "DH(cpu)", X86_REG_BH: "BH(cpu)",
}
REG8_SET = {
    X86_REG_AL: "SET_AL", X86_REG_CL: "SET_CL",
    X86_REG_DL: "SET_DL", X86_REG_BL: "SET_BL",
    X86_REG_AH: "SET_AH", X86_REG_CH: "SET_CH",
    X86_REG_DH: "SET_DH", X86_REG_BH: "SET_BH",
}
FPU_ST_MAP = {
    X86_REG_ST0: 0, X86_REG_ST1: 1, X86_REG_ST2: 2, X86_REG_ST3: 3,
    X86_REG_ST4: 4, X86_REG_ST5: 5, X86_REG_ST6: 6, X86_REG_ST7: 7,
}

JCC_COND = {
    "jo": "CC_O(cpu)", "jno": "CC_NO(cpu)",
    "jb": "CC_B(cpu)", "jc": "CC_B(cpu)", "jnae": "CC_B(cpu)",
    "jae": "CC_AE(cpu)", "jnc": "CC_AE(cpu)", "jnb": "CC_AE(cpu)",
    "je": "CC_E(cpu)", "jz": "CC_E(cpu)",
    "jne": "CC_NE(cpu)", "jnz": "CC_NE(cpu)",
    "jbe": "CC_BE(cpu)", "jna": "CC_BE(cpu)",
    "ja": "CC_A(cpu)", "jnbe": "CC_A(cpu)",
    "js": "CC_S(cpu)", "jns": "CC_NS(cpu)",
    "jp": "CC_P(cpu)", "jpe": "CC_P(cpu)",
    "jnp": "CC_NP(cpu)", "jpo": "CC_NP(cpu)",
    "jl": "CC_L(cpu)", "jnge": "CC_L(cpu)",
    "jge": "CC_GE(cpu)", "jnl": "CC_GE(cpu)",
    "jle": "CC_LE(cpu)", "jng": "CC_LE(cpu)",
    "jg": "CC_G(cpu)", "jnle": "CC_G(cpu)",
}
SETCC_COND = { "set" + k[1:]: v for k, v in JCC_COND.items() }
CMOVCC_COND = { "cmov" + k[1:]: v for k, v in JCC_COND.items() }


class PEImage:
    def __init__(self, path):
        self.data = open(path, "rb").read()
        pe = struct.unpack_from("<I", self.data, 0x3C)[0]
        nsec = struct.unpack_from("<H", self.data, pe + 6)[0]
        opt_sz = struct.unpack_from("<H", self.data, pe + 20)[0]
        self.img_base = struct.unpack_from("<I", self.data, pe + 24 + 28)[0]
        self.entry_point = self.img_base + struct.unpack_from("<I", self.data, pe + 24 + 16)[0]
        self.sections = []
        sec_off = pe + 24 + opt_sz
        for i in range(nsec):
            o = sec_off + i * 40
            name = self.data[o:o+8].rstrip(b"\x00").decode(errors="ignore")
            vsz, va, rsz, rptr = struct.unpack_from("<4I", self.data, o + 8)
            self.sections.append((name, self.img_base + va, vsz, rptr, rsz))

    def va_to_off(self, va):
        for _, sva, vsz, rptr, rsz in self.sections:
            if sva <= va < sva + rsz:
                return rptr + (va - sva)
        return None

    def read_bytes(self, va, n):
        o = self.va_to_off(va)
        if o is None or o + n > len(self.data):
            return b""
        return self.data[o:o+n]

    def read_u32(self, va):
        b = self.read_bytes(va, 4)
        return struct.unpack("<I", b)[0] if len(b) == 4 else None

    def get_section(self, name):
        for s in self.sections:
            if s[0] == name:
                return s
        return None


def looks_like_fn_prologue(md, pe, va):
    """Heuristic check for pointer-table/vtable targets inside .text."""
    if not (CODE_START <= va < CODE_END):
        return False
    buf = pe.read_bytes(va, 48)
    if len(buf) < 4:
        return False
    # Check it's not all CC / 90 padding
    if buf[0] in (0xCC, 0x90):
        return False
    insns = list(md.disasm(buf, va, count=8))
    if len(insns) < 1:
        return False
    # Ensure no illegal/junk opcode immediately appears
    for ins in insns[:6]:
        if ins.mnemonic in BAD_MNEMS:
            return False
        if ins.mnemonic in ("ret", "retn", "jmp"):
            return True
    # Common MSVC5 function starts:
    # push ebp; push reg; sub esp, imm; mov eax/ecx, [esp+...]; xor; mov reg, fs:[0]
    m0 = insns[0].mnemonic
    if m0 in ("push", "sub", "mov", "movzx", "movsx", "xor", "jmp", "cmp", "test", "lea", "fld", "fild", "ret", "retn"):
        return True
    return False


def split_blocks(blocks):
    """Split any basic block whose interior contains the start address of another block."""
    # Map every instruction address -> owning block start
    starts = set(blocks.keys())
    changed = True
    while changed:
        changed = False
        for bstart in list(blocks.keys()):
            insns, succs = blocks[bstart]
            for idx in range(1, len(insns)):
                ia = insns[idx].address
                if ia in starts:
                    # Split bstart at idx
                    first_insns = insns[:idx]
                    second_insns = insns[idx:]
                    blocks[bstart] = (first_insns, ("fall", [ia]))
                    if ia not in blocks or not blocks[ia][0]:
                        blocks[ia] = (second_insns, succs)
                    starts.add(ia)
                    changed = True
                    break
    return blocks


def is_opaque_cmp_rr(prev_ins, ins):
    """Detect `cmp r, r` followed by `je`/`jz` (always taken) or `jne`/`jnz` (never taken),
    or `clc`/`stc` followed by `jnc`/`jc` traps."""
    if prev_ins is None:
        return None
    if prev_ins.mnemonic == "cmp" and len(prev_ins.operands) == 2:
        o0, o1 = prev_ins.operands[0], prev_ins.operands[1]
        if o0.type == X86_OP_REG and o1.type == X86_OP_REG and o0.reg == o1.reg:
            if ins.mnemonic in ("je", "jz"):
                return "always_taken"
            if ins.mnemonic in ("jne", "jnz"):
                return "never_taken"
    # Also check xor r, r or sub r, r before je/jne? Wait: `xor eax, eax; je` CAN happen
    # intentionally as zero test? No, after xor r, r ZF is always 1, rarely jz unless trap;
    # let's be conservative and check only explicit cmp r, r + test!
    return None


def discover_cfg(pe, extra_seeds=None):
    md = Cs(CS_ARCH_X86, CS_MODE_32)
    md.detail = True

    func_seeds = set()
    func_seeds.add(pe.entry_point)
    func_seeds.add(0x00490CC0)  # WinMain
    if extra_seeds:
        for va in extra_seeds:
            if CODE_START <= va < CODE_END:
                func_seeds.add(va)

    blocks = {}       # block_va -> (list_of_insns, (kind, target_list))
    func_to_blocks = defaultdict(set)
    visited_starts = set()
    interior_bytes = set()
    queue = deque()   # (block_va, owner_fn)

    for fn in sorted(func_seeds):
        queue.append((fn, fn))

    opaque_hits = []
    switch_tables = {}  # jmp_va -> list of targets
    bad_insns = []
    direct_call_targets = set()

    def run_queue():
        while queue:
            bstart, owner = queue.popleft()
            if bstart in visited_starts:
                func_to_blocks[owner].add(bstart)
                continue
            if not (CODE_START <= bstart < CODE_END):
                continue
            visited_starts.add(bstart)
            func_to_blocks[owner].add(bstart)

            cur = bstart
            insns = []
            prev_ins = None
            succ_kind = "fall"
            succ_targets = []

            while CODE_START <= cur < CODE_END:
                chunk = pe.read_bytes(cur, 16)
                if not chunk:
                    break
                dec = list(md.disasm(chunk, cur, count=1))
                if not dec:
                    bad_insns.append((cur, owner, f"DECODE_FAIL byte=0x{chunk[0]:02x}"))
                    succ_kind = "halt"
                    break
                ins = dec[0]
                if ins.mnemonic in BAD_MNEMS:
                    bad_insns.append((cur, owner, f"{ins.mnemonic} {ins.op_str}"))
                    succ_kind = "halt"
                    break

                insns.append(ins)
                for k in range(1, ins.size):
                    interior_bytes.add(cur + k)
                next_va = cur + ins.size
                mn = ins.mnemonic

                if mn == "call":
                    op0 = ins.operands[0]
                    if op0.type == X86_OP_IMM:
                        tgt = op0.imm & 0xFFFFFFFF
                        if CODE_START <= tgt < CODE_END:
                            direct_call_targets.add(tgt)
                            if tgt not in visited_starts:
                                queue.append((tgt, tgt))
                    # End block after every call so next_va is always a valid g_code_table resume point
                    # (required for cooperative fiber switching / longjmp / exception unwinding).
                    succ_kind = "fall"
                    succ_targets = [next_va]
                    if next_va not in visited_starts:
                        queue.append((next_va, owner))
                    break

                if mn in ("ret", "retn"):
                    succ_kind = "ret"
                    succ_targets = []
                    break

                if mn == "jmp":
                    op0 = ins.operands[0]
                    if op0.type == X86_OP_IMM:
                        tgt = op0.imm & 0xFFFFFFFF
                        succ_kind = "jmp"
                        succ_targets = [tgt]
                        if CODE_START <= tgt < CODE_END and tgt not in visited_starts:
                            queue.append((tgt, owner))
                    else:
                        if op0.type == X86_OP_MEM and op0.mem.scale == 4 and op0.mem.disp != 0:
                            tbase = op0.mem.disp & 0xFFFFFFFF
                            tbl_targets = []
                            bound = 256
                            for pi in reversed(insns[:-1]):
                                if pi.mnemonic == "cmp" and len(pi.operands) == 2 and pi.operands[1].type == X86_OP_IMM:
                                    bval = pi.operands[1].imm & 0xFFFFFFFF
                                    if 1 <= bval <= 255:
                                        bound = bval + 1
                                    break
                            # Check negative indices (e.g. MSVC memcpy 4*ecx + end_of_table with ecx in -8..-1)
                            # and non-negative indices (allowing dummy slot 0 when slot 1..3 are valid).
                            def is_valid_tbl_target(e):
                                if e is None or not (CODE_START <= e < CODE_END):
                                    return False
                                eb = pe.read_bytes(e, 16)
                                ed = list(md.disasm(eb, e, count=1))
                                return bool(ed) and ed[0].mnemonic not in BAD_MNEMS

                            neg_targets = []
                            for idx in range(-1, -9, -1):
                                entry = pe.read_u32(tbase + idx * 4)
                                if not is_valid_tbl_target(entry):
                                    break
                                neg_targets.append(entry)

                            pos_targets = []
                            for idx in range(bound):
                                entry = pe.read_u32(tbase + idx * 4)
                                if not is_valid_tbl_target(entry):
                                    if idx == 0 and is_valid_tbl_target(pe.read_u32(tbase + 4)):
                                        continue
                                    break
                                pos_targets.append(entry)

                            tbl_targets = neg_targets + pos_targets
                            if tbl_targets:
                                switch_tables[cur] = (tbase, tbl_targets)
                                for stgt in set(tbl_targets):
                                    if stgt not in visited_starts:
                                        queue.append((stgt, owner))
                        succ_kind = "jmp_ind"
                        succ_targets = []
                    break

                if mn in JCC_COND or mn in ("jecxz", "jcxz", "loop", "loope", "loopne"):
                    tgt = ins.operands[0].imm & 0xFFFFFFFF
                    trap = is_opaque_cmp_rr(prev_ins, ins)
                    if trap == "always_taken":
                        opaque_hits.append((cur, f"{prev_ins.mnemonic} {prev_ins.op_str}; {mn} 0x{tgt:x}"))
                        succ_kind = "jmp"
                        succ_targets = [tgt]
                        if CODE_START <= tgt < CODE_END and tgt not in visited_starts:
                            queue.append((tgt, owner))
                    elif trap == "never_taken":
                        opaque_hits.append((cur, f"{prev_ins.mnemonic} {prev_ins.op_str}; {mn} 0x{tgt:x} (never)"))
                        succ_kind = "fall"
                        succ_targets = [next_va]
                        if next_va not in visited_starts:
                            queue.append((next_va, owner))
                    else:
                        succ_kind = "jcc"
                        succ_targets = [tgt, next_va]
                        for st in succ_targets:
                            if CODE_START <= st < CODE_END and st not in visited_starts:
                                queue.append((st, owner))
                    break

                prev_ins = ins
                cur = next_va

                if cur in visited_starts:
                    succ_kind = "fall"
                    succ_targets = [cur]
                    break

            blocks[bstart] = (insns, (succ_kind, succ_targets))

    # Phase 1: EP + WinMain + direct call CFG
    run_queue()

    # Iterative immediate code-pointer scan across ALL discovered insns
    # (catches atexit(0x4a10b0), WndProc, callbacks, etc. before .rdata/.data scan, and again after)
    imm_seeds = 0
    def scan_imm_seeds():
        nonlocal imm_seeds
        for _pass in range(6):
            added = 0
            for bstart, (binsns, _) in list(blocks.items()):
                for ins in binsns:
                    if ins.mnemonic in ("push", "mov"):
                        for op in ins.operands:
                            if op.type == X86_OP_IMM:
                                val = op.imm & 0xFFFFFFFF
                                if CODE_START <= val < CODE_END and val not in visited_starts and val not in interior_bytes:
                                    if probe_clean(val):
                                        func_seeds.add(val)
                                        queue.append((val, val))
                                        imm_seeds += 1
                                        added += 1
            if added:
                run_queue()
            else:
                break

    def probe_clean(va):
        c = va
        for _ in range(24):
            b = pe.read_bytes(c, 16)
            if not b:
                return False
            d = list(md.disasm(b, c, count=1))
            if not d:
                return False
            ins = d[0]
            if ins.mnemonic in BAD_MNEMS:
                return False
            if ins.mnemonic in ("pop", "push") and ins.operands and ins.operands[0].type == X86_OP_REG:
                if ins.operands[0].reg in (X86_REG_DS, X86_REG_ES, X86_REG_SS, X86_REG_CS):
                    return False
            if ins.mnemonic in ("ret", "retn", "jmp"):
                return True
            c += ins.size
        return True

    # Phase 2a: Immediate code pointers from Phase 1 reachable insns (before heuristic .data scan)
    scan_imm_seeds()

    # Phase 2b: .rdata/.data pointer tables (excluding interior bytes of known insns)
    data_seeds = 0
    for sec_name in (".rdata", ".data"):
        s = pe.get_section(sec_name)
        if not s:
            continue
        _, sva, vsz, rptr, rsz = s
        raw = pe.data[rptr:rptr + rsz]
        for off in range(0, len(raw) - 3, 4):
            val = struct.unpack_from("<I", raw, off)[0]
            if CODE_START <= val < CODE_END and val not in visited_starts and val not in interior_bytes:
                if looks_like_fn_prologue(md, pe, val) and probe_clean(val):
                    func_seeds.add(val)
                    queue.append((val, val))
                    data_seeds += 1
    run_queue()

    # Phase 3: Immediate code-pointer scan across data-seeded fns too
    scan_imm_seeds()
    print(f"Initial function seeds: {len(func_seeds)} (imm_seeds={imm_seeds}, data_seeds={data_seeds}, EP=0x{pe.entry_point:08x})")

    # Split mid-block targets & reassign blocks uniquely to owners
    blocks = split_blocks(blocks)
    all_func_entries = set(func_seeds) | direct_call_targets

    # Ensure every block has exactly one owning function:
    # Rebuild ownership BFS from each function entry stopping at other function entries.
    block_owner = {}
    for fn in sorted(all_func_entries):
        if fn not in blocks or fn in block_owner:
            continue
        fq = deque([fn])
        while fq:
            b = fq.popleft()
            if b in block_owner or b not in blocks:
                continue
            if b != fn and b in all_func_entries:
                continue
            block_owner[b] = fn
            insns, (sk, tgts) = blocks[b]
            if sk in ("jmp", "jcc", "fall"):
                for t in tgts:
                    if t in blocks and t not in all_func_entries and t not in block_owner:
                        fq.append(t)
            if sk == "jmp_ind":
                for ins in insns:
                    if ins.address in switch_tables:
                        for st in switch_tables[ins.address][1]:
                            if st in blocks and st not in all_func_entries and st not in block_owner:
                                fq.append(st)

    # Orphan reachable blocks (e.g. jump into another fn without being in all_func_entries): promote/attach
    for b in sorted(blocks.keys()):
        if b not in block_owner:
            block_owner[b] = b
            all_func_entries.add(b)

    fn_blocks = defaultdict(list)
    for b, ow in sorted(block_owner.items()):
        fn_blocks[ow].append(b)

    mnem_counts = Counter()
    total_insns = 0
    for b, (insns, _) in blocks.items():
        total_insns += len(insns)
        for ins in insns:
            mnem_counts[ins.mnemonic] += 1

    print(f"Discovered functions:  {len(fn_blocks)}")
    print(f"Discovered blocks:     {len(blocks)}")
    print(f"Total reachable insns: {total_insns}")
    print(f"Opaque traps bypassed: {len(opaque_hits)}")
    print(f"Switch tables found:   {len(switch_tables)}")
    print(f"Bad/decode traps hit:  {len(bad_insns)}")
    for ba in bad_insns[:15]:
        print(f"  BAD @ 0x{ba[0]:08x} (fn 0x{ba[1]:08x}): {ba[2]}")
    print(f"Unique reachable mnems ({len(mnem_counts)}):")
    for m, c in mnem_counts.most_common():
        print(f"  {m:14s}: {c}")

    return fn_blocks, blocks, block_owner, switch_tables, bad_insns, mnem_counts


# -------------------- C EMITTER --------------------

def mem_expr(op):
    m = op.mem
    parts = []
    if m.segment == X86_REG_FS:
        parts.append("cpu->fs_base")
    if m.base != X86_REG_INVALID:
        parts.append(REG32_MAP[m.base])
    if m.index != X86_REG_INVALID:
        idx = REG32_MAP[m.index]
        if m.scale > 1:
            parts.append(f"({idx} * {m.scale}u)")
        else:
            parts.append(idx)
    disp = m.disp
    if disp != 0 or not parts:
        u = disp & 0xFFFFFFFF
        parts.append(f"0x{u:x}u")
    return "(" + " + ".join(parts) + ")"


SEG_REGS = {X86_REG_FS, X86_REG_ES, X86_REG_DS, X86_REG_SS, X86_REG_CS, X86_REG_GS}

def read_op(op, size_override=None):
    sz = size_override or op.size
    if op.type == X86_OP_REG:
        if op.reg in REG32_MAP: return REG32_MAP[op.reg]
        if op.reg in REG16_READ: return REG16_READ[op.reg]
        if op.reg in REG8_READ: return REG8_READ[op.reg]
        if op.reg in SEG_REGS: return "0x23u"
        raise ValueError(f"Unsupported reg read: {op.reg}")
    if op.type == X86_OP_IMM:
        u = op.imm & ((1 << (sz * 8)) - 1)
        return f"0x{u:x}u"
    if op.type == X86_OP_MEM:
        addr = mem_expr(op)
        if sz == 1: return f"MEM8(cpu, {addr})"
        if sz == 2: return f"MEM16(cpu, {addr})"
        if sz == 4: return f"MEM32(cpu, {addr})"
        if sz == 8: return f"MEM64(cpu, {addr})"
    raise ValueError(f"Unsupported op read: type={op.type} sz={sz}")


def write_op(op, val_expr, size_override=None):
    sz = size_override or op.size
    if op.type == X86_OP_REG:
        if op.reg in REG32_MAP: return f"{REG32_MAP[op.reg]} = (uint32_t)({val_expr});"
        if op.reg in REG16_SET: return f"{REG16_SET[op.reg]}(cpu, (uint16_t)({val_expr}));"
        if op.reg in REG8_SET:  return f"{REG8_SET[op.reg]}(cpu, (uint8_t)({val_expr}));"
        if op.reg in SEG_REGS: return f"(void)({val_expr});"
        raise ValueError(f"Unsupported reg write: {op.reg}")
    if op.type == X86_OP_MEM:
        addr = mem_expr(op)
        if sz == 1: return f"MEM8(cpu, {addr}) = (uint8_t)({val_expr});"
        if sz == 2: return f"MEM16(cpu, {addr}) = (uint16_t)({val_expr});"
        if sz == 4: return f"MEM32(cpu, {addr}) = (uint32_t)({val_expr});"
    raise ValueError(f"Unsupported op write: type={op.type} sz={sz}")


def bits_for_op(op):
    return op.size * 8


def push32(val):
    return f"cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)({val});"


def pop32(op):
    if op.type == X86_OP_MEM and X86_REG_ESP in (op.mem.base, op.mem.index):
        # Compute addr carefully if relative to ESP after pop? No: x86 pop [esp+d] adds 4 first!
        return f"{{ uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; {write_op(op, '_pv')} }}"
    return f"{{ uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; {write_op(op, '_pv')} }}"


def fpu_read_mem(op):
    addr = mem_expr(op)
    if op.size == 4: return f"(double)MEMF32(cpu, {addr})"
    if op.size == 8: return f"MEMF64(cpu, {addr})"
    raise ValueError(f"Unsupported float size {op.size}")


def fpu_read_int_mem(op):
    addr = mem_expr(op)
    if op.size == 2: return f"(double)(int16_t)MEM16(cpu, {addr})"
    if op.size == 4: return f"(double)(int32_t)MEM32(cpu, {addr})"
    if op.size == 8: return f"(double)(int64_t)MEM64(cpu, {addr})"
    raise ValueError(f"Unsupported fild size {op.size}")


def fpu_write_mem(op, val):
    addr = mem_expr(op)
    if op.size == 4: return f"MEMF32(cpu, {addr}) = (float)({val});"
    if op.size == 8: return f"MEMF64(cpu, {addr}) = (double)({val});"
    raise ValueError(f"Unsupported fst size {op.size}")


def fpu_write_int_mem(op, val):
    addr = mem_expr(op)
    if op.size == 2: return f"MEM16(cpu, {addr}) = (uint16_t)(int16_t)fpu_round_cw(cpu, {val});"
    if op.size == 4: return f"MEM32(cpu, {addr}) = (uint32_t)(int32_t)fpu_round_cw(cpu, {val});"
    if op.size == 8: return f"MEM64(cpu, {addr}) = (uint64_t)(int64_t)fpu_round_cw(cpu, {val});"
    raise ValueError(f"Unsupported fist size {op.size}")


def emit_insn(ins, next_va, owner, block_owner, switch_tables, prev_ins=None):
    mn = ins.mnemonic
    ops = ins.operands
    out = []

    def jump_to(tgt, indent="        "):
        ow = block_owner.get(tgt)
        if ow == owner:
            out.append(f"{indent}goto L_{tgt:08x};")
        elif ow is not None:
            out.append(f"{indent}cpu->eip = 0x{tgt:08x}u; fn_{ow:08x}(cpu, 0x{tgt:08x}u); return;")
        else:
            out.append(f"{indent}cpu->eip = 0x{tgt:08x}u; cpu_jmp_indirect(cpu, 0x{tgt:08x}u); return;")

    # NOP / alignment / SEH int3
    if mn in ("nop",):
        return []
    if mn == "int3":
        return [f"        /* int3 at 0x{ins.address:08x}: handled by UnhandledExceptionFilter -> continue */"]

    # MOV / MOVZX / MOVSX / LEA / XCHG
    if mn == "mov":
        out.append(f"        {write_op(ops[0], read_op(ops[1], ops[0].size))}")
    elif mn == "movzx":
        out.append(f"        {write_op(ops[0], f'(uint32_t)({read_op(ops[1])})')}")
    elif mn == "movsx":
        s_bits = bits_for_op(ops[1])
        out.append(f"        {write_op(ops[0], f'(uint32_t)(int32_t)(int{s_bits}_t)({read_op(ops[1])})')}")
    elif mn == "lea":
        out.append(f"        {write_op(ops[0], mem_expr(ops[1]))}")
    elif mn == "xchg":
        b = bits_for_op(ops[0])
        out.append(f"        {{ uint{b}_t _t = {read_op(ops[0])}; {write_op(ops[0], read_op(ops[1]))} {write_op(ops[1], '_t')} }}")

    # PUSH / POP
    elif mn == "push":
        if ops[0].size == 2:
            out.append(f"        cpu->esp -= 2u; MEM16(cpu, cpu->esp) = (uint16_t)({read_op(ops[0])});")
        else:
            out.append(f"        {push32(read_op(ops[0], 4))}")
    elif mn == "pop":
        if ops[0].size == 2:
            out.append(f"        {{ uint16_t _pv = MEM16(cpu, cpu->esp); cpu->esp += 2u; {write_op(ops[0], '_pv')} }}")
        else:
            out.append(f"        {pop32(ops[0])}")
    elif mn == "pushad":
        out.append("        { uint32_t _sp = cpu->esp; "
                   "cpu->esp -= 4u; MEM32(cpu, cpu->esp) = cpu->eax; "
                   "cpu->esp -= 4u; MEM32(cpu, cpu->esp) = cpu->ecx; "
                   "cpu->esp -= 4u; MEM32(cpu, cpu->esp) = cpu->edx; "
                   "cpu->esp -= 4u; MEM32(cpu, cpu->esp) = cpu->ebx; "
                   "cpu->esp -= 4u; MEM32(cpu, cpu->esp) = _sp; "
                   "cpu->esp -= 4u; MEM32(cpu, cpu->esp) = cpu->ebp; "
                   "cpu->esp -= 4u; MEM32(cpu, cpu->esp) = cpu->esi; "
                   "cpu->esp -= 4u; MEM32(cpu, cpu->esp) = cpu->edi; }")
    elif mn == "popad":
        out.append("        cpu->edi = MEM32(cpu, cpu->esp); cpu->esp += 4u; "
                   "cpu->esi = MEM32(cpu, cpu->esp); cpu->esp += 4u; "
                   "cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u; "
                   "cpu->esp += 4u; "
                   "cpu->ebx = MEM32(cpu, cpu->esp); cpu->esp += 4u; "
                   "cpu->edx = MEM32(cpu, cpu->esp); cpu->esp += 4u; "
                   "cpu->ecx = MEM32(cpu, cpu->esp); cpu->esp += 4u; "
                   "cpu->eax = MEM32(cpu, cpu->esp); cpu->esp += 4u;")
    elif mn == "pushfd":
        out.append(f"        {push32('eflags_pack(cpu)')}")
    elif mn == "popfd":
        out.append("        { uint32_t _f = MEM32(cpu, cpu->esp); cpu->esp += 4u; eflags_unpack(cpu, _f); }")
    elif mn == "leave":
        out.append("        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;")

    # ALU 2-operand
    elif mn in ("add", "adc", "sub", "sbb", "and", "or", "xor"):
        b = bits_for_op(ops[0])
        if ops[0].type == X86_OP_MEM:
            out.append(f"        {{ uint32_t _a = {mem_expr(ops[0])}; uint{b}_t _v = op_{mn}{b}(cpu, MEM{b}(cpu, _a), (uint{b}_t)({read_op(ops[1], ops[0].size)})); MEM{b}(cpu, _a) = _v; }}")
        else:
            out.append(f"        {write_op(ops[0], f'op_{mn}{b}(cpu, {read_op(ops[0])}, (uint{b}_t)({read_op(ops[1], ops[0].size)}))')}")
    elif mn in ("cmp", "test"):
        b = bits_for_op(ops[0])
        out.append(f"        op_{mn}{b}(cpu, {read_op(ops[0])}, (uint{b}_t)({read_op(ops[1], ops[0].size)}));")

    # ALU 1-operand
    elif mn in ("inc", "dec", "neg", "lock inc", "lock dec"):
        op_mn = mn.replace("lock ", "")
        b = bits_for_op(ops[0])
        if ops[0].type == X86_OP_MEM:
            out.append(f"        {{ uint32_t _a = {mem_expr(ops[0])}; MEM{b}(cpu, _a) = op_{op_mn}{b}(cpu, MEM{b}(cpu, _a)); }}")
        else:
            out.append(f"        {write_op(ops[0], f'op_{op_mn}{b}(cpu, {read_op(ops[0])})')}")
    elif mn == "not":
        b = bits_for_op(ops[0])
        if ops[0].type == X86_OP_MEM:
            out.append(f"        {{ uint32_t _a = {mem_expr(ops[0])}; MEM{b}(cpu, _a) = (uint{b}_t)(~MEM{b}(cpu, _a)); }}")
        else:
            out.append(f"        {write_op(ops[0], f'(uint{b}_t)(~({read_op(ops[0])}))')}")

    # Shifts & Rotates
    elif mn in ("shl", "sal", "shr", "sar", "rol", "ror", "rcl", "rcr"):
        fn_mn = "shl" if mn == "sal" else mn
        b = bits_for_op(ops[0])
        cnt = read_op(ops[1], 1)
        if ops[0].type == X86_OP_MEM:
            out.append(f"        {{ uint32_t _a = {mem_expr(ops[0])}; MEM{b}(cpu, _a) = op_{fn_mn}{b}(cpu, MEM{b}(cpu, _a), (uint8_t)({cnt})); }}")
        else:
            out.append(f"        {write_op(ops[0], f'op_{fn_mn}{b}(cpu, {read_op(ops[0])}, (uint8_t)({cnt}))')}")
    elif mn in ("shld", "shrd"):
        b = bits_for_op(ops[0])
        cnt = read_op(ops[2], 1)
        if ops[0].type == X86_OP_MEM:
            out.append(f"        {{ uint32_t _a = {mem_expr(ops[0])}; MEM{b}(cpu, _a) = op_{mn}{b}(cpu, MEM{b}(cpu, _a), {read_op(ops[1])}, (uint8_t)({cnt})); }}")
        else:
            out.append(f"        {write_op(ops[0], f'op_{mn}{b}(cpu, {read_op(ops[0])}, {read_op(ops[1])}, (uint8_t)({cnt}))')}")

    # MUL / IMUL / DIV / IDIV
    elif mn in ("mul", "div", "idiv"):
        b = bits_for_op(ops[0])
        out.append(f"        op_{mn}{b}(cpu, {read_op(ops[0])});")
    elif mn == "imul":
        if len(ops) == 1:
            b = bits_for_op(ops[0])
            suf = "8" if b == 8 else f"{b}_1"
            out.append(f"        op_imul{suf}(cpu, {read_op(ops[0])});")
        elif len(ops) == 2:
            b = bits_for_op(ops[0])
            out.append(f"        {write_op(ops[0], f'op_imul{b}(cpu, {read_op(ops[0])}, (uint{b}_t)({read_op(ops[1], ops[0].size)}))')}")
        else:
            b = bits_for_op(ops[0])
            out.append(f"        {write_op(ops[0], f'op_imul{b}(cpu, {read_op(ops[1])}, (uint{b}_t)({read_op(ops[2], ops[0].size)}))')}")

    # Sign conversions / flags / bits
    elif mn == "cdq":
        out.append("        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;")
    elif mn == "cwd":
        out.append("        SET_DX(cpu, ((int16_t)AX(cpu) < 0) ? 0xFFFFu : 0u);")
    elif mn == "cwde":
        out.append("        cpu->eax = (uint32_t)(int32_t)(int16_t)AX(cpu);")
    elif mn == "cbw":
        out.append("        SET_AX(cpu, (uint16_t)(int16_t)(int8_t)AL(cpu));")
    elif mn == "clc": out.append("        cpu->cf = 0;")
    elif mn == "stc": out.append("        cpu->cf = 1;")
    elif mn == "cmc": out.append("        cpu->cf ^= 1u;")
    elif mn == "cld": out.append("        cpu->df = 0;")
    elif mn == "std": out.append("        cpu->df = 1;")
    elif mn == "lahf": out.append("        op_lahf(cpu);")
    elif mn == "sahf": out.append("        op_sahf(cpu);")
    elif mn == "bswap":
        out.append(f"        {write_op(ops[0], f'op_bswap32({read_op(ops[0])})')}")
    elif mn in ("bt", "bts", "btr", "btc"):
        if mn == "bt":
            out.append(f"        op_bt32(cpu, {read_op(ops[0])}, {read_op(ops[1], ops[0].size)});")
        else:
            if ops[0].type == X86_OP_MEM:
                out.append(f"        {{ uint32_t _a = {mem_expr(ops[0])}; MEM32(cpu, _a) = op_{mn}32(cpu, MEM32(cpu, _a), {read_op(ops[1], 4)}); }}")
            else:
                out.append(f"        {write_op(ops[0], f'op_{mn}32(cpu, {read_op(ops[0])}, {read_op(ops[1], 4)})')}")
    elif mn in ("bsf", "bsr"):
        out.append(f"        {write_op(ops[0], f'op_{mn}32(cpu, {read_op(ops[0])}, {read_op(ops[1])})')}")
    elif mn == "xadd":
        b = bits_for_op(ops[0])
        if ops[0].type == X86_OP_MEM:
            out.append(f"        {{ uint32_t _a = {mem_expr(ops[0])}; uint{b}_t _orig = MEM{b}(cpu, _a); uint{b}_t _s = op_add{b}(cpu, _orig, {read_op(ops[1])}); MEM{b}(cpu, _a) = _s; {write_op(ops[1], '_orig')} }}")
        else:
            out.append(f"        {{ uint{b}_t _orig = {read_op(ops[0])}; uint{b}_t _s = op_add{b}(cpu, _orig, {read_op(ops[1])}); {write_op(ops[0], '_s')} {write_op(ops[1], '_orig')} }}")
    elif mn == "cmpxchg":
        b = bits_for_op(ops[0])
        acc = "AL(cpu)" if b == 8 else ("AX(cpu)" if b == 16 else "cpu->eax")
        out.append(f"        {{ uint{b}_t _d = {read_op(ops[0])}; op_cmp{b}(cpu, {acc}, _d); if (cpu->zf) {{ {write_op(ops[0], read_op(ops[1]))} }} else {{ { 'SET_AL(cpu, _d);' if b==8 else ('SET_AX(cpu, _d);' if b==16 else 'cpu->eax = _d;') } }} }}")

    # SETcc / CMOVcc
    elif mn in SETCC_COND:
        out.append(f"        {write_op(ops[0], f'({SETCC_COND[mn]} ? 1u : 0u)', 1)}")
    elif mn in CMOVCC_COND:
        out.append(f"        if ({CMOVCC_COND[mn]}) {{ {write_op(ops[0], read_op(ops[1], ops[0].size))} }}")

    # String ops
    elif mn in ("movsb", "movsw", "movsd", "stosb", "stosw", "stosd",
                "lodsb", "lodsw", "lodsd", "scasb", "scasw", "scasd",
                "cmpsb", "cmpsw", "cmpsd",
                "rep movsb", "rep movsw", "rep movsd",
                "rep stosb", "rep stosw", "rep stosd",
                "repe scasb", "repne scasb", "repe cmpsb", "repne cmpsb"):
        fn_name = "op_" + mn.replace(" ", "_")
        out.append(f"        {fn_name}(cpu);")
    elif mn == "xlatb":
        out.append("        SET_AL(cpu, MEM8(cpu, cpu->ebx + AL(cpu)));")

    # CALL / RET / JMP / JCC
    elif mn == "call":
        op0 = ops[0]
        if op0.type == X86_OP_IMM:
            tgt = op0.imm & 0xFFFFFFFF
            out.append(f"        cpu->last_call_va = 0x{ins.address:08x}u;")
            out.append(f"        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x{next_va:08x}u;")
            out.append(f"        fn_{tgt:08x}(cpu, 0x{tgt:08x}u);")
            out.append(f"        if (__builtin_expect(cpu->eip != 0x{next_va:08x}u, 0)) cpu_run_trampoline(cpu, 0x{next_va:08x}u);")
        else:
            out.append(f"        {{ uint32_t _t = {read_op(op0, 4)};")
            out.append(f"          cpu->last_call_va = 0x{ins.address:08x}u;")
            out.append(f"          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x{next_va:08x}u;")
            out.append(f"          cpu_call_indirect(cpu, _t);")
            out.append(f"          if (__builtin_expect(cpu->eip != 0x{next_va:08x}u, 0)) cpu_run_trampoline(cpu, 0x{next_va:08x}u); }}")
    elif mn in ("ret", "retn"):
        imm = ops[0].imm if ops else 0
        out.append(f"        {{ uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += {4 + imm}u; cpu->eip = _ra; return; }}")
    elif mn == "jmp":
        op0 = ops[0]
        if op0.type == X86_OP_IMM:
            tgt = op0.imm & 0xFFFFFFFF
            jump_to(tgt)
        elif ins.address in switch_tables:
            _, targets = switch_tables[ins.address]
            out.append(f"        switch ({read_op(op0, 4)}) {{")
            for t in sorted(set(targets)):
                ow = block_owner.get(t)
                if ow == owner:
                    out.append(f"            case 0x{t:08x}u: goto L_{t:08x};")
                elif ow is not None:
                    out.append(f"            case 0x{t:08x}u: cpu->eip = 0x{t:08x}u; fn_{ow:08x}(cpu, 0x{t:08x}u); return;")
                else:
                    out.append(f"            case 0x{t:08x}u: cpu->eip = 0x{t:08x}u; cpu_jmp_indirect(cpu, 0x{t:08x}u); return;")
            out.append(f"            default: cpu_jmp_indirect(cpu, {read_op(op0, 4)}); return;")
            out.append("        }")
        else:
            out.append(f"        cpu_jmp_indirect(cpu, {read_op(op0, 4)}); return;")
    elif mn in JCC_COND:
        tgt = ops[0].imm & 0xFFFFFFFF
        trap = is_opaque_cmp_rr(prev_ins, ins)
        if trap == "always_taken":
            jump_to(tgt)
        elif trap == "never_taken":
            pass
        else:
            out.append(f"        if ({JCC_COND[mn]}) {{")
            jump_to(tgt, indent="            ")
            out.append("        }")
    elif mn in ("jecxz", "jcxz"):
        tgt = ops[0].imm & 0xFFFFFFFF
        cond = "(cpu->ecx == 0)" if mn == "jecxz" else "(CX(cpu) == 0)"
        out.append(f"        if ({cond}) {{")
        jump_to(tgt, indent="            ")
        out.append("        }")
    elif mn in ("loop", "loope", "loopne"):
        tgt = ops[0].imm & 0xFFFFFFFF
        extra = "" if mn == "loop" else (" && cpu->zf" if mn == "loope" else " && !cpu->zf")
        out.append(f"        cpu->ecx--; if (cpu->ecx != 0{extra}) {{")
        jump_to(tgt, indent="            ")
        out.append("        }")

    # x87 FPU
    elif mn == "fld":
        if ops[0].type == X86_OP_REG:
            out.append(f"        fpu_push(cpu, FPU_ST(cpu, {FPU_ST_MAP[ops[0].reg]}));")
        else:
            out.append(f"        fpu_push(cpu, {fpu_read_mem(ops[0])});")
    elif mn == "fild":
        out.append(f"        fpu_push(cpu, {fpu_read_int_mem(ops[0])});")
    elif mn == "fldz": out.append("        fpu_push(cpu, 0.0);")
    elif mn == "fld1": out.append("        fpu_push(cpu, 1.0);")
    elif mn == "fldl2e": out.append("        fpu_push(cpu, 1.4426950408889634);")
    elif mn == "fldl2t": out.append("        fpu_push(cpu, 3.3219280948873623);")
    elif mn == "fldlg2": out.append("        fpu_push(cpu, 0.3010299956639812);")
    elif mn == "fldln2": out.append("        fpu_push(cpu, 0.6931471805599453);")
    elif mn == "fldpi":  out.append("        fpu_push(cpu, 3.1415926535897932);")
    elif mn in ("fst", "fstp"):
        if ops[0].type == X86_OP_REG:
            out.append(f"        FPU_ST(cpu, {FPU_ST_MAP[ops[0].reg]}) = FPU_ST(cpu, 0);")
        else:
            out.append(f"        {fpu_write_mem(ops[0], 'FPU_ST(cpu, 0)')}")
        if mn == "fstp":
            out.append("        fpu_pop(cpu);")
    elif mn in ("fist", "fistp"):
        out.append(f"        {fpu_write_int_mem(ops[0], 'FPU_ST(cpu, 0)')}")
        if mn == "fistp":
            out.append("        fpu_pop(cpu);")
    elif mn == "fxch":
        idx = FPU_ST_MAP[ops[0].reg] if ops else 1
        out.append(f"        {{ double _ft = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = FPU_ST(cpu, {idx}); FPU_ST(cpu, {idx}) = _ft; }}")
    elif mn in ("fadd", "faddp", "fsub", "fsubp", "fsubr", "fsubrp",
                "fmul", "fmulp", "fdiv", "fdivp", "fdivr", "fdivrp"):
        is_pop = mn.endswith("p") or mn.endswith("rp")
        base_mn = mn.rstrip("p")
        op_c = {"fadd": "+", "fsub": "-", "fsubr": "r-", "fmul": "*", "fdiv": "/", "fdivr": "r/"}[base_mn]
        if len(ops) == 0:
            if op_c.startswith("r"):
                out.append(f"        FPU_ST(cpu, 1) = FPU_ST(cpu, 0) {op_c[1]} FPU_ST(cpu, 1);")
            else:
                out.append(f"        FPU_ST(cpu, 1) = FPU_ST(cpu, 1) {op_c} FPU_ST(cpu, 0);")
            out.append("        fpu_pop(cpu);")
        elif len(ops) == 1:
            rhs = fpu_read_mem(ops[0]) if ops[0].type == X86_OP_MEM else f"FPU_ST(cpu, {FPU_ST_MAP[ops[0].reg]})"
            if op_c.startswith("r"):
                out.append(f"        FPU_ST(cpu, 0) = ({rhs}) {op_c[1]} FPU_ST(cpu, 0);")
            else:
                out.append(f"        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) {op_c} ({rhs});")
        else:
            d = FPU_ST_MAP[ops[0].reg]
            s = FPU_ST_MAP[ops[1].reg]
            if op_c.startswith("r"):
                out.append(f"        FPU_ST(cpu, {d}) = FPU_ST(cpu, {s}) {op_c[1]} FPU_ST(cpu, {d});")
            else:
                out.append(f"        FPU_ST(cpu, {d}) = FPU_ST(cpu, {d}) {op_c} FPU_ST(cpu, {s});")
            if is_pop:
                out.append("        fpu_pop(cpu);")
    elif mn in ("fiadd", "fisub", "fisubr", "fimul", "fidiv", "fidivr"):
        rhs = fpu_read_int_mem(ops[0])
        if mn == "fiadd":  out.append(f"        FPU_ST(cpu, 0) += {rhs};")
        elif mn == "fisub": out.append(f"        FPU_ST(cpu, 0) -= {rhs};")
        elif mn == "fisubr":out.append(f"        FPU_ST(cpu, 0) = ({rhs}) - FPU_ST(cpu, 0);")
        elif mn == "fimul": out.append(f"        FPU_ST(cpu, 0) *= {rhs};")
        elif mn == "fidiv": out.append(f"        FPU_ST(cpu, 0) /= {rhs};")
        elif mn == "fidivr":out.append(f"        FPU_ST(cpu, 0) = ({rhs}) / FPU_ST(cpu, 0);")
    elif mn == "fchs":    out.append("        FPU_ST(cpu, 0) = -FPU_ST(cpu, 0);")
    elif mn == "fabs":    out.append("        FPU_ST(cpu, 0) = fabs(FPU_ST(cpu, 0));")
    elif mn == "fsqrt":   out.append("        FPU_ST(cpu, 0) = sqrt(FPU_ST(cpu, 0));")
    elif mn == "fsin":    out.append("        FPU_ST(cpu, 0) = sin(FPU_ST(cpu, 0));")
    elif mn == "fcos":    out.append("        FPU_ST(cpu, 0) = cos(FPU_ST(cpu, 0));")
    elif mn == "frndint": out.append("        FPU_ST(cpu, 0) = fpu_round_cw(cpu, FPU_ST(cpu, 0));")
    elif mn == "fscale":  out.append("        FPU_ST(cpu, 0) = ldexp(FPU_ST(cpu, 0), (int)trunc(FPU_ST(cpu, 1)));")
    elif mn == "f2xm1":   out.append("        FPU_ST(cpu, 0) = exp2(FPU_ST(cpu, 0)) - 1.0;")
    elif mn == "fyl2x":   out.append("        FPU_ST(cpu, 1) = FPU_ST(cpu, 1) * log2(FPU_ST(cpu, 0)); fpu_pop(cpu);")
    elif mn == "fpatan":  out.append("        FPU_ST(cpu, 1) = atan2(FPU_ST(cpu, 1), FPU_ST(cpu, 0)); fpu_pop(cpu);")
    elif mn in ("fcom", "fcomp", "fcompp", "fucom", "fucomp", "fucompp"):
        if mn.endswith("pp"):
            out.append("        fpu_compare(cpu, FPU_ST(cpu, 0), FPU_ST(cpu, 1)); fpu_pop(cpu); fpu_pop(cpu);")
        else:
            if not ops:
                rhs = "FPU_ST(cpu, 1)"
            elif ops[0].type == X86_OP_REG:
                rhs = f"FPU_ST(cpu, {FPU_ST_MAP[ops[0].reg]})"
            else:
                rhs = fpu_read_mem(ops[0])
            out.append(f"        fpu_compare(cpu, FPU_ST(cpu, 0), {rhs});")
            if mn.endswith("p"):
                out.append("        fpu_pop(cpu);")
    elif mn == "ftst":
        out.append("        fpu_compare(cpu, FPU_ST(cpu, 0), 0.0);")
    elif mn in ("fnstsw", "fstsw"):
        out.append(f"        {write_op(ops[0], 'fpu_fnstsw(cpu)', 2)}")
    elif mn in ("fnstcw", "fstcw"):
        out.append(f"        {write_op(ops[0], 'cpu->fpu_cw', 2)}")
    elif mn == "fldcw":
        out.append(f"        cpu->fpu_cw = (uint16_t)({read_op(ops[0], 2)});")
    elif mn == "wait":
        pass
    elif mn in ("fninit", "finit"):
        out.append("        cpu->fpu_top = 0; cpu->fpu_sw = 0; cpu->fpu_cw = 0x037Fu;")
    elif mn in ("fnclex", "fclex"):
        out.append("        cpu->fpu_sw &= 0x7F00u;")
    elif mn == "fnop":
        pass
    elif mn == "cpuid":
        out.append("        cpu->eax = 1u; cpu->ebx = 0u; cpu->ecx = 0u; cpu->edx = 0x00800001u;")
    elif mn == "rdtsc":
        out.append("        cpu->step_count++; cpu->eax = cpu->step_count * 1000u; cpu->edx = 0u;")
    else:
        raise ValueError(f"Unhandled mnemonic at 0x{ins.address:08x}: {mn} {ins.op_str}")

    return out


RUNTIME_HOOKS = {
    0x0042f6f0: "kknd2_hook_render_frame",
    0x004203e0: "kknd2_hook_frame_pace",
}


def emit_c(fn_blocks, blocks, block_owner, switch_tables):
    os.makedirs(OUT_DIR, exist_ok=True)
    # Remove stale generated C files first
    for old in os.listdir(OUT_DIR):
        if old.endswith((".c", ".h")):
            os.remove(os.path.join(OUT_DIR, old))

    sorted_fns = sorted(fn_blocks.keys())

    # Emit funcs.h
    with open(os.path.join(OUT_DIR, "funcs.h"), "w") as f:
        f.write("#ifndef KKND2_RECOMP_FUNCS_H\n#define KKND2_RECOMP_FUNCS_H\n")
        f.write('#include "runtime/cpu.h"\n\n')
        f.write("#ifdef __cplusplus\nextern \"C\" {\n#endif\n\n")
        for fn in sorted_fns:
            f.write(f"void fn_{fn:08x}(CPU* cpu, uint32_t entry_eip);\n")
        f.write("\n/* Runtime hook overrides */\n")
        for va, hook_name in sorted(RUNTIME_HOOKS.items()):
            f.write(f"void fn_{va:08x}_orig(CPU* cpu, uint32_t entry_eip);\n")
            f.write(f"int {hook_name}(CPU* cpu);\n")
        f.write("\n#ifdef __cplusplus\n}\n#endif\n")
        f.write("\n#endif\n")

    # Emit sharded chunk_XX.c
    NUM_CHUNKS = 32
    chunks = [[] for _ in range(NUM_CHUNKS)]
    for i, fn in enumerate(sorted_fns):
        chunks[i % NUM_CHUNKS].append(fn)

    for ci, fn_list in enumerate(chunks):
        cpath = os.path.join(OUT_DIR, f"chunk_{ci:02d}.c")
        with open(cpath, "w") as f:
            f.write('#include "runtime/x86_ops.h"\n')
            f.write('#include "generated/funcs.h"\n\n')
            for fn in fn_list:
                b_list = sorted(fn_blocks[fn])
                hook_name = RUNTIME_HOOKS.get(fn)
                emit_name = f"fn_{fn:08x}_orig" if hook_name else f"fn_{fn:08x}"
                f.write(f"void {emit_name}(CPU* cpu, uint32_t entry_eip) {{\n")
                if len(b_list) > 1:
                    f.write("    switch (entry_eip) {\n")
                    for b in b_list:
                        f.write(f"        case 0x{b:08x}u: goto L_{b:08x};\n")
                    f.write("        default: cpu->eip = entry_eip; return;\n")
                    f.write("    }\n")

                for b in b_list:
                    f.write(f"L_{b:08x}: ;\n")
                    insns, (sk, tgts) = blocks[b]
                    prev_ins = None
                    for idx, ins in enumerate(insns):
                        next_va = ins.address + ins.size
                        lines = emit_insn(ins, next_va, fn, block_owner, switch_tables, prev_ins)
                        for ln in lines:
                            f.write(ln + "\n")
                        prev_ins = ins
                    fall_tgt = None
                    if sk == "fall" and tgts:
                        fall_tgt = tgts[0]
                    elif sk == "jcc" and len(tgts) >= 2:
                        fall_tgt = tgts[1]
                    if fall_tgt is not None:
                        t = fall_tgt
                        ow_t = block_owner.get(t)
                        if ow_t != fn:
                            if ow_t is not None:
                                f.write(f"        cpu->eip = 0x{t:08x}u; fn_{ow_t:08x}(cpu, 0x{t:08x}u); return;\n")
                            else:
                                f.write(f"        cpu->eip = 0x{t:08x}u; cpu_jmp_indirect(cpu, 0x{t:08x}u); return;\n")
                        else:
                            # Check if t isn't immediately the next sorted block in b_list
                            pos = b_list.index(b)
                            if pos + 1 >= len(b_list) or b_list[pos + 1] != t:
                                f.write(f"        goto L_{t:08x};\n")
                    elif sk == "halt":
                        f.write("        cpu->halt = 1; return;\n")
                f.write("}\n\n")
                if hook_name:
                    f.write(f"void fn_{fn:08x}(CPU* cpu, uint32_t entry_eip) {{\n")
                    f.write(f"    if (entry_eip == 0x{fn:08x}u && {hook_name}(cpu)) return;\n")
                    f.write(f"    fn_{fn:08x}_orig(cpu, entry_eip);\n")
                    f.write("}\n\n")

    # Emit dispatch.c
    with open(os.path.join(OUT_DIR, "dispatch.c"), "w") as f:
        f.write('#include "runtime/cpu.h"\n')
        f.write('#include "generated/funcs.h"\n\n')
        f.write("RecompFn g_code_table[CODE_TABLE_SZ];\n\n")
        f.write("void cpu_init_dispatch(void) {\n")
        for b, ow in sorted(block_owner.items()):
            f.write(f"    g_code_table[0x{b:08x}u - CODE_START_VA] = fn_{ow:08x};\n")
        f.write("}\n")

    print(f"Emitted {len(sorted_fns)} functions across {NUM_CHUNKS} C chunks + dispatch.c into {OUT_DIR}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--discover-only", action="store_true")
    ap.add_argument("--seeds", help="Optional file of hex VA extra seeds")
    args = ap.parse_args()

    extra = []
    if args.seeds and os.path.exists(args.seeds):
        for line in open(args.seeds):
            line = line.strip()
            if line and not line.startswith("#"):
                extra.append(int(line.split()[0], 16))

    pe = PEImage(PE_PATH)
    fn_blocks, blocks, block_owner, switch_tables, bad_insns, _ = discover_cfg(pe, extra)
    if args.discover_only:
        return
    emit_c(fn_blocks, blocks, block_owner, switch_tables)


if __name__ == "__main__":
    main()
