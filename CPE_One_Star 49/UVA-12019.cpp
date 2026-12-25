#include <stdio.h>
int main(){
  int t, m, d, i, j, sum;
  int md[13]={0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  char w[7][15]={"Friday", "Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday"};
  scanf("%d", &t);
  for(i=0; i<t; i++){
    scanf("%d %d", &m, &d);
    sum=0;
    for(j=1; j<m; j++){
      sum+=md[j];
    }
    sum+=d;
    printf("%s\n", w[sum%7]);
  }
  return 0;
}