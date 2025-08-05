//不三不四喜七之数(选择+循环)
#include<iostream>

using namespace std;
int isnum(int n){
	if((n%3!=0)&&(n%4!=0)&&(n%7==0)){
		return 1;
	}
	return 0;
}
int main(){
	int n;
	cin>>n;
	while(n--){
		int a,flag=0;
		cin>>a;
		for(int i=1;i<=a;i++){
			if(isnum(i)) flag++;
		}
		cout<<flag<<endl;
	}
	return 0;
}
