#include <bits/stdc++.h>

using namespace std;

class Counter {
protected:
    int value;
public:
    Counter(int v = 0) : value(v) {}
    virtual void increment() {
        value++;
    }
    int getValue() const {
        return value;
    }
    virtual ~Counter() {}
};

class CircularCounter : public Counter {
private:
    int min_value;
    int max_value;
public:
    CircularCounter(int minv, int maxv, int v = 0) : Counter(v), min_value(minv), max_value(maxv) {}
    void increment() override {
        value++;
        if (value > max_value) {
            value = min_value;
        }
    }
};

class Clock {
private:
    CircularCounter hour;
    CircularCounter minute;
    CircularCounter second;
public:
    Clock(int h, int m, int s) : hour(0, 23, h), minute(0, 59, m), second(0, 59, s) {}
    void time(int s) {
        for (int i = 0; i < s; i++) {
            second.increment();
            if (second.getValue() == 0) {
                minute.increment();
                if (minute.getValue() == 0) {
                    hour.increment();
                }
            }
        }
    }
    void display() const {
        cout << hour.getValue() << ":" << minute.getValue() << ":" << second.getValue() << endl;
    }
};

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int h, m, s;
        cin >> h >> m >> s;
        Clock clock(h, m, s);
        int seconds;
        cin >> seconds;
        clock.time(seconds);
        clock.display();
    }
    return 0;
}
