#include<bits/stdc++.h>

using namespace std;
class mes{
	char state;
	string num;
	int type;
	int year;
	int mon;
	int day;
public:
	mes(){
		cin>>state>>num>>type>>year>>mon>>day;
		cout<<"Construct a new phone "<<num<<endl;
		print();
	}
	void print(){
		cout<<"类型=";
		if(state=='A') cout<<"机构||号码="<<num<<"||State=";
		if(state=='B') cout<<"企业||号码="<<num<<"||State=";
		if(state=='C') cout<<"个人||号码="<<num<<"||State=";
		if(state=='D') cout<<"备份||号码="<<num<<"X||State=";
		if(type==1) cout<<"在用"<<endl;
		else if(type==2) cout<<"未用"<<endl;
		else cout<<"停用||停机日期="<<year<<'.'<<mon<<'.'<<day<<endl; 		
	}
	void beif(){
		char inc=state;
		state='D';
		cout<<"Construct a copy of phone "<<num<<endl;
		print();
		state=inc;
	}
	void stopp(){
		cout<<"Stop the phone "<<num<<endl;
		type=3;
		print();
	}
}; 
int main(){
	int t;
	cin>>t;
	while(t--){
		mes phone;
		phone.beif();
		phone.stopp();
		cout<<"----"<<endl;
	} 
	return 0;
}
