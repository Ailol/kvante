# kvx · FOV

Spatial evidence for AI, independent of rendering and model weights.

The first deterministic kernel clips a source rectangle to a viewport without changing the original geometry when a separate output is supplied. It accepts absolute signed xywh coordinates, in thousandths of a pixel, with positive width and height and half-open bounds. An invalid, empty or invisible rectangle yields zero area and zero bounds (null arguments return zero without writing). Area is expressed in millionths of a square pixel. Inputs and output may alias intentionally.

Example: 20% of a 1200-pixel containing block is 240 px; height 53.46 px is represented by 53460. The caller resolves percentages and retains original layout metadata; the kernel does not parse CSS or infer text semantics. No renderer, model, heap allocation, external service or operating-system calls in the kernel.

```text
kvx/
  .sfx/fov.c       deterministic spatial function
  .ket/fov-test.c  exact geometry verification
```

Proposed later formations: .xet complement weights; .zet synthetic model paths; .*fx effects family; .pfx particle grain; .set soft-guided model weights (hope, belief, enjoyment are synthetic labels, not feelings or assertions of truth). Keep these separate from exact .ket evidence. VANTA and Hexabinari integration are future work.

From the repository root:

```sh
cc -std=c99 -O2 -Wall -Wextra -Werror -fsanitize=address,undefined kvx/.ket/fov-test.c -o fov-test
./fov-test
```

On Windows (GCC installed):

```powershell
gcc -std=c99 -O2 -Wall -Wextra -Werror kvx/.ket/fov-test.c -o fov-test.exe; if ($LASTEXITCODE -eq 0) { .\fov-test.exe }
```

The grid oracle independently counts lattice cells, including negative offsets, empty rectangles and clipping. Explicit cases cover fractional coordinates, touching boundaries, extreme integer edges and input/output aliasing.

Scope: rectangular 2D geometry only. Occlusion, transforms, DOM parsing, screenshots, semantic attention, adaptive weights and physical signal preservation are not implemented.
