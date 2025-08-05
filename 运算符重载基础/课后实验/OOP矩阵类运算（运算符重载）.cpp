#include<bits/stdc++.h>

using namespace std;

class juz{
	int r, c;
	vector<vector<int>> data;
public:
	juz(int r, int c): r(r), c(c){
		 data.resize(r, vector<int>(c, 0));
	}
	juz operator +(juz& ot){
		juz ans(r, c);
		for(int i=0;i<r;++i)
			for(int j=0;j<c;++j)
				ans.data[i][j]=data[i][j]+ot.data[i][j];
		return ans;
	}
	juz operator -(juz& ot){
		juz ans(r, c);
		for(int i=0;i<r;++i)
			for(int j=0;j<c;++j)
				ans.data[i][j]=data[i][j]-ot.data[i][j];
		return ans;
	}
	void print(){
		for(int i=0;i<r;++i){
			for(int j=0;j<c;++j){
				cout<<data[i][j]<<' ';
			}
			cout<<endl;
		}
	}
    int& at(int i, int j){
        return data[i][j];
    }	
};

int main(){
	int t;
	cin>>t;
	while(t--){
		int r, c;
		cin>>r>>c;
		juz obj1(r, c), obj2(r, c);
		for(int i=0;i<r;++i){
			for(int j=0;j<c;++j){
				cin>>obj1.at(i,j);
			}
		}
		for(int i=0;i<r;++i){
			for(int j=0;j<c;++j){
				cin>>obj2.at(i,j);
			}
		}
		cout<<"Add:"<<endl;
		(obj1+obj2).print();
		cout<<"Minus:"<<endl;
		(obj1-obj2).print();
		cout<<"-----------------\n";
	} 
	return 0;
}
