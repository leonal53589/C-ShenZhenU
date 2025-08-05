#include <bits/stdc++.h>

using namespace std;

struct Term {
    int coef;
    int exp;
    Term(int c = 0, int e = 0) : coef(c), exp(e) {}
    bool operator<(const Term& other) const {
        return exp < other.exp;
    }
    bool operator==(const Term& other) const {
        return (coef == other.coef) && (exp == other.exp);
    }
};

class Polynomial {
private:
    vector<Term> terms;
public:
    Polynomial() {}
    void addTerm(int coef, int exp){
        if (coef == 0) return;
        for (auto& term : terms) {
            if (term.exp == exp) {
                term.coef += coef;
                if (term.coef == 0){
                    auto it = find(terms.begin(), terms.end(), term);
                    if (it != terms.end())
                        terms.erase(it);
                }
                return;
            }
        }
        terms.push_back(Term(coef, exp));
        sort(terms.begin(), terms.end());
    }
    friend istream& operator>>(istream& is, Polynomial& poly) {
        int n, coef, exp;
        is >> n;
        poly.terms.clear();
        for (int i = 0; i < n; ++i) {
            is >> coef >> exp;
            poly.addTerm(coef, exp);
        }
        return is;
    }
	friend ostream& operator<<(ostream& os, const Polynomial& poly) {
    if (poly.terms.empty()) {
        os << "0";
        return os;
    }
    bool first = true;
    for (const auto& term : poly.terms) {
        if (term.coef < 0) {
            os <<"-";
        } else if (!first) {
            os <<"+";
        }
        first = false;
        int absCoef = abs(term.coef);
        if (absCoef != 1 || term.exp == 0) {
            os << absCoef;
        }
        if (term.exp > 0) {
            os << "x";
            if (term.exp > 1) {
                os << "^" << term.exp;
            }
        }
    }
    return os;
}
    Polynomial operator+(const Polynomial& other) const {
        Polynomial result = *this;
        for (const auto& term : other.terms) {
            result.addTerm(term.coef, term.exp);
        }
        return result;
    }
    Polynomial operator-(const Polynomial& other) const {
        Polynomial result = *this;
        for (const auto& term : other.terms) {
            result.addTerm(-term.coef, term.exp);
        }
        return result;
    }
    Polynomial operator*(const Polynomial& other) const {
        Polynomial result;
        for (const auto& t1 : terms) {
            for (const auto& t2 : other.terms) {
                int newCoef = t1.coef * t2.coef;
                int newExp = t1.exp + t2.exp;
                result.addTerm(newCoef, newExp);
            }
        }
        return result;
    }
};

int main() {
    int t;
    cin >> t;
    while (t--) {
        Polynomial p1, p2;
        cin >> p1 >> p2;
        cout << p1 + p2 << endl;
        cout << p1 - p2 << endl;
        cout << p1 * p2 << endl;
    }
    return 0;
}
