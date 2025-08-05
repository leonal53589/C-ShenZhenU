#include<bits/stdc++.h>

using namespace std;

int main(){
	int a;
	cin>>a;
	if(a>=90&&a<=100) cout<<'A'<<endl;
	if(a>=80&&a<=89) cout<<'B'<<endl;
	if(a>=70&&a<=79) cout<<'C'<<endl;
	if(a>=60&&a<=69) cout<<'D'<<endl;
	if(a>=0&&a<=59) cout<<'F'<<endl;
	if(a<0||a>100) cout<<"error"<<endl;			
	return 0;
}
