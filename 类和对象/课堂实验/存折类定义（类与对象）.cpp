//存折类定义（类与对象）
#include<bits/stdc++.h>

using namespace std;
class CAccount{
private:
	string account;
	string name;
	int money;
	int inm;
	int outm;
public:
	void getaccount(){
		cin>>account>>name>>money;
		cout<<name<<"'s balance"<<' '<<"is"<<' '<<money<<endl;
	}
	void inmon(){
		cin>>inm;
		money+=inm;
		cout<<"saving ok!"<<endl;
		cout<<name<<"'s balance"<<' '<<"is"<<' '<<money<<endl;
	}
	void outmon(){
		cin>>outm;
		if(outm<=money){
			money-=outm;
			cout<<"withdraw ok!"<<endl;
			cout<<name<<"'s balance"<<' '<<"is"<<' '<<money<<endl;			
		}
		else{
			cout<<"sorry! over limit!"<<endl;
			cout<<name<<"'s balance"<<' '<<"is"<<' '<<money<<endl;
		}
	}
};

int main(){
	CAccount a,b;
	a.getaccount();
	a.inmon();
	a.outmon();
	b.getaccount();
	b.inmon();
	b.outmon();
	return 0;
}
