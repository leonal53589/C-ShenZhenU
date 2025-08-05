#include<bits/stdc++.h>

using namespace std;

class CDate {
private:
    int year, month, day;
public:
    CDate(int y, int m, int d) : year(y), month(m), day(d) {}
    int daysFrom(const CDate& start) const {
        if (year < start.year || 
            (year == start.year && month < start.month) || 
            (year == start.year && month == start.month && day < start.day)) {
            return -1;
        }
        int days = 0;
        CDate current = start;
        while (current.year < year || current.month < month || current.day < day) {
            days++;
            current.day++;
            int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
            if ((current.year % 4 == 0 && current.year % 100 != 0) || current.year % 400 == 0) {
                daysInMonth[1] = 29;
            }
            if (current.day > daysInMonth[current.month - 1]) {
                current.day = 1;
                current.month++;
                if (current.month > 12) {
                    current.month = 1;
                    current.year++;
                }
            }
        }
        return days;
    }
};

class Pet {
protected:
    string name;
    float length;
    float weight;
    CDate current;
public:
    Pet(string n, float l, float w, const CDate& c) 
        : name(n), length(l), weight(w), current(c) {}
    virtual void display(CDate day) = 0;
};

class Cat : public Pet {
public:
    Cat(string n, float l, float w, const CDate& c) : Pet(n, l, w, c) {}
    void display(CDate day) override {
        int days = day.daysFrom(current);
        if (days < 0) {
            cout << "error" << endl;
        } else {
            float newLength = length + 0.1 * days;
            float newWeight = weight + 0.2 * days;
            cout << name << " after " << days << " day: length=" 
                 << fixed << setprecision(2) << newLength 
                 << ",weight=" << fixed << setprecision(2) << newWeight << endl;
        }
    }
};

class Dog : public Pet {
public:
    Dog(string n, float l, float w, const CDate& c) : Pet(n, l, w, c) {}
    void display(CDate day) override {
        int days = day.daysFrom(current);
        if (days < 0) {
            cout << "error" << endl;
        } else {
            float newLength = length + 0.2 * days;
            float newWeight = weight + 0.1 * days;
            cout << name << " after " << days << " day: length=" 
                 << fixed << setprecision(2) << newLength 
                 << ",weight=" << fixed << setprecision(2) << newWeight << endl;
        }
    }
};

int main() {
    int t;
    cin >> t;
    int sy, sm, sd;
    cin >> sy >> sm >> sd;
    CDate startDate(sy, sm, sd);
    for (int i = 0; i < t; i++) {
        int type;
        string name;
        float length, weight;
        int y, m, d;
        cin >> type >> name >> length >> weight >> y >> m >> d;
        CDate targetDate(y, m, d);
        Pet* pt = nullptr;
        if (type == 1) {
            pt = new Cat(name, length, weight, startDate);
        }
		else if (type == 2) {
            pt = new Dog(name, length, weight, startDate);
        }
        pt->display(targetDate);
        delete pt;
    }
    return 0;
}
