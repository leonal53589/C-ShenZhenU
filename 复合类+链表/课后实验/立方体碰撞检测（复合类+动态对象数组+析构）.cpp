#include <iostream>
using namespace std;

class CPoint {
private:
    double x, y, z;
public:
    CPoint(double x = 0, double y = 0, double z = 0) : x(x), y(y), z(z) {}
    ~CPoint() {}
    double getX() const { return x; }
    double getY() const { return y; }
    double getZ() const { return z; }
};

class CCube {
private:
    CPoint *point;
public:
    CCube(double x1, double y1, double z1, double x2, double y2, double z2) {
        point = new CPoint[2];
        point[0] = CPoint(x1, y1, z1);
        point[1] = CPoint(x2, y2, z2);
    }
    int collide(CCube &r) {
        bool x_ = !(point[1].getX() < r.point[0].getX() || r.point[1].getX() < point[0].getX());
        bool y_ = !(point[1].getY() < r.point[0].getY() || r.point[1].getY() < point[0].getY());
        bool z_ = !(point[1].getZ() < r.point[0].getZ() || r.point[1].getZ() < point[0].getZ());

        return x_||y_||z_;
    }
    ~CCube() {
        delete[] point;
    }
};

int main() {
    int t;
    cin >> t;
    while (t--) {
        double x1, y1, z1, x2, y2, z2;
        cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;
        CCube cube1(x1, y1, z1, x2, y2, z2);
        double x3, y3, z3, x4, y4, z4;
		cin >> x3 >> y3 >> z3 >> x4 >> y4 >> z4;
        CCube cube2(x3, y3, z3, x4, y4, z4);
        if (cube1.collide(cube2)) {
            cout << "collide" << endl;
        }
		else {
            cout << "have distance" << endl;
        }
    }
    return 0;
}
