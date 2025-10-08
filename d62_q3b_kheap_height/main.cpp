#include<stdio.h>
int main(){
  long long d=1,n,k,c=-1;
  scanf("%lld%lld",&n,&k);
  if(k==1){
    printf("%lld",n-1); return 0;
  }
  while(n>0){
    n-=d;
    ++c;
    d*=k;
  }
  printf("%lld",c);
}
