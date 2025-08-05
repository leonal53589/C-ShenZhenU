//头文件和类声明
#include <iostream>
using namespace std;

class MyDate {
private:
	int year;
	int month;
	int day;
public:
	MyDate(); //无参构造，默认日期2022-4-1，输出相关构造信息
	MyDate(int ty, int tm, int td); //有参构造，根据参数初始化，输出相关构造信息
	~MyDate(); 
	bool Before(MyDate &rd);
	void print()
	{ cout<<year<<"-"<<month<<"-"<<day; }
};
//下面填写类实现和主函数
		MyDate::MyDate(){
		year=2022; month=4; day=1;
		cout<<"Date"<<' '<<"2022-4-1"<<' '<<"default constructed"<<endl;
	}
	MyDate::MyDate(int y, int m, int d){
		year=y; month=m; day=d;
		cout<<"Date"<<' '<<year<<'-'<<month<<'-'<<day<<' '<<"constructed"<<endl;
	}
	MyDate::~MyDate(){
		cout<<"Date"<<' '<<year<<'-'<<month<<'-'<<day<<' '<<"destructed"<<endl;
	}
	bool MyDate::Before(MyDate& rd){
    	if (year<rd.year) return true;
    	if (year>rd.year) return false;
    	if (month<rd.month) return true;
    	if (month>rd.month) return false;
    	return day<rd.day;
	}

int main(){
	int t;
	cin>>t;
	MyDate defaultDate;
	while(t--){
		int y, m, d;
        cin>>y>>m>>d;    
        MyDate inputDate(y, m, d);
        if (inputDate.Before(defaultDate)) {
            inputDate.print();
            cout<<' '<<"before"<<' ';
            defaultDate.print();
            cout<<endl;
        } else {
            defaultDate.print();
            cout<<' '<<"before"<<' ';
            inputDate.print();
            cout<<endl;
        }		
	} 
	return 0;
}

//main end
