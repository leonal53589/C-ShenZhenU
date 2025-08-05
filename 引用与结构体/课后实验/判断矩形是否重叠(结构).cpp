//判断矩形是否重叠(结构)
#include<bits/stdc++.h>

using namespace std;
struct srect{
	int x1;
	int y1;
	int x2;
	int y2;
};
bool isoverlap(const srect &mat1, const srect &mat2){
	if((mat1.x1>mat2.x1&&mat1.x1>mat1.x2)||(mat1.x1<mat2.x1&&mat1.x1<mat1.x2)) return true;
	else if((mat1.y1>mat2.y1&&mat1.y1>mat1.y2)||(mat1.y1<mat2.y1&&mat1.y1<mat1.y2)) return true;
	return false;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		srect mat1,mat2;
		cin>>mat1.x1>>mat1.y1>>mat1.x2>>mat1.y2;
		cin>>mat2.x1>>mat2.y1>>mat2.x2>>mat2.y2;
		if(isoverlap(mat1,mat2)) cout<<"overlapped"<<endl;
		else cout<<"not overlapped"<<endl;
	} 
	return 0;
}
