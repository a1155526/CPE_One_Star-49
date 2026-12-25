#include <stdio.h>
int main(){
  int n, i, j, t=1, ok, sum;
  int b[105], chk[20005];
  while(scanf("%d", &n)==1){
    ok=1;
    for(i=0; i<n; i++){
      scanf("%d", &b[i]);
      if(b[i]<1){
        ok=0;
      }
      if(i>0 && b[i]<=b[i-1]){
        ok=0;
      }
    }
    if(ok==1){
      for(i=0; i<=20000; i++){
        chk[i]=0;
      }
      for(i=0; i<n; i++){
        for(j=i; j<n; j++){
          sum=b[i]+b[j];
          if(chk[sum]==1){
            ok=0;
            break;
          }
          chk[sum]=1;
        }
        if(ok==0){
          break;
        }
      }
    }
    if(ok==1){
      printf("Case #%d: It is a B2-Sequence.\n\n", t);
    }
    else{
      printf("Case #%d: It is not a B2-Sequence.\n\n", t);
    }
    t++;
  }
  return 0;
}