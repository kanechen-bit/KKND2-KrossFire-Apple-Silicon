#!/usr/bin/env bash
set -euo pipefail
SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
exec "$SCRIPT_DIR/build/kknd2_recomp" --game-dir "/Users/kanechen/Downloads/KKND2 Krossfire" "$@"
