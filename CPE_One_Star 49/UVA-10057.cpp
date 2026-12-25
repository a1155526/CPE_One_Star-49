#include <stdio.h>
int a[1000005];
int main(){
  int n, i, m1, m2, cnt, ways, num;
  int c[65536];
  while(scanf("%d", &n)==1){
    for(i=0; i<65536; i++){
      c[i]=0;
    }
    for(i=0; i<n; i++){
      scanf("%d", &num);
      c[num]++;
    }
    cnt=0;
    m1=-1;
    m2=-1;
    for(i=0; i<65536; i++){
      cnt+=c[i];
      if(m1==-1 && cnt>=(n-1)/2+1){
        m1=i;
      }
      if(m2==-1 && cnt>=n/2+1){
        m2=i;
        break;
      }
    }
    if(m1==m2){
      printf("%d %d 1\n", m1, c[m1]);
    }
    else{
      ways=m2-m1+1;
      printf("%d %d %d\n", m1, c[m1]+c[m2], ways);
    }
  }
  return 0;
}