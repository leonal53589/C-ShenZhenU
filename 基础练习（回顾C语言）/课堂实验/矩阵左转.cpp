//矩阵左转
#include<iostream>

using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int r,c;
		cin>>r>>c;
	int** matrix=new int* [r];		//动态分配内存 
	for(int i=0;i<r;i++){
		matrix[i]=new int [c];
	}
	int** newmatrix=new int* [c];		//动态分配内存 
	for(int i=0;i<c;i++){
		newmatrix[i]=new int [r];
	}	
	for(int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			cin>>matrix[i][j];
		}
	}
	for(int i=0;i<r;i++){
	 	for(int j=0;j<c;j++){
		 	newmatrix[c-j-1][i]=matrix[i][j];
		}
	}
	for(int i=0;i<c;i++){
		for(int j=0;j<r;j++){
			cout<<newmatrix[i][j];
			if(j<r-1) cout<<' ';
			else cout<<endl;
		}
	}
	for(int i=0;i<r;i++){
		delete[] matrix[i];
	}
	delete[] matrix;
	for(int i=0;i<c;i++){
		delete[] newmatrix[i];
	}
	delete[] newmatrix;	
	}
	return 0;
}
