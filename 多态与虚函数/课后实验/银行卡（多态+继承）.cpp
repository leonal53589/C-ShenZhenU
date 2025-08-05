#include<bits/stdc++.h>

using namespace std;

class CommonCard {
protected:
    string ID;
    char CName;
    int Counter;
public:
    CommonCard(string id, char name, int counter);
    virtual int save(int amount);
    virtual int take(int amount);
    virtual void info() const;
};

class TrafficCard : public CommonCard {
private:
    int Tcounter;
public:
    TrafficCard(string id, char name, int counter, int tcounter);
    int transfer(int amount);
    void info() const override;
};

class VIPCard : public CommonCard {
private:
    int Credit;
public:
    VIPCard(string id, char name, int counter, int credit);
    int over(int amount);
    void info() const override;
};

CommonCard::CommonCard(string id, char name, int counter): ID(id), CName(name), Counter(counter) {}
int CommonCard::save(int amount) {
    if (amount <= 0) return -1;
    Counter += amount;
    return 1;
}
int CommonCard::take(int amount) {
    if (amount <= 0 || amount > Counter) return -1;
    Counter -= amount;
    return 1;
}
void CommonCard::info() const {
    cout << ID << "-" << CName << "-" << Counter << endl;
}

TrafficCard::TrafficCard(string id, char name, int counter, int tcounter): CommonCard(id, name, counter), Tcounter(tcounter) {}
int TrafficCard::transfer(int amount) {
    if (amount <= 0 || amount > Counter) return -1;
    Counter -= amount;
    Tcounter += amount;
    return 1;
}
void TrafficCard::info() const {
    cout << ID << "-" << CName << "-" << Counter << "-" << Tcounter << endl;
}

VIPCard::VIPCard(string id, char name, int counter, int credit): CommonCard(id, name, counter), Credit(credit) {}
int VIPCard::over(int amount) {
    if (amount <= 0 || amount > Counter + Credit) return -1;
    Credit -= (amount - Counter);
    Counter = 0;
    return 1;
}
void VIPCard::info() const {
    cout << ID << "-" << CName << "-" << Counter << "-" << Credit << endl;
}
void showCardInfo(const CommonCard* card) {
    card->info();
}

int main() {
    string id; char name; int c1, c2, c3;
    int a, b, c, d;
    cin>>id>>name>>c1;
    CommonCard common(id, name, c1);
    cin>>id>>name>>c1>>c2;
    TrafficCard traffic(id, name, c1, c2);
    cin>>id>>name>>c1>>c3;
    VIPCard vip(id, name, c1, c3);
    cin>>a>>b>>c>>d;
    common.save(a); common.take(b); common.save(c); common.take(d);
    cin>>a>>b>>c>>d;
    traffic.save(a); traffic.take(b); traffic.transfer(c); traffic.transfer(d);
    cin>>a>>b>>c>>d;
    vip.save(a); vip.take(b); vip.over(c); vip.over(d);
    showCardInfo(&common);
    showCardInfo(&traffic);
    showCardInfo(&vip);
    return 0;
}
