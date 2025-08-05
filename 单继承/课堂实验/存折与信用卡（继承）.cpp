#include <bits/stdc++.h>

using namespace std;

class CAccount {
protected:
    long account;
    char name[10];
    float balance;
public:
    CAccount(long acc, const char* n, float bal) : account(acc), balance(bal) {
        strcpy(name, n);
    }
    void check() {
        cout << "balance is " << balance << endl;
    }
    void deposit(float amount) {
        balance += amount;
        cout << "saving ok!" << endl;
    }
    void withdraw(float amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "withdraw ok!" << endl;
        } else {
            cout << "sorry! over balance!" << endl;
        }
    }
};

class CCreditcard : public CAccount {
private:
    float limit;
public:
    CCreditcard(long acc, const char* n, float bal, float lim) : CAccount(acc, n, bal), limit(lim) {}
    void withdraw(float amount) {
        if (amount <= balance + limit) {
            balance -= amount;
            cout << "withdraw ok!" << endl;
        } else {
            cout << "sorry! over limit!" << endl;
        }
    }
};

int main() {
    long acc;
    char name[10];
    float bal, dep, wit, lim;

    cin >> acc >> name >> bal;
    CAccount account(acc, name, bal);
    account.check();
    cin >> dep;
    account.deposit(dep);
    account.check();
    cin >> wit;
    account.withdraw(wit);
    account.check();

    cin >> acc >> name >> bal >> lim;
    CCreditcard creditcard(acc, name, bal, lim);
    creditcard.check();
    cin >> dep;
    creditcard.deposit(dep);
    creditcard.check();
    cin >> wit;
    creditcard.withdraw(wit);
    creditcard.check();

    return 0;
}
