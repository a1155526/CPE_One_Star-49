#include <stdio.h>
int main(){
  int n, t, i, len, sum;
  int b[35];
  while(scanf("%d", &n)==1){
    if(n==0){
      break;
    }
    t=n;
    len=0;
    sum=0;
    while(t>0){
      b[len]=t%2;
      if(b[len]==1){
        sum++;
      }
      len++;
      t/=2;
    }
    printf("The parity of ");
    for(i=len-1; i>=0; i--){
      printf("%d", b[i]);
    }
    printf(" is %d (mod 2).\n", sum);
  }
  return 0;
}