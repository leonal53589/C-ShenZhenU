#include<bits/stdc++.h>

using namespace std;

template <typename T>
bool isNonDecreasing(const T arr[], int size) {
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[i-1]) {
            return false;
        }
    }
    return true;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        char type;
        cin >> type;
        if (type == 'c') {
            char code[6];
            for (int i = 0; i < 6; i++) {
                cin >> code[i];
            }
            if (isNonDecreasing(code, 6)) {
                cout << "Valid" << endl;
            } else {
                cout << "Invalid" << endl;
            }
        }
        else if (type == 'i') {
            int code[6];
            for (int i = 0; i < 6; i++) {
                cin >> code[i];
            }
            if (isNonDecreasing(code, 6)) {
                cout << "Valid" << endl;
            } else {
                cout << "Invalid" << endl;
            }
        }
        else if (type == 'f') {
            float code[6];
            for (int i = 0; i < 6; i++) {
                cin >> code[i];
            }
            if (isNonDecreasing(code, 6)) {
                cout << "Valid" << endl;
            } else {
                cout << "Invalid" << endl;
            }
        }
    }
    return 0;
}
