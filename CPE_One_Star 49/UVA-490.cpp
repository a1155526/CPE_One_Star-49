#include <stdio.h>
#include <string.h>
int main(){
  char s[105][105];
  int row=0;
  int maxlen=0;
  int i, j, len;
  for(i=0; i<105; i++){
    for(j=0; j<105; j++){
      s[i][j]=' ';
    }
  }
  while(fgets(s[row], 105, stdin)!= NULL){
    len=strlen(s[row]);
    s[row][len]=' ';
    while(len>0 && (s[row][len-1]=='\n' || s[row][len-1]=='\r')){
      s[row][len-1]=' ';
      len--;
    }
    if(len>maxlen){
      maxlen=len;
    }
    row++;
  }
  for(j=0; j<maxlen; j++){
    for(i=row-1; i>=0; i--){
      printf("%c", s[i][j]);
    }
    printf("\n");
  }
  return 0;
}