#!/usr/bin/env bash
set -euo pipefail

cc=${CC:-gcc}
case "${PROFILE:-debug}" in
    debug)   flags=(-O0 -g) ;;
    release) flags=(-O2 -DNDEBUG) ;;
    *) echo "Unknown profile: $PROFILE" >&2; exit 2 ;;
esac

echo "Building with $cc ${flags[*]}"
"$cc" -std=c11 -Wall -Wextra -Werror "${flags[@]}" t1.c -o t1

log=$(mktemp)
trap 'rm -f "$log"' EXIT
./t1 | tee "$log"
if ! grep -Fxq '[PASS] max: 5 checks' "$log"; then
    echo 'Missing result: expected 5 completed max checks' >&2
    exit 1
fi
