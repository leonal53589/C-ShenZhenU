#include<bits/stdc++.h>

using namespace std;

class Complex {
	double r, i;
public:
	Complex(double r=0.0, double i=0.0): r(r), i(i) {}
	friend ostream& operator<<(ostream& os, Complex& c){
		os<<c.r;
		if(!c.i) return os;
		if(c.i>0) cout<<"+";
		cout<<c.i;
		return os;
	}
	friend void reverse(Complex&c){
		swap(c.r, c.i);
		cout<<c<<endl;
	}
};
template<class T>
void reverse(T t){
	string s=to_string(t);
	reverse(s.begin(), s.end());
	if(s.back()=='-'){
		s.pop_back();
		cout<<"-";
	}
	if(typeid(t)==typeid(int)){
		cout<<stoi(s)<<endl;
		return;
	}
	if(typeid(t)==typeid(double)){
		cout<<stod(s)<< endl;
		return;
	}
	cout<<s<<endl;
}
void reverse(string &s){
	reverse(s.begin(), s.end());
	cout<<s<<endl;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		char ty;
		cin>>ty;
		if(ty=='I'){
			int t1;
			cin>>t1;
			reverse<int>(t1);
		}
		else if(ty=='D'){
			double t1;
			cin>>t1;
			reverse<double>(t1);
		}
		else if(ty=='S'){
			string t1;
			cin>>t1;
			reverse(t1);
		}
		else if(ty=='C'){
			double r, i;
			cin>>r>>i;
			Complex t1(r, i);
			reverse(t1);
		}
	}
}
