//音像制品（类与对象）
#include<bits/stdc++.h>

using namespace std;
class audio{
private:
	int style;		//1-黑胶片(BF)，2-CD，3-VCD，4-DVD
	string name;
	int rental;
	int state;		//0是未出租(not rented)，1是已出租(rented)
public:
	void set(){
		cin>>style>>name>>rental>>state;
		if(style==1) cout<<"BF["<<name<<"]";
		else if(style==2) cout<<"CD["<<name<<"]";
		else if(style==3) cout<<"VCD["<<name<<"]";
		else cout<<"DVD["<<name<<"]";
		if(state) cout<<"rented"<<endl;
		else cout<<"not rented"<<endl;
	}
	void operation(){
		int day;
		cin>>day;
		if(day!=0){
			if(!state) cout<<"No rental"<<endl;
			else{
				cout<<"Rental:"<<' '<<rental*day<<endl;
			}
		}
	}
};

int main(){
	int n;
	cin>>n;
	vector<audio> au(n);
	for(int i=0;i<n;++i){
		au[i].set();
		au[i].operation();
	}
	return 0;
}
