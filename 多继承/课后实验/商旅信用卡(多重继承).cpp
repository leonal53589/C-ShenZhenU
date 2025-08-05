#include<bits/stdc++.h>

using namespace std;

class CVIP {
protected:
    int id, points;
public:
    CVIP(int idval, int pointsval = 0) : id(idval), points(pointsval) {}
    void consume(float m) {
        points += (int)m;
    }
    void print() {
        cout << id << ' ' << points << endl;
    }
};

class CCredit {
protected:
    int id;
    string name;
    int credits;
    float bill;
    int points;
public:
    CCredit(int idval, string nameval, int creditsval, float billval = 0, int pointsval = 0) : id(idval), name(nameval), credits(creditsval), bill(billval), points(pointsval) {}
    void consume(float m) {
        if (bill + m <= credits) 
        {
            bill += m;
            points += int(m);
        }
    }
    void refund(float m) {
        if (bill - m >= 0) {
            bill -= m;        
            points -= int(m); 
        }
    }
    void print(){
        cout << id << ' ' << name << ' ' << bill << ' ' << points << endl;
    }
};

class VIPCredit : public CVIP, public CCredit {
public:
    VIPCredit(int VIPid, int Creditid, string nval, int cval) : CVIP(VIPid), CCredit(Creditid, nval, cval) {} 
    void order(float num) {
        if (bill + num <= credits) {
            CCredit::consume(num); 
            CVIP::consume(num);
        }
    }
    void consume(float num) {
        CCredit::consume(num); 
    }
    void Credit2VIP(int num) {
        if (num < CCredit::points) {
            CCredit::points -= num;
            CVIP::points += (int)(num / 2);
        }
    }
    void print() {
        CVIP::print();
        CCredit::print();
    }
};

int main() {
    int VIPid, Creditid;
    string name;
    int credits;
    int n;
    cin >> VIPid >> Creditid >> name >> credits;
    VIPCredit p(VIPid, Creditid, name, credits);
    cin >> n;
    while (n--) {
        char type;
        float num;
        cin >> type >> num; 
        switch (type) {
        case 'o': 
            p.order(num);
            break;
        case 'c': 
            p.consume(num);
            break;
        case 'q': 
            p.refund(num);
            break;
        case 't': 
            p.Credit2VIP((int)num);
        }
    }
    p.print();
    return 0;
}
