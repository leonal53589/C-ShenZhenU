#include<bits/stdc++.h>

using namespace std;

int main(){
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
		char c;
		cin.get(c);
		cin.ignore();
		string s;
		getline(cin, s);
		string ans;
		for(char C: s){
			if(C!=c) ans+=C; 
		}
		cout<<ans<<endl;
	}
	return 0;
}
