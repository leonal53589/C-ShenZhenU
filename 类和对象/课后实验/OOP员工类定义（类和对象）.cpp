//OOP员工类定义（类和对象）
#include<bits/stdc++.h>

using namespace std;
class employee{
private:	
	string name;
	string num;
	string sector;
	string work;
	string gender;
	string phone;
public:
	void setimform(){
		cin>>name>>num>>sector>>work>>gender>>phone;
	}
	void getimform(){
		cout<<name<<' '<<num<<' '<<sector<<' '<<work<<' '<<gender<<' '<<phone<<endl;
	}
};
int main(){
	int n;
	cin>>n;
	vector<employee> a(n);
	for(int i=0;i<n;++i){
		a[i].setimform();
		a[i].getimform();
	}
	return 0;
}
