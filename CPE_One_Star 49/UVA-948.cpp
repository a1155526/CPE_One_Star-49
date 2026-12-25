#include <stdio.h>
int main(){
  int n, i, j, x, flag;
  int f[40];
  f[0]=1;
  f[1]=2;
  for(i=2; i<40; i++){
    f[i]=f[i-1]+f[i-2];
  }
  scanf("%d", &n);
  for(i=0; i<n; i++){
    scanf("%d", &x);
    printf("%d = ", x);
    flag=0;
    for(j=39; j>=0; j--){
      if(x>=f[j]){
        x-=f[j];
        printf("1");
        flag=1;
      }
      else if(flag==1){
        printf("0");
      }
    }
    printf(" (fib)\n");
  }
  return 0;
}