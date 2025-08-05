//小票输入输出（结构体）
#include<bits/stdc++.h>

using namespace std;
struct imfor{
	string name;
	string num;
	string op;
	string source;
	string date;
	string cardnum;
	string time;
	string money;
};
void turns(imfor& a){		//要用引用传递 
	int start=4;
	int end=a.cardnum.length()-4;
	for(int i=start;i<end;++i) a.cardnum[i]='*';
}

int main(){
	int t;
	cin>>t;
	imfor a[t];
	for(int i=0;i<t;++i)
		cin>>a[i].name>>a[i].num>>a[i].op>>a[i].source>>a[i].date>>a[i].cardnum>>a[i].time>>a[i].money;
	for(int i=0;i<t;++i){
		turns(a[i]);
		cout<<"Name:"<<' '<<a[i].name<<endl;
		cout<<"Terminal:"<<' '<<a[i].num<<' '<<"operator:"<<' '<<a[i].op<<endl;
		cout<<"Card"<<' '<<"Issuers:"<<' '<<a[i].source<<' '<<"Validity:"<<' '<<a[i].date<<endl;
		cout<<"CardNumber:"<<' '<<a[i].cardnum<<endl;
		cout<<"Traded:"<<' '<<a[i].time<<endl;
		cout<<"Costs:"<<' '<<'$'<<a[i].money<<endl;
		cout<<endl;
	}	
	return 0;
}
