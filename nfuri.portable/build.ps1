$ErrorActionPreference = 'Stop'
Push-Location (Join-Path $PSScriptRoot '..')
try {
  New-Item -ItemType Directory -Force bin | Out-Null
  $src = @('kvx/.sfx/field.c','kvx/.sfx/fov.c','kvx/.fx/effects.c','kvx/.pfx/grain.c','kvx/.xet/weights.c','kvx/.zet/paths.c','kvx/.set/guide.c')
  & gcc.exe -std=c99 -O2 -Wall -Wextra -Werror nfuri.portable/portable.c @src -o bin/nfuri.portable.exe
  if ($LASTEXITCODE -ne 0) { throw 'Executable build failed' }
  & gcc.exe -std=c99 -O2 -shared '-Wl,--export-all-symbols' @src -o bin/nfuri.portable.dll
  if ($LASTEXITCODE -ne 0) { throw 'DLL build failed' }
} finally { Pop-Location }
