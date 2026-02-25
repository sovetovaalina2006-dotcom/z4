#include <iostream>
int main() {
long double x=192119201;
long double y=35675640;

long double f=(1682*x*y*y*y*y+3*x*x*x+29*x*y*y-2*x*x*x*x*x+832)/(long double)107751.0;
std::cout<<(double)f;
return 0;
}
