#include<bits/stdc++.h>

using namespace std;

template <typename T>
void sortRange(vector<T>& data, int beg, int end) {
    int n = data.size();
    if (beg > end) {
        swap(beg, end);
    }
    int start = max(0, min(beg, n));
    int finish = max(0, min(end, n));
    if (start >= finish) return;
    sort(data.begin() + start, data.begin() + finish);
}
template <typename T>
void printData(const vector<T>& data) {
    cout << "[";
    for (size_t i = 0; i < data.size(); i++) {
        if (i > 0) cout << ", ";
        if (typeid(T) == typeid(float)) {
            cout << fixed << setprecision(1) << data[i];
        } else {
            cout << data[i];
        }
    }
    cout << "]" << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string type;
        int n, beg, end;
        char dummy;
        string colon;
        cin >> type >> n;
        cin >> dummy >> beg >> dummy >> end >> dummy;
        cin >> colon;
        if (type == "int") {
            vector<int> data(n);
            for (int i = 0; i < n; i++) {
                cin >> data[i];
            }
            sortRange(data, beg, end);
            printData(data);
        } 
        else if (type == "string") {
            vector<string> data(n);
            for (int i = 0; i < n; i++) {
                cin >> data[i];
            }
            sortRange(data, beg, end);
            printData(data);
        } 
        else if (type == "float") {
            vector<float> data(n);
            for (int i = 0; i < n; i++) {
                cin >> data[i];
            }
            sortRange(data, beg, end);
            printData(data);
        }
    }
    return 0;
}
