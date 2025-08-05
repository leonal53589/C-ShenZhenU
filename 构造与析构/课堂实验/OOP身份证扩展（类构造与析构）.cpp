#include<bits/stdc++.h>

using namespace std;
class card{
	string onum;
	string nnum;
public:
	card(){
		getline(cin,onum);
		cout<<"construct ID="<<onum<<endl;
	}
	void transform(){
		string s1=onum;
		char s2[19];
		for(int i=0;i<6;++i) s2[i]=s1[i];
		s2[6]='1';
		s2[7]='9';
		for(int i=8;i<17;++i) s2[i]=s1[i-2];
		int a[17]={0};
		for(int i=0;i<17;++i) a[i]=s2[i]-'0';
		int b[17]={7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2};
		char c[11]={'1','0','X','9','8','7','6','5','4','3','2'};
		int sum=0;
		for(int i=0;i<17;++i) sum+=a[i]*b[i];
		s2[17]=c[sum%11];
		s2[18]='\0';
		nnum=s2;
		cout<<"upgrade ID="<<nnum<<endl;
	}
	~card(){
		cout<<"destruct ID="<<nnum.substr(14,4)<<endl;
	}
};
signed main() {
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
		card identity;
		identity.transform();
	} 
	return 0;
}
