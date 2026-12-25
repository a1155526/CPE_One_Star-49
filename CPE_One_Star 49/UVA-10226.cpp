#include <stdio.h>
#include <string.h>
char trees[1000005][35];
int idx[1000005];
int tmp_idx[1000005];
void msort(int l, int r){
  int m, i, j, k;
  if(l>=r){
    return;
  }
  m=(l+r)/2;
  msort(l, m);
  msort(m+1, r);
  i=l;
  j=m+1;
  k=l;
  while(i<=m && j<=r){
    if(strcmp(trees[idx[i]], trees[idx[j]])<=0){
      tmp_idx[k]=idx[i];
      i++;
    }
    else{
      tmp_idx[k]=idx[j];
      j++;
    }
    k++;
  }
  while(i<=m){
    tmp_idx[k]=idx[i];
    i++;
    k++;
  }
  while(j<=r){
    tmp_idx[k]=idx[j];
    j++;
    k++;
  }
  for(i=l; i<=r; i++){
    idx[i]=tmp_idx[i];
  }
}
int main(){
  int t, k, n, i, cnt;
  char line[35];
  scanf("%d", &t);
  fgets(line, sizeof(line), stdin);
  fgets(line, sizeof(line), stdin);
  for(k=0; k<t; k++){
    n=0;
    while(fgets(line, sizeof(line), stdin)!=NULL){
      if(line[0]=='\n' || line[0]=='\r'){
        break;
      }
      i=0;
      while(line[i]!='\0' && line[i]!='\n' && line[i]!='\r'){
        i++;
      }
      line[i]='\0';
      if(i>0){
        strcpy(trees[n], line);
        idx[n]=n;
        n++;
      }
    }
    if(n>0){
      msort(0, n-1);
    }
    if(k>0){
      printf("\n");
    }
    i=0;
    while(i<n){
      cnt=1;
      while(i+cnt<n && strcmp(trees[idx[i]], trees[idx[i+cnt]])==0){
        cnt++;
      }
      printf("%s %.4lf\n", trees[idx[i]], (double)cnt*100.0/n);
      i+=cnt;
    }
  }
  return 0;
}