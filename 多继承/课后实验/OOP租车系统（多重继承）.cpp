#include <bits/stdc++.h>

using namespace std;

class Vehicle {
protected:
    string name;
    int rentPerDay;
public:
    Vehicle(const string& n, int r) : name(n), rentPerDay(r) {}
    virtual int getPassengerCapacity() const = 0;
    virtual double getCargoCapacity() const = 0;
    virtual int getRentPerDay() const {
        return rentPerDay;
    }
};

class PassengerVehicle : public Vehicle {
private:
    int passengerCapacity;
public:
    PassengerVehicle(const string& n, int p, int r) : Vehicle(n, r), passengerCapacity(p) {}
    int getPassengerCapacity() const override {
        return passengerCapacity;
    }
    double getCargoCapacity() const override {
        return 0;
    }
};

class PickupTruck : public Vehicle {
private:
    int passengerCapacity;
    double cargoCapacity;
public:
    PickupTruck(const string& n, int p, double c, int r) : Vehicle(n, r), passengerCapacity(p), cargoCapacity(c) {}
    int getPassengerCapacity() const override {
        return passengerCapacity;
    }
    double getCargoCapacity() const override {
        return cargoCapacity;
    }
};

class CargoVehicle : public Vehicle {
private:
    double cargoCapacity;
public:
    CargoVehicle(const string& n, double c, int r) : Vehicle(n, r), cargoCapacity(c) {}
    int getPassengerCapacity() const override {
        return 0;
    }
    double getCargoCapacity() const override {
        return cargoCapacity;
    }
};

int main() {
    int wantToRent;
    cin >> wantToRent;
    if (wantToRent == 0) {
        cout << "0 0.00 0" << endl;
        return 0;
    }
    Vehicle* vehicles[10] = {
        new PassengerVehicle("A", 5, 800),
        new PassengerVehicle("B", 5, 400),
        new PassengerVehicle("C", 5, 800),
        new PassengerVehicle("D", 51, 1300),
        new PassengerVehicle("E", 55, 1500),
        new PickupTruck("F", 5, 0.45, 500),
        new PickupTruck("G", 5, 2.0, 450),
        new CargoVehicle("H", 3, 200),
        new CargoVehicle("I", 25, 1500),
        new CargoVehicle("J", 35, 2000)
    };
    int numCars;
    cin >> numCars;
    int totalPassengers = 0;
    double totalCargo = 0;
    int totalRent = 0;
    for (int i = 0; i < numCars; ++i) {
        int carIndex, days;
        cin >> carIndex >> days;
        carIndex--; // 调整为数组索引
        totalPassengers += vehicles[carIndex]->getPassengerCapacity() * days;
        totalCargo += vehicles[carIndex]->getCargoCapacity() * days;
        totalRent += vehicles[carIndex]->getRentPerDay() * days;
    }
    cout << totalPassengers << " " << fixed << setprecision(2) << totalCargo << " " << totalRent << endl;
    for (int i = 0; i < 10; ++i) {
        delete vehicles[i];
    }
    return 0;
}
