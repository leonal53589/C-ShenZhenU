#include<bits/stdc++.h>

using namespace std;

int main() {
	int t;

	cin>>t;
	cin.ignore();
	while(t--){
		string str;
		getline(cin, str);
		char a[100]={0};
		int j=0;
		for(int i=0;i<str.length();++i){
			if(str[i]==' ') continue;
			a[j++]=str[i];
		}
		cout<<a<<endl;
	}
	return 0;
}
