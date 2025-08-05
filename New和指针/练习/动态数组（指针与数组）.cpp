//动态数组（指针与数组）
#include<iostream>

using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		char sty;
		int n;
		cin>>sty>>n;
		cin.ignore();
		//type* arrayName = new type[size];
		if(sty=='I'){
			int* a=new int[n];
			int *p1=a;
			int sum=0;
			for(int i=0;i<n;i++){
				cin>>*(p1+i);
				sum+=*(p1+i);
			}
			cout<<sum/n<<endl;
			delete[] a;
		}
		else if(sty=='C'){
			char* b=new char[n];
			char *p2=b;
			for(int i=0;i<n;i++){
				cin>>*(p2+i);
			}
			char maxch=*p2;
			for(int i=0;i<n;i++){
				if(maxch<*(p2+i)) maxch=*(p2+i);
			}
			cout<<maxch<<endl;
			delete[] b;
		}
		else if(sty=='F'){
			double* c=new double[n];
			double* p3=c;
			for(int i=0;i<n;i++){
				cin>>*(p3+i);
			}
			double minlf=*p3;
			for(int i=0;i<n;i++){
				if(minlf>*(p3+i)) minlf=*(p3+i);
			}
			cout<<minlf<<endl;
			delete[] c;
		}
	}
	
	return 0;
}
