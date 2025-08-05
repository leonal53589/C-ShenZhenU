#include<bits/stdc++.h>

using namespace std;

class shape{
public:
	virtual void Circumference()=0; 
}; 
class cir: public shape{
protected:
	double r;
public:
	cir(double cr): r(cr) {}
	virtual void Circumference(){
		double c=6.28*r;
		printf("Circumference of Circle: %.2lf\n",c);
	}
};

class squ: public shape{
protected:
	double d;
public:
	squ(double cd): d(cd) {}
	virtual void Circumference(){
		double c=4*d;
		printf("Circumference of Square: %.2lf\n",c);
	}
};

class rec: public shape{
protected:
	double l,w;
public:
	rec(double cl, double cw): l(cl), w(cw) {}
	virtual void Circumference(){
		double c=2*(l+w);
		printf("Circumference of Rectangle: %.2lf\n",c);
	}
};

int main(){
	int t;
	cin>>t;
	while(t--){
		double r, d, l, w;
		cin>>r>>d>>l>>w;
		cir circle(r);
		squ square(d);
		rec rectangle(l,w);
		circle.Circumference();
		square.Circumference();
		rectangle.Circumference();
	}
	return 0;
}
