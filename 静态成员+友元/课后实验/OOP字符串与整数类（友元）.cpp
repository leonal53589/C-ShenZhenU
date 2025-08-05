#include <bits/stdc++.h>

using namespace std;

class String {
private:
    string str;
  	int toInt() const {
        int result = 0;
        for (char c : str) {
            if (isdigit(c)) {
                result = result * 10 + (c - '0');
            }
        }
        return result;
    }
public:
    String(const string& s) : str(s) {}
    friend int add(const String& s1, const String& s2);
    friend int subtract(const String& s1, const String& s2);
};

int add(const String& s1, const String& s2) {
    return s1.toInt() + s2.toInt();
}
int subtract(const String& s1, const String& s2) {
    return s1.toInt() - s2.toInt();
}

int main() {
    int n;
    while (cin >> n) {
        vector<String> strings;
        for (int i = 0; i < n; ++i) {
            string input;
            cin >> input;
            strings.emplace_back(input);
        }
        int m;
        cin >> m;
        for (int i = 0; i < m; ++i) {
            string op;
            int a, b;
            cin >> op >> a >> b;
            if (op == "ADD") {
                cout << add(strings[a], strings[b]) << endl;
            } else if (op == "MINUS") {
                cout << subtract(strings[a], strings[b]) << endl;
            }
        }
    }
    return 0;
}
