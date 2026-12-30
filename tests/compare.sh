#!/usr/bin/env bash
set -euo pipefail
"$1" "$2" < "$3" | cmp "$4" -
