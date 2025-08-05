#include<bits/stdc++.h>

using namespace std;

class CXGraph{
	int n;
public:
	CXGraph(int s): n(s) {}
	CXGraph& operator ++(){
		if(n<21) n+=2;
		return *this;
	}
	CXGraph operator ++(int){
		CXGraph t=*this;
		if(n<21) n+=2;
		return t;
	}
    CXGraph& operator --(){
		if(n>1) n-=2;
		return *this;
	}
    CXGraph operator --(int){
        CXGraph t=*this;
        if (n>1) n-=2;
        return t;
    }
    //加上const，以接受常量对象和临时对象 
    friend ostream& operator <<(ostream& os, const CXGraph& g){
		int s=g.n;
		int cent=s/2;
		//上半 
		for(int i=0;i<=cent;++i){
			int spas=i;
			int num1=s-2*i;
			for(int j=0;j<spas;++j) os<<' ';
			for(int k=0;k<num1;++k) os<<'X';
			os<<endl;
		}
		//下半
		for(int i=cent-1;i>=0;--i){
			int spas=i;
			int num2=s-2*i;
			for(int j=0;j<spas;++j) os<<' ';
			for(int k=0;k<num2;++k) os<<'X';
			os<<endl;			
		}
		return os;
    }	
};

int main(){
	int t, n;
	string command;
	cin>>n;
	CXGraph xGraph(n);
	cin>>t;
	while(t--){
		cin>>command;
		if(command=="show++") cout<<xGraph++<<endl;
		else if(command=="++show") cout<<++xGraph<<endl;
		else if(command=="show--") cout<<xGraph--<<endl;
		else if(command=="--show") cout<<--xGraph<<endl;
		else if(command=="show") cout<<xGraph<<endl;
	}
	return 0;
}
