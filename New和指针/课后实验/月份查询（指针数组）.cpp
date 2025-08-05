//月份查询（指针数组）
#include<iostream>

using namespace std;

int main(){
	int t;
	cin>>t;
	string month[12]={"January","February","March","April","May","June","July","August","September","October","November","December"};
	while(t--){
		int mon;
		cin>>mon;
		string *pm=&month[0];
		if(mon>=1&&mon<=12) cout<<*(pm+mon-1)<<endl;
		else cout<<"error"<<endl;	
	}
	return 0;
}
