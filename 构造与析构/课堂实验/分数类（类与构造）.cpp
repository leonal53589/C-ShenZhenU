#include <iostream>
#include <sstream>
#include <string>
using namespace std;

class CFraction {
private:
    int fz, fm;
    void simplify();
public:
    CFraction(int fz_val, int fm_val);
    static CFraction fromString(const string& str);
    CFraction add(const CFraction &r);
    CFraction sub(const CFraction &r);
    CFraction mul(const CFraction &r);
    CFraction div(const CFraction &r);
    int getGCD(int a, int b);
    void print();
};

void CFraction::simplify() {
    int common = getGCD(abs(fz), fm);
    fz /= common;
    fm /= common;
}

CFraction::CFraction(int fz_val, int fm_val) : fz(fz_val), fm(fm_val) {
    simplify();
}

CFraction CFraction::fromString(const string& str) {
    stringstream ss(str);
    int fz, fm;
    char c;
    ss >> fz >> c >> fm;
    return CFraction(fz, fm);
}

CFraction CFraction::add(const CFraction &r) {
    int new_fz = fz * r.fm + r.fz * fm;
    int new_fm = fm * r.fm;
    return CFraction(new_fz, new_fm);
}

CFraction CFraction::sub(const CFraction &r) {
    int new_fz = fz * r.fm - r.fz * fm;
    int new_fm = fm * r.fm;
    return CFraction(new_fz, new_fm);
}

CFraction CFraction::mul(const CFraction &r) {
    int new_fz = fz * r.fz;
    int new_fm = fm * r.fm;
    return CFraction(new_fz, new_fm);
}

CFraction CFraction::div(const CFraction &r) {
    int new_fz = fz * r.fm;
    int new_fm = fm * r.fz;
    return CFraction(new_fz, new_fm);
}

int CFraction::getGCD(int a, int b) {
    if (a < b) swap(a, b);
    int r = a % b;
    if (r == 0) return b;
    else return getGCD(b, r);
}

void CFraction::print() {
    if (fm == 1) {
        cout << fz << endl;
    } else {
        cout << fz << "/" << fm << endl;
    }
}

int main() {
    int t;
    cin >> t;
    cin.ignore();
    while (t--) {
        string num1, num2;
        getline(cin, num1);
        getline(cin, num2);
        CFraction frac1 = CFraction::fromString(num1);
        CFraction frac2 = CFraction::fromString(num2);
        CFraction sum = frac1.add(frac2);
        CFraction diff = frac1.sub(frac2);
        CFraction prod = frac1.mul(frac2);
        CFraction quot = frac1.div(frac2);
        sum.print();
        diff.print();
        prod.print();
        quot.print();
      	cout<<endl;
    }
    return 0;
}
