#pragma once
#include <stddef.h>

// Validates that `dir` is a KKND2: Krossfire installation folder containing
// a valid KKND2.exe (PE/MZ header) and either a Levels/ directory or
// Creature.klb data file (case-insensitive on filenames).
// When `out_exe_path` is non-null, writes the resolved executable path.
// Returns 1 if valid, 0 otherwise.
int macos_validate_game_dir(const char* dir, char* out_exe_path, size_t out_exe_sz);

// Resolves the KKND2 game directory:
// 1. Unless `force_prompt` is non-zero or the Option key is held at launch,
//    checks NSUserDefaults suite `com.kknd2.recomp.arm64` key `GameDirectory`.
// 2. Otherwise presents a native macOS NSOpenPanel folder picker, validates the
//    selection (showing an NSAlert on invalid folders), and persists valid picks.
// Returns 1 if a valid game directory (and exe path) was resolved, or 0 if the
// user cancelled or chose Quit.
int macos_resolve_game_dir(int force_prompt,
                           char* out_dir,
                           size_t out_dir_sz,
                           char* out_exe_path,
                           size_t out_exe_sz);
