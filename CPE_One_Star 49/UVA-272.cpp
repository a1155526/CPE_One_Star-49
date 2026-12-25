#include <stdio.h>
int main(){
  char w;
  int count=0;
  while(scanf("%c",&w)!=EOF){
    if(w=='"'){
      count++;
      if(count%2==0){
        printf("''");
      }
      else{
        printf("``");
      }
    }
    else{
      printf("%c",w);
    }
  }
  return 0;
}