#include <stdio.h>
#include <string.h>
int main(){
  double s, a, r, rad, arc, chord, pi, term, x;
  char u[10];
  int i;
  pi=3.14159265358979323846;
  while(scanf("%lf %lf %s", &s, &a, u)==3){
    if(strcmp(u, "min")==0){
      a/=60.0;
    }
    if(a>180.0){
      a=360.0-a;
    }
    r=6440.0+s;
    rad=a*pi/180.0;
    arc=r*rad;
    x=rad/2.0;
    term=x;
    chord=x;
    for(i=1; i<=15; i++){
      term=-term*x*x/((2*i)*(2*i+1));
      chord+=term;
    }
    chord*=2.0*r;
    printf("%.6lf %.6lf\n", arc, chord);
  }
  return 0;
}