#include <FL/gl.h>
#include "draw.h"
#include "Volatile.h"

#define CARTESIO  1

const int D = L+1;

void cartesio(void){

    
glColor3f(0.3,0.3,0.3);
double angle=0., x=0., y=0.;
for(int n=0;n<72;n=n+1){
	glRotated(n*2.5,0,1,0);

	glBegin(GL_LINE_LOOP);
		
		for(int i=0; i<50;i++){
			angle=2*M_PI*i/50;
			x=L*cos(angle);
			y=L*sin(angle);
			glVertex3f(x,y,0);
		}
	glEnd();
}

glBegin(GL_LINE_LOOP);

for(int i=0; i<50;i++){
	angle=2*M_PI*i/50;
	x=L*cos(angle);
	y=L*sin(angle);
	glVertex3f(y,0,x);
}

glEnd();

}
void griglia(void){			
  
  
    cartesio();

  
}



