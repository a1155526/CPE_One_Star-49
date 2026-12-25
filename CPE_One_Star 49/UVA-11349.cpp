#include <stdio.h>
int main(){
  int t, n, i, j, k, ok;
  long long m[105][105];
  char c1, c2;
  scanf("%d", &t);
  for(k=1; k<=t; k++){
    scanf(" %c %c %d", &c1, &c2, &n);
    ok=1;
    for(i=0; i<n; i++){
      for(j=0; j<n; j++){
        scanf("%lld", &m[i][j]);
        if(m[i][j]<0){
          ok=0;
        }
      }
    }
    if(ok==1){
      for(i=0; i<n; i++){
        for(j=0; j<n; j++){
          if(m[i][j]!=m[n-1-i][n-1-j]){
            ok=0;
            break;
          }
        }
        if(ok==0){
          break;
        }
      }
    }
    if(ok==1){
      printf("Test #%d: Symmetric.\n", k);
    }
    else{
      printf("Test #%d: Non-symmetric.\n", k);
    }
  }
  return 0;
}