#include<bits/stdc++.h>

using namespace std;

class frac{
	int fz;
	int fm;
public:
	frac(int z=0, int m=1): fz(z), fm(m) {}
	frac operator +(const frac& obj){
		int afz=fz*obj.fm+obj.fz*fm;
		int afm=fm*obj.fm;
		return frac(afz, afm);
	}
	frac operator -(const frac& obj){
		int afz=fz*obj.fm-obj.fz*fm;
		int afm=fm*obj.fm;
		return frac(afz, afm);
	}
	frac operator *(const frac& obj){
		int afz=fz*obj.fz;
		int afm=fm*obj.fm;
		return frac(afz, afm);
	}
	frac operator /(const frac& obj){
		int afz=fz*obj.fm;
		int afm=fm*obj.fz;
		return frac(afz, afm);
	}
	int gcd() const{ return 1; }
	void yuef(){ }
	void print(){
		cout<<"fraction="<<fz<<'/'<<fm<<endl;
	}
	
};

int main(){
	int a1,b1,a2,b2;
	cin>>a1>>b1>>a2>>b2;
	frac num1(a1, b1);
	frac num2(a2, b2);
	frac ans1=num1+num2;
	frac ans2=num1-num2;
	frac ans3=num1*num2;
	frac ans4=num1/num2;
	ans1.print();
	ans2.print();
	ans3.print();
	ans4.print();
	return 0;
}
