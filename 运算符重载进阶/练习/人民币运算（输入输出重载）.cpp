#include <iostream>
using namespace std;

class RMB;
ostream & operator <<(ostream &, RMB &);
istream & operator >>(istream &, RMB &);

class RMB{
protected:
	int yuan, jiao, fen;
public:
	RMB(double a=0.0);
	RMB (int, int, int); 
	bool operator > (RMB &);
	friend ostream & operator <<(ostream &, RMB&); //一行输出，无换行
	friend istream & operator >>(istream &, RMB&);
	friend RMB operator +(RMB&, RMB&);
};
//完成以下类定义的填空
RMB::RMB(double a){
    int total=static_cast<int>(a*100+0.005);
    yuan=total/100;
    jiao=(total%100)/10;
    fen=total%10;
}
RMB::RMB(int y, int j, int f) : yuan(y), jiao(j), fen(f) {}
bool RMB::operator >(RMB &r){
    int total1=yuan*100+jiao*10+fen;
    int total2=r.yuan*100+r.jiao*10+r.fen;
    return total1>total2;
}
ostream & operator <<(ostream &os, RMB &r){
    os<<r.yuan<<"yuan"<<r.jiao<<"jiao"<<r.fen<<"fen";
    return os;
}
istream & operator >>(istream &is, RMB &r){
    is>>r.yuan>>r.jiao>>r.fen;
    return is;
}
RMB operator +(RMB &r1, RMB &r2){
    int total=(r1.yuan*100+r1.jiao*10+r1.fen)+(r2.yuan*100+r2.jiao*10+r2.fen);
    int y=total/100;
    int j=(total%100)/10;
    int f=total%10;
    return RMB(y, j, f);
}
//主函数
int main()
{	int t;
	double val_yuan; 
	cin>>t;
	while (t--)
	{	cin>>val_yuan;	//输入一个浮点数，例如1.23 
		RMB r1(val_yuan); //例如上一行输入1.23，则生成对象r1是1元2角3分 
		RMB r2;
		cin>>r2;	//输入一行三个整数参数，按元、角、分输入 

		if (r1>r2) 		cout<<r1<<" > "<<r2<<endl;
		else 			cout<<r1<<" <= "<<r2<<endl;
		RMB r3 =r1+r2;
		cout<<r1<<" + "<<r2<<" = "<<r3<<endl;
	}
	return 0;
}
