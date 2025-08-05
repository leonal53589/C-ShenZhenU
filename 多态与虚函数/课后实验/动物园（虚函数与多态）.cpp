#include<bits/stdc++.h>

using namespace std;

class animal{
protected:
	string name;
	int age;
public:
	animal(string n, int a): name(n), age(a) {}
	virtual void speak()=0;
};

class tiger: public animal{
protected:
	
public:
	tiger(string n, int a): animal(n, a) {}
	void speak(){
		cout<<"Hello,I am "<<name<<",AOOO."<<endl;
	}
};

class pig: public animal{
protected:
	
public:
	pig(string n, int a): animal(n, a) {}
	void speak(){
		cout<<"Hello,I am "<<name<<",HENGHENG."<<endl;
	}
};

class duck: public animal{
protected:
	
public:
	duck(string n, int a): animal(n, a) {}
	void speak(){
		cout<<"Hello,I am "<<name<<",GAGA."<<endl;
	}
};

class dog: public animal{
protected:
	
public:
	dog(string n, int a): animal(n, a) {}
	void speak(){
		cout<<"Hello,I am "<<name<<",WangWang."<<endl;
	}
};

int main(){
	int t;
	cin>>t;
	while(t--){
		string type, name;
		int age;
		cin>>type>>name>>age;
		if(type=="Tiger"){
			tiger obj(name, age);
			obj.speak();
		}
		else if(type=="Dog"){
			dog obj(name, age);
			obj.speak();
		}
		else if(type=="Duck"){
			duck obj(name, age);
			obj.speak();
		}
		else if(type=="Pig"){
			pig obj(name, age);
			obj.speak();
		}
		else{
			cout<<"There is no "<<type<<" in our Zoo."<<endl;
		}
	}
	return 0;
}
