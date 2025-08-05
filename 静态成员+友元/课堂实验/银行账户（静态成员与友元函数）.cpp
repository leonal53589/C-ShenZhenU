#include<bits/stdc++.h>

using namespace std;

class Account{
    static int count;
    static float ir;		// 利率 
    string accno, accname;	// 账户与户名 
    float money;			// 余额
public:
    Account(string ano, string aname, float tmon): accno(ano), accname(aname), money(tmon){
        count++;
    }
    ~Account(){ count--;}
    void inm(float amo) { money+=amo;}
    void outm(float amo){ money-=amo;}
    float getm() { return money;}
    void show(){
        cout<<accno<<' '<<accname<<' ';
    }
    static int getc(){ return count;}			//获取账户数
    static float getir(){
        return ir;
    }
    friend void Update(Account& a);		//输出最后余额
    static void setfinal (float rate){ ir=rate;}
};
int Account::count=0;
float Account::ir=0.0;
void Update(Account &a){
    a.money+=a.money*Account::ir;
}
int main(){
    float cir;
    int n;
    cin>>cir>>n;
    Account::setfinal(cir);
    Account ** accounts=new Account*[n];
    float total=0;
    for(int i=0;i<n;++i){
        string num, name;
        float a,b,c;
        cin>>num>>name>>a>>b>>c;
        accounts[i]=new Account(num,name,a);
        accounts[i]->inm(b);
        float moafin=accounts[i]->getm();
        Update(*accounts[i]);
        float moafir=accounts[i]->getm();
        accounts[i]->outm(c);
        float moafout=accounts[i]->getm();
        accounts[i]->show();
        cout<<moafin<<' '<<moafir<<' '<<moafout<<endl;
        total+=moafout;
    } 
    cout<<total<<endl;
    for(int i=0;i<n;++i) delete accounts[i];
    delete[] accounts;
    return 0;
}
