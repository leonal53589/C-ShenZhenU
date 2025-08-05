#include<bits/stdc++.h>

using namespace std;

template <typename T>
string combineSecrets(T tulong[], T yitian[], int n) {
    stringstream ss;
    for (int i = 0; i < n; i++) ss << tulong[i];
    for (int i = 0; i < n; i++) ss << yitian[i];
    return ss.str();
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        char type;
        int n;
        cin >> type >> n;
        if (type == 'I') {
            int tulong[100], yitian[100];
            for (int i = 0; i < n; i++) {
                cin >> yitian[i];
            }
            for (int i = 0; i < n; i++) {
                cin >> tulong[i];
            }
            cout << combineSecrets(tulong, yitian, n) << endl;
        }
        else if (type == 'D') {
            double tulong[100], yitian[100];
            for (int i = 0; i < n; i++) {
                cin >> yitian[i];
            }
            for (int i = 0; i < n; i++) {
                cin >> tulong[i];
            }
            cout << combineSecrets(tulong, yitian, n) << endl;
        }
        else if (type == 'C') {
            char tulong[100], yitian[100];
            for (int i = 0; i < n; i++) {
                cin >> yitian[i];
            }
            for (int i = 0; i < n; i++) {
                cin >> tulong[i];
            }
            cout << combineSecrets(tulong, yitian, n) << endl;
        }
    }
    return 0;
}
