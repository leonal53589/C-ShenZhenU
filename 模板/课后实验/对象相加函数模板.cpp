#include<bits/stdc++.h>

using namespace std;

class Cclock{
	int h, m, s;
public:
	Cclock(int h=0, int m=0, int s=0): h(h), m(m), s(s) {}
	int geth()const { return h; }
	int getm()const { return m; }
	int gets()const { return s; }
	friend ostream& operator <<(ostream& os, Cclock& obj){
		os<<obj.h<<' '<<obj.m<<' '<<obj.s<<endl;
		return os;
	}
};
class Crmb{
	int y, j ,f;
public:
	Crmb(int y=0, int j=0, int f=0): y(y), j(j), f(f) {}
	int gety()const { return y; }
	int getj()const { return j; }
	int getf()const { return f; }
	friend ostream& operator <<(ostream& os, Crmb& obj){
		os<<obj.y<<' '<<obj.j<<' '<<obj.f<<endl;
		return os;
	}
};

template<typename T>
T add(const T& a, const T& b, int n){	//nÊÇ½øÖÆ 
	int sum1=a.gets()+b.gets();
	int carry1=sum1/n;
	int rem1=sum1%n;
	int sum2=a.getm()+b.getm()+carry1;
	int carry2=sum2/n;
	int rem2=sum2%n;
	int sum3=a.geth()+b.geth()+carry2;
	return T(sum3, rem2, rem1);
}

template<>
Crmb add<Crmb>(const Crmb& a, const Crmb& b, int n){
	int sum1=a.getf()+b.getf();
	int carry1=sum1/n;
	int rem1=sum1%n;
	int sum2=a.getj()+b.getj()+carry1;
	int carry2=sum2/n;
	int rem2=sum2%n;
	int sum3=a.gety()+b.gety()+carry2;
	return Crmb(sum3, rem2, rem1);	
}

int main(){
	int h1, m1, s1, h2, m2, s2;
	int y1, j1, f1, y2, j2, f2;
	cin>>h1>>m1>>s1;
	cin>>h2>>m2>>s2;
	cin>>y1>>j1>>f1;
	cin>>y2>>j2>>f2;
	Cclock c1(h1, m1, s1), c2(h2, m2, s2), c;
	Crmb r1(y1, j1, f1), r2(y2, j2, f2), r; 
	c=add(c1, c2, 60);
	r=add(r1, r2, 10);
	cout<<c;
	cout<<r;
	return 0;
}
