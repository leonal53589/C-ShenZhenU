//投票选举（字符串比较）
#include<iostream>
#include<string>

using namespace std;

int main(){
	int t;
	cin>>t;
	int L=0,Z=0,F=0;
	while(t--){
		string s;
		cin>>s;
		if(s=="Li") L++;
		else if(s=="Zhang") Z++;
		else if(s=="Fu") F++;
	}
	cout<<"Li:"<<L<<endl;
	cout<<"Zhang:"<<Z<<endl;
	cout<<"Fu:"<<F<<endl;	
	return 0;
}
