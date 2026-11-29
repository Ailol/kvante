#!/bin/sh
# Build Windows x64 PE files on a host with clang, lld-link and nm.
set -eu
cd "$(dirname "$0")/.."
root=$(pwd)
out="$root/bin/windows-x64"
mkdir -p "$out"
tmp=$(mktemp -d)
trap 'rm -rf "$tmp"' EXIT HUP INT TERM
cd "$tmp"
printf 'LIBRARY msvcrt.dll\nEXPORTS\n puts\n __getmainargs\n exit\n' > msvcrt.def
lld-link /lib /def:msvcrt.def /machine:x64 /out:msvcrt.lib
objs=''
for f in "$root"/kvx/.sfx/*.c "$root"/kvx/.fx/*.c "$root"/kvx/.pfx/*.c "$root"/kvx/.xet/*.c "$root"/kvx/.zet/*.c "$root"/kvx/.set/*.c; do
    o=$(basename "$f" .c).obj
    clang --target=x86_64-pc-windows-msvc -ffreestanding -fno-stack-protector -O2 -Wall -Wextra -Werror -c "$f" -o "$o"
    objs="$objs $o"
done
clang --target=x86_64-pc-windows-msvc -ffreestanding -fno-stack-protector -O2 -Wall -Wextra -Werror -DNFURI_CROSS_WIN -c "$root/nfuri.portable/portable.c" -o portable.obj
lld-link /entry:mainCRTStartup /subsystem:console /nodefaultlib /out:"$out/nfuri.portable.exe" portable.obj $objs msvcrt.lib
lld-link /dll /noentry /nodefaultlib /out:"$out/nfuri.portable.dll" $objs $(nm --defined-only $objs | awk '$2=="T"&&$3~/^kvx_/{print "/export:"$3}')
