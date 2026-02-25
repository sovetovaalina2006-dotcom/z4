#include <iostream>
#include <gmpxx.h>
#include <iomanip>

int main() {
	
	mpf_set_default_prec(512);
	
    mpf_class x=192119201;
	mpf_class y=35675640;

mpf_class f=(1682*x*y*y*y*y+3*x*x*x+29*x*y*y-2*x*x*x*x*x+832)/107751.0;
std::cout << std::setprecision(30)<<f;
return 0;
}
