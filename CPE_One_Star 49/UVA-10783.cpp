#include <stdio.h>
int main (){
  int cases, j, n;
  while(scanf("%d", &cases)==1){
    for(j=1; j<=cases; j++){
      int a, b;
      scanf("%d %d", &a, &b);
      int sum=0;
      for(n=a; n<=b; n++){
        if(n%2!=0){
          sum=sum+n;
        }
      }
      printf("Case %d: %d\n", j, sum);
    }
  }
  return 0;
}