#!/usr/bin/env sh
set -eu

SCRIPT_DIR=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
clang++ --target=wasm32 -nostdlib \
  -Wl,--no-entry \
  -Wl,--export=peak_tier \
  -Wl,--export=elevation_height \
  -Wl,--export=progress_width \
  -Wl,--export=wasm_status \
  "$SCRIPT_DIR/planner.cpp" \
  -o "$SCRIPT_DIR/planner.wasm"
