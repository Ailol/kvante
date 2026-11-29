# kvx · FOV and formations

The C99 kernel retains exact spatial evidence independently of synthetic model weights. FOV uses signed integer thousandths of a pixel, absolute xywh, positive extents and half-open bounds. The caller resolves layout percentages. The area is in millionths of a square pixel. Null pointers return zero without writes; invalid or invisible rectangles return zero bounds. Input/output may alias intentionally.

```text
.xet  weights and complements
.zet  synthetic model paths
.fx   effects base (.*fx is a formation family, not a literal Windows filename)
.pfx  partiklez / four-bit grain
.sfx  functions and bitwise / FOV, Nfuri, VANTA, Hexabinari
.set  kuant' kurant / soft-guided synthetic weights
.ket  deterministic evidence and tests
```

The three synthetic paths (explore, verify, create) supply 16-bit hope, belief and enjoyment weights. These are model parameters only; belief is not factual confidence, hope and enjoyment are not claims about subjective experience. The initial weights are illustrative, not trained. No external inputs, networking, personalization, autonomous action or modification of geometry.

Nfuri uses an unsigned 64-bit reference lowering, with rotation modulo 64; VANTA retains the complementary masked bits. The original is exactly recoverable when B, turn and both outputs are retained. Hexabinari returns bitwise even parity, not equality of all operands; four-bit grains round-trip exactly. This does not claim arbitrary-width support, physical charge preservation or Pico execution. Femto is not an operational target.

## Windows (GCC installed)

```powershell
gcc -std=c99 -O2 -Wall -Wextra -Werror kvx/.ket/fov-test.c -o fov-test.exe; if ($LASTEXITCODE -eq 0) { .\fov-test.exe }
gcc -std=c99 -O2 -Wall -Wextra -Werror kvx/.ket/kvx-test.c kvx/.sfx/field.c kvx/.sfx/fov.c kvx/.fx/effects.c kvx/.pfx/grain.c kvx/.xet/weights.c kvx/.zet/paths.c kvx/.set/guide.c -o kvx-test.exe; if ($LASTEXITCODE -eq 0) { .\kvx-test.exe }
```

On Unix, use cc and replace .exe output/run names accordingly. Add -fsanitize=address,undefined on supported hosts. The test suite covers 72,900 FOV grid cases, 8,388,608 sampled field split/restore cases, all 65,536 weight values for the tested interpolation conditions, 65,536 grain cases, 16 single-bit parity combinations, effects and FOV isolation. It is not exhaustive over all 64-bit inputs.

No heap allocation or OS calls in the C kernels. Occlusion, DOM parsing, actual AI inference, mixed-star compiler syntax, physical phase/charge and browser integration remain future work.
