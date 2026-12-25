#include <stdio.h>
#include <string.h>
int main(){
  int n, i, j, cnt;
  char s[2005][80], line[80], tmp[80];
  scanf("%d", &n);
  for(i=0; i<n; i++){
    scanf("%s", s[i]);
    gets(line);
  }
  for(i=0; i<n-1; i++){
    for(j=0; j<n-1-i; j++){
      if(strcmp(s[j], s[j+1])>0){
        strcpy(tmp, s[j]);
        strcpy(s[j], s[j+1]);
        strcpy(s[j+1], tmp);
      }
    }
  }
  cnt=1;
  for(i=0; i<n; i++){
    if(i<n-1 && strcmp(s[i], s[i+1])==0){
      cnt++;
    }
    else{
      printf("%s %d\n", s[i], cnt);
      cnt=1;
    }
  }
  return 0;
}