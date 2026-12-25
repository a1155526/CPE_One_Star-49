#include <stdio.h>
int main(){
  int n, m, i, j, x, y, cnt, field;
  char g[105][105];
  field=1;
  while(scanf("%d %d", &n, &m)==2 && (n!=0 || m!=0)){
    for(i=0; i<n; i++){
      scanf("%s", g[i]);
    }
    if(field>1){
      printf("\n");
    }
    printf("Field #%d:\n", field);
    for(i=0; i<n; i++){
      for(j=0; j<m; j++){
        if(g[i][j]=='*'){
          printf("*");
        }
        else{
          cnt=0;
          for(x=i-1; x<=i+1; x++){
            for(y=j-1; y<=j+1; y++){
              if(x>=0 && x<n && y>=0 && y<m && g[x][y]=='*'){
                cnt++;
              }
            }
          }
          printf("%d", cnt);
        }
      }
      printf("\n");
    }
    field++;
  }
  return 0;
}