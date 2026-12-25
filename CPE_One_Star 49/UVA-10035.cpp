#include <stdio.h>
int main(){
  int a=0, b=0, c=0, cnt=0;
  while(scanf("%d %d", &a, &b)==2){
    if(a==0 && b==0) break;
    c=0;
    cnt=0;
    while(a>0 || b>0){
      if(a%10 + b%10 + c >= 10){
        c=1;
        cnt++;
      }
      else{
        c=0;
      }
      a/=10;
      b/=10;
    }
    if(cnt==0){
      printf("No carry operation.\n");
    }
    else if(cnt==1){
      printf("1 carry operation.\n");
    }
    else{
      printf("%d carry operations.\n", cnt);
    }
  }
  return 0;
}