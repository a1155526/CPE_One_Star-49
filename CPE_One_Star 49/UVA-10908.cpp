#include <stdio.h>
int main(){
  int t, k, m, n, q, i, j, r, c, d, x, y, ok;
  char g[105][105], ch;
  scanf("%d", &t);
  for(k=0; k<t; k++){
    scanf("%d %d %d", &m, &n, &q);
    for(i=0; i<m; i++){
      scanf("%s", g[i]);
    }
    printf("%d %d %d\n", m, n, q);
    for(i=0; i<q; i++){
      scanf("%d %d", &r, &c);
      ch=g[r][c];
      d=0;
      ok=1;
      while(ok==1){
        d++;
        if(r-d<0 || r+d>=m || c-d<0 || c+d>=n){
          ok=0;
          break;
        }
        for(x=r-d; x<=r+d; x++){
          for(y=c-d; y<=c+d; y++){
            if(g[x][y]!=ch){
              ok=0;
              break;
            }
          }
          if(ok==0){
            break;
          }
        }
      }
      printf("%d\n", 2*(d-1)+1);
    }
  }
  return 0;
}