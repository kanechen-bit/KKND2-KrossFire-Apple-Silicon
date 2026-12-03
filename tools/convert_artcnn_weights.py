#!/usr/bin/env python3
"""
Download and convert official MIT-licensed Artoriuz/ArtCNN GLSL weights
(ArtCNN_C4F16 and ArtCNN_C4F32) into packed IEEE-754 float16 C arrays in
runtime/artcnn_weights.h, with strict completeness & numerical self-checks.
"""

import os
import re
import struct
import urllib.request

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT_HEADER = os.path.join(ROOT, "runtime", "artcnn_weights.h")

URLS = {
    "C4F16": "https://raw.githubusercontent.com/Artoriuz/ArtCNN/main/GLSL/ArtCNN_C4F16.glsl",
    "C4F32": "https://raw.githubusercontent.com/Artoriuz/ArtCNN/main/GLSL/ArtCNN_C4F32.glsl",
}

RE_BIAS = re.compile(r"^\s*V4\s+result(\d+)\s*=\s*V4\(([^)]+)\)\s*;")
RE_V4_ACC = re.compile(r"^\s*result(\d+)\s*\+=\s*V4\(([^)]+)\)\s*\*\s*inp_(\d+)_(\d+)_(\d+)\s*;")
RE_M4_ACC = re.compile(r"^\s*result(\d+)\s*\+=\s*M4\(([^)]+)\)\s*\*\s*inp_(\d+)_(\d+)_(\d+)\s*;")


def f16_bits(x: float) -> int:
    return struct.unpack("<H", struct.pack("<e", x))[0]


def f16_roundtrip(x: float) -> float:
    return struct.unpack("<e", struct.pack("<e", x))[0]


def parse_floats(expr: str, expected_len: int):
    vals = [float(t.strip()) for t in expr.split(",")]
    assert len(vals) == expected_len, f"Expected {expected_len} floats, got {len(vals)}"
    return vals


def parse_model(name: str, slices: int):
    print(f"Downloading {name} from {URLS[name]} ...")
    text = urllib.request.urlopen(URLS[name], timeout=30).read().decode("utf-8")
    passes = text.split("//!DESC ")[1:]
    assert len(passes) == 8, f"Expected 8 passes in {name}, got {len(passes)}"

    # Pass 0: Conv2D (1 -> 4*slices channels, V4 * scalar)
    p0 = passes[0]
    biases0 = {}
    weights0 = {}
    for line in p0.splitlines():
        if m := RE_BIAS.match(line):
            o = int(m.group(1))
            assert o not in biases0
            biases0[o] = parse_floats(m.group(2), 4)
        elif m := RE_V4_ACC.match(line):
            o, s, dx, dy = map(int, (m.group(1), m.group(3), m.group(4), m.group(5)))
            assert s == 0 and 0 <= dx < 3 and 0 <= dy < 3
            key = (o, dy, dx)
            assert key not in weights0
            weights0[key] = parse_floats(m.group(2), 4)
        elif "result" in line and "+=" in line:
            raise AssertionError(f"Unparsed pass 0 accumulation in {name}: {line}")

    assert len(biases0) == slices, f"{name} pass 0 biases={len(biases0)}"
    assert len(weights0) == slices * 9, f"{name} pass 0 weights={len(weights0)}"
    for o in range(slices):
        assert o in biases0
        for dy in range(3):
            for dx in range(3):
                assert (o, dy, dx) in weights0

    conv0_bias = []
    for o in range(slices):
        conv0_bias.extend(biases0[o])
    conv0_weight = []
    for o in range(slices):
        for dy in range(3):
            for dx in range(3):
                conv0_weight.extend(weights0[(o, dy, dx)])

    # Passes 1..6: Conv2D-1..5 (slices -> slices) and Conv2D-6 (slices -> 1)
    mid_biases = []
    mid_weights = []
    mid_layers = []

    raw_passes = [(biases0, weights0)]
    for pi in range(1, 7):
        p = passes[pi]
        in_s = slices
        out_s = 1 if pi == 6 else slices
        biases = {}
        weights = {}
        for line in p.splitlines():
            if m := RE_BIAS.match(line):
                o = int(m.group(1))
                assert o not in biases
                biases[o] = parse_floats(m.group(2), 4)
            elif m := RE_M4_ACC.match(line):
                o, s, dx, dy = map(int, (m.group(1), m.group(3), m.group(4), m.group(5)))
                assert 0 <= s < in_s and 0 <= o < out_s and 0 <= dx < 3 and 0 <= dy < 3
                key = (o, s, dy, dx)
                assert key not in weights
                weights[key] = parse_floats(m.group(2), 16)
            elif "result" in line and "+=" in line:
                raise AssertionError(f"Unparsed pass {pi} accumulation in {name}: {line}")

        assert len(biases) == out_s, f"{name} pass {pi} biases={len(biases)}"
        assert len(weights) == out_s * in_s * 9, f"{name} pass {pi} weights={len(weights)}"
        for o in range(out_s):
            assert o in biases
            for s in range(in_s):
                for dy in range(3):
                    for dx in range(3):
                        assert (o, s, dy, dx) in weights

        raw_passes.append((biases, weights))
        b_off_h4 = len(mid_biases) // 4
        w_off_h4 = len(mid_weights) // 4
        for o in range(out_s):
            mid_biases.extend(biases[o])
        # Pack in GPU-cache-friendly order: s, dy, dx, o, 16 weights
        for s in range(in_s):
            for dy in range(3):
                for dx in range(3):
                    for o in range(out_s):
                        mid_weights.extend(weights[(o, s, dy, dx)])
        mid_layers.append((in_s, out_s, 1 if 1 <= pi <= 4 else 0, 1 if pi == 6 else 0, b_off_h4, w_off_h4))

    total_h = len(conv0_bias) + len(conv0_weight) + len(mid_biases) + len(mid_weights)
    print(f"  {name}: conv0=({len(conv0_bias)}+{len(conv0_weight)}), mid=({len(mid_biases)}+{len(mid_weights)}), total={total_h} halfs ({total_h*2} bytes)")

    # Numerical cross-check on a deterministic 6x6 patch: direct GLSL statements (f32) vs packed f16
    patch_w, patch_h = 6, 6
    inp_img = [[((x * 37 + y * 53 + 19) % 256) / 255.0 for x in range(patch_w)] for y in range(patch_h)]

    def at(grid, y, x):
        yy = max(0, min(len(grid) - 1, y))
        xx = max(0, min(len(grid[0]) - 1, x))
        return grid[yy][xx]

    def run_direct():
        feat = []
        # pass 0
        f0 = [[[0.0] * 4 for _ in range(patch_w)] for _ in range(patch_h)]
        # compute slice by slice
        f0_slices = []
        b0, w0 = raw_passes[0]
        for o in range(slices):
            grid = [[list(b0[o]) for _ in range(patch_w)] for _ in range(patch_h)]
            for y in range(patch_h):
                for x in range(patch_w):
                    acc = grid[y][x]
                    for dy in range(3):
                        for dx in range(3):
                            px = at(inp_img, y + dy - 1, x + dx - 1)
                            wt = w0[(o, dy, dx)]
                            for c in range(4):
                                acc[c] += wt[c] * px
            f0_slices.append(grid)
        cur = f0_slices
        for pi in range(1, 7):
            in_s = len(cur)
            out_s = 1 if pi == 6 else slices
            b, w = raw_passes[pi]
            src = cur
            if pi == 6:
                # long skip: conv2d + conv2d_5
                src = [
                    [
                        [[cur[s][y][x][c] + f0_slices[s][y][x][c] for c in range(4)] for x in range(patch_w)]
                        for y in range(patch_h)
                    ]
                    for s in range(in_s)
                ]
            nxt = []
            for o in range(out_s):
                grid = [[list(b[o]) for _ in range(patch_w)] for _ in range(patch_h)]
                for y in range(patch_h):
                    for x in range(patch_w):
                        acc = grid[y][x]
                        for s in range(in_s):
                            for dy in range(3):
                                for dx in range(3):
                                    v = at(src[s], y + dy - 1, x + dx - 1)
                                    m = w[(o, s, dy, dx)]
                                    # Column-major M4 * v: col0=m[0..3], col1=m[4..7], col2=m[8..11], col3=m[12..15]
                                    for r in range(4):
                                        acc[r] += m[0 + r] * v[0] + m[4 + r] * v[1] + m[8 + r] * v[2] + m[12 + r] * v[3]
                        if 1 <= pi <= 4:
                            for r in range(4):
                                if acc[r] < 0.0:
                                    acc[r] = 0.0
                nxt.append(grid)
            cur = nxt
        return cur[0]

    def run_packed_f16():
        c0b = [f16_roundtrip(v) for v in conv0_bias]
        c0w = [f16_roundtrip(v) for v in conv0_weight]
        mb = [f16_roundtrip(v) for v in mid_biases]
        mw = [f16_roundtrip(v) for v in mid_weights]

        f0 = []
        for o in range(slices):
            grid = [[[c0b[o * 4 + c] for c in range(4)] for _ in range(patch_w)] for _ in range(patch_h)]
            for y in range(patch_h):
                for x in range(patch_w):
                    acc = grid[y][x]
                    for dy in range(3):
                        for dx in range(3):
                            px = f16_roundtrip(at(inp_img, y + dy - 1, x + dx - 1))
                            base = ((o * 9) + (dy * 3 + dx)) * 4
                            for c in range(4):
                                acc[c] = f16_roundtrip(acc[c] + c0w[base + c] * px)
            f0.append(grid)

        cur = f0
        for in_s, out_s, use_relu, use_skip, b_off_h4, w_off_h4 in mid_layers:
            nxt = [
                [[[mb[b_off_h4 * 4 + o * 4 + c] for c in range(4)] for _ in range(patch_w)] for _ in range(patch_h)]
                for o in range(out_s)
            ]
            for s in range(in_s):
                for y in range(patch_h):
                    for x in range(patch_w):
                        for dy in range(3):
                            for dx in range(3):
                                v = list(at(cur[s], y + dy - 1, x + dx - 1))
                                if use_skip:
                                    sk = at(f0[s], y + dy - 1, x + dx - 1)
                                    v = [f16_roundtrip(v[c] + sk[c]) for c in range(4)]
                                for o in range(out_s):
                                    wbase = w_off_h4 * 4 + (((s * 9 + (dy * 3 + dx)) * out_s + o) * 16)
                                    acc = nxt[o][y][x]
                                    for r in range(4):
                                        acc[r] = f16_roundtrip(
                                            acc[r]
                                            + mw[wbase + 0 + r] * v[0]
                                            + mw[wbase + 4 + r] * v[1]
                                            + mw[wbase + 8 + r] * v[2]
                                            + mw[wbase + 12 + r] * v[3]
                                        )
            if use_relu:
                for o in range(out_s):
                    for y in range(patch_h):
                        for x in range(patch_w):
                            for r in range(4):
                                if nxt[o][y][x][r] < 0.0:
                                    nxt[o][y][x][r] = 0.0
            cur = nxt
        return cur[0]

    ref = run_direct()
    sim = run_packed_f16()
    max_diff = 0.0
    for y in range(patch_h):
        for x in range(patch_w):
            for c in range(4):
                d = abs(ref[y][x][c] - sim[y][x][c])
                if d > max_diff:
                    max_diff = d
    print(f"  {name} forward-pass numerical check (f32 GLSL vs packed f16): max_abs_diff={max_diff:.6f}")
    assert max_diff < 5e-3, f"Numerical mismatch too high: {max_diff}"

    return {
        "name": name,
        "slices": slices,
        "conv0_bias": [f16_bits(v) for v in conv0_bias],
        "conv0_weight": [f16_bits(v) for v in conv0_weight],
        "mid_biases": [f16_bits(v) for v in mid_biases],
        "mid_weights": [f16_bits(v) for v in mid_weights],
        "mid_layers": mid_layers,
        "total_halfs": total_h,
    }


def write_u16_array(f, c_name: str, arr):
    f.write(f"static const uint16_t {c_name}[{len(arr)}] = {{\n")
    for i in range(0, len(arr), 16):
        chunk = ", ".join(f"0x{v:04x}u" for v in arr[i : i + 16])
        f.write(f"    {chunk},\n")
    f.write("};\n\n")


def main():
    c4f16 = parse_model("C4F16", 4)
    c4f32 = parse_model("C4F32", 8)
    assert c4f16["total_halfs"] == 12340, c4f16["total_halfs"]
    assert c4f32["total_halfs"] == 47716, c4f32["total_halfs"]

    with open(OUT_HEADER, "w") as f:
        f.write("""/* Auto-generated by tools/convert_artcnn_weights.py — do not edit manually.
 *
 * Pretrained weights from Artoriuz/ArtCNN (ArtCNN_C4F16.glsl & ArtCNN_C4F32.glsl)
 * Original shader weights licensed under the MIT License:
 * Copyright (c) 2024 Joao Chrisostomo, Kacper Michajlow
 */
#ifndef KKND2_ARTCNN_WEIGHTS_H
#define KKND2_ARTCNN_WEIGHTS_H

#include <stdint.h>

typedef struct ArtCNNLayerDesc {
    uint32_t in_slices;
    uint32_t out_slices;
    uint32_t use_relu;
    uint32_t use_skip;
    uint32_t bias_offset_h4;
    uint32_t weight_offset_h4;
} ArtCNNLayerDesc;

""")
        for m in (c4f16, c4f32):
            p = f"kArtCNN_{m['name']}"
            write_u16_array(f, f"{p}_conv0_bias", m["conv0_bias"])
            write_u16_array(f, f"{p}_conv0_weight", m["conv0_weight"])
            write_u16_array(f, f"{p}_mid_bias", m["mid_biases"])
            write_u16_array(f, f"{p}_mid_weight", m["mid_weights"])
            f.write(f"static const ArtCNNLayerDesc {p}_mid_layers[6] = {{\n")
            for in_s, out_s, relu, skip, b_off, w_off in m["mid_layers"]:
                f.write(f"    {{ {in_s}u, {out_s}u, {relu}u, {skip}u, {b_off}u, {w_off}u }},\n")
            f.write("};\n\n")
        f.write("#endif\n")
    print(f"Wrote {OUT_HEADER} ({os.path.getsize(OUT_HEADER)} bytes)")


if __name__ == "__main__":
    main()
