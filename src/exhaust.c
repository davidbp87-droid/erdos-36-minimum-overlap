// Exhaustive: does any A, |A|=n, 1 in A (complement symmetry), max overlap <=target?
// Usage: exhaust n target [limit]
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
int main(int argc,char**argv){
 int n=atoi(argv[1]),target=atoi(argv[2]);
 uint64_t limit=argc>3?strtoull(argv[3],0,10):0;
 int N=2*n;
 uint64_t FULL=(N==64)?~0ULL:((1ULL<<N)-1);
 // choose n-1 from positions 2..2n (bits1..N-1): Gosper on (N-1)-bit masks
 int m=N-1,k=n-1;
 uint64_t comb=(k==64)?~0ULL:((1ULL<<k)-1);
 uint64_t checked=0,found=0;
 while(comb < (1ULL<<m)){
   uint64_t A=(comb<<1)|1ULL;
   uint64_t B=FULL^A;
   int ok=1;
   for(int kk=1;kk<N && ok;kk++){
     int c1=__builtin_popcountll(A & ((B<<kk)&FULL));
     if(c1>target){ok=0;break;}
     int c2=__builtin_popcountll(A & (B>>kk));
     if(c2>target){ok=0;break;}
   }
   checked++;
   if(ok){found++;printf("FOUND A=");for(int i=0;i<N;i++)if(A>>i&1)printf("%d,",i+1);printf("\n");fflush(stdout);}
   if(limit && checked>=limit)break;
   // Gosper
   uint64_t c=comb&-comb; uint64_t r=comb+c;
   if(r==0)break;
   comb=(((r^comb)>>2)/c)|r;
 }
 printf("DONE n=%d target=%d checked=%llu found=%llu\n",n,target,
  (unsigned long long)checked,(unsigned long long)found);
 return 0;
}
