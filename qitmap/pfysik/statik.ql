# Pfysik / Statik · Kurant' · mathematical draft
# Declarative, no native parser. Dimensionless samples, not measured time.
# 6×6 Partikles -> nine 2×2 groups -> 3×3 group map; central group is logical 1×1.
group(r,c): require integer(r,c) in [0,5]; return 3*floor(r/2)+floor(c/2)
# Center group ID 4, member IDs 14,15,20,21; fixed identity.
statik(x,n,w,a,g,epsilon,available):
    require finite(x,n,w,a,g,epsilon)
    require x,n,w in [-1,1]
    require a,g,epsilon in [0,1]
    require available in {false,true}
    target ≡ n + g*(1-abs(n))*w
    held ≡ not available or a = 0
    next ≡ if held then x else x+a*(target-x)
    settled ≡ abs(next-target) <= epsilon
    return (next,target,settled,held)
# n is retained anchor; x is Partikle state; w is Cognerrenczse sample.
# a is relaxation, g is coupling. Fixed target contracts by (1-a).
# No guaranteed convergence for moving targets. No modification of center identity.
# picto/pg: projection; nano: base palette and factors; mikro/milli: fine neon;
# seconds: human base palette. Scale roles, not latency claims.
# Nucleos = HTML; Nukleos = retained mathematical center.
# Availability is not authorization. No network, personal data or generative model.
