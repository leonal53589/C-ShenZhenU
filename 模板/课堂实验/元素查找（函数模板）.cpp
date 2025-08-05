#include<bits/stdc++.h>

using namespace std;

template <typename T>
int search(T arr[], int n, T key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i + 1;
        }
    }
    return 0;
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
            int key;
            cin >> key;
            cout << search(arr, n, key) << endl;
        }
        else if (type == 'D') {
            double arr[100];
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            double key;
            cin >> key;
            cout << search(arr, n, key) << endl;
        }
        else if (type == 'C') {
            char arr[100];
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            char key;
            cin >> key;
            cout << search(arr, n, key) << endl;
        }
        else if (type == 'S') {
            string arr[100];
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            string key;
            cin >> key;
            cout << search(arr, n, key) << endl;
        }
    }
    return 0;
}
