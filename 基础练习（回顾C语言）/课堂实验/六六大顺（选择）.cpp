//66´óË³
#include<iostream>

using namespace std;
int isnum(int n){
	if(n%6==0) return 1;
	if(n>=100000&&n<=999999) return 1;
	if(n-(n/10)*10==6) return 1;
	return 0;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		int num;
		cin>>num;
		if(isnum(num)) cout<<"Yes"<<endl;
		else{
			cout<<"No"<<endl;
		}
	}
	return 0;
}
