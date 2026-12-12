
#include "form.h"


#define SCREEN_WIDTH  800
#define SCREEN_HEIGHT 800


//Controlli
void exit_callback(Fl_Widget *);
void ruotaX_callback(Fl_Widget *);
void ruotaY_callback(Fl_Widget *);
void ruotaZ_callback(Fl_Widget *);
void zoom_callback(Fl_Widget *);

//Controllo PESI
void WCohe_callback(Fl_Widget *);
void WAlli_callback(Fl_Widget *);
void WFlee_callback(Fl_Widget *);

Fl_Window       *form;
Frame         	*scene;
Fl_Button       *button;
Fl_Value_Slider *ruotaX,*ruotaY,*ruotaZ,*zoom, *WCoheS, *WAlliS, *WFleeS;


void exit_callback(Fl_Widget *)   { form->hide(); }
void ruotaX_callback(Fl_Widget *) { scene->ruotaX = 180*ruotaX->value(); }
void ruotaY_callback(Fl_Widget *) { scene->ruotaY = 180*ruotaY->value(); }
void ruotaZ_callback(Fl_Widget *) { scene->ruotaZ = 180*ruotaZ->value(); }
void zoom_callback(Fl_Widget *)   { scene->zoom = zoom->value(); }
void WCohe_callback(Fl_Widget *) {scene->WCohe = WCoheS->value();}
void WAlli_callback(Fl_Widget *) {scene->WAlli = WAlliS->value();}
void WFlee_callback(Fl_Widget *) {scene->WFlee = WFleeS->value();} 
//-----------------------------------------------------------------------------------------------

void CreateMyWindow(void) {
  int w_est,h_est;
  
  w_est= 23+SCREEN_WIDTH+230+23;   h_est= 23+SCREEN_HEIGHT+23;
     
  form=   new Fl_Window(w_est,h_est,"SWARM OF BOIDS");
  scene=  new Frame(23,23,SCREEN_WIDTH,SCREEN_HEIGHT, 0);
  //scene->tooltip(" OpenGl windows ");
  
  
  
  ruotaX= new Fl_Value_Slider(    w_est-230, 20+0*50,210,20,"Rotate X");
  ruotaY= new Fl_Value_Slider(    w_est-230, 20+1*50,210,20,"Rotate Y");
  ruotaZ= new Fl_Value_Slider(    w_est-230, 20+2*50,210,20,"Rotate Z");
  zoom  = new Fl_Value_Slider(    w_est-230, 20+3*50,210,20,"Zoom");
  WCoheS = new Fl_Value_Slider(    w_est-230, 20+5*50,210,20,"Cohesion");
  WAlliS = new Fl_Value_Slider(    w_est-230, 20+6*50,210,20,"Alignment");
  WFleeS = new Fl_Value_Slider(    w_est-230, 20+7*50,210,20,"Spacing");
  button= new Fl_Button(          w_est-230,h_est-130,210,110,"Exit");
  ruotaX->type(FL_HOR_NICE_SLIDER); ruotaX->bounds(-1,1); ruotaX->value(scene->ruotaX = 0);
  ruotaY->type(FL_HOR_NICE_SLIDER); ruotaY->bounds(-1,1); ruotaY->value(scene->ruotaY = 0);
  ruotaZ->type(FL_HOR_NICE_SLIDER); ruotaZ->bounds(-1,1); ruotaZ->value(scene->ruotaZ = 0);
  zoom->type(FL_HOR_NICE_SLIDER); zoom->bounds(0.1,10); zoom->value(scene->zoom = 1.0);
  WCoheS->type(FL_HOR_NICE_SLIDER); WCoheS->bounds(0.,1); WCoheS->value(scene->WCohe = 1./100);
  WAlliS->type(FL_HOR_NICE_SLIDER); WAlliS->bounds(0.,1); WAlliS->value(scene->WAlli = 1./50);
  WFleeS->type(FL_HOR_NICE_SLIDER); WFleeS->bounds(0.,1); WFleeS->value(scene->WFlee = 1.);
  ruotaX->callback(ruotaX_callback);
  ruotaY->callback(ruotaY_callback);
  ruotaZ->callback(ruotaZ_callback);
  zoom->callback(zoom_callback);
  WCoheS->callback(WCohe_callback);
  WAlliS->callback(WAlli_callback);
  WFleeS->callback(WFlee_callback);


  button->callback(exit_callback);
  ruotaX->tooltip(" Counterclockwise rotation on x");
  ruotaY->tooltip(" Counterclockwise rotation on y");
  ruotaZ->tooltip(" Counterclockwise rotation on z");	

  form->end();
  form->show();
  scene->show();

}
//-------------------------------------------------------------------------------------------------


