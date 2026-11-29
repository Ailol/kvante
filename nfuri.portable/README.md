# nfuri.portable · 0.1

One native C core, usable in a terminal or embedded directly in another program. No browser, server, installer, network, or managed runtime. This is the current Kvante bus64 implementation, not a new mixed-star or physical bus implementation.

## Run

Windows x64: use the prebuilt `nfuri.portable.exe` if supplied, or build locally with GCC (`& .\nfuri.portable\build.ps1` from the repository root). The EXE uses the Windows system CRT; the supplied cross-built DLL has no imports. Binaries are unsigned, not Windows-runtime-tested here.

Linux/macOS: `sh nfuri.portable/build.sh` builds `bin/nfuri.portable` and a shared library for the local architecture. The supplied Linux x64 executable is statically linked. Other OS/CPU combinations require a native build; no single executable works on every system.

```text
nfuri.portable eval 0b1010 0xf 3 0
0x0000000000000009

nfuri.portable split 0xab 0xf 3 0
0x0000000000000008
0x00000000000000a0

nfuri.portable restore 0x8 0xa0 3 0
0x00000000000000ab
```

On PowerShell use `./nfuri.portable.exe` when in its directory. `--help` lists the other commands, including FOV and the three synthetic guide paths. Numeric arguments accept decimal, hexadecimal (0x) and binary (0b). Output is line-oriented for piping. Invalid syntax and overflowing operands return exit status 2. FOV coordinates are signed millipixels; output is x/y/w/h and area on five lines. Synthetic weights do not change evidence. Restoration assumes the result, residual, B and turn were retained; it is not a cryptographic integrity check.

## Outside the terminal

Link the C modules directly, or load the native shared library using the declarations in `kvx/kvx.h`. Example: `kvx_nfuri(10, 15, 3, 0)` returns 9. Eleven C functions expose Nfuri, VANTA, restore, Hexabinari, FOV, weights, effects and grains. No separate UI is required. A graphical application can call these functions without spawning a process. The portable core itself has no OS calls or heap allocation.

`cross-win.sh` reproduces the Windows x64 binaries using clang/lld-link and a system CRT import definition without a Windows SDK. `build.ps1` is the ordinary local MinGW GCC build. The supplied Linux x64 static CLI can be reproduced by adding `-static -s` to the first compiler command in `build.sh` on Linux.

The original Kvante kernel files are unchanged. Digital bit preservation does not imply physical charge retention or direct Pico/Femto access. No browser integration or GUI is included.
