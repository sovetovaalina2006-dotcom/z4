#include <stdio.h>
#include <gmp.h>


int main() {
		
	mpf_t x,y,f,t1,t2,t3,t4,t5;
	
	mpf_set_default_prec(512);
	mpf_init(x);
	mpf_init(y);
	mpf_init(f);
	mpf_init(t1);
	mpf_init(t2);
	mpf_init(t3);
	mpf_init(t4);
	mpf_init(t5);
	
	
   mpf_set_str(x,"192119201",10);
   mpf_set_str(y,"35675640",10);
   //
	mpf_pow_ui(t1,y,4);
	mpf_mul(t1,t1,x);
	mpf_mul_ui(t1,t1,1682);
	//
	mpf_pow_ui(t2,x,3);
	mpf_mul_ui(t2,t2,3);
	//
	mpf_pow_ui(t3,y,2);
	mpf_mul(t3,t3,x);
	mpf_mul_ui(t3,t3,29);
	//
	mpf_pow_ui(t4,x,5);
	mpf_mul_ui(t4,t4,2);
	//
	mpf_set_ui(t5,832);
	//
	mpf_add(f,t1,t2);
	mpf_add(f,f,t3);
	mpf_sub(f,f,t4);
	mpf_add(f,f,t5);
	
	mpf_div_ui(f,f,107751);
	
	gmp_printf("Result: %.10Fg\n",f);
	

	
	
	
	mpf_clear(x);
	mpf_clear(y);
	mpf_clear(f);
	mpf_clear(t1);
	mpf_clear(t2);
	mpf_clear(t3);
	mpf_clear(t4);
	mpf_clear(t5);
	

return 0;

return 0;
}
