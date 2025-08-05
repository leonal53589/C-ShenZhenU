#include<bits/stdc++.h>

using namespace std;

class BaseAccount{
protected:
    string name;
    string account;
    double balance;
public:
    BaseAccount(string n, string acc, double bal) : name(n), account(acc), balance(bal) {}
    virtual void deposit(double amount){
        balance+=amount;
    }
    virtual void withdraw(double amount){
        if(balance>=amount) balance -= amount;
		else cout<<"insufficient"<<endl;
    }
    virtual void display() {
        cout<<name<<" "<<account<<" Balance:"<<balance<<endl;
    }
};

class BasePlus : public BaseAccount{
private:
    double limit;
    double limit_sum;
public:
    BasePlus(string n, string acc, double bal): BaseAccount(n, acc, bal), limit(5000), limit_sum(0) {}
    void withdraw(double amount) override{
        double available=balance+(limit-limit_sum);
        if(available>=amount) {
            if (balance>=amount) balance-=amount;
			else{
                double amount_from_limit=amount-balance;
                balance=0;
                limit_sum+=amount_from_limit;
            }
        }
		else cout << "insufficient" << endl;
    }
    void display() override{
        double remaining_limit=limit-limit_sum;
        cout<<name<<" "<<account<<" Balance:"<<balance<<" limit:"<<remaining_limit<<endl;
    }
};

int main() {
    int t;
    cin>>t;
    cin.ignore();
    for (int i=0;i<t;++i){
        string name, account;
        double balance;
        cin>>name>>account>>balance;
        BaseAccount* acc;
        if(account.substr(0, 2) == "BA"){
            acc=new BaseAccount(name, account, balance);
        }
		else{
            acc=new BasePlus(name, account, balance);
        }
        double d1, w1, d2, w2;
        cin>>d1>>w1>>d2>>w2;
        acc->deposit(d1);
        acc->withdraw(w1);
        acc->deposit(d2);
        acc->withdraw(w2);
        acc->display();
        delete acc;
    }
    return 0;
}
