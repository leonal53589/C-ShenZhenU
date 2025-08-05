//OOP职工信息(结构)
#include<bits/stdc++.h>

using namespace std;
struct chew{
	string name;
	int wy;
	int earn;
};
void add(vector<chew>& a){		//使用了vector容器来存储chew结构体类型的元素,&表示引用传递
	for(auto& employee : a){		//遍历容器中的每个元素
		//employee是容器中元素的一个副本，在每次循环迭代时会引用各个容器中元素 
		if(employee.wy>=30) employee.earn+=100;
	}
}

int main(){
	vector<chew> a(5);
	for(int i=0;i<5;++i) cin>>a[i].name>>a[i].wy>>a[i].earn;
	cout<<"原始工资"<<endl;
	cout<<"姓名"<<' '<<"年限"<<' '<<"工资"<<endl;	
	for(int i=0;i<5;++i){
		cout<<a[i].name<<' '<<a[i].wy<<' '<<a[i].earn<<endl; 
	}	
	add(a);
	cout<<"加薪后工资"<<endl;
	cout<<"姓名"<<' '<<"年限"<<' '<<"工资"<<endl;	
	for(int i=0;i<5;++i){
		cout<<a[i].name<<' '<<a[i].wy<<' '<<a[i].earn;
		if(i<4) cout<<endl; 
	}
	return 0;
}
