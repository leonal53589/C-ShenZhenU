#include<bits/stdc++.h>

using namespace std;

class CTime; 

class CDate {
private:
    int year;
    int month;
    int day;
public:
    CDate(int y, int m, int d) : year(y), month(m), day(d) {}
    friend void Display(CDate &, CTime &);
};

class CTime {
private:
    int hour;
    int minute;
    int second;
public:
    CTime(int h, int min, int s) : hour(h), minute(min), second(s) {}
    friend void Display(CDate &, CTime &);
};

void Display(CDate &date, CTime &time) {
    cout << setfill('0') << setw(4) << date.year << "-"
         << setfill('0') << setw(2) << date.month << "-"
         << setfill('0') << setw(2) << date.day << " "
         << setfill('0') << setw(2) << time.hour << ":"
         << setfill('0') << setw(2) << time.minute << ":"
         << setfill('0') << setw(2) << time.second << endl;
}

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        int year, month, day;
        cin >> year >> month >> day;
        CDate date(year, month, day);
        int hour, minute, second;
        cin >> hour >> minute >> second;
        CTime time(hour, minute, second);
        Display(date, time);
    }
    return 0;
}
