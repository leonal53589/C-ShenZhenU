//学生类定义（类和对象）
#include<bits/stdc++.h>

using namespace std;
class student{
public:
	string name;
	string num;
	string academy;
	string research;
	string sex;
	string place;
	string phone;
	void setmen(){
	cin>>name>>num>>academy>>
		research>>sex>>place>>phone;
	}
	void coutmen(){
		cout<<name<<' '<<
		num<<' '<<
		academy<<' '<<
		research<<' '<<
		sex<<' '<<
		place<<' '<<
		phone<<endl;		
	}
};

int main(){
	int n;
	cin>>n;
	vector<student> stu(n);
	for(int i=0;i<n;++i) stu[i].setmen();
	for(int i=0;i<n;++i) stu[i].coutmen();
	
	return 0;
}
