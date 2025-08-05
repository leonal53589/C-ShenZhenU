#include<bits/stdc++.h>

using namespace std;
class subj{
	int num;
	int obj;
public:
	subj(){
		cout<<"Constructed by default, value = 0"<<endl;
	}
	void one(){
		cout<<"Constructed using one argument constructor, value = "<<obj<<endl;
	}
  	subj(int a, int b) : num(a), obj(b) {
        one();
		for (int i = 0; i < num; ++i) {
            if (i > 0) {
                cout<<"Constructed using copy constructor, value = "<<obj<<endl;
            }
        }
    }
};
int main(){
	int t;
	cin>>t;
	while(t--){
		int a, b;
		cin>>a;
		if(a==0){
			subj();
			continue;
		}
		cin>>b;
		subj menber(a,b);
	}
	return 0;
}
