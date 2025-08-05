#include <iostream>
#include <cmath>
using namespace std;

class Point {
	double x, y;  //x和y坐标
public:
	Point();  //缺省构造函数，设x和y坐标为0
	Point(double x_value, double y_value); //有参构造
	double getX();	//返回x的值
	double getY();	//返回U的值
	void setXY(double x1, double y1);
	void setX(double x_ualue);
	void setY(double y_ualue);
	double getDisTo(Point &p);
};

class Circle {
	Point centre; //圆心
	double radius;	//半径
public:
	Circle();	//设置圆心位置为(0，0)，半径为1
	Circle(double x, double y, double r);	//有参构造，设置圆心和半径
	void moveCentreTo(double x1, double y1);	//圆心位置移动到(x1，y1)
	int contain(Point &p);	//判断圆与点p的关系，如果点p在y园内则返回1，否则返回0
};
//下面完成两个类的类定义和主函数
// Point类成员函数实现
Point::Point() {
	x = 0;
	y = 0;
}

Point::Point(double x_value, double y_value) {
	x = x_value;
	y = y_value;
}

double Point::getX() {
	return x;
}

double Point::getY() {
	return y;
}

void Point::setXY(double x1, double y1) {
	x = x1;
	y = y1;
}

void Point::setX(double x_value) {
	x = x_value;
}

void Point::setY(double y_value) {
	y = y_value;
}

double Point::getDisTo(Point &p) {
	return sqrt(pow(x - p.getX(), 2) + pow(y - p.getY(), 2));
}

// Circle类成员函数实现
Circle::Circle() {
	centre.setXY(0, 0);
	radius = 1;
}

Circle::Circle(double x, double y, double r) {
	centre.setXY(x, y);
	radius = r;
}

void Circle::moveCentreTo(double x1, double y1) {
	centre.setXY(x1, y1);
}

int Circle::contain(Point &p) {
	return centre.getDisTo(p) <= radius;
}

int main() {
	double x, y, r;
	cin >> x >> y >> r;
	Circle c(x, y, r);

	int n;
	cin >> n;
	Point points[100];
	for (int i = 0; i < n; i++) {
		double px, py;
		cin >> px >> py;
		points[i] = Point(px, py);
		if (c.contain(points[i])) {
			cout << "inside" << endl;
		} else {
			cout << "outside" << endl;
		}
	}

	double newX, newY;
	cin >> newX >> newY;
	c.moveCentreTo(newX, newY);

	cout << "after move the centre of circle:" << endl;
	for (int i = 0; i < n; i++) {
		if (c.contain(points[i])) {
			cout << "inside" << endl;
		} else {
			cout << "outside" << endl;
		}
	}

	return 0;
}
//--------------------
