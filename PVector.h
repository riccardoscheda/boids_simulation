#pragma once

#include <iostream>
#include <cmath>
using namespace std;

class PVector {

	public:
	double px,py,pz;

	PVector(){};
	PVector(double x,double y,double z) : px(x), py(y), pz(z) {};

	double setxyz(double x,double y,double z) {px = x; py=y; pz=z;};

	double getComp(int i){
		switch(i){
			case 0: return px; break;
			case 1: return py; break;
			case 2: return pz; break;
		}
	}

	void setComp(int i, double b){
		switch(i){
			case 0: px=b; break;
			case 1: py=b; break;
			case 2: pz=b; break;
		}
	}

	PVector operator= (PVector b){
		px = b.px;
	      	py = b.py;
	      	pz = b.pz;
	}

	PVector operator+ (PVector a){ 
		PVector res;
		res.px= px+a.px;
		res.py= py+a.py;
		res.pz= pz+a.pz;
	  return res;
	}

	PVector operator- (PVector a) { 
		PVector res;
		res.px= px-a.px;
		res.py= py-a.py;
		res.pz= pz-a.pz;
	  return res;
	}

	PVector operator* (double A) { 
		PVector res;
		res.px = px*A;
		res.py = py*A;
		res.pz = pz*A;
	  return res;
	}
	
	//Prodotto scalare Euclideo
	double operator* (PVector a){
		return px*a.px + py*a.py + pz*a.pz;
	}
	
	//Prodotto Vettoriale
	PVector operator% (PVector a){
		PVector res;
		res.px = a.pz*py - a.py*pz;
		res.py = a.px*pz - a.pz*px;
		res.pz = a.py*px - a.px*py;
		return res;
	}
	
	double modulo() { return sqrt(px*px+py*py+pz*pz); }

	PVector normalizza(){	
		double m = modulo();
		if(m) setxyz(px/m,py/m,pz/m);
		return *this;
	}

	void setMag(double Mag){
		double m = modulo();	
		if(m) setxyz(px/m*Mag, py/m*Mag, pz/m*Mag);
	}

	void print(){
		cout<<"px = "<<px<<"  ";
		cout<<"py = "<<py<<"  ";
		cout<<"pz = "<<pz<<"\n";
	}

};




