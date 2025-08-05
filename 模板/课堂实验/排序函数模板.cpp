#include<bits/stdc++.h>

using namespace std;

class Point {
public:
    double x, y;
    
    Point(double x = 0, double y = 0) : x(x), y(y) {}
    double distanceToOrigin() const {
        return sqrt(x * x + y * y);
    }
    friend ostream& operator<<(ostream& os, const Point& p) {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }
};
bool operator<(const Point& a, const Point& b) {
    return a.distanceToOrigin() < b.distanceToOrigin();
}
template <typename T>
//快排 
void mysort(T arr[], int left, int right) {
    if (left >= right) return;
    T pivot = arr[right];
    int i = left - 1;
    for (int j = left; j < right; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[right]);
    int pivotIndex = i + 1;
    mysort(arr, left, pivotIndex - 1);
    mysort(arr, pivotIndex + 1, right);
}
template <typename T>
void mysort(T arr[], int n) {
    mysort(arr, 0, n - 1);
}
template <typename T>
void printArray(T arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
//特化point类型 
template <>
void printArray<Point>(Point arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout <<fixed<<setprecision(1)<< arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int t;
    cin >> t;   
    while (t--) {
        char type;
        int n;
        cin >> type >> n;
        if (type == 'I') {
            int arr[100];
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            mysort(arr, n);
            printArray(arr, n);
        }
        else if (type == 'D') {
            double arr[100];
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            mysort(arr, n);
            printArray(arr, n);
        }
        else if (type == 'P') {
            Point arr[100];
            for (int i = 0; i < n; i++) {
                double x, y;
                cin >> x >> y;
                arr[i] = Point(x, y);
            }
            mysort(arr, n);
            printArray(arr, n);
        }
        else if (type == 'S') {
            string arr[100];
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            mysort(arr, n);
            printArray(arr, n);
        }
    }
    return 0;
}
