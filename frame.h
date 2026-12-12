#pragma once


#include "draw.h"




class Frame : public Fl_Gl_Window {

 void draw();
 void init();
public :
   double ruotaX,ruotaY,ruotaZ,zoom;
    double  WCohe, WAlli, WFlee, WCent=5.;
 Frame(int x, int y, int w, int h, const char *l=0) : Fl_Gl_Window(x,y,w,h,l) {}
};

