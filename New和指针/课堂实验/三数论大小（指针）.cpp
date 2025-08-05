//三数论大小（指针）
#include<iostream>
#include<algorithm>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int a[3];
		cin>>a[0]>>a[1]>>a[2];
		int *p=a;
		sort(a,a+3);
		for(int i=0;i<3;++i) cout<<*(p+2-i)<<' ';
		cout<<endl;
	}
	return 0;
}
