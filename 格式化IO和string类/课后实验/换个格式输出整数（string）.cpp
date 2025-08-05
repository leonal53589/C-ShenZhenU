#include<bits/stdc++.h>

using namespace std;

int a[3];
int main(){
	string s;
	cin>>s;
	if(s.length()==3){
		a[0]=s[2]-'0';
		a[1]=s[1]-'0';
		a[2]=s[0]-'0';
	}
	else if(s.length()==2){
		a[0]=s[1]-'0';
		a[1]=s[0]-'0';	
	}
	else a[0]=s[0]-'0';
	for(int i=s.length()-1;i>=0;--i){
		int t=a[i];
		int j=1;
		while(t--){
			if(i==2) cout<<'B';
			else if(i==1) cout<<'S';
			else{
				cout<<j;
				j++;
			}
		}
	}
	return 0;
}
