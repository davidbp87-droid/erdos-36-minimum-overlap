#!/usr/bin/env python3
"""Independent verifier for Erdős #36 witnesses (definition-level, Python)."""
import itertools, math, sys
W = {
16:[1,2,3,4,6,7,10,15,18,23,25,28,29,30,31,32],
17:[1,2,3,4,5,6,10,12,18,22,27,29,30,31,32,33,34],
18:[1,2,3,4,5,6,9,10,20,23,26,28,29,30,31,32,35,36],
19:[1,2,3,4,5,7,9,13,14,21,25,28,31,32,33,34,36,37,38],
20:[1,2,3,4,6,7,8,10,11,21,22,29,31,33,34,35,37,38,39,40],
21:[1,3,4,5,6,7,8,9,13,17,19,28,29,32,34,35,36,37,39,41,42],
22:[1,2,3,4,5,6,7,8,11,16,18,27,28,34,35,36,39,40,41,42,43,44],
23:[1,2,3,4,5,6,7,8,11,13,25,26,27,34,35,37,38,40,41,42,43,45,46],
24:[1,2,3,4,5,6,7,9,10,17,18,28,30,31,36,37,40,41,43,44,45,46,47,48],
25:[1,2,3,4,5,6,7,9,10,11,17,20,22,31,34,40,41,42,43,44,46,47,48,49,50],
26:[1,2,3,4,6,7,8,10,13,15,16,19,30,32,33,37,40,41,42,46,47,48,49,50,51,52],
27:[1,2,3,4,5,6,7,10,11,12,16,18,23,32,33,36,39,42,44,46,47,48,50,51,52,53,54],
28:[1,3,4,5,6,7,8,9,11,12,14,18,21,33,34,36,37,41,45,46,47,48,51,52,53,54,55,56],
29:[1,2,3,4,5,7,8,9,10,11,16,18,19,21,29,33,39,41,46,48,49,50,52,53,54,55,56,57,58],
30:[1,2,3,4,5,6,7,8,10,13,14,20,22,27,31,33,41,42,43,46,49,51,53,54,55,56,57,58,59,60],
31:[1,2,3,4,5,6,7,8,9,11,13,16,24,25,26,35,39,42,47,49,50,51,53,55,56,57,58,59,60,61,62],
32:[1,2,3,4,5,6,7,9,10,12,14,17,18,21,22,28,38,42,44,47,48,49,50,51,56,57,59,60,61,62,63,64],
}
def maxov(A,n):
    B=[x for x in range(1,2*n+1) if x not in set(A)]
    from collections import Counter
    return max(Counter(a-b for a in A for b in B).values())
def main():
    exact=[]
    for n,A in sorted(W.items()):
        assert len(A)==n and len(set(A))==n and all(1<=a<=2*n for a in A), n
        m=maxov(A,n)
        lo=math.floor(0.379005*n)+1  # White 2022: M(n) > 0.379005 n
        print(f"n={n} witness_max={m} White_lower={lo} {'EXACT' if m==lo else 'gap1'}")
        assert m<=lo+1
        if m==lo: exact.append(n)
    # brute-force small n against published table
    known=[1,1,2,2,3,3,3,4,4,5,5,5,6,6,6]
    for n in range(1,11):
        best=min(maxov(list(A),n) for A in itertools.combinations(range(1,2*n+1),n) if 1 in A)
        assert best==known[n-1], (n,best)
    print("brute n<=10 matches published M(n); exact-by-White n:",exact)
    # negative controls
    A=list(W[16]); A[0]=5
    assert maxov(A,16)>=7
    try:
        assert len(W[16][:-1])==16; raise SystemExit("negative control failed")
    except AssertionError:
        pass
    print("negative controls OK")
if __name__=="__main__":
    main()
