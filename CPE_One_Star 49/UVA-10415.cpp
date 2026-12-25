#include <stdio.h>
static int mo(char c){
  const char *f=NULL;
  int m, x;
  switch(c){
    case 'c': f="2347890"; break;
    case 'd': f="234789"; break;
    case 'e': f="23478"; break;
    case 'f': f="2347"; break;
    case 'g': f="234"; break;
    case 'a': f="23"; break;
    case 'b': f="2"; break;
    case 'C': f="3"; break;
    case 'D': f="1234789"; break;
    case 'E': f="123478"; break;
    case 'F': f="12347"; break;
    case 'G': f="1234"; break;
    case 'A': f="123"; break;
    case 'B': f="12"; break;
    default: return -1;
  }
  m=0;
  for(; *f; f++){
    if(*f=='0'){
      x=9;
    }
    else{
      x=*f-'1';
    }
    m|=1<<x;
  }
  return m;
}
int main(){
  int n, t, i, k, p, c;
  int a[10];
  char s[1024];
  scanf("%d", &n);
  fgets(s, sizeof(s), stdin);
  for(t=0; t<n; t++){
    for(i=0; i<10; i++){
      a[i]=0;
    }
    p=0;
    if(fgets(s, sizeof(s), stdin)==NULL){
      s[0]='\0';
    }
    for(i=0; s[i]!='\0'; i++){
      c=mo(s[i]);
      if(c<0){
        continue;
      }
      for(k=0; k<10; k++){
        if((c&(1<<k)) && !(p&(1<<k))){
          a[k]++;
        }
      }
      p=c;
    }
    for(i=0; i<10; i++){
      if(i>0){
        printf(" ");
      }
      printf("%d", a[i]);
    }
    printf("\n");
  }
  return 0;
}