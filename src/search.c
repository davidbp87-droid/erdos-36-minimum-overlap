#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <math.h>
static int n; static uint64_t FULL;
static void counts(uint64_t A,int*c){
 uint64_t B=FULL^A;
 for(int k=-(2*n-1);k<2*n;k++){
   uint64_t x = k>=0 ? (A & ((B<<k)&FULL)) : (A & (B>>(-k)));
   c[k+2*n-1]=__builtin_popcountll(x);
 }
}
static int obj(uint64_t A,int target,int*mx){
 int c[128]; counts(A,c); int s=0,m=0;
 for(int i=0;i<4*n-1;i++){ if(c[i]>m)m=c[i]; int d=c[i]-target; if(d>0)s+=d*d*10+d; }
 *mx=m; return s;
}
int main(int argc,char**argv){
 srand(argc>1?atoi(argv[1]):7);
 for(n=18;n<=18;n++){
  FULL=(n==32)?~0ULL:((1ULL<<(2*n))-1);
  int target=(int)ceil(0.379005*n);
  int best=999; uint64_t bestA=0;
  for(int restart=0;restart<5000 && best>target;restart++){
   uint64_t A=0;
   if(restart<200){ // ends-biased random: prob by distance to ends
     int cnt=0; while(cnt<n){ int i=rand()%(2*n); if(A>>i&1)continue;
       double d=fmin(i,2*n-1-i)/(double)n; double p=exp(-2.2*d);
       if((rand()/(double)RAND_MAX)<p){A|=1ULL<<i;cnt++;} }
   } else {
     int pos[64]; for(int i=0;i<2*n;i++)pos[i]=i;
     for(int i=0;i<n;i++){int j=i+rand()%(2*n-i);int t=pos[i];pos[i]=pos[j];pos[j]=t;}
     for(int i=0;i<n;i++)A|=1ULL<<pos[i];
   }
   int mx; int cur=obj(A,target,&mx); double T=2.0;
   for(int it=0;it<20000;it++){
     int a,b; do{a=rand()%(2*n);}while(!(A>>a&1)); do{b=rand()%(2*n);}while(A>>b&1);
     uint64_t A2=A^(1ULL<<a)^(1ULL<<b); int mx2; int v=obj(A2,target,&mx2);
     if(v<=cur || (rand()/(double)RAND_MAX)<exp(-(v-cur)/T)){A=A2;cur=v;mx=mx2;}
     if(it%2000==1999)T*=0.4;
     if(mx<best){best=mx;bestA=A; if(best<=target)break;}
   }
  }
  printf("%d %d ceilWhite=%d A=",n,best,target);
  for(int i=0;i<2*n;i++) if(bestA>>i&1) printf("%d,",i+1);
  printf("\n"); fflush(stdout);
 }
 return 0;
}
