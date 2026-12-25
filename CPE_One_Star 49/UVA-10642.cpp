#include <stdio.h>
int main(){
  int n, k;
  long long x1, y1, x2, y2, s1, s2, p1, p2;
  scanf("%d", &n);
  for(k=1; k<=n; k++){
    scanf("%lld %lld %lld %lld", &x1, &y1, &x2, &y2);
    s1=x1+y1;
    p1=s1*(s1+1)/2+x1;
    s2=x2+y2;
    p2=s2*(s2+1)/2+x2;
    printf("Case %d: %lld\n", k, p2-p1);
  }
  return 0;
}