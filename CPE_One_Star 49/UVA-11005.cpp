#include <stdio.h>
int main(){
  int t, k, i, j, q, n, tmp, sum, min;
  int c[36], s[37];
  scanf("%d", &t);
  for(k=1; k<=t; k++){
    if(k>1){
      printf("\n");
    }
    printf("Case %d:\n", k);
    for(i=0; i<36; i++){
      scanf("%d", &c[i]);
    }
    scanf("%d", &q);
    for(i=0; i<q; i++){
      scanf("%d", &n);
      min=0;
      for(j=2; j<=36; j++){
        tmp=n;
        sum=0;
        if(tmp==0){
          sum=c[0];
        }
        else{
          while(tmp>0){
            sum+=c[tmp%j];
            tmp/=j;
          }
        }
        s[j]=sum;
        if(j==2 || sum<min){
          min=sum;
        }
      }
      printf("Cheapest base(s) for number %d:", n);
      for(j=2; j<=36; j++){
        if(s[j]==min){
          printf(" %d", j);
        }
      }
      printf("\n");
    }
  }
  return 0;
}