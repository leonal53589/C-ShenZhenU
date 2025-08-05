#include<bits/stdc++.h>

using namespace std;
int jc(int n){
	int i,result=1;
	for(i=1;i<=n;i++) result*=i;
	return result;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		int n,m,r;
		cin>>n>>m;
		r=jc(n)/(jc(m)*jc(n-m));
		cout<<r<<endl;
	}			
	return 0;
}
