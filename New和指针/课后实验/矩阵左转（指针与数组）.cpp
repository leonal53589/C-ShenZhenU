// 矩阵左转（指针与数组）
#include<iostream>

using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int a[2][3];
		for(int i=0;i<2;++i)
			for(int j=0;j<3;++j)
				cin>>a[i][j];
		int *p=&a[0][0];
		int b[3][2];
		for(int j=0;j<2;++j){
			for(int i=2;i>=0;--i){
				b[i][j]=*(p++);
			}
		}
		int *pb=&b[0][0];
		for(int i=0;i<3;i++){
			for(int j=0;j<2;j++){
				cout<<*(pb++)<<' ';
			}
			cout<<endl;
		}
	}
	return 0;
}
