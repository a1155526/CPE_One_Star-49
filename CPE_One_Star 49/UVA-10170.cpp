#include <stdio.h>
int main(){
  long long s, d, sum;
  while(scanf("%lld %lld", &s, &d)==2){
    sum=0;
    while(sum<d){
      sum+=s;
      s++;
    }
    printf("%lld\n", s-1);
  }
  return 0;
}