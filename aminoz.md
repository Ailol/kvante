# Aminoz — the Michelin Kvante

[Σ · ≡] · MATGRIX · Supercognit

Aminoz is the research name for composable information grains in a stable,
folder-structured environment. "The Michelin Kvante" is a creative nickname,
not a Michelin affiliation, endorsement, or claim of trademark rights.

## The formation

- Partiklez / .pfx: exact digital grains.
- Nukleus: stable, conserved representations in the environment.
- NITMAP: repeated nibble membership patterns.
- Kompakt: composition of compatible transformations.
- h'bit: folded net state changes.
- Kvante: the proposed adaptation and selection layer.
- Supercognit: verified consolidation of retained knowledge.
- MATGRIX: the proposed structured external learning environment.
- QCK.TRAIN: experimental feedback, retrieval, update and evaluation loop.

Existing kvx evidence remains separate from optional guidance. The current
Kvante implementation describes synthetic weights, exact spatial evidence,
Nfuri, and four-bit grain operations; its weights are not trained. Aminoz
does not change those kernels or grant new permissions. Folder structure
alone does not demonstrate learning. Evaluate retrieval, generalization,
retention and feedback against controlled baselines before claiming learning.

## Compactionist reference

This is a pinned adaptation of [Nano's compactionist.md](https://github.com/Ailol/nano/blob/360ebdb78646e1dc78302bf370e689f568750320/compactionist.md).
The full capacity model follows; Nano remains the original source for the
TML1 codecs and history implementation.

[Σ · ≡] — Compaction · Kompakt · Folding · NITMAP · h'bit

Stable Nukleus. Swift shiftz. Conserved endpoints.

## Compactionfield

Compaction preserves declared information in another representation. TML1
preserves selection membership; it does not encode arbitrary application
semantics. The five codecs are ARRAY, BITMAP, RUN, PARTIKLE and NITMAP.
The encoder selects the smallest supported candidate, not a globally
optimal encoding.

Kompakt composes transformations. For a full-mask w-bit Phaze,
P(t,r)(x) = ROL_w(x,t) XOR r:

P(u,b)(P(t,a)(x)) = P((t+u) mod w, ROL_w(a,u) XOR b)(x).

For 64-bit words the logical descriptor is 6+64 bits (9 packed bytes,
not a native ABI size). This preserves the composite action on every
input, not the ordered path. Partial masks generally lose information.
Axial shifts instead compose by modular addition in (width,height).
East is calibrated to 0; direction rotates modulo six. Direction is
separate from translation.

Cognit / h'bit folds exact state transitions:

Delta_i = S_(i-1) XOR S_i
D_n = XOR_i Delta_i = S_0 XOR S_n
S_0 XOR D_n = S_n
S_n XOR D_n = S_0

This retains endpoints, not intermediate states, event counts or order.
Closed paths collapse to zero. Compaction, Kompakt and folding preserve
different information; their ratios cannot simply be multiplied.
Composite translation and folded coordinate delta can be redundant
descriptions of the same endpoint.

## Raw capacity: 20 GiB

20 GiB = 21474836480 bytes. One BITMAP record is 12 header bytes + 1 tag
byte + 8192 bitmap bytes = 8205 bytes. Complete records: 2617286.
Raw represented bytes: 21474831630. Excluded remainder: 4850 bytes.
Membership positions: 171526455296.

| Formation | Bytes/container | Raw total bytes | Total MiB | Ratio |
|---|---:|---:|---:|---:|
| BITMAP | 8205 | 21474831630 | 20480.00 | 1.00x |
| ARRAY | 17 | 44493862 | 42.43 | 482.65x |
| RUN | 19 | 49728434 | 47.42 | 431.84x |
| PARTIKLE | 20 | 52345720 | 49.92 | 410.25x |
| NITMAP mod-7 | 18 | 47111148 | 44.93 | 455.83x |
| NITMAP grain | 15 | 39259290 | 37.44 | 547.00x |

Each row assumes suitable homogeneous input. These are separate synthetic
workloads; arbitrary data may need BITMAP. All sizes include the 12-byte
header. MiB, GiB and TiB use binary units.

### BITMAP to NITMAP

TML1 NITMAP: tag (1 B), period (1 B), packed four-bit grains
(ceil(period/2) B). Period is bounded to 1..16 grains.

- Grain: repeated numeric nibble 0x3 (low bit first). One grain gives
  12 + 1 + 1 + 1 = 15 bytes, 547x relative to BITMAP.
- Mod-7: select i mod 7 == 3. Seven nibble grains repeat.
  12 + 1 + 1 + 4 = 18 bytes, 455.833...x.
- hbit_maps compares decoded membership, not encoded bytes.

## Observation epochs: 1000

One initial snapshot, E subsequent coordinate events per container.
N = 2617286. The event payload is 13 bytes; folded coordinate delta is
4 bytes given a known initial checkpoint.

BITMAP snapshots = N * 8205 * (E+1)
NITMAP snapshots = N * 15 * (E+1)
NITMAP + full event history = N * (15+13*E)
NITMAP + folded h'bit = N * (15+4)

| E | BITMAP snapshots bytes | NITMAP snapshots bytes | Full event history + NITMAP bytes | Folded h'bit + NITMAP bytes |
|---:|---:|---:|---:|---:|
| 1 | 42949663260 | 78518580 | 73284008 | 49728434 |
| 500 | 10758890646630 | 19668904290 | 17051618290 | 49728434 |
| 696 | 14967957646110 | 27363725130 | 23720463018 | 49728434 |
| 1000 | 21496306461630 | 39298549290 | 34063977290 | 49728434 |

| Formation at 1000 epochs | Raw bytes | Readable size |
|---|---:|---:|
| BITMAP snapshots | 21496306461630 | 19.55 TiB |
| NITMAP snapshots | 39298549290 | 36.60 GiB |
| NITMAP + full event history | 34063977290 | 31.72 GiB |
| NITMAP + folded h'bit | 49728434 | 47.42 MiB |

Full events / folded = (15+13000)/19 = exactly 685x.
BITMAP snapshots / folded = 432273.95x.
The 696-event example gives 477x.

A logarithmic size plot can use log2(raw bytes). Snapshot figures count
selection bytes, not extra observation coordinates; unlike full events,
folded history cannot replay every intermediate projection. This is a
capacity model, not measured throughput or equal-information lossless
compression. Indexes, checkpoint/version metadata, authentication,
orientation, synchronization and runtime memory are excluded.

## Stabilization

Nano conserves the compact selection; Mikro maintains bounded coordinates;
Milli projects the formation. pascaL is the proposed verified stream.
Storage stabilizes at 19 bytes per container in the grain example, or
22 bytes for mod-7, with a known initial coordinate checkpoint. The
coordinates can continue changing indefinitely. Bounded storage is not
convergence, a physical fixed point or a security guarantee.

If full-mask Phaze/Kompakt is composed, its inverse remains available.
For axial translation use modular composition instead. Verify endpoint
consistency against h'bit if retaining both representations.
Membership changes require separate membership deltas; four coordinate
bytes do not encode arbitrary changed selections. Retain ordered event
records when replay, audit or provenance is required.

## QCK.TRAIN / Kvante training — research proposal

The ncurie moment is an exact checkpoint-state identity, not a learning
algorithm. For equal-length canonical model-state bitstrings W_0,...,W_T:

D_t = W_(t-1) XOR W_t
H_T = XOR_t D_t = W_0 XOR W_T
W_T = W_0 XOR H_T

The identity works for serialized weights regardless of how an optimizer
computed them, provided layout, shape, serialization and checkpoint
identity are fixed. H is as wide as the serialized state in the general
case. Sparsity, quantization or repeated patterns may allow compression;
dense updates may not. The 685x coordinate-history example does not
establish a 685x model checkpoint, training-memory or compute reduction.

Candidate QCK.TRAIN design: real forward pass, loss, backward pass and
optimizer update; verify the new checkpoint; encode exact XOR change;
fold it against a known base; optionally retain ordered checkpoints or
events. For exact training resumption include optimizer state, step
counter, RNG and other required state. XOR deltas are not gradients.
A net checkpoint delta is not a substitute for optimizer history or the
intermediate states required by backpropagation. Compaction must not
silently discard information needed for replay or training.

First experiment: compare standard checkpointing with XOR-folded
checkpoint storage on a small deterministic learning task. Verify
bit-exact restoration, identical continuation, loss/accuracy parity,
encoded size, memory and runtime. Report dense and sparse updates
separately; include all required state and metadata. No QCK.TRAIN
implementation or learning benchmark is claimed here.

## Nfuri / black

Normalized unsigned F(s,A,B,t) = (ROL(s,t) & A) XOR B.
A=B=0 implies F=0. This is an algebraic zero-state result, not a physical
or universal security proof.

See [Nukleus](https://github.com/Ailol/nano/blob/360ebdb78646e1dc78302bf370e689f568750320/nukleus/readme.md), [capacity note](https://github.com/Ailol/nano/blob/360ebdb78646e1dc78302bf370e689f568750320/nukleus/hbit-20gib.md)
and [provenance](https://github.com/Ailol/nano/blob/360ebdb78646e1dc78302bf370e689f568750320/nukleus/PROVENANCE.md). This document adds theory and
reproducible arithmetic; no new native tests were executed.
