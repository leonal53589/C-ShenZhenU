#include<bits/stdc++.h>

using namespace std;

class doc{
protected:
	string name;
public:
	doc(string n) : name(n) { cout<<"Create Document Class"<<endl; }
	void print(){ cout<<"Document Name is "<<name<<endl; }
	~doc(){ cout<<"Delete Document Class"<<endl; }		
};

class book:public doc{
	int pageCount;
public:
	book(string n, int m) : doc(n), pageCount(m) {
		cout<<"Create Book Class"<<endl;
	}
	void bprint(){
		doc::print();
		cout<<"PageCount is "<<pageCount<<endl;
	}
	~book(){ cout<<"Delete Book Class"<<endl; }
};

int main(){
	string n;
	int m;
	cin>>n>>m;
	book docx(n, m);
	docx.bprint();
	return 0;
}
