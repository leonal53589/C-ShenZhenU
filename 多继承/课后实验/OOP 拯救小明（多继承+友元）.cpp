#include<bits/stdc++.h>

using namespace std;

class Date {
protected:
    int year;
    int month;
    int day;
public:
    Date(int y, int m, int d) : year(y), month(m), day(d) {}
};
class Time {
protected:
    int hour;
    int minute;
    int second;
public:
    Time(int h, int m, int s) : hour(h), minute(m), second(s) {}
};
class Work : public Date, public Time {
private:
    int ID;
public:
    Work(int id, int y, int m, int d, int h, int m1, int s) : Date(y, m, d), Time(h, m1, s), ID(id) {}

    friend bool before(const Work& w1, const Work& w12);

    void print() const {
        cout << "The urgent Work is No." << ID << ": "
             << setfill('0') << setw(4) << year << "/"
             << setfill('0') << setw(2) << month << "/"
             << setfill('0') << setw(2) << day << " "
             << setfill('0') << setw(2) << hour << ":"
             << setfill('0') << setw(2) << minute << ":"
             << setfill('0') << setw(2) << second << endl;
    }
};
// 判断作业 w1 的时间是否早于作业 w2 的时间
bool before(const Work& w1, const Work& w2) {
    if (w1.year < w2.year) return true;
    if (w1.year > w2.year) return false;
    if (w1.month < w2.month) return true;
    if (w1.month > w2.month) return false;
    if (w1.day < w2.day) return true;
    if (w1.day > w2.day) return false;
    if (w1.hour < w2.hour) return true;
    if (w1.hour > w2.hour) return false;
    if (w1.minute < w2.minute) return true;
    if (w1.minute > w2.minute) return false;
    return w1.second < w2.second;
}


int main() {
    int id, year, month, day, hour, minute, second;
    Work* earliest = nullptr;
    while (true) {
        cin >> id;
        if (id == 0) break;
        cin >> year >> month >> day >> hour >> minute >> second;
        Work* work = new Work(id, year, month, day, hour, minute, second);
        if (earliest == nullptr) {
            earliest = work;
        }
        else {
            if (before(*work, *earliest)) {
                delete earliest;
                earliest = work;
            }
            else {
                delete work;
            }
        }
    }
    if (earliest != nullptr) {
        earliest->print();
        delete earliest;
    }
    return 0;
}
