#include<bits/stdc++.h>

using namespace std;

class CPoint {
public:
    int x, y;
    CPoint(int x = 0, int y = 0) : x(x), y(y) {}
};
class CRect {
private:
    CPoint p1, p2;
public:
    CRect(CPoint p1, CPoint p2) : p1(p1), p2(p2) {}
    friend bool isOverlap(CRect rect1, CRect rect2);
};

// 判断两个矩形是否重叠
bool isOverlap(CRect rect1, CRect rect2) {
    int minX1 = min(rect1.p1.x, rect1.p2.x);
    int maxX1 = max(rect1.p1.x, rect1.p2.x);
    int minY1 = min(rect1.p1.y, rect1.p2.y);
    int maxY1 = max(rect1.p1.y, rect1.p2.y);

    int minX2 = min(rect2.p1.x, rect2.p2.x);
    int maxX2 = max(rect2.p1.x, rect2.p2.x);
    int minY2 = min(rect2.p1.y, rect2.p2.y);
    int maxY2 = max(rect2.p1.y, rect2.p2.y);

    if (maxX1 < minX2 || maxX2 < minX1 || maxY1 < minY2 || maxY2 < minY1) {
        return false;
    }
    return true;
}

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        CPoint p1(x1, y1), p2(x2, y2);
        CRect rect1(p1, p2);

        cin >> x1 >> y1 >> x2 >> y2;
        CPoint p3(x1, y1), p4(x2, y2);
        CRect rect2(p3, p4);

        if (isOverlap(rect1, rect2)) {
            cout << "overlapped" << endl;
        } else {
            cout << "not overlapped" << endl;
        }
    }
    return 0;
}
