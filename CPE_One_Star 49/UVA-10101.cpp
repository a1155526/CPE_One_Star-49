#include <stdio.h>
void f(long long n){
  if(n>=10000000){
    f(n/10000000);
    printf(" kuti");
    n%=10000000;
  }
  if(n>=100000){
    f(n/100000);
    printf(" lakh");
    n%=100000;
  }
  if(n>=1000){
    f(n/1000);
    printf(" hajar");
    n%=1000;
  }
  if(n>=100){
    f(n/100);
    printf(" shata");
    n%=100;
  }
  if(n>0){
    printf(" %lld", n);
  }
}
int main(){
  long long n=0;
  int t=1;
  while(scanf("%lld", &n)==1){
    printf("%4d.", t);
    if(n==0){
      printf(" 0");
    }
    else{
      f(n);
    }
    printf("\n");
    t++;
  }
  return 0;
}