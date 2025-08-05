//三数论大小（引用）
#include<iostream>
#include<algorithm>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int a,b,c;
		cin>>a>>b>>c;
		int &ta=a,&tb=b,&tc=c;
		int num[3]={ta,tb,tc};
		sort(num,num+3);
		for(int i=2;i>=0;--i){
			cout<<num[i];
			if(i>0) cout<<' ';
		}
		cout<<endl;
	}
	return 0;
}
