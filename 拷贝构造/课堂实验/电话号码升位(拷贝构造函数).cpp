#include<bits/stdc++.h>

using namespace std;
class pnum{
	string num;
public:
	pnum(string s) {num=s;} 
	string stall(){
		char* ans=new char[9];
		if(num[0]=='2'||num[0]=='3'||num[0]=='4'){
			ans[0]='8';
		}
		else if(num[0]=='5'||num[0]=='6'||num[0]=='7'||num[0]=='8'){
			ans[0]='2';
		}
		for(int i=1;i<=7;++i){
			ans[i]=num[i-1];
		}
		ans[8]='\0';
		string result(ans);
		delete[] ans;
		return result;
	}
	bool judge(){
		if(num[0]=='0'||num[0]=='1'||num[0]=='9'||num.length()!=7) return false;
		for(int i=0;i<num.length();++i) if(num[i]<'0'||num[i]>'9') return false;
		return true;
	}
	~pnum(){
		
	}
};
int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		pnum phone(s);
		if(!phone.judge()){
			cout<<"Illegal phone number"<<endl;
			continue;
		}
		else{
			string ss=phone.stall();
			cout<<ss<<endl;
		}
	}
	return 0;
}
