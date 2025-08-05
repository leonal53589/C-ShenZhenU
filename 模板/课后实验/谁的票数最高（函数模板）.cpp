#include<bits/stdc++.h>

using namespace std;

template<class T>
struct tip{
	T id;
	int v;
	tip(T ID): id(ID), v(1) {}
};

template<class T>
void findmax(vector<T>& vv){
	vector<tip<T>> candi;
	for(T& v: vv){
		bool Find=false;
		for(auto& c: candi){
			if(c.id==v){
				c.v++;
				Find=true;
				break;
			}
		}
		if(!Find) candi.push_back(tip<T>(v));
	}
	T win;
	int maxv=0;
	for(auto& c: candi){
		if(c.v>maxv){
			maxv=c.v;
			win=c.id;
		}
	}
	cout<<win<<' '<<maxv<<endl;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		char ty;
		int n;
		cin>>ty>>n;
		if(ty=='I'){
			vector<int> V(n);
			for(int i=0;i<n;++i) cin>>V[i];
			findmax(V);
		}
		else if(ty=='C'){
			vector<char> V(n);
			for(int i=0;i<n;++i) cin>>V[i];
			findmax(V);			
		}
		else if(ty=='S'){
			vector<string> V(n);
			for(int i=0;i<n;++i) cin>>V[i];
			findmax(V);			
		}
	}
	return 0;
}
