#include <math.h>
#include <stdio.h>
int main() {
double x=192119201;
double y=35675640;

double f=(1682*x*pow(y,4)+3*pow(x,3)+29*x*y*y-2*pow(x,5)+832)/107751.0;
printf("%lf",f);
return 0;
}
