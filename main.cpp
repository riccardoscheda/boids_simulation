#include <iostream>
#include<stdlib.h>
#include<stdio.h>
#include "draw.h"
#include "form.h"


using namespace std;

extern Frame *scene;

void(idle_cb(void*)){
scene->redraw();
} 

int main() {
CreateMyWindow();
Fl::add_idle(idle_cb, 0);
Fl::run();
return 0;

}
