#include <stdio.h>
#include <string.h>
int main(){
  char s[1005];
  int i, len, sum, tmp, deg;
  while(scanf("%s", s)==1){
    if(strcmp(s, "0")==0){
      break;
    }
    len=strlen(s);
    sum=0;
    for(i=0; i<len; i++){
      sum+=s[i]-'0';
    }
    if(sum%9!=0){
      printf("%s is not a multiple of 9.\n", s);
    }
    else{
      deg=1;
      while(sum>9){
        tmp=0;
        while(sum>0){
          tmp+=sum%10;
          sum/=10;
        }
        sum=tmp;
        deg++;
      }
      printf("%s is a multiple of 9 and has 9-degree %d.\n", s, deg);
    }
  }
  return 0;
}