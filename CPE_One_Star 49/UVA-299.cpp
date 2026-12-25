#include <stdio.h>
int main(){
  int n, l, i, j, k, p, swap, t;
  int a[55];
  if(scanf("%d",&n)==1){
    for(i=0; i<n; i++){
      scanf("%d", &l);
      for(j=0; j<l; j++){
        scanf("%d",&a[j]);
      }
      swap=0;
      for(k=0; k<l-1; k++){
        for(p=0; p<l-1-k; p++){
          if(a[p]>a[p+1]){
            t=a[p];
            a[p]=a[p+1];
            a[p+1]=t;
            swap++;
          }
        }
      }
      printf("Optimal train swapping takes %d swaps.\n", swap);
    }
  }
  return 0;
}