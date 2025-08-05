//头文件区域
#include <iostream>
using namespace std;
//填空区域1：类CDate的定义
class CDate{
	int year; int mon; int day;
public:
	CDate() {}
	CDate(int a, int b, int c){
		year=c; mon=b; day=a;
	}
	CDate(CDate& p){
		year=p.gy();
		mon=p.gm();
		day=p.gd();
		add();
	}
	CDate& operator=(CDate& p){
		year=p.gy();
		mon=p.gm();
		day=p.gd();
		add();
	}
	void add(){
		int mday=judge(year, mon);
		day++;
		if(day>mday){
			day=1;
			mon++;
			if(mon>12){
				mon=1;
				year++;
			}
		}		
	}
	int gy(){return year;}
	int gm(){return mon;}
	int gd(){return day;}
	int judge(int y,int m){
		int Dc[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
		int py=gy();
		if(m==2&&((py%4==0&&py%100!=0)||py%400==0)) Dc[2]=29;
		 return Dc[m];
	}
	void print(){
		cout<<year<<'/'<<mon<<'/'<<day<<endl;
	}
};
//主函数区域
int main()
{	int a,b,c;
	cin>>a>>b>>c;
	CDate d1(a,b,c);
	CDate d2=d1;
	CDate d3(d2);
	d1.print();
	d2.print();
	d3.print();
	return 0;
}
