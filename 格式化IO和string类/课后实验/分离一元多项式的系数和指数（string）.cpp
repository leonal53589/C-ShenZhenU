#include<bits/stdc++.h>

using namespace std;

int main() {
    string poly;
    cin >> poly;
    vector<pair<int, int>> terms;
    int pos = 0;
    while (pos < poly.size()) {
        int sign = 1;
        if (poly[pos] == '+' || poly[pos] == '-') {
            sign = (poly[pos] == '+') ? 1 : -1;
            pos++;
        }
        int coef = 0;
        bool hasCoefDigits = false;
        while (pos < poly.size() && isdigit(poly[pos])) {
            coef = coef * 10 + (poly[pos] - '0');
            pos++;
            hasCoefDigits = true;
        }
        if (!hasCoefDigits) coef = 1;  //处理"x"或"-x"的情况
        coef *= sign;
        int exp = 0;
        if (pos < poly.size() && poly[pos] == 'x') {
            pos++;  //跳过'x'
            exp = 1;
            if (pos < poly.size() && poly[pos] == '^') {
                pos++;  //跳过'^'
                exp = 0;
                while (pos < poly.size() && isdigit(poly[pos])) {
                    exp = exp * 10 + (poly[pos] - '0');
                    pos++;
                }
            }
        }
		else exp = 0;
        terms.push_back({coef, exp});
    }
    for (const auto& term : terms) {
        cout << term.first << " " << term.second << endl;
    }
    return 0;
}
