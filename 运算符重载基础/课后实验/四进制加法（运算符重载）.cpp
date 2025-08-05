#include<bits/stdc++.h>

using namespace std;

class num{
	string n;
public:
	num(string s): n(s) {}
	string getN(){ return n; }
	num operator +(num a){
		string anum=a.getN();
		int len1=n.length();
		int len2=anum.length();
		vector<int> num1(30,0);
		vector<int> num2(30,0);
		for(int i=0;i<len1;++i) num1[len1-i-1]=n[i]-'0';
		for(int i=0;i<len2;++i) num2[len2-i-1]=anum[i]-'0';
		int len=max(len1,len2);
		vector<int> ans(31,0);
		for(int i=0;i<len;++i){
			ans[i]+=num1[i]+num2[i];
			if(ans[i]>=4){
				ans[i+1]+=(ans[i]/4);
				ans[i]%=4;
			}
		}
		if(ans[len]>0) len++;
		string result;
		for(int i=len-1;i>=0;--i) result+=to_string(ans[i]);
		return num(result);
	}
	void print(){ cout<<getN()<<endl; }
};

int main(){
	int t;
	cin>>t;
	num ans("0");
	while(t--){
		string s;
		cin>>s;
		num obj(s);
		ans=(ans+obj);
	}
	ans.print();
	return 0;
}
