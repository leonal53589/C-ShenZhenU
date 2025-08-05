//OOP Tree类（类对象与构造）
#include<bits/stdc++.h>

using namespace std;
class tree{
	int age; int years;
public:
	tree(){
		age=1;
	}	
	tree(int inage){
		age=inage;
	}
	void grow(){
		cin>>years;
		age+=years;
	}
	void showage(){
		cout<<age<<endl;
	}
};
int main(){
	tree t1;
	t1.grow();
	t1.showage();
	int oage;
	cin>>oage;
	tree t2(oage);
	t2.grow();
	t2.showage();
	return 0;
}
