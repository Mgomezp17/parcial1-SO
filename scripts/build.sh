#!/bin/sh
# build.sh - Invoca make desde la raíz del proyecto
cd "$(dirname "$0")/.."
exec make "$@"
