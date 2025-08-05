//分数四则运算(结构)
#include<bits/stdc++.h>

using namespace std;
struct fens{
	string num1;
	string num2;
	int a1;
	int b1;
	int a2;
	int b2;
};
int fenz,fenm;
int gcd(int a, int b){
	while(b!=0){
		int temp=b;
		b=a%b;
		a=temp;
	}
	return a;
}
void printfs(int a, int b){
	int yz=gcd(a,b);
	a/=yz;
	b/=yz;
	if(b<0){
		a*=-1;
		b*=-1;
	}
	cout<<a<<'/'<<b<<endl;
}
void addfs(fens a){
	if(a.b1==a.b2){
		fenz=a.a1+a.a2;
		fenm=a.b1;
	} 
	else{
		fenz=a.a1*a.b2+a.a2*a.b1;
		fenm=a.b1*a.b2;
	}
	printfs(fenz,fenm);	
}
void subfs(fens a){
	if(a.b1==a.b2){
		fenz=a.a1+a.a2;
		fenm=a.b1;
	}
	else{
		fenz=a.a1*a.b2-a.a2*a.b1;
		fenm=a.b1*a.b2;
	}
	printfs(fenz,fenm);
}
void mulfs(fens a){
	fenz=a.a1*a.a2;
	fenm=a.b1*a.b2;
	printfs(fenz,fenm);	
}
void divfs(fens a){
	fenz=a.a1*a.b2;
	fenm=a.a2*a.b1;
	printfs(fenz,fenm);		
}
int main(){
	int t;
	cin>>t;
	cin.ignore();
	
    vector<fens> a(t);
    for (int i = 0; i < t; ++i) {
        getline(cin, a[i].num1);
        getline(cin, a[i].num2);
    }
    for (int i = 0; i < t; ++i) {
        auto it1 = find(a[i].num1.begin(), a[i].num1.end(), '/');
        string s1 = a[i].num1.substr(0, it1 - a[i].num1.begin());
        string s2 = a[i].num1.substr(it1 - a[i].num1.begin() + 1);
        a[i].a1 = stoi(s1);
        a[i].b1 = stoi(s2);

        auto it2 = find(a[i].num2.begin(), a[i].num2.end(), '/');
        string s3 = a[i].num2.substr(0, it2 - a[i].num2.begin());
        string s4 = a[i].num2.substr(it2 - a[i].num2.begin() + 1);
        a[i].a2 = stoi(s3);
        a[i].b2 = stoi(s4);
    }
    for (int i = 0; i < t; ++i) {
        addfs(a[i]);
        subfs(a[i]);
        mulfs(a[i]);
        divfs(a[i]);
        cout<<endl;
    }
    return 0;
}
