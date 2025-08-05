// 存在一个样例点过不了 
#include<bits/stdc++.h>

using namespace std;

struct CBigInteger{
	static const int Base=10000;
	static const int WIDTH=4;
	vector<int> s;
	CBigInteger(long long num = 0) { *this = num; }
	CBigInteger operator = (long long num) {
		s.clear();
		do {
			s.push_back(num % Base);
			num /= Base;
 
		} while (num > 0);
		return *this;
	}
	CBigInteger operator = (const string& str) {
		string str1;
		str1.resize(str.length());
		int flg = 0;
		int i, j;
		for (i = 0, j = 0; i < str.length(); i++) {
			if (str[i] != '0')flg = 1;
			if (flg) { str1[j++] = str[i]; }
		}
		str1.resize(j);
		s.clear();
		int x, len = (str1.length() - 1) / WIDTH + 1;
		for (int i = 0; i < len; i++) {
			int end = str1.length() - i * WIDTH;
			int start = max(0, end - WIDTH);
			sscanf(str1.substr(start, end - start).c_str(), "%d", &x);
			s.push_back(x);
		}
		return *this;
	}
	CBigInteger operator + (const CBigInteger& b) const{
		CBigInteger c;
		c.s.clear();
		for (int i = 0, g = 0;; i++) {
			if (g == 0 && i >= s.size() && i >= b.s.size())break;
			int x = g;
			if (i < s.size())x += s[i];
			if (i < b.s.size())x += b.s[i];
			c.s.push_back(x % Base);
			g = x / Base;
		}
		return c;
	}
	CBigInteger operator-(const CBigInteger& b) const{
		CBigInteger c;
		c.s.clear();
		bool negative = false; 
		int borrow = 0;
		if (*this < b) {
			negative = true;
			CBigInteger tmp = b;
			tmp = tmp - *this;
			return tmp;
		}
		for (int i = 0; i < s.size(); ++i) {
			int diff = s[i] - borrow;
			if (i < b.s.size()) {
				diff -= b.s[i];
			}
			if (diff < 0) {
				diff += Base;
				borrow = 1;
			}
			else {
				borrow = 0;
			}
			c.s.push_back(diff);
		}
		//去除前导0 
		while (c.s.size() > 1 && c.s.back() == 0){
			c.s.pop_back();
		}
		if (negative) {
			c.s.back() *= -1;
		}
 
		return c;
	}
	CBigInteger operator *(long long num) const{
		CBigInteger c;
		c.s.clear();
		int i;
		long long g = 0;
		for (i = 0;; i++) {
			long long x = g;
			if (g == 0 && i >= s.size())break;
			if (i < s.size())x += s[i] * num;
			c.s.push_back(x % Base);
			g = x / Base;
		}
		return c;
	}
	CBigInteger operator *(const CBigInteger& b) const{
		CBigInteger C;
		C.s.clear();
		int i;
		for (i = 0; i < s.size(); i++){
			CBigInteger D;
			D = b * s[i];
			int j = i;
			while (j--){
				D = D * Base;
			}
			C = C + D;
		}
		return C;
	}
	bool operator < (const CBigInteger& b) const {
		if (s.size() != b.s.size())return s.size() < b.s.size();
		int i;
		for (i = s.size() - 1; i >= 0; i--) {
			if (s[i] != b.s[i])
				return s[i] < b.s[i];
		}
		return false;
	}
	bool operator >(const CBigInteger& b)const { return b < *this; }
	bool operator <=(const CBigInteger& b)const { return !(b < *this); }
	bool operator >=(const CBigInteger& b)const { return !(*this < b); }
	bool operator !=(const CBigInteger& b)const { return (b < *this) || (*this < b); }
	bool operator ==(const CBigInteger& b) const { return !(b < *this) && !(*this < b); }
};
ostream& operator <<(ostream& out, const CBigInteger& x) {
	if (x.s.back() < 0){
		out << "(" << x.s.back() ;
		for (int i = x.s.size() - 2; i >= 0; i--) {
			char buf[20];
			sprintf(buf, "%04d", x.s[i]);
			out << buf;	
		}
		out << ")";
	}
	else{
		out << x.s.back();
		for(int i = x.s.size() - 2; i >= 0; i--){
			char buf[20];
			sprintf(buf, "%04d", x.s[i]);
			out << buf;
		}
	}
	return out;
}
istream& operator >> (istream& in, CBigInteger& x){
	string s;
	if (!(in >> s)) return in;
	x = s;
	return in;
}
int main(){
    int t;
    char op;
    CBigInteger bigNum1;
    CBigInteger bigNum2;
    cin >> t;
    while(t--)
    {
        cin >> bigNum1 >> op >> bigNum2;
        cout << bigNum1 << " " << op << " " << bigNum2 << " = ";
        if(op == '+')
            cout << bigNum1 + bigNum2 << endl;
        else if(op == '-')
            cout << bigNum1 - bigNum2 << endl;
        else if(op == '*')
            cout << bigNum1 * bigNum2 << endl;
    }
    return 0;
}
