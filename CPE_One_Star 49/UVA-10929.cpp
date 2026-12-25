#include <stdio.h>
#include <string.h>
int main(){
  char s[1005];
  int i, len, sum1, sum2, diff;
  while(scanf("%s", s)==1){
    if(strcmp(s, "0")==0){
      break;
    }
    len=strlen(s);
    sum1=0;
    sum2=0;
    for(i=0; i<len; i++){
      if(i%2==0){
        sum1+=s[i]-'0';
      }
      else{
        sum2+=s[i]-'0';
      }
    }
    if(sum1>sum2){
      diff=sum1-sum2;
    }
    else{
      diff=sum2-sum1;
    }
    if(diff%11==0){
      printf("%s is a multiple of 11.\n", s);
    }
    else{
      printf("%s is not a multiple of 11.\n", s);
    }
  }
  return 0;
}