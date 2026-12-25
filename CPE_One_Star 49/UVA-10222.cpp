#include <stdio.h>
int main (){
  char a[]="`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
  int c, i;
  
  while((c=getchar())!=EOF){
    if(c>='A' && c<='Z'){
      c=c+32;
    }
    if(c==' ' || c=='\n'){
      printf("%c",c);
    }
    else{
      for(i=0; a[i]!='\0'; i++){
        if(a[i]==c){
          printf("%c", a[i-2]);
          break;
        }
      }
    }
  }
  return 0;
}