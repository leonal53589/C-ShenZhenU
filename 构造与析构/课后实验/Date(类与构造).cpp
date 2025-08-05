#include<bits/stdc++.h>

using namespace std;
class date{
	int year,mon,day;
public:
	date(int y, int m, int d);
	int gety();
	int getm();
	int getd();
	void print();
	void add();
};

date::date(int y, int m, int d){
	year=y;	mon=m; day=d;
	cout<<"Today is"<<' ';
}
int date::gety() {return year; }
int date::getm() {return mon; }
int date::getd() {return day; }

void date::print(){
	cout<<gety()<<'/';
	if(mon<10) cout<<'0'<<getm()<<'/';
	else cout<<getm()<<'/';
	if(day<10) cout<<'0'<<getd()<<endl;
	else cout<<getd()<<endl;	
}
void date::add(){
	int Day[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
	if((year%4==0&&year%100!=0)||(year%400==0)) Day[2]=29;
	day++;
	if(day>Day[mon]){
		day=1;
		mon++;
		if(mon>12){
			mon=1;
			year++;
		}
	}
	cout<<"Tomorrow is"<<' ';
}
int main(){
	int t;
	cin>>t;
	while(t--){
		int Y,M,D;
		cin>>Y>>M>>D;
		date oneday(Y,M,D);
		oneday.print();
		oneday.add();
		oneday.print();
	}
	return 0;
}
