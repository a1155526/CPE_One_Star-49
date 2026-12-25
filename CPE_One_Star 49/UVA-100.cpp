int f(long long n) {
    int count = 1; 
    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
      count++;
    }
  return count; 
}
int main (){
  int x, y;
  while(scanf("%d %d", &x, &y)==2){
    int a=0, b=0, m=0;
    if(x<y){
      a=x;
      b=y;
    }
    else{
      a=y;
      b=x;
    }
    int i;
    for(i=a; i<=b; i++){
      int c=f(i);
      if(c>m){
        m=c;
      }
    }
    printf("%d %d %d\n", x, y, m);
  }
  return 0;
}