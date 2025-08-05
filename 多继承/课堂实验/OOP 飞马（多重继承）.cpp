#include<bits/stdc++.h>

using namespace std;

class animal{
protected:
	int weight;
public:
	animal(int a): weight(a) {}
	void print(){
		cout<<"Animal:"<<endl<<"weight:"<<weight<<endl<<endl;
	}
};

class horse: virtual public animal{	//虚继承防止weight具有二义性 
protected:
	int dist;
public:
	horse(int a, int b): animal(a), dist(b) {}
	void print(){
		cout<<"Horse:"<<endl<<"weight:"<<weight<<endl<<"distance:"<<dist<<endl<<endl;	
	} 
};

class bird: virtual public animal{
protected:
	int height;
public:
	bird(int a, int c): animal(a), height(c) {}
	void print(){
		cout<<"Bird:"<<endl<<"weight:"<<weight<<endl<<"Height:"<<height<<endl<<endl;	
	} 	
}; 

class pegasus: public horse, public bird {
protected:
	bool state;
public:
	pegasus(int a, int b, int c, bool t): animal(a), horse(a,b), bird(a,c), state(t) {}
	void print(){
		cout<<"Pegasus:"<<endl<<"weight:"<<weight<<endl<<"distance:"<<dist<<endl<<"Height:"<<height<<endl;
		string ans1,ans2;
		if(state==1){ ans1="true"; ans2="false"; } 
		else { ans2="true"; ans1="false"; }
		cout<<"In the air?\n"<<ans1<<endl<<"On land?\n"<<ans2<<endl;
	} 	
};

int main(){
	int w, d, h;
	bool p;
	cin>>w>>d>>h>>p;
	animal obj1(w);
	obj1.print();
	horse obj2(w,d);
	obj2.print();
	bird obj3(w,h);
	obj3.print();
	pegasus obj4(w,d,h,p);
	obj4.print();
	return 0;
}
