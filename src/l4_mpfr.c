#include <stdio.h>
#include <mpfr.h>


int main() {
	
	mpfr_t x,y,f,t1,t2,t3,t4,t5;
	mpfr_init2(x,512);
	mpfr_init2(y,512);
	mpfr_init2(f,512);
	mpfr_init2(t1,512);
	mpfr_init2(t2,512);
	mpfr_init2(t3,512);
	mpfr_init2(t4,512);
	mpfr_init2(t5,512);
	
	
	
   mpfr_set_str(x,"192119201",10,MPFR_RNDN);
   mpfr_set_str(y,"35675640",10,MPFR_RNDN);
   //
	mpfr_pow_ui(t1,y,4,MPFR_RNDN);
	mpfr_mul(t1,t1,x,MPFR_RNDN);
	mpfr_mul_ui(t1,t1,1682,MPFR_RNDN);
	//
	mpfr_pow_ui(t2,x,3,MPFR_RNDN);
	mpfr_mul_ui(t2,t2,3,MPFR_RNDN);
	//
	mpfr_pow_ui(t3,y,2,MPFR_RNDN);
	mpfr_mul(t3,t3,x,MPFR_RNDN);
	mpfr_mul_ui(t3,t3,29,MPFR_RNDN);
	//
	mpfr_pow_ui(t4,x,5,MPFR_RNDN);
	mpfr_mul_ui(t4,t4,2,MPFR_RNDN);
	//
	mpfr_set_ui(t5,832,MPFR_RNDN);
	//
	mpfr_add(f,t1,t2,MPFR_RNDN);
	mpfr_add(f,f,t3,MPFR_RNDN);
	mpfr_sub(f,f,t4,MPFR_RNDN);
	mpfr_add(f,f,t5,MPFR_RNDN);
	
	mpfr_div_ui(f,f,107751,MPFR_RNDN);
	
	mpfr_out_str(stdout,10,8,f,MPFR_RNDN);
	mpfr_clear(x);
	mpfr_clear(y);
	mpfr_clear(f);
	mpfr_clear(t1);
	mpfr_clear(t2);
	mpfr_clear(t3);
	mpfr_clear(t4);
	mpfr_clear(t5);
	

//mpfr_t::mpreal f=(1682*x*y*y*y*y+3*x*x*x+29*x*y*y-2*x*x*x*x*x+832)/107751.0;
//std::cout << std::setprecision(30)<<f;
return 0;
}
