#include <stdio.h>
int main(){
  int mx, my, x, y, nx, ny, dir, i, lost;
  int scent[55][55];
  int dx[4]={0, 1, 0, -1};
  int dy[4]={1, 0, -1, 0};
  char dirs[5]="NESW";
  char dch, cmd[105];
  scanf("%d %d", &mx, &my);
  for(i=0; i<=mx; i++){
    for(x=0; x<=my; x++){
      scent[i][x]=0;
    }
  }
  while(scanf("%d %d %c", &x, &y, &dch)==3){
    for(i=0; i<4; i++){
      if(dirs[i]==dch){
        dir=i;
        break;
      }
    }
    scanf("%s", cmd);
    lost=0;
    for(i=0; cmd[i]!='\0'; i++){
      if(cmd[i]=='L'){
        dir=(dir+3)%4;
      }
      else if(cmd[i]=='R'){
        dir=(dir+1)%4;
      }
      else if(cmd[i]=='F'){
        nx=x+dx[dir];
        ny=y+dy[dir];
        if(nx<0 || nx>mx || ny<0 || ny>my){
          if(scent[x][y]==0){
            scent[x][y]=1;
            lost=1;
            break;
          }
        }
        else{
          x=nx;
          y=ny;
        }
      }
    }
    printf("%d %d %c", x, y, dirs[dir]);
    if(lost==1){
      printf(" LOST");
    }
    printf("\n");
  }
  return 0;
}