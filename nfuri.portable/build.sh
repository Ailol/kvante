#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
mkdir -p bin
cc -std=c99 -O2 -Wall -Wextra -Werror nfuri.portable/portable.c kvx/.sfx/*.c kvx/.fx/*.c kvx/.pfx/*.c kvx/.xet/*.c kvx/.zet/*.c kvx/.set/*.c -o bin/nfuri.portable
case $(uname -s) in
 Darwin) cc -std=c99 -O2 -dynamiclib kvx/.sfx/*.c kvx/.fx/*.c kvx/.pfx/*.c kvx/.xet/*.c kvx/.zet/*.c kvx/.set/*.c -o bin/nfuri.portable.dylib;;
 *) cc -std=c99 -O2 -fPIC -shared kvx/.sfx/*.c kvx/.fx/*.c kvx/.pfx/*.c kvx/.xet/*.c kvx/.zet/*.c kvx/.set/*.c -o bin/nfuri.portable.so;;
esac
