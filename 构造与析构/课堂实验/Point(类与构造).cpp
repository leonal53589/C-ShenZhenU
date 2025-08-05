#include<bits/stdc++.h>

using namespace std;
class point{
	double x,y;
public:
	point(double xv, double yv) : x(xv),y(yv) {}
	//有参构造，给x、y赋值参数
	double getX(){
		return x;
	}
	double getY(){
		return y;
	}
	double dist(point p)		//计算当前点到p的距离
	{
		double d=sqrt((x-p.getX())*(x-p.getX())+(y-p.getY())*(y-p.getY()));
		return d;
	}
	void print(){
		cout<<"Point("<<fixed<<setprecision(2)<<getX()<<','
		<<fixed<<setprecision(2)<<getY()<<")";
	}
};
inline void result(point p1, point p2, double d){
	cout<<"Distance of"<<' ';
	p1.print();
	cout<<' '<<"to"<<' ';
	p2.print();
	cout<<' '<<"is"<<' '<<fixed<<setprecision(2)<<d<<endl;	
}
int main(){
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
		double x1,y1,x2,y2;
		cin>>x1>>y1>>x2>>y2;
		point p1(x1,y1);
		point p2(x2,y2);
		double d=p2.dist(p1);
		result(p1,p2,d);
	}
	return 0;
}
