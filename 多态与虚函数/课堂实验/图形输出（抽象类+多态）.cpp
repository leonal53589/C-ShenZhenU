#include<bits/stdc++.h>
#define pi 3.14159

using namespace std;

class shape{
protected:
	string name;
	double x, y;
public:    
	shape(double x=0, double y=0): x(x), y(y) {}    
	virtual string getName()const { return name; }    
	virtual double getX()const { return x; }    
	virtual double getY()const { return y; }    
	virtual double area()const { return 0.0; }    
	virtual double volume()const { return 0.0; }    
	virtual void shapeName()=0;	
};

class point: public shape{
public:
	point(double x, double y): shape(x, y) { shapeName(); }
	void shapeName()override { name="Point"; }
};

class cir: public point{
protected:
	double r;
public:
	cir(double x, double y, double cr): point(x, y), r(cr) { shapeName(); }
	void shapeName()override { name="Circle"; }
	double area()const override { return pi*r*r; }
};

class cyl: public cir{
protected:
	double h;
public:
	cyl(double x, double y, double r, double h): cir(x, y, r), h(h) { shapeName(); }
    void shapeName() override { name="Cylinder"; }
    double area()const override { return 2*pi*r*(r+h); }
    double volume()const override { return pi*r*r*h; }	
};

void print(shape* s){
	//static_cast<int>强转整数，避免四舍五入 
	cout<<s->getName()<<"--("<<fixed<<setprecision(1)<<s->getX()<<','<<fixed<<setprecision(1)<<s->getY()<<")--"<<static_cast<int>(s->area())<<"--"<<static_cast<int>(s->volume())<<endl;
}

int main(){
	double x, y, r, h;
	cin>>x>>y;
	shape* p=new point(x, y);
	cin>>x>>y>>r;
	shape* circle=new cir(x,y,r);
	cin>>x>>y>>r>>h;
	shape*cylinder=new cyl(x,y,r,h);
	print(p);
	print(circle);
	print(cylinder);
	delete p;
	delete circle;
	delete cylinder;
}
