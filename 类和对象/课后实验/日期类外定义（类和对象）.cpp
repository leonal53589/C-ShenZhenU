//日期类外定义（类和对象）
#include<iostream>

using namespace std;
class Date
{
	int year;
	int mon;
	int day;
	
public:
	void set(int y, int m, int d){
		year=y;	mon=m;	day=d;
	}
	bool judge(int y, int m, int d){
		int dgroup[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
        if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
            dgroup[2] = 29;
        }
		if(d>dgroup[m]) return true;
		return false;
	}
	void nextDay(){
		day++;
		if(judge(year,mon,day)){
			day=1;
			mon++;
			if(mon>12){
				mon=1;
				year++;
			}
		}
	}
	void print(){
		cout<<year<<'/'<<mon<<'/'<<day<<endl;
	} 
};
int main()
{
 	int a,b,c;
 	while(cin>>a>>b>>c)
 	{
 	Date s;
 	s.set(a,b,c);
 	s.nextDay();
 	s.print();
 }
}
