#include<bits/stdc++.h> 

using namespace std;

class Time {
protected:
    int hour;
    int minute;
    int second;
public:
    Time(int h, int m, int s) : hour(h), minute(m), second(s) {}
    virtual void addOneSecond() {
        second++;
        if (second >= 60) {
            second = 0;
            minute++;
            if (minute >= 60) {
                minute = 0;
                hour++;
                if (hour >= 24) {
                    hour = 0;
                }
            }
        }
    }
    virtual void subtractOneSecond() {
        second--;
        if (second < 0) {
            second = 59;
            minute--;
            if (minute < 0) {
                minute = 59;
                hour--;
                if (hour < 0) {
                    hour = 23;
                }
            }
        }
    }
    virtual void printTime() {
        cout.width(2);
        cout.fill('0');
        cout << hour << ":";
        cout.width(2);
        cout.fill('0');
        cout << minute << ":";
        cout.width(2);
        cout.fill('0');
        cout << second << endl;
    }
};

class Time_12hours : public Time {
private:
    char interval[5];
public:
    Time_12hours(int h, int m, int s, const char* inter) : Time(h, m, s) {
        strcpy(interval, inter);
    }
    void addOneSecond() override {
        second++;
        if (second >= 60) {
            second = 0;
            minute++;
            if (minute >= 60) {
                minute = 0;
                hour++;
                if (hour >= 12) {
                    hour = 1;
                    if (strcmp(interval, "AM") == 0) {
                        strcpy(interval, "PM");
                    } else {
                        strcpy(interval, "AM");
                    }
                }
            }
        }
    }
    void subtractOneSecond() override {
        second--;
        if (second < 0) {
            second = 59;
            minute--;
            if (minute < 0) {
                minute = 59;
                hour--;
                if (hour < 1) {
                    hour = 12;
                    if (strcmp(interval, "AM") == 0) {
                        strcpy(interval, "PM");
                    } else {
                        strcpy(interval, "AM");
                    }
                }
            }
        }
    }
    void printTime() override {
        cout << interval << " ";
        cout.width(2);
        cout.fill('0');
        cout << hour-1 << ":";
        cout.width(2);
        cout.fill('0');
        cout << minute << ":";
        cout.width(2);
        cout.fill('0');
        cout << second << endl;
    }
};

int main() {
    int base, hour, minute, second, count;
    char op;
    while (cin >> base) {
        if (base == 0) break;
        cin >> hour >> minute >> second >> op >> count;
        Time* time;
        if (base == 121) {
            time = new Time_12hours(hour, minute, second, "AM");
        } else if (base == 122) {
            time = new Time_12hours(hour, minute, second, "PM");
        } else {
            time = new Time(hour, minute, second);
        }
        for (int i = 0; i < count; i++) {
            if (op == '+') {
                time->addOneSecond();
            } else if (op == '-') {
                time->subtractOneSecond();
            }
        }
        time->printTime();
        delete time;
    }
    return 0;
}
