//数字判断（指针为函数参数）
#include<iostream>
#include<string>

using namespace std;
int n;
int isNumber(char* s){
		for(int i=0;i<n;++i){
		if(*(s+i)<'0'||*(s+i)>'9') return -1;
	}
	int a[n];
	for(int i=0;i<n;++i) a[i]=*(s+i)-'0';
	int num=0;
	for(int i=0;i<n;++i){
		num+=a[i];
		if(i<n-1) num*=10;
	} 
	return num;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		n=s.length();
		char* p=&s[0];
		if(isNumber(p)==-1) cout<<-1<<endl;
		else cout<<isNumber(p)<<endl; 
	}
	return 0;
}
