Subject: Erdős #36 — finite partial: exact M(16)=M(17)=7, M(18)=8 and further exact minimum-overlap values to n=32

Dear reviewers,

I submit a finite partial result on Erdős Problem #36 (minimum overlap).
The asymptotic constant remains open; this is not a complete solution and
not a prize claim.

Result: explicit witnesses (verified from the definition) together with
White's published bound M(n)>0.379005n give exact values
M(16)=M(17)=7, M(19)=M(20)=8, M(22)=9, M(24)=M(25)=10, M(27)=11, M(30)=12,
M(32)=13, extending the published table (which stops at n=15).
Additionally M(18)=8 is proved by exhaustive search over all
4,537,567,650 halves with 1 in A (complement symmetry), none with max
overlap ≤7; the same program independently confirms M(16),M(17)≥7.
For n=21,23,26,28,29,31, M(n) is pinned to two consecutive values.
December 2026 unrefereed stronger constant bounds are not used.

Prior record / novelty: searches of OEIS, Zenodo/DataCite, arXiv/December
2026 claims and erdosproblemaday on 2026-12-24 found exact values only to
n=15 and December 2026 work only on the asymptotic constant. Dated search
result, not a priority proof.

Repository: https://github.com/davidbp87-droid/erdos-36-minimum-overlap (commit 412ad81)
Verification: definition-level Python verifier, brute force n≤10 against
published table, exhaustive second route for n=16,17,18, negative controls,
clean-copy rerun.

Consent to publish: yes.
AI disclosure: prepared with Muse Spark 1.3. I, David Balsa,
authorised and directed the work and did not personally check the
mathematics. Not peer reviewed.

David Balsa <davidbp87@gmail.com>
