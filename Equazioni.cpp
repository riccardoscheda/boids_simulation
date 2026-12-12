
#include "Volatile.h"



double t = 0.0;
double dt = 0.001;


void equazioni(Volatile stormo[]){
	for(int n=0;n<NMAX;n++){
                stormo[n].r = (stormo[n].r) + (stormo[n].v)*dt ; 
		stormo[n].v = stormo[n].v + stormo[n].rule1(stormo) 
					  + stormo[n].rule2(stormo) 
					  + stormo[n].rule3(stormo) 
					  + stormo[n].rule4();
		stormo[n].v.setMag(Speed);		
	}
}

