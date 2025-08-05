//OOP长方柱类（类和对象）
#include<bits/stdc++.h>

using namespace std;
class bulk{
private:
	int l;
	int w;
	int h;
	int v;
	int a;
public:
	void inp(){
		cin>>l>>w>>h;
		v=l*w*h;
		a=2*(l*w+w*h+l*h);
	}
	void outp(){
		cout<<v<<endl<<a<<endl;
	}
};
int main(){
	bulk m;
	m.inp();
	m.outp();
	return 0;
}
