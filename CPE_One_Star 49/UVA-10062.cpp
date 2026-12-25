#include <stdio.h>
int main(){
  char s[1005];
  int cnt[128], asc[128], freq[128];
  int i, j, k, n, first, tmp;
  first=1;
  while(fgets(s, sizeof(s), stdin)!=NULL){
    for(i=0; i<128; i++){
      cnt[i]=0;
    }
    for(i=0; s[i]!='\0'; i++){
      if(s[i]!='\n' && s[i]!='\r'){
        cnt[(unsigned char)s[i]]++;
      }
    }
    n=0;
    for(i=32; i<128; i++){
      if(cnt[i]>0){
        asc[n]=i;
        freq[n]=cnt[i];
        n++;
      }
    }
    for(i=0; i<n-1; i++){
      for(j=0; j<n-1-i; j++){
        if(freq[j]>freq[j+1] || (freq[j]==freq[j+1] && asc[j]<asc[j+1])){
          tmp=freq[j];
          freq[j]=freq[j+1];
          freq[j+1]=tmp;
          tmp=asc[j];
          asc[j]=asc[j+1];
          asc[j+1]=tmp;
        }
      }
    }
    if(first==0){
      printf("\n");
    }
    first=0;
    for(i=0; i<n; i++){
      printf("%d %d\n", asc[i], freq[i]);
    }
  }
  return 0;
}