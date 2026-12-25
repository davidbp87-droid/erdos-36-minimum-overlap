# Erdős Problem #36 — exact minimum-overlap values (correction: not new)

**Status: finite partial result only. Problem #36 (the minimum overlap
constant) remains open; no complete solution and no prize claim.**

Partition $\{1,\dots,2n\}$ into equal halves $A,B$; $M_k=\#\{(a,b)\in A\times B:
a-b=k\}$; $M(n)=\min_{A,B}\max_k M_k$. **Correction (25 Dec 2026, reviewer):**
OEIS A393584 already gives $M(n)$ for $n\le33$, since March 2026,
including the intervals below; the exact values and intervals in this
package are therefore **not new**. They are an independent
recomputation (explicit witnesses plus exhaustive search for
$n=16,17,18$). White (2022) proved
$M(n)>0.379005\,n$ for all $n$.

## Result (exact, reproducible; not new — see correction above)

Explicit witnesses (`data/witnesses.csv`, verified from the definition by
`verify.py`) plus White's bound give **exact values**

$$M(16)=M(17)=7,\ M(19)=M(20)=8,\ M(22)=9,\ M(24)=M(25)=10,\ M(27)=11,\
M(30)=12,\ M(32)=13,$$

and additionally **$M(18)=8$**, proved by exhaustive search: all
$\binom{35}{17}=4{,}537{,}567{,}650$ halves with $1\in A$ (complement symmetry)
have $\max_k M_k\ge8$ (`src/exhaust.c`, `logs/exhaust.log`), matching the
witness with max overlap 8. The same exhaustive program independently confirms
$M(16)\ge7$ (300,540,195 halves) and $M(17)\ge7$ (1,166,803,110 halves),
without using White's bound.

For $n=21,23,26,28,29,31$ witnesses give $M(n)\le\lfloor0.379005n\rfloor+2$,
i.e. $M(n)$ is pinned to two consecutive values:
$M(21)\in[8,9]$, $M(23)\in[9,10]$, $M(26)\in[10,11]$, $M(28)\in[11,12]$,
$M(29)\in[11,12]$, $M(31)\in[12,13]$.

December 2026 unrefereed claims of stronger constant lower bounds
($\approx0.380636$) are **not** used anywhere above.

## Novelty check (2026-12-24)

**Withdrawn.** The novelty claim made here on 2026-12-24 was wrong:
OEIS A393584 has $M(n)$ for $n\le33$ since March 2026, including the
intervals for the remaining $n\le32$ below. Nothing in this package
extends that table; its value is only as an independent verification.

## Reproduce

```sh
./run_all.sh   # verifies witnesses, brute-forces n<=10, exhaustive n=16 check
gcc -O3 -o exhaust src/exhaust.c && nice -n 10 ./exhaust 18 7   # full M(18) proof
```

## Verification

- `verify.py`: definition-level Python recomputation of every witness max
  overlap; brute-force $M(n)$ for $n\le10$ matches published table;
  negative controls (mutated/wrong-size witness rejected).
- Exhaustive C search is a second, independent route to the lower bounds
  for $n=16,17,18$.
- Clean-copy test: package copied to a fresh directory, `run_all.sh` rerun.

## Disclosure

Prepared with AI assistance (Muse Spark 1.3) at the direction of
David Balsa, who authorised the work and did not personally check the
mathematics. Not peer reviewed.
