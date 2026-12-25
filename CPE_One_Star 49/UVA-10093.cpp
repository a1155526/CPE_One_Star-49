#include <stdio.h>
#include <string.h>
int main(){
  char s[10005];
  int i, len, sum, max, v, found;
  while(scanf("%s", s)==1){
    len=strlen(s);
    sum=0;
    max=1;
    for(i=0; i<len; i++){
      v=0;
      if(s[i]>='0' && s[i]<='9'){
        v=s[i]-'0';
      }
      else if(s[i]>='A' && s[i]<='Z'){
        v=s[i]-'A'+10;
      }
      else if(s[i]>='a' && s[i]<='z'){
        v=s[i]-'a'+36;
      }
      else{
        continue;
      }
      sum+=v;
      if(v>max){
        max=v;
      }
    }
    found=0;
    for(i=max; i<=61; i++){
      if(sum%i==0){
        printf("%d\n", i+1);
        found=1;
        break;
      }
    }
    if(found==0){
      printf("such number is impossible!\n");
    }
  }
  return 0;
}