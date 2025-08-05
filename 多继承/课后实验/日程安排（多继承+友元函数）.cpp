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

class Schedule : public Date, public Time {
private:
    int ID;
public:
    Schedule(int id, int y, int m, int d, int h, int min, int s) : Date(y, m, d), Time(h, min, s), ID(id) {}
    friend bool before(const Schedule& s1, const Schedule& s2);
    void print() const {
        cout << "The urgent schedule is No." << ID << ": "
             << setfill('0') << setw(4) << year << "/"
             << setfill('0') << setw(2) << month << "/"
             << setfill('0') << setw(2) << day << " "
             << setfill('0') << setw(2) << hour << ":"
             << setfill('0') << setw(2) << minute << ":"
             << setfill('0') << setw(2) << second << endl;
    }
};

bool before(const Schedule& s1, const Schedule& s2) {
    if (s1.year < s2.year) return true;
    if (s1.year > s2.year) return false;
    if (s1.month < s2.month) return true;
    if (s1.month > s2.month) return false;
    if (s1.day < s2.day) return true;
    if (s1.day > s2.day) return false;
    if (s1.hour < s2.hour) return true;
    if (s1.hour > s2.hour) return false;
    if (s1.minute < s2.minute) return true;
    if (s1.minute > s2.minute) return false;
    return s1.second < s2.second;
}

int main() {
    vector<Schedule> schedules;
    int id, year, month, day, hour, minute, second;
    while (true) {
        cin >> id;
        if (id == 0) break;
        cin >> year >> month >> day >> hour >> minute >> second;
        schedules.emplace_back(id, year, month, day, hour, minute, second);
    }
    if (!schedules.empty()) {
        int earliestIndex = 0;
        for (int i = 1; i < schedules.size(); ++i) {
            if (before(schedules[i], schedules[earliestIndex])) {
                earliestIndex = i;
            }
        }
        schedules[earliestIndex].print();
    }
    return 0;
}
