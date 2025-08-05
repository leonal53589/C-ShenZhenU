#include<bits/stdc++.h>

using namespace std;

class Point{
	double x, y;
	
public:
	Point(double xx, double yy){ x=xx; y=yy;};
	friend double dist(Point &a, Point &b);
};
double dist(Point &a, Point &b){
	return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}

int main(){
	int n;
	cin>>n;
	for(int i=0; i<n; ++i){
		double x1, y1, x2, y2;
		cin>>x1>>y1>>x2>>y2;
		Point p1(x1, y1);
		Point p2(x2, y2);
		cout<<static_cast<int>(dist(p1,p2))<<endl; 
	}
	return 0;
}
