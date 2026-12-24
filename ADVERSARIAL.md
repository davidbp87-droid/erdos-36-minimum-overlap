# Adversarial audit — #36

- Complement symmetry: $\max_k M_k(A,B)=\max_k M_k(B,A)$ since
  $M_k(B,A)=M_{-k}(A,B)$; fixing $1\in A$ loses no optimum.
- Exhaustive counts match binomials: $\binom{31}{15}=300{,}540{,}195$,
  $\binom{33}{16}=1{,}166{,}803{,}110$, $\binom{35}{17}=4{,}537{,}567{,}650$.
- Overlap formula checked against definition-level Python Counter on all
  witnesses and brute force $n\le10$ against the published table.
  Shift $k=0$ always contributes 0 (disjoint halves) and is skipped.
- White bound usage: $M(n)>0.379005n$ strict, so
  $M(n)\ge\lfloor0.379005n\rfloor+1$; exactness only where witness meets it.
  December 2026 unrefereed stronger bounds deliberately not used.
- Negative controls: mutated witness and wrong cardinality rejected.
- Caveat: novelty is a dated (2026-12-24) search result. Exact values for
  $n\ge19$ (except the two-value pins) rely on White's published theorem.
