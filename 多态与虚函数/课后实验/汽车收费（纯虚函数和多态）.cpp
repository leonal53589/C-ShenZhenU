#include<bits/stdc++.h>

using namespace std;

class Vehicle {
protected:
    string no;
public:
    Vehicle(string n) : no(n) {}
    virtual int display()=0;
};

class Car : public Vehicle {
    int passengers, weight;
public:
    Car(string n, int p, int w): Vehicle(n), passengers(p), weight(w) {}
    int display() override{ return passengers * 8 + weight * 2; }
};

class Truck : public Vehicle {
    int weight;
public:
    Truck(string n, int w): Vehicle(n), weight(w) {}
    int display() override{ return weight * 5; }
};

class Bus : public Vehicle {
    int passengers;
public:
    Bus(string n, int p) : Vehicle(n), passengers(p) {}
    int display() override{ return passengers * 3; }
};

int main() {
    int t, type, p, w; string n;
    cin>>t;
    while (t--){
        cin>>type>>n;
        Vehicle* pv;
        if(type == 1){ 
			cin>>p>>w; 
			pv=new Car(n, p, w); 
		}
        else if(type == 2){ 
			cin>>w;
			pv=new Truck(n, w); 
		}
        else{ 
			cin>>p;
			pv=new Bus(n, p); 
		}
        cout<<n<<" "<<pv->display()<<endl;
        delete pv;
    }
    return 0;
}
