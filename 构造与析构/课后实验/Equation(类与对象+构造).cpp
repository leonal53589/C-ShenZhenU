//Equation(类与对象+构造)
#include<bits/stdc++.h>
#define sp fixed<<setprecision(2)
using namespace std;
class EQ{
	double a,b,c;
public:
	EQ(){
		a=1.0; b=1.0; c=0;
	}
	void set(){
		double ta, tb, tc;
		cin>>ta>>tb>>tc;
		a=ta; b=tb; c=tc;
	}
	double dert(){
		double D=b*b-4*a*c;
		return D;
	}
	void getrool(){
		if(dert()>0.0){
			double x1=(-b+sqrt(dert()))/(2.0*a);
			double x2=(-b-sqrt(dert()))/(2.0*a);
			cout<<"x1="<<sp<<max(x1,x2)<<' '<<"x2="<<sp<<min(x1,x2)<<endl;
		}
		else if(dert()==0.0){
			double x=(-b)/(2.0*a);
			if(x==0.0) cout<<"x1=x2=0.00"<<endl;
			else cout<<"x1=x2="<<sp<<x<<endl;
		}
		else{
			double rd=-dert();
			double xt=(-b)/(2.0*a);
			double xf=sqrt(rd)/(2.0*a);
			if(xt==0.0&&xf!=1.0) cout<<"x1="<<sp<<xf<<"i x2="<<'-'<<sp<<xf<<'i'<<endl;
			else if(xt==0.0&&xf==1.0) cout<<"x1=i x2=-i"<<endl;
			else if(xt!=0.0&&xf==1.0) cout<<"x1="<<sp<<xt<<'+'<<"i x2="<<sp<<xt<<'-'<<'i'<<endl;
			else cout<<"x1="<<sp<<xt<<'+'<<xf<<"i x2="<<sp<<xt<<'-'<<xf<<'i'<<endl;
		}
	}
};
int main(){
	int t;
	cin>>t;
	while(t--){
		EQ func;
		func.set();
		func.getrool();
	}
	return 0;
}
