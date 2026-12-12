
#include "Volatile.h"
#include "draw.h"


extern void griglia();
extern double t;
extern double dt;
extern void equazioni(Volatile*);

Volatile flock[NMAX];


void draw_cono(int n){

  GLUquadricObj *cono,*cerchio;
  cerchio= gluNewQuadric();
  cono= gluNewQuadric();
  double a = -flock[n].r.pz/flock[n].r.modulo();
  double angle = acos(a);
  glRotated(angle*360/(2*M_PI),flock[n].v.py*(-1),flock[n].v.px,0);
 
  gluCylinder(cono, 0.1 , 0,0.5,10,10);
  glRotated(180,0,1,0);
  gluDisk(cerchio,0,0.1,10,10);
}

void draw_scene(void){
	glColor3f(1,1,1);
	griglia();

	equazioni(flock);
	t+=dt;

	for(int n=0;n < NMAX ;n++){
	glColor3f(0.2+0.05*n,0.4*0.02*n,1-0.01*n);
		glPushMatrix();
                
		 	glTranslated(flock[n].r.px,flock[n].r.py,flock[n].r.pz);
		 	draw_cono(n);
		glPopMatrix();
	}
}






