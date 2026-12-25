#include <stdio.h>
int main(){
  int s, n, i, k, j;
  double p, q, qi, qn, ans;
  scanf("%d", &s);
  for(k=0; k<s; k++){
    scanf("%d %lf %d", &n, &p, &i);
    if(p==0.0){
      printf("0.0000\n");
    }
    else{
      q=1.0-p;
      qi=1.0;
      for(j=0; j<i-1; j++){
        qi*=q;
      }
      qn=1.0;
      for(j=0; j<n; j++){
        qn*=q;
      }
      ans=(qi*p)/(1.0-qn);
      printf("%.4lf\n", ans);
    }
  }
  return 0;
}