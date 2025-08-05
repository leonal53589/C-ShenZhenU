//最胖的加菲（类与对象+数组）
#include<bits/stdc++.h>

using namespace std;
class kafe{
private:
	string name;
	int w;
public:
	void get(){
		cin>>name>>w;
	}
	void show(){
		cout<<name;
	}
	int take() const{
		return w;
	}
};

bool mysort(const kafe& a, const kafe& b){
	return a.take()<b.take();
}

int main(){
	int n;
	cin>>n;
	vector<kafe> a(n);
	for(int i=0;i<n;++i){
		a[i].get();
	}
		sort(a.begin(),a.end(),mysort);
	for(int i=0;i<n;++i){
		a[i].show();
		if(i<n-1) cout<<' ';
	}			
	cout<<endl;
	return 0;
}
