#include <stdio.h>
int is_p(int x){
  int i;
  if(x<2){
    return 0;
  }
  for(i=2; i*i<=x; i++){
    if(x%i==0){
      return 0;
    }
  }
  return 1;
}
int main(){
  int n, t, r;
  while(scanf("%d", &n)==1){
    if(is_p(n)==0){
      printf("%d is not prime.\n", n);
    }
    else{
      t=n;
      r=0;
      while(t>0){
        r=r*10+t%10;
        t/=10;
      }
      if(r!=n && is_p(r)==1){
        printf("%d is emirp.\n", n);
      }
      else{
        printf("%d is prime.\n", n);
      }
    }
  }
  return 0;
}