#include<bits/stdc++.h>

using namespace std;

class tcomplex{
private:
	double real;
	double imag;
public:
	tcomplex(): real(0), imag(0) {};
	tcomplex(double r, double i): real(r), imag(i) {};
	friend tcomplex addCom(tcomplex C1, tcomplex c2);
	friend void outCom(tcomplex c);
	friend tcomplex minusCom(tcomplex C1, tcomplex c2);
};
tcomplex addCom(tcomplex C1, tcomplex c2) {
    return tcomplex(C1.real + c2.real, C1.imag + c2.imag);
}

void outCom(tcomplex c) {
    cout << "(" << c.real << "," << c.imag << ")" << endl;
}

tcomplex minusCom(tcomplex C1, tcomplex c2) {
    return tcomplex(C1.real - c2.real, C1.imag - c2.imag);
}

int main() {
    double r1, i1;
    cin >> r1 >> i1;
    tcomplex result(r1, i1);
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        char op;
        double r2, i2;
        cin >> op >> r2 >> i2;
        tcomplex temp(r2, i2);

        if (op == '+') {
            result = addCom(result, temp);
        } else if (op == '-') {
            result = minusCom(result, temp);
        }
        outCom(result);
    }
    return 0;
}
