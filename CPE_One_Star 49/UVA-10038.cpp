#include <stdio.h>
int main(){
  int n, i, d, ok;
  int a[3005], chk[3005];
  while(scanf("%d", &n)==1){
    for(i=0; i<n; i++){
      scanf("%d", &a[i]);
      chk[i]=0;
    }
    for(i=0; i<n-1; i++){
      if(a[i]>a[i+1]){
        d=a[i]-a[i+1];
      }
      else{
        d=a[i+1]-a[i];
      }
      if(d>=1 && d<=n-1){
        chk[d]=1;
      }
    }
    ok=1;
    for(i=1; i<=n-1; i++){
      if(chk[i]==0){
        ok=0;
        break;
      }
    }
    if(ok==1){
      printf("Jolly\n");
    }
    else{
      printf("Not jolly\n");
    }
  }
  return 0;
}