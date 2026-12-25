#include <stdio.h>
int main(){
  int n, i, m, t, b1, b2, d;
  scanf("%d", &n);
  for(i=0; i<n; i++){
    scanf("%d", &m);
    t=m;
    b1=0;
    while(t>0){
      if(t%2==1){
        b1++;
      }
      t/=2;
    }
    t=m;
    b2=0;
    while(t>0){
      d=t%10;
      while(d>0){
        if(d%2==1){
          b2++;
        }
        d/=2;
      }
      t/=10;
    }
    printf("%d %d\n", b1, b2);
  }
  return 0;
}