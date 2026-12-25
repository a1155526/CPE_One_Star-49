#include <stdio.h>
int main(){
  long long int n, m;
  while(scanf("%lld %lld", &n, &m)==2){
    if(n<2 || m<2 || n<m){
      printf("Boring!\n");
    }
    else{
      int long long t=n;
      int right=1;
      while(t>1){
        if(t%m!=0){
          right=0;
          break;
        }
        t=t/m;
      }
      if(right==1){
        while(n>1){
          printf("%lld ", n);
          n=n/m;
        }
        printf("1\n");
      }
      else{
        printf("Boring!\n");
      }
    }
  }
  return 0;
}
