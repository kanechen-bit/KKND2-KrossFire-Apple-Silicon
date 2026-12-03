# KKND2: Krossfire — Apple Silicon Static Recompilation

A native ARM64 macOS static recompilation of **KKND2: Krossfire** (1998, Beam Software). The original x86 Windows executable (`KKND2.exe`) is lifted to C and compiled directly to Apple Silicon machine code alongside a lightweight Win32 / DirectX high-level emulation (HLE) runtime powered by Metal and SDL2.

> **Note:** Original game assets are not included. You must supply your own legal copy of *KKND2: Krossfire* (containing `KKND2.exe`, `Levels/`, and `Creature.klb`).

## Features

- **Native ARM64 execution** — Static x86-to-C recompilation (`tools/lift_kknd2.py` → `generated/`) with an O(1) trampoline dispatch table and guarded guest memory arena.
- **Metal upscaler** — GPU-accelerated presentation with ArtCNN (`C4F32` / `C4F16`), bilinear, and nearest-neighbor scaling (`runtime/metal_upscaler.mm`).
- **60Hz frame-interpolated pacing** — Smooth camera and sprite interpolation (`runtime/frame_sync.cpp`) targeting 60Hz by default, with optional native display refresh or 30Hz original pacing.
- **Win32 & DirectX HLE runtime**:
  - `runtime/win32_ddraw.cpp` — DirectDraw surfaces, palettes, and blitting bridged to Metal/SDL2.
  - `runtime/win32_dsound.cpp` — DirectSound audio mixing via SDL2.
  - `runtime/win32_dplay.cpp` — DirectPlay 4A / DirectPlayLobby 3A HLE over POSIX UDP sockets for TCP/IP LAN multiplayer.
  - `runtime/win32_user_sdl.cpp` & `runtime/win32_kernel.cpp` — Windowing, input, threading, timers, and filesystem APIs.
- **macOS `.app` launcher** — Prompts for and remembers your *KKND2: Krossfire* folder on first launch (`runtime/macos_launcher.mm`).

## Requirements

- macOS 13.0+ on Apple Silicon (ARM64)
- Xcode Command Line Tools (`clang` / `clang++`)
- CMake 3.20+, `pkg-config`, and SDL2 (via Homebrew):
  ```bash
  brew install cmake pkg-config sdl2
  ```
- A copy of *KKND2: Krossfire* (e.g. GOG or retail CD installation).

## Building

```bash
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build -j
```

This produces `build/kknd2_recomp` (and the `build/test_x86_ops` unit test binary).

## Running

Run directly from the command line by pointing to your game directory:

```bash
./build/kknd2_recomp --game-dir "/path/to/KKND2 Krossfire"
```

Or launch without `--game-dir` to pick the game folder via the native macOS folder picker.

### Command-Line Options

| Flag | Values / Default | Description |
| :--- | :--- | :--- |
| `--game-dir <path>` | *(required in headless mode)* | Path to your *KKND2: Krossfire* folder containing `KKND2.exe`. |
| `--choose-folder` | — | Force the macOS folder picker to select a new game directory. |
| `--scale <n>` | `2` (default) | Initial window scale factor (base resolution `640x480`). |
| `--upscaler <mode>` | `artcnn32` (default), `artcnn16`, `bilinear`, `nearest` | Metal upscaler mode. |
| `--fps <rate>` | `60` (default), `native`, `30`, or `30`–`360` | Target presentation frame rate (`30` disables interpolation). |
| `--sync <on\|off>` | `on` (default) | Toggle refresh-synced interpolated rendering. |
| `--lead <0.0..1.0>` | `0.0` (default) | Extrapolation lead factor for frame interpolation. |
| `--headless` | — | Run without creating a window (requires `--game-dir`). |
| `--trace-imports` | — | Log Win32 import calls to `stderr`. |

### Keyboard Shortcuts

- **Cmd+F** or **Option+Enter** — Toggle fullscreen
- **Cmd+U** or **Option+U** — Cycle Metal upscaler mode (`ArtCNN C4F32` / `ArtCNN C4F16` / `Bilinear` / `Nearest`)
- **Cmd+V** or **Option+V** — Toggle refresh-synced interpolation (`60Hz` / `30Hz`)
- **Cmd+Q** — Quit

## LAN Multiplayer (TCP/IP)

DirectPlay 4A TCP/IP is emulated over UDP (default base port `23500`, overrideable via `KKND2_NET_PORT`). Both LAN broadcast discovery and loopback multi-instance testing are supported.

## Packaging as a macOS `.app`

Adjust `GAME_DIR` (used to extract `gfw_high.ico`) and dylib paths in `package-app.sh` if needed, then run:

```bash
./package-app.sh
```

This creates a self-contained, ad-hoc signed `KKND2 Krossfire.app` bundle with embedded SDL2 frameworks and the game icon.

## Project Layout

```text
├── CMakeLists.txt       # Build configuration
├── generated/           # Statically lifted C code and dispatch table
├── runtime/             # ARM64 CPU/memory arena, Win32/DirectX HLE, Metal upscaler, frame sync
├── tests/               # x86 instruction semantics tests
├── tools/               # x86-to-C lifter (lift_kknd2.py) and ArtCNN weight converter
├── package-app.sh       # macOS .app bundle packager
└── run-kknd2.sh         # Convenience launch wrapper
```
