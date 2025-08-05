#include<bits/stdc++.h>

using namespace std;

int main(){
	string s;
	while(getline(cin, s)){
		istringstream ss(s);
		int num;
		bool f=true;
		while(ss>>num){
			if(!f) cout<<" ";
			cout<<num+1;
			f=false;
		}
		cout<<" \n"; 
	}
	return 0;
}
