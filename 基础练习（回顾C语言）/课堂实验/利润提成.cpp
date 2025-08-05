//ÀûÈóÌá³É
#include<iostream>

using namespace std;

int main(){
	long n,m;
	cin>>n;
	if(n<=100000) cout<<0.1*n<<endl;
	else if(n>100000&&n<=200000){
		m=10000+0.075*(n-100000);
		cout<<m<<endl;
	}
	else if(n>200000&&n<=400000){
		m=10000+7500+0.05*(n-200000);
		cout<<m<<endl;
	}
	else if(n>400000&&n<=600000){
		m=10000+7500+10000+0.03*(n-400000);
		cout<<m<<endl;
	}
	else if(n>600000&&n<=1000000){
		m=10000+7500+10000+6000+0.015*(n-600000);
		cout<<m<<endl;
	}
	else{
		m=10000+7500+10000+6000+0.015*400000+0.01*(n-1000000);
		cout<<m<<endl;
	}
	return 0;
}
