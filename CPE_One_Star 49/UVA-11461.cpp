#include <stdio.h>
int main(){
  int a, b, i;
  while(scanf("%d %d", &a, &b)==2){
    int count=0;
    if(a==0 && b==0){
      break;
    }
    for(i=1; i*i<=b; i++){
      if(i*i>=a){
        count++;
      }
    }
    printf("%d\n", count);
  }
  return 0;
}