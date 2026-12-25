#include <stdio.h>
int a[10005];
int tmp[10005];
int m;
int cmp(int x, int y){
  int rx, ry, ox, oy;
  rx=x%m;
  ry=y%m;
  if(rx!=ry){
    if(rx<ry){
      return 1;
    }
    return 0;
  }
  ox=x%2;
  if(ox<0){
    ox=-ox;
  }
  oy=y%2;
  if(oy<0){
    oy=-oy;
  }
  if(ox!=oy){
    if(ox==1){
      return 1;
    }
    return 0;
  }
  if(ox==1){
    if(x>y){
      return 1;
    }
    return 0;
  }
  if(x<y){
    return 1;
  }
  return 0;
}
void msort(int l, int r){
  int mid, i, j, k;
  if(l>=r){
    return;
  }
  mid=(l+r)/2;
  msort(l, mid);
  msort(mid+1, r);
  i=l;
  j=mid+1;
  k=l;
  while(i<=mid && j<=r){
    if(cmp(a[i], a[j])==1){
      tmp[k]=a[i];
      i++;
    }
    else{
      tmp[k]=a[j];
      j++;
    }
    k++;
  }
  while(i<=mid){
    tmp[k]=a[i];
    i++;
    k++;
  }
  while(j<=r){
    tmp[k]=a[j];
    j++;
    k++;
  }
  for(i=l; i<=r; i++){
    a[i]=tmp[i];
  }
}
int main(){
  int n, i;
  while(scanf("%d %d", &n, &m)==2 && (n!=0 || m!=0)){
    printf("%d %d\n", n, m);
    for(i=0; i<n; i++){
      scanf("%d", &a[i]);
    }
    if(n>0){
      msort(0, n-1);
    }
    for(i=0; i<n; i++){
      printf("%d\n", a[i]);
    }
  }
  printf("0 0\n");
  return 0;
}