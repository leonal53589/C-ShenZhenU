#include<bits/stdc++.h>

using namespace std;

class C2D {
protected:
    double x;
    double y;
public:
    C2D(double _x, double _y) : x(_x), y(_y) {}
    double getDistance() {
        return std::sqrt(x * x + y * y);
    }
};

class C3D : public C2D {
private:
    double z;
public:
    C3D(double _x, double _y, double _z) : C2D(_x, _y), z(_z) {}
    double getDistance() {
        return std::sqrt(x * x + y * y + z * z);
    }
    //¸³Öµ¸ø¶þÎ¬ 
    C2D toC2D() {
        return C2D(x, y);
    }
};

int main() {
    double x2d, y2d;
    double x3d1, y3d1, z3d1;
    double x3d2, y3d2, z3d2;
    cin>>x2d>>y2d;
    cin>>x3d1>>y3d1>>z3d1;
    cin>>x3d2>>y3d2>>z3d2;
    C2D point2d(x2d, y2d);
    C3D point3d1(x3d1, y3d1, z3d1);
    C3D point3d2(x3d2, y3d2, z3d2);
	printf("%lg\n",point2d.getDistance());
	printf("%lg\n",point3d1.getDistance());
	printf("%lg\n",point3d2.getDistance());
	C2D new2d = point3d2.toC2D();
	printf("%lg\n",new2d.getDistance());			
    return 0;
}
