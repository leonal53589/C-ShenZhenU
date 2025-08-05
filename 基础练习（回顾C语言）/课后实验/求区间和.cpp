//求区间和
#include<iostream>

using namespace std;

int main(){
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++) cin>>a[i];
	int left,right;
	cin>>left>>right;
	int sum=0;
	for(int i=left-1;i<=right-1;i++) sum+=a[i];
	cout<<sum<<endl;
	return 0;
}
