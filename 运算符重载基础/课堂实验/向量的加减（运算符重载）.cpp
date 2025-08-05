#include<bits/stdc++.h>

using namespace std;

class Vector{
	int vec[5];
public:
	Vector(int v[]){
		for(int i=0;i<5;++i) vec[i]=v[i];
	}
	Vector();
	Vector(const Vector& obj){
		for(int i=0;i<5;++i) vec[i]=obj.vec[i];
	}
	Vector operator +(const Vector& obj){
		Vector ans(obj);
		for(int i=0;i<5;++i){
			ans.vec[i]+=vec[i];
		}
		return ans;
	}
	Vector operator -(const Vector& obj){
		Vector ans(obj);
		for(int i=0;i<5;++i){
			ans.vec[i]-=vec[i];
		}
		return ans;		
	}
	void print(){
		for(int i=0;i<5;++i) cout<<vec[i]<<' ';
		cout<<endl;
	}
};

int main(){
	int a[5], b[5];
	for(int i=0;i<5;++i) cin>>a[i];
	for(int i=0;i<5;++i) cin>>b[i];
	Vector obja(a);
	Vector objb(b);
	Vector ans1=(obja+objb);
	Vector ans2=(objb-obja);
	ans1.print();
	ans2.print();	
	return 0;
}
