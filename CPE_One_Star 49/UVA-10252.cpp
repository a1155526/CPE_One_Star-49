#include <stdio.h>
#include <string.h>
int main(){
  char a[1005], b[1005];
  int i, j, len1, len2, cnt1[26], cnt2[26], min;
  while(fgets(a, 1005, stdin)!=NULL && fgets(b, 1005, stdin)!=NULL){
    for(i=0; i<26; i++){
      cnt1[i]=0;
      cnt2[i]=0;
    }
    len1=strlen(a);
    for(i=0; i<len1; i++){
      if(a[i]>='a' && a[i]<='z'){
        cnt1[a[i]-'a']++;
      }
    }
    len2=strlen(b);
    for(i=0; i<len2; i++){
      if(b[i]>='a' && b[i]<='z'){
        cnt2[b[i]-'a']++;
      }
    }
    for(i=0; i<26; i++){
      if(cnt1[i]<cnt2[i]){
        min=cnt1[i];
      }
      else{
        min=cnt2[i];
      }
      for(j=0; j<min; j++){
        printf("%c", i+'a');
      }
    }
    printf("\n");
  }
  return 0;
}