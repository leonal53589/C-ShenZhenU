#include<bits/stdc++.h>

using namespace std;
class Ctri{
	double a, b, c;
	double s;
public:
	Ctri(double ina, double inb, double inc): a(ina), b(inb), c(inc){}
	bool judge(){
		if(a+b<=c||a+c<=b||b+c<=a) return false;
		return true;
	}
	void print(){
		if(!judge()){
			cout<<"no triangle"<<endl;
			return;
		}
		else{
			double m1=fabs(a*a+b*b-c*c), m2=fabs(a*a+c*c-b*b), m3=fabs(b*b+c*c-a*a);
			if((a==b&&a!=c)||(a==c&&a!=b)||(b==c&&b!=a)){
				if(m1<0.001||m2<0.001||m3<0.001) cout<<"isosceles right triangle,"<<' ';
				else cout<<"isosceles triangle,"<<' ';
			}
			else if(a==b&&a==c) cout<<"equilateral triangle,"<<' ';
			else if(m1<0.001||m2<0.001||m3<0.001) cout<<"right triangle,"<<' ';
			else cout<<"general triangle,"<<' ';
		}
		double p=(a+b+c)/2;
		s=sqrt(p*(p-a)*(p-b)*(p-c));
		cout<<fixed<<setprecision(1)<<s<<endl;
	}
	~Ctri(){}
};
int main(){
	int t;
	cin>>t;
	while(t--){
		double a, b, c;
		cin>>a>>b>>c;
		Ctri geo(a,b,c);
		geo.print();
	}
	return 0;
}
