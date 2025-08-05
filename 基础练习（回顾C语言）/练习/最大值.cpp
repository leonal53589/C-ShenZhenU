#include<bits/stdc++.h>

using namespace std;

int main(){
	double a,b,c;
	cin>>a>>b>>c;
	double d=max(a,b);
	if(d<c) cout<<c<<endl;
	else cout<<d<<endl;
	return 0;
}
