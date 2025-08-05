//货币兑换（指针与常量）
#include<iostream>
#include<iomanip>

using namespace std;

int main(){
	double my=6.2619,oy=6.6744,ry=0.0516,gy=0.8065;
	const double *pmy=&my,*poy=&oy,*pry=&ry,*pgy=&gy;
	int t;
	cin>>t;
	while(t--){
		char sty;
		double money;
		cin>>sty>>money;
		if(sty=='D') cout<<fixed<<setprecision(4)<<(*pmy)*money<<endl;
		else if(sty=='E') cout<<fixed<<setprecision(4)<<(*poy)*money<<endl;
		else if(sty=='Y') cout<<fixed<<setprecision(4)<<(*pry)*money<<endl;
		else if(sty=='H') cout<<fixed<<setprecision(4)<<(*pgy)*money<<endl;
	}
	return 0;
}
