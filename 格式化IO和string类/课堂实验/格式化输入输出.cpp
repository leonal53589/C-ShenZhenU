#include<bits/stdc++.h>

using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		char c, a;
		int w;
		char f;
		cin>>c>>a>>w>>f;
		if(a=='-') cout<<left;
		else cout<<right;
		cout<<setfill(f)<<setw(w)<<c<<endl;
	}
	return 0;
}
