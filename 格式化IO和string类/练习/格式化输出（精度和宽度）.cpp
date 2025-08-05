#include<bits/stdc++.h>

using namespace std;

int main(){
	double n1;
	int p1;
	cin>>n1>>p1;
	cout<<fixed<<setprecision(p1)<<n1<<endl;
	int n2, w2;
	cin>>n2>>w2;
	//setw()函数实现设置宽度 
	cout<<setw(w2)<<n2<<endl;		//默认右对齐 
	string s3;
	int w3;
	char c3;
	cin>>s3>>w3>>c3;
	//setfill()设置填充字符 
	cout<<setfill(c3)<<setw(w3)<<left<<s3<<endl;		//left改为左对齐 
	return 0;
}
