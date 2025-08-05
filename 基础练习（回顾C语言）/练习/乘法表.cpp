#include<bits/stdc++.h>

using namespace std;

int main(){
	int a;
	cin>>a;
	for(int i=1;i<=9;i++){
		cout<<' '<<i<<'*'<<' '<<a<<'=';
		if(i*a<10) cout<<' '<<i*a<<endl;
		else{
			cout<<i*a<<endl;
		}
	}			
	return 0;
}
