#include<bits/stdc++.h>

using namespace std;

class stu{
	string name;
	int y, m, d;
public:
	stu(string s, int y, int m, int d): name(s), y(y), m(m), d(d) {}
	string getN(){ return name; }
	bool isl(int y){
		return (y%4==0&&y%100!=0)||(y%400==0);
	}
	//从公元1年1月1日到指定日期的天数
	int daysto11(){
	    int days=0;
	    for(int i=1;i<y;++i){
	        days+=isl(i)? 366:365;
	    }
	    int md[]={0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	    for(int j=1;j<m;++j){
	        days+=md[j]; 
	        if(j==2&&isl(y)) d++;
	    }
	    days+=d;
	    return days;
	}	
	int operator -(stu& ot){
		return abs(daysto11()-ot.daysto11());
	}
};

int main(){
	int n;
	cin>>n;
	vector<stu> stus;
	for(int i=0;i<n;++i){
		string name;
		int y, m ,d;
		cin>>name>>y>>m>>d;
		stus.emplace_back(name,y, m, d);
	}
	int maxd=0;
	string n1, n2;
	for(int i=0;i<n;++i){
		for(int j=i+1;j<n;++j){
			int dif=stus[i]-stus[j];
			if(dif>maxd){
				maxd=dif;
				n1=stus[i].getN();
				n2=stus[j].getN();
			}
		}
	}
	cout<<n1<<"和"<<n2<<"年龄相差最大，为"<<maxd<<"天。"<<endl; 
	return 0;
}
