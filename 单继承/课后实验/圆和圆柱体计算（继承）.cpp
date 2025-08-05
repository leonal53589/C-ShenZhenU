#include<bits/stdc++.h>

using namespace std;

class cpoint{
protected:
	int x; int y;	
public:
	cpoint(int tx, int ty) : x(tx),y(ty) {}
};

class ccir: public cpoint{
protected:
	double r;
public:
	ccir(int tx, int ty, int tr) : cpoint(tx, ty), r(tr) {}
	double area(){ return 3.14*r*r; }
	void ciprint(){
		cout<<"Circle:("<<x<<","<<y<<"),"<<r<<endl;		
		cout<<"Area:"<<area()<<endl;
	}
};

class ccyl: public ccir{
protected:
	int h;
public:
	ccyl(int tx, int ty, int tr, int th) : ccir(tx, ty, tr), h(th) {
		cout<<"Cylinder:("<<x<<","<<y<<"),"<<r<<","<<h<<endl;
	}
	double volume() { return area()*h; }
	void cyprint(){
		cout<<"Volume:"<<volume()<<endl;
	}
};

int main(){
	int a1, b1, r1;
	int a2, b2, r2, h;
	cin>>a1>>b1>>r1;
	ccir men1(a1, b1, r1);
	men1.ciprint();
	cin>>a2>>b2>>r2>>h; 
	ccyl men2(a2, b2, r2, h);
	men2.cyprint();
	return 0;
}
