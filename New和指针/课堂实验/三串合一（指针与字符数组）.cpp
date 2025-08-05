//三串合一（指针与字符数组）
#include<iostream>
#include<string>

using namespace std;
struct str{
	string s;
	int start;
	int end;
};
int main(){
	int t;
	cin>>t;
	while(t--){
		str a[3];
		cin.ignore();
		for(int i=0;i<3;i++) getline(cin,a[i].s);
		for(int i=0;i<3;i++){
			cin>>a[i].start>>a[i].end;
		}
		string* result=new string();
		for(int i=0;i<3;i++){
			int len=a[i].end-a[i].start+1;
			*result+=a[i].s.substr(a[i].start-1,len);
		}
		cout<<*result<<endl;
		delete result;
	}
	return 0;
}
