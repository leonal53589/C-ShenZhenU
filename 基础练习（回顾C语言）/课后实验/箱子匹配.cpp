//Ïä×ÓÆ¥Åä
#include<iostream>
#include<algorithm>

using namespace std;
int judge(int a[],int b[])
{
	sort(a,a+3);
	sort(b,b+3);
	for(int i=0;i<3;i++){
		if(a[i]>b[i]) return 0;
	}
	return 1;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		int a[3],b[3];
		for(int i=0;i<3;i++){
			cin>>a[i];
		}
		for(int i=0;i<3;i++){
			cin>>b[i];
		}
		if(judge(a,b)||judge(b,a)) cout<<"yes"<<endl;
		else cout<<"no"<<endl;		
	}
	return 0;
}
