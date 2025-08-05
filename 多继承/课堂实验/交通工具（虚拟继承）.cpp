#include<bits/stdc++.h>

using namespace std;

class CVehicle {
protected:
    int max_speed;
    int speed;
    int weight;
public:
    CVehicle(int ms, int s, int w) : max_speed(ms), speed(s), weight(w) {}
    void display() {
        cout << "Vehicle:" << endl;
        cout << "max_speed:" << max_speed << endl;
        cout << "speed:" << speed << endl;
        cout << "weight:" << weight << endl << endl;
    }
};

class CBicycle : virtual public CVehicle {
protected:
    int height;
public:
    CBicycle(int ms, int s, int w, int h) : CVehicle(ms, s, w), height(h) {}
    void display() {
        cout << "Bicycle:" << endl;
        cout << "max_speed:" << max_speed << endl;
        cout << "speed:" << speed << endl;
        cout << "weight:" << weight << endl;
        cout << "height:" << height << endl << endl;
    }
};

class CMotocar : virtual public CVehicle {
protected:
    int seat_num;
public:
    CMotocar(int ms, int s, int w, int sn) : CVehicle(ms, s, w), seat_num(sn) {}
    void display() {
        cout << "Motocar:" << endl;
        cout << "max_speed:" << max_speed << endl;
        cout << "speed:" << speed << endl;
        cout << "weight:" << weight << endl;
        cout << "seat_num:" << seat_num << endl << endl;
    }
};

class CMotocycle : public CBicycle, public CMotocar {
public:
    CMotocycle(int ms, int s, int w, int h, int sn) : CVehicle(ms, s, w), CBicycle(ms, s, w, h), CMotocar(ms, s, w, sn) {}
    void display() {
        cout << "Motocycle:" << endl;
        cout << "max_speed:" << max_speed << endl;
        cout << "speed:" << speed << endl;
        cout << "weight:" << weight << endl;
        cout << "height:" << CBicycle::height << endl;
        cout << "seat_num:" << CMotocar::seat_num << endl;
    }
};

int main() {
    int max_speed, speed, weight, height, seat_num;
    cin >> max_speed >> speed >> weight;
    cin >> height;
    cin >> seat_num;
    CVehicle vehicle(max_speed, speed, weight);
    CBicycle bicycle(max_speed, speed, weight, height);
    CMotocar motocar(max_speed, speed, weight, seat_num);
    CMotocycle motocycle(max_speed, speed, weight, height, seat_num);
    vehicle.display();
    bicycle.display();
    motocar.display();
    motocycle.display();
    return 0;
}
