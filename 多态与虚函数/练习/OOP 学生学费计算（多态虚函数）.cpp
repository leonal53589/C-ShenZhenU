#include<bits/stdc++.h>

using namespace std;

class stu{
protected:
	string name;
	string num;
public:
	stu(string s1, string s2): num(s1), name(s2) {}
	virtual void display(){
		cout<<name<<' '<<num<<' '<<2000<<endl;
	}
};

class yjstu: public stu{
protected:
	string tech;
public:
	yjstu(string s1, string s2, string s3): stu(s1,s2), tech(s3) {}
	virtual void display(){
		cout<<name<<' '<<num<<' '<<tech<<' '<<1000<<endl;
	}
};

int main(){
	int t;
	cin>>t;
	while(t--){
		char sty;
		cin>>sty;
		if(sty=='G'){
			string num, name, tech;
			cin>>num>>name>>tech;
			yjstu obj(num,name,tech);
			obj.display();
		}
		else if(sty=='S'){
			string num, name;
			cin>>num>>name;
			stu obj(num,name);
			obj.display();
		}
	}
	return 0;
}
