#include <stdio.h>
int f(int x){
  int total=x;
  while(x>=3){
    int a=x/3;
    total=total+a;
    x=a+(x%3);
  }
  if(x==2){
    total=total+1;
  }
  return total;
}
int main (){
  int n;
  while(scanf("%d", &n)==1){
    printf("%d\n", f(n));
  }
  return 0;
}