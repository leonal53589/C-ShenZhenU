//动态矩阵（指针与堆内存分配）
#include<iostream>

using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int l,r;
		cin>>l>>r;
		int **mat=new int*[l];
		for(int i=0;i<l;i++) mat[i]=new int[r];
		int INF=1e-9;
		int EPS=0x3f3f3f3f;		
		for(int i=0;i<l;i++){
			for(int j=0;j<r;j++){
				cin>>mat[i][j];
				if(EPS>mat[i][j]) EPS=mat[i][j];
				if(INF<mat[i][j]) INF=mat[i][j];
			}			
		}
		cout<<EPS<<' '<<INF<<endl;		
		for(int i=0;i<l;i++) delete[] mat[i];
		delete[] mat;
	}
	return 0;
}
