#include <stdio.h>
int main(){
  int n, k, i;
  char s1[35], s2[35];
  long long a, b, r;
  scanf("%d", &n);
  for(k=1; k<=n; k++){
    scanf("%s %s", s1, s2);
    a=0;
    for(i=0; s1[i]!='\0'; i++){
      a=a*2+(s1[i]-'0');
    }
    b=0;
    for(i=0; s2[i]!='\0'; i++){
      b=b*2+(s2[i]-'0');
    }
    while(b!=0){
      r=a%b;
      a=b;
      b=r;
    }
    if(a>1){
      printf("Pair #%d: All you need is love!\n", k);
    }
    else{
      printf("Pair #%d: Love is not all you need!\n", k);
    }
  }
  return 0;
}