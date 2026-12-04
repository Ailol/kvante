# Kitmap · personal definit'

```mermaid
flowchart TD
    P["Person · owns the idea"] <--> M["Multimap · direktional · detachable"]
    P <--> G["Grammatikal · the written · optional"]
    P <--> K["Kitmap · inference regex"]
    M <-.-> K
    G <--> K
    K <--> Q["Qitmap · verify"]
    Q <--> N["KSM · Non 1×1"]
```

The person controls the direction; Non is the computational center, not the authority over the person. The kit remains available without a personal map.

## Rules
- Kitmap: discover adjacent typed operation patterns (n-grams and bounded repeated sequences). Statistical n-gram scoring is a possible future ranking mechanism, not implemented.
- Qitmap: verify source and rewrite semantics, numeric error budget and effect order. No automatic training, distillation or execution.
- Non: preserve the independent execution contract. Admission is independent of map contents.
- Grammatikal: optional language-specific interpretation; never confuse token matching with language semantics.
- Multimap: proposed owner-controlled detachable direction, preferences and ideas. Attach explicitly, rank existing candidates, detach without modifying core. Export/remove/replace must be independently supported. Do not silently retain or train on the map.
- Bidirectional means explicit requests, results and feedback. It does not imply invertibility of computation.
- Privacy, persistence, secure deletion, ownership enforcement and access control are design obligations, not implemented guarantees. No actual personal map data is committed.

Start at 1×1. No new repository, Docker or mandatory host runtime.
