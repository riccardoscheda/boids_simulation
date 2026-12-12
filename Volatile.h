#pragma once

#include "PVector.h"
#include "frame.h"
using namespace std;

extern Frame *scene;

#define NMAX  300
#define L 30
#define RangeCohe 10.0
#define RangeAlli 1.5
#define RangeFlee 3.0
#define Speed 100



class Volatile{
	public:

	int	NCohe, NAlli, NFlee;
	PVector v, r;

	Volatile(){
		 v.setxyz(rand()%401-200, rand()%401-200, rand()%401-200); 
		 v.setMag(Speed);
		 r.setxyz(rand()%(L-1) -L/2, rand()%(L-1) -L/2, rand()%(L-1) -L/2);
	}

	double distanza(Volatile uccello){return  (uccello.r-r).modulo();}

	PVector rule1(Volatile MyFlock[]){
		NCohe=0;
		PVector rule1(0,0,0);
		for (int i=0; i< NMAX ; i++){
			if (distanza(MyFlock[i])>0.001 && distanza(MyFlock[i])<RangeCohe) { rule1=rule1 + MyFlock[i].r; NCohe++;}
		}
		if (NCohe) return (rule1*(1./NCohe)-r)*scene->WCohe;
		else { rule1.setxyz(0,0,0); return rule1; }
	}

	PVector rule2(Volatile MyFlock[]){
		NFlee=0;
		PVector rule2(0,0,0);
		for (int i=0; i< NMAX ; i++){
			if (distanza(MyFlock[i])>0.001 && distanza(MyFlock[i])<RangeFlee) { rule2 = rule2 - (MyFlock[i].r - r); NFlee++;}
		}
		if (NFlee) return (rule2*(1./NFlee))*scene->WFlee;
		else { rule2.setxyz(0,0,0); return rule2; }
	}

	PVector rule3(Volatile MyFlock[]){
		NAlli=0;
		PVector rule3(0,0,0);
		for (int i=0; i< NMAX ; i++){
			if (distanza(MyFlock[i])>0.001 && distanza(MyFlock[i])<RangeAlli) { rule3=rule3 + MyFlock[i].v; NAlli++;}
		}
		if (NAlli) return (rule3*(1./NAlli)-v)*scene->WAlli;
		else { rule3.setxyz(0,0,0); return rule3; }
	}

	PVector rule4( ){
		PVector pos = r; 
		pos.normalizza();
		pos = pos*(-1)*(scene->WCent/abs(L-r.modulo()));     
		return pos;
	}

} ;
