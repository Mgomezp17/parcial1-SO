#!/bin/sh
# format.sh - Formatea código con clang-format si está disponible
cd "$(dirname "$0")/.."
if command -v clang-format >/dev/null 2>&1; then
    find src -name '*.c' -exec clang-format -i {} \;
    find include -name '*.h' -exec clang-format -i {} \;
    echo "Formato aplicado."
else
    echo "clang-format no encontrado. Omitiendo."
fi
