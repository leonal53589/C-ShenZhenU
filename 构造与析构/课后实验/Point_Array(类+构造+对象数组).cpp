#include<bits/stdc++.h>

using namespace std;
class Point {
private:
	double x, y;
public:
	Point() :x(0), y(0) {
		cout<<"Constructor."<<endl;
	}
	Point(double x1, double y1) :x(x1), y(y1) {
		cout<<"Constructor."<<endl;
	}
	~Point() {
		cout<<"Distructor."<<endl;
	}
	void setxy(double x2, double y2) {
		x=x2, y=y2;
	}
	double getdist(const Point& p) {
		double dis;
		dis = sqrt((x - p.x) * (x - p.x) + (y - p.y) * (y - p.y));
		return dis;
	}
};

int main() {
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		double x, y;
		vector<Point> p(n);
		for (int j = 0; j < n; ++j) {
			cin>>x>>y;
			p[j].setxy(x, y);
		}
		double maxdis=0;
		double dis;
		int idx1=0, idx2=1;
		for (int i=0;i<n;i++) {
			for (int j=i+1;j<n;j++) {
				dis=p[i].getdist(p[j]);
				if (dis>maxdis) {
					maxdis=dis;
					idx1=i;
					idx2=j;
				}
			}
		}
		cout<<"The longest distance is"<<' '<<fixed<<setprecision(2)<<
		maxdis<<",between p["<<idx1<<"] and p["<<idx2<<"]."<<endl;
	}
	return 0;
}
