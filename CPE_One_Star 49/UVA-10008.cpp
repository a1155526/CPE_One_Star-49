#include <stdio.h>
#include <string.h>
int main(){
  int n, i, j, len, max, cnt[26]={0};
  char s[1005];
  scanf("%d", &n);
  fgets(s, 1005, stdin);
  for(i=0; i<n; i++){
    fgets(s, 1005, stdin);
    len=strlen(s);
    for(j=0; j<len; j++){
      if(s[j]>='a' && s[j]<='z'){
        cnt[s[j]-'a']++;
      }
      else if(s[j]>='A' && s[j]<='Z'){
        cnt[s[j]-'A']++;
      }
    }
  }
  max=0;
  for(i=0; i<26; i++){
    if(cnt[i]>max){
      max=cnt[i];
    }
  }
  for(i=max; i>0; i--){
    for(j=0; j<26; j++){
      if(cnt[j]==i){
        printf("%c %d\n", j+'A', i);
      }
    }
  }
  return 0;
}