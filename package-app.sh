#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
APP="$SCRIPT_DIR/KKND2 Krossfire.app"
BIN_SRC="$SCRIPT_DIR/build/kknd2_recomp"
GAME_DIR="/Users/kanechen/Downloads/KKND2 Krossfire"
SDL2_DYLIB="/opt/homebrew/opt/sdl2-compat/lib/libSDL2-2.0.0.dylib"
SDL3_DYLIB="/opt/homebrew/opt/sdl3/lib/libSDL3.0.dylib"

if [ ! -x "$BIN_SRC" ]; then
    echo "Error: $BIN_SRC not found or not executable" >&2
    exit 1
fi

rm -rf "$APP"
mkdir -p "$APP/Contents/MacOS" "$APP/Contents/Frameworks" "$APP/Contents/Resources"

cp -f "$BIN_SRC" "$APP/Contents/MacOS/kknd2_recomp"
chmod 755 "$APP/Contents/MacOS/kknd2_recomp"

cp -fL "$SDL2_DYLIB" "$APP/Contents/Frameworks/libSDL2-2.0.0.dylib"
cp -fL "$SDL3_DYLIB" "$APP/Contents/Frameworks/libSDL3.0.dylib"
chmod u+w "$APP/Contents/Frameworks/libSDL2-2.0.0.dylib" "$APP/Contents/Frameworks/libSDL3.0.dylib"

install_name_tool -id "@rpath/libSDL2-2.0.0.dylib" "$APP/Contents/Frameworks/libSDL2-2.0.0.dylib"
install_name_tool -id "@rpath/libSDL3.0.dylib" "$APP/Contents/Frameworks/libSDL3.0.dylib"
install_name_tool -add_rpath "@loader_path" "$APP/Contents/Frameworks/libSDL2-2.0.0.dylib" 2>/dev/null || true
install_name_tool -add_rpath "@executable_path/../Frameworks" "$APP/Contents/MacOS/kknd2_recomp" 2>/dev/null || true
install_name_tool -change "$SDL2_DYLIB" "@rpath/libSDL2-2.0.0.dylib" "$APP/Contents/MacOS/kknd2_recomp"

# Lower minimum macOS version on bundled Homebrew SDL dylibs to 13.0 for backward compatibility
vtool -set-build-version macos 13.0 15.4 -replace -output "$APP/Contents/Frameworks/libSDL2-2.0.0.dylib" "$APP/Contents/Frameworks/libSDL2-2.0.0.dylib"
vtool -set-build-version macos 13.0 15.4 -replace -output "$APP/Contents/Frameworks/libSDL3.0.dylib" "$APP/Contents/Frameworks/libSDL3.0.dylib"

# Generate AppIcon.icns from retail icon
ICONSET="$SCRIPT_DIR/.AppIcon.iconset"
rm -rf "$ICONSET"
mkdir -p "$ICONSET"
/Users/kanechen/miniconda3/bin/python3 - "$GAME_DIR/gfw_high.ico" "$ICONSET" <<'PY'
import os, sys
from PIL import Image

ico_path, out_dir = sys.argv[1], sys.argv[2]
im = Image.open(ico_path).convert("RGBA")
specs = [
    ("icon_16x16.png", 16),
    ("icon_16x16@2x.png", 32),
    ("icon_32x32.png", 32),
    ("icon_32x32@2x.png", 64),
    ("icon_128x128.png", 128),
    ("icon_128x128@2x.png", 256),
    ("icon_256x256.png", 256),
    ("icon_256x256@2x.png", 512),
    ("icon_512x512.png", 512),
]
for fname, sz in specs:
    im.resize((sz, sz), Image.Resampling.LANCZOS).save(os.path.join(out_dir, fname))
PY
iconutil -c icns "$ICONSET" -o "$APP/Contents/Resources/AppIcon.icns"
rm -rf "$ICONSET"

cat > "$APP/Contents/Info.plist" <<'PLIST'
<?xml version="1.0" encoding="UTF-8"?>
<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
<plist version="1.0">
<dict>
    <key>CFBundleName</key>
    <string>KKND2 Krossfire</string>
    <key>CFBundleDisplayName</key>
    <string>KKND2: Krossfire</string>
    <key>CFBundleIdentifier</key>
    <string>com.kknd2.recomp.arm64</string>
    <key>CFBundleVersion</key>
    <string>1.0</string>
    <key>CFBundleShortVersionString</key>
    <string>1.0</string>
    <key>CFBundlePackageType</key>
    <string>APPL</string>
    <key>CFBundleExecutable</key>
    <string>kknd2_recomp</string>
    <key>CFBundleIconFile</key>
    <string>AppIcon</string>
    <key>LSMinimumSystemVersion</key>
    <string>13.0</string>
    <key>NSHighResolutionCapable</key>
    <true/>
</dict>
</plist>
PLIST

codesign --force --sign - "$APP/Contents/Frameworks/libSDL3.0.dylib"
codesign --force --sign - "$APP/Contents/Frameworks/libSDL2-2.0.0.dylib"
codesign --force --deep --sign - "$APP"

echo "Packaged: $APP"
