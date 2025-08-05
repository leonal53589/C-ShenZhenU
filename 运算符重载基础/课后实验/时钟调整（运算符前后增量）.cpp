#include<bits/stdc++.h>

using namespace std;

class Time{
	int h, m, s;
public:
	Time(int h, int m, int s): h(h), m(m), s(s) {}
	Time& operator ++(){
		s++;
		if(s>=60){
			s=0; m++;
			if(m>=60){
				m=0; h=(h+1)%12;
			}
		}
		return *this;
	}
	Time& operator --(){
		Time t=*this;
		s--;
		if(s<0){
			s=59; m--;
			if(m<0){
				m=59; h=(h-1+12)%12;
			}
		}
		return t;
	}
	void print(){ cout<<h<<':'<<m<<':'<<s<<endl; }
};

int main(){
	int h, m, s;
	cin>>h>>m>>s;
	Time t(h, m, s);
	int n;
	cin>>n;
	for(int i=0;i<n;++i){
		int x;
		cin>>x;
		if(x>0){
			for(int j=0;j<x;++j) ++t;
		}
		else if(x<0){
			x=-x;
			for(int j=0;j<x;++j) --t;
		}
		t.print();
	}
	return 0;
}
