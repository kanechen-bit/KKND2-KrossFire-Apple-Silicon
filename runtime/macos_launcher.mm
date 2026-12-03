#include "macos_launcher.h"

#import <AppKit/AppKit.h>
#import <Foundation/Foundation.h>

#include <dirent.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>

static NSString* const kKKND2PrefsSuite = @"com.kknd2.recomp.arm64";
static NSString* const kKKND2GameDirKey = @"GameDirectory";

static int check_mz_executable(const char* path) {
    struct stat st;
    if (stat(path, &st) != 0 || !S_ISREG(st.st_mode) || st.st_size < 65536) {
        return 0;
    }
    FILE* f = fopen(path, "rb");
    if (!f) return 0;
    unsigned char hdr[2] = {0, 0};
    size_t n = fread(hdr, 1, 2, f);
    fclose(f);
    return (n == 2 && hdr[0] == 'M' && hdr[1] == 'Z') ? 1 : 0;
}

int macos_validate_game_dir(const char* dir, char* out_exe_path, size_t out_exe_sz) {
    if (!dir || !dir[0]) return 0;

    DIR* dp = opendir(dir);
    if (!dp) return 0;

    char found_exe[1200] = {0};
    int has_exe = 0;
    int has_data = 0;

    struct dirent* ent = nullptr;
    while ((ent = readdir(dp)) != nullptr) {
        if (strcmp(ent->d_name, ".") == 0 || strcmp(ent->d_name, "..") == 0) {
            continue;
        }
        if (!has_exe && strcasecmp(ent->d_name, "kknd2.exe") == 0) {
            char candidate[1200];
            int n = snprintf(candidate, sizeof(candidate), "%s/%s", dir, ent->d_name);
            if (n > 0 && (size_t)n < sizeof(candidate) && check_mz_executable(candidate)) {
                snprintf(found_exe, sizeof(found_exe), "%s", candidate);
                has_exe = 1;
            }
        } else if (!has_data && strcasecmp(ent->d_name, "levels") == 0) {
            char candidate[1200];
            int n = snprintf(candidate, sizeof(candidate), "%s/%s", dir, ent->d_name);
            struct stat st;
            if (n > 0 && (size_t)n < sizeof(candidate) &&
                stat(candidate, &st) == 0 && S_ISDIR(st.st_mode)) {
                has_data = 1;
            }
        } else if (!has_data && strcasecmp(ent->d_name, "creature.klb") == 0) {
            char candidate[1200];
            int n = snprintf(candidate, sizeof(candidate), "%s/%s", dir, ent->d_name);
            struct stat st;
            if (n > 0 && (size_t)n < sizeof(candidate) &&
                stat(candidate, &st) == 0 && S_ISREG(st.st_mode)) {
                has_data = 1;
            }
        }
        if (has_exe && has_data) break;
    }
    closedir(dp);

    if (has_exe && has_data) {
        if (out_exe_path && out_exe_sz > 0) {
            snprintf(out_exe_path, out_exe_sz, "%s", found_exe);
        }
        return 1;
    }
    return 0;
}

static void ensure_nsapp_ready(void) {
    [NSApplication sharedApplication];
    [NSApp setActivationPolicy:NSApplicationActivationPolicyRegular];
    if (@available(macOS 14.0, *)) {
        [NSApp activate];
    }
}

static void drain_appkit_events(void) {
    NSEvent* ev = nil;
    while ((ev = [NSApp nextEventMatchingMask:NSEventMaskAny
                                    untilDate:[NSDate distantPast]
                                       inMode:NSDefaultRunLoopMode
                                      dequeue:YES]) != nil) {
        [NSApp sendEvent:ev];
    }
}

static NSURL* pick_initial_directory(NSString* saved_dir) {
    NSFileManager* fm = [NSFileManager defaultManager];
    BOOL is_dir = NO;
    if (saved_dir && saved_dir.length > 0) {
        NSString* parent = [saved_dir stringByDeletingLastPathComponent];
        if (parent.length > 0 && [fm fileExistsAtPath:parent isDirectory:&is_dir] && is_dir) {
            return [NSURL fileURLWithPath:parent isDirectory:YES];
        }
    }
    NSString* downloads = [NSSearchPathForDirectoriesInDomains(NSDownloadsDirectory, NSUserDomainMask, YES) firstObject];
    if (downloads && [fm fileExistsAtPath:downloads isDirectory:&is_dir] && is_dir) {
        return [NSURL fileURLWithPath:downloads isDirectory:YES];
    }
    return [NSURL fileURLWithPath:NSHomeDirectory() isDirectory:YES];
}

static NSUserDefaults* get_kknd2_defaults(void) {
    NSString* bundle_id = [[NSBundle mainBundle] bundleIdentifier];
    if (bundle_id && [bundle_id isEqualToString:kKKND2PrefsSuite]) {
        return [NSUserDefaults standardUserDefaults];
    }
    return [[NSUserDefaults alloc] initWithSuiteName:kKKND2PrefsSuite];
}

int macos_resolve_game_dir(int force_prompt,
                           char* out_dir,
                           size_t out_dir_sz,
                           char* out_exe_path,
                           size_t out_exe_sz) {
    @autoreleasepool {
        NSUserDefaults* defaults = get_kknd2_defaults();
        NSString* saved_dir = [defaults stringForKey:kKKND2GameDirKey];
        bool option_held = ([NSEvent modifierFlags] & NSEventModifierFlagOption) != 0;

        if (!force_prompt && !option_held && saved_dir && saved_dir.length > 0) {
            const char* cdir = [saved_dir fileSystemRepresentation];
            if (cdir && macos_validate_game_dir(cdir, out_exe_path, out_exe_sz)) {
                snprintf(out_dir, out_dir_sz, "%s", cdir);
                return 1;
            }
        }

        ensure_nsapp_ready();

        for (;;) {
            NSOpenPanel* panel = [NSOpenPanel openPanel];
            [panel setTitle:@"Locate KKND2: Krossfire Folder"];
            [panel setPrompt:@"Select Folder"];
            [panel setMessage:@"Please select your KKND2: Krossfire game folder (containing KKND2.exe and Levels / Creature.klb)."];
            [panel setCanChooseFiles:NO];
            [panel setCanChooseDirectories:YES];
            [panel setAllowsMultipleSelection:NO];
            [panel setCanCreateDirectories:NO];
            [panel setDirectoryURL:pick_initial_directory(saved_dir)];

            if (@available(macOS 14.0, *)) {
                [NSApp activate];
            }
            NSModalResponse resp = [panel runModal];
            if (resp != NSModalResponseOK) {
                drain_appkit_events();
                return 0;
            }

            NSURL* url = [[panel URLs] firstObject];
            const char* chosen = url ? [url fileSystemRepresentation] : nullptr;
            if (chosen && macos_validate_game_dir(chosen, out_exe_path, out_exe_sz)) {
                NSString* chosen_str = [[NSFileManager defaultManager]
                    stringWithFileSystemRepresentation:chosen
                                                length:strlen(chosen)];
                [defaults setObject:chosen_str forKey:kKKND2GameDirKey];
                [defaults synchronize];
                snprintf(out_dir, out_dir_sz, "%s", chosen);
                drain_appkit_events();
                return 1;
            }

            NSAlert* alert = [[NSAlert alloc] init];
            [alert setAlertStyle:NSAlertStyleWarning];
            [alert setMessageText:@"Invalid KKND2 Game Folder"];
            [alert setInformativeText:[NSString stringWithFormat:
                @"The selected folder does not appear to be a valid KKND2: Krossfire folder "
                @"(expected KKND2.exe and Levels/ or Creature.klb):\n\n%s",
                chosen ? chosen : "(none)"]];
            [alert addButtonWithTitle:@"Choose Again"];
            [alert addButtonWithTitle:@"Quit"];

            if (@available(macOS 14.0, *)) {
                [NSApp activate];
            }
            NSModalResponse alert_resp = [alert runModal];
            if (alert_resp != NSAlertFirstButtonReturn) {
                drain_appkit_events();
                return 0;
            }
        }
    }
}
