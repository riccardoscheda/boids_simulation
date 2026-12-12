
#include "frame.h"
#include "draw.h"

#define LIGHT

extern void cartesio();

void Frame::draw(){
if(!valid()){
  #if defined(LIGHT)

    GLfloat amb_light[] = { 0.4, 0.4, 0.4, 0.1 };
    GLfloat diffuse[] = { 0.6, 0.6, 0.6, 1 };
    GLfloat specular[] = { 0.7, 0.7, 0.3, 1 };
    glLightModelfv( GL_LIGHT_MODEL_AMBIENT, amb_light );
    glLightfv( GL_LIGHT0, GL_DIFFUSE, diffuse );
    glLightfv( GL_LIGHT0, GL_SPECULAR, specular );
    glEnable( GL_LIGHT0 );
    glEnable( GL_COLOR_MATERIAL );
    glShadeModel( GL_SMOOTH );
    glLightModeli( GL_LIGHT_MODEL_TWO_SIDE, GL_FALSE );
    glDepthFunc( GL_LEQUAL );
    glEnable( GL_DEPTH_TEST );
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0); 
    glClearColor(0.0, 0.0, 0.0, 1.0);
               
    #endif // LIGHT 

glClearColor(0.0,0.0,0.0,0);
  glViewport(0,0,w(),h());
  glMatrixMode(GL_PROJECTION);
  glLoadIdentity();
  gluPerspective(45.0f,w()/h(), 1, 150.0f);
  glMatrixMode(GL_MODELVIEW);
  glLoadIdentity();
  glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
  glLoadIdentity();
  gluLookAt(0,0,55,    0,0,0,     0,1,0);
  glEnable(GL_DEPTH_TEST);
  glEnable(GL_CULL_FACE);

 // init();
  cartesio();
  valid(1);
  }

	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT); 
		
	 glPushMatrix();
                 glRotated(ruotaZ,0,0,1); glRotated(ruotaX,1,0,0); glRotated(ruotaY,0,1,0);
                 glScalef(zoom,zoom,zoom);
		draw_scene();
  	glPopMatrix();
}
