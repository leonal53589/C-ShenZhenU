#include<bits/stdc++.h>

using namespace std;

class Time {
private:
    int hour;
    int minute;
    int second;
public:
    Time(int h, int m, int s) : hour(h), minute(m), second(s) {}
    int getHour() const {
        return hour;
    }
    int getMinute() const {
        return minute;
    }
    int getSecond() const {
        return second;
    }
    friend int timeDifference(Time* t1, Time* t2);
};

int timeDifference(Time* t1, Time* t2) {
    int totalSeconds1 = t1->getHour() * 3600 + t1->getMinute() * 60 + t1->getSecond();
    int totalSeconds2 = t2->getHour() * 3600 + t2->getMinute() * 60 + t2->getSecond();
    return abs(totalSeconds1 - totalSeconds2);
}

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int h1, m1, s1, h2, m2, s2;
        cin >> h1 >> m1 >> s1 >> h2 >> m2 >> s2;
        Time t1(h1, m1, s1);
        Time t2(h2, m2, s2);
        int diff = timeDifference(&t1, &t2);
        cout << t1.getHour() << "时" << t1.getMinute() << "分" << t1.getSecond() << "秒--"
                  << t2.getHour() << "时" << t2.getMinute() << "分" << t2.getSecond() << "秒时间差为"
                  << diff << "秒" << endl;
    }
    return 0;
}
