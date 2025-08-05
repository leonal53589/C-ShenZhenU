#include<bits/stdc++.h>

using namespace std;

class Ccomplex{
	int real, ima;	
public:
	Ccomplex() {}
	Ccomplex(int r, int i): real(r), ima(i) {}
	friend Ccomplex operator +(Ccomplex obj1, Ccomplex obj2);
	friend Ccomplex operator -(Ccomplex obj1, Ccomplex obj2);
	friend Ccomplex operator *(Ccomplex obj1, Ccomplex obj2);
	void print(){
		cout<<"Real="<<real<<" Image="<<ima<<endl;
	}
};
Ccomplex operator +(Ccomplex obj1, Ccomplex obj2){
	return Ccomplex(obj1.real+obj2.real, obj1.ima+obj2.ima);
}
Ccomplex operator -(Ccomplex obj1, Ccomplex obj2){
	return Ccomplex(obj1.real-obj2.real, obj1.ima-obj2.ima);
}
Ccomplex operator *(Ccomplex obj1, Ccomplex obj2){
	return Ccomplex(obj1.real*obj2.real-obj1.ima*obj2.ima, obj1.ima*obj2.real+obj1.real*obj2.ima);
}

int main(){
	int a1, b1, a2, b2;
	cin>>a1>>b1>>a2>>b2;
	Ccomplex obj1(a1, b1);
	Ccomplex obj2(a2, b2);
	Ccomplex ans1=obj1+obj2;
	Ccomplex ans2=obj1-obj2;
	Ccomplex ans3=obj1*obj2;
	ans1.print();
	ans2.print();
	ans3.print();
	return 0;
}
