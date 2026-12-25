#include <stdio.h>
int main(){
  int n, i, top, bot, north, south, east, west, tmp;
  char s[10];
  while(scanf("%d", &n)==1 && n!=0){
    top=1;
    north=2;
    west=3;
    east=4;
    south=5;
    bot=6;
    for(i=0; i<n; i++){
      scanf("%s", s);
      if(s[0]=='n'){
        tmp=top;
        top=south;
        south=bot;
        bot=north;
        north=tmp;
      }
      else if(s[0]=='s'){
        tmp=top;
        top=north;
        north=bot;
        bot=south;
        south=tmp;
      }
      else if(s[0]=='e'){
        tmp=top;
        top=west;
        west=bot;
        bot=east;
        east=tmp;
      }
      else if(s[0]=='w'){
        tmp=top;
        top=east;
        east=bot;
        bot=west;
        west=tmp;
      }
    }
    printf("%d\n", top);
  }
  return 0;
}