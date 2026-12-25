#include <stdio.h>
int main(){
  int t, k, n, p, i, j, h, ans;
  int d[3655];
  scanf("%d", &t);
  for(k=0; k<t; k++){
    scanf("%d", &n);
    for(i=1; i<=n; i++){
      d[i]=0;
    }
    scanf("%d", &p);
    for(i=0; i<p; i++){
      scanf("%d", &h);
      for(j=h; j<=n; j+=h){
        d[j]=1;
      }
    }
    ans=0;
    for(i=1; i<=n; i++){
      if(i%7!=6 && i%7!=0 && d[i]==1){
        ans++;
      }
    }
    printf("%d\n", ans);
  }
  return 0;
}