//¹Åµä¼ÓÃÜ£¨×Ö·û´®Óëstring£©
#include<iostream>

using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		for(int i=0;i<s.size();i++){
			if((s[i]>='A'&&s[i]<='V')||(s[i]>='a'&&s[i]<='v')) s[i]+=4;
			else if((s[i]>='W'&&s[i]<='z')||(s[i]>='w'&&s[i]<='z')) s[i]-=22;
		}
		cout<<s<<endl;
	}
	return 0;
}
