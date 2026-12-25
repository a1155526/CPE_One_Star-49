#include <stdio.h>
int main (){
  long long int n;
  while(scanf("%lld", &n)==1 && n!=0){
    while(n>9){
      long long int sum=0;
      while(n>0){
        sum=n%10+sum;
        n=n/10;
      }
      n=sum;
    }
    printf("%lld\n", n);
  }
  return 0;
}