#include <iostream>
using namespace std;

// 计数器类
class counter
{
protected:
    int value;

public:
    counter(int v) : value(v) {}    // 构造函数，初始value
    void increment();               // 计数加1
    int getvalue() { return value; }   // 访问value
};
// 补齐循环计数器类定义，公有继承计数器
class cyclecounter : public counter
{
private:
    int min_value, max_value;      // 循环区间：[min_value，maxvalue]       

public:
    cyclecounter(int v, int minval, int maxval);  // 构造函数，初始value,min_value,max_value
    void increment();    // 循环计数器加1
};

// 时钟类，组合类
class cclock
{
private:
    cyclecounter hour, minute, second;   // 时针，分针，秒针，循环计数器对象

public:
    cclock(int h, int m, int s);  // 构造函数，初始当前小时，分钟，秒
    void time(int s)              // 经过s秒
    {
        for (int i = 0; i < s; i++)
        {
            second.increment();
            if (!second.getvalue())
            {
                minute.increment();
                if (!minute.getvalue())
                    hour.increment();
            }
        }
    }
    void print();   // 输出当前时间
};
// 补齐三个类的部分成员函数
void counter::increment(){
	value++;
}
cyclecounter::cyclecounter(int v, int minval, int maxval) : counter(v), min_value(minval), max_value(maxval) {}
void cyclecounter::increment(){
	if(value<max_value) value++;
	else value=min_value;
}
cclock::cclock(int h, int m, int s) : hour(h, 0, 23), minute(m, 0, 59), second(s, 0, 59) {}
void cclock::print(){
	cout<<hour.getvalue()<<":"<<minute.getvalue()<<":"<<second.getvalue()<<endl;
}
// 主函数
int main()
{
    int t;
    int hour, minute, second, s;
    cin >> t;  // 测试次数
    while (t--)
    {
        cin >> hour >> minute >> second;  // 输入当前小时，分钟，秒
        cin >> s;                         // 输入经过秒s
        cclock c(hour, minute, second);   // 时钟对象
        c.time(s);                        // 计算经过s秒
        c.print();                        // 输出s秒后时间
    }
  	return 0;
}
