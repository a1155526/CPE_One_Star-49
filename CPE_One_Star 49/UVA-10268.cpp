#include <stdio.h>
int main(){
  long long x, c, d, ans, sum;
  int ch, cnt;
  while(scanf("%lld", &x)==1){
    ans=0;
    sum=0;
    d=0;
    cnt=0;
    while(scanf("%lld", &c)==1){
      if(cnt>=1){
        ans=ans*x+sum;
        sum=sum*x+d;
      }
      d=c;
      cnt++;
      while((ch=getchar())==' ' || ch=='\t'){
      }
      if(ch=='\n' || ch=='\r' || ch==EOF){
        break;
      }
      ungetc(ch, stdin);
    }
    if(cnt>=2){
      ans=ans*x+sum;
    }
    printf("%lld\n", ans);
  }
  return 0;
}