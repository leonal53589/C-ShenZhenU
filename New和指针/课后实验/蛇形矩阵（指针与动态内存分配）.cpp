//蛇形矩阵（指针与动态内存分配）
#include<iostream>

using namespace std;
int **turn(int **mat, int n){
	int **romat=new int*[n];
	for(int i=0;i<n;++i) romat[i]=new int[n];
	for(int i=0;i<n;++i) 
		for(int j=0;j<n;++j)
			romat[n-j-1][i]=mat[i][j];
	for(int i=0;i<n;++i) delete[] mat[i];
    delete[] mat;			
	return romat;
}
void freemat(int **mat,int n){
	for(int i=0;i<n;++i) delete[] mat[i];
	delete[] mat;
}
int main(){
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
		int n;
		cin>>n;
		//动态内存分配的矩阵内存可能不连续 
		int **mat=new int*[n];
		for(int i=0;i<n;++i) mat[i]=new int[n];
		for(int i=0;i<n;++i)
			for(int j=0;j<n;++j)
				mat[i][j]=0;
        int num=1;
        int row=n;
        int crow=0;
        int tflag=0;
		int start=0; 
        while(row>0){
            //从左到右填充当前行 
            for(int j=start;j<row;++j) {
                mat[crow][j] = num++;
            }
            mat=turn(mat, n);
            tflag++;
            //旋转两次后，当前行相当于下一次要填充的行的一部分
            //旋转四次后，行内起始位置+1，行下降 
            if(tflag%2==1&&tflag%4!=1) row--;
            if(tflag%4==1) start++;
            if(tflag%4==0&&tflag!=0) crow++;
        }
        //把矩阵旋回正方向
		int extimes=(4-(tflag%4))%4;
		while(extimes--) mat=turn(mat,n);
		for(int i=0;i<n;++i){
			for(int j=0;j<n;++j){
				cout<<mat[i][j];
				if(j<n-1) cout<<' ';
			}
			cout<<endl;
		}
	freemat(mat,n);
	if(t>0) cout<<endl;
	}
	return 0;
}
