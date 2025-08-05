#include<bits/stdc++.h>

using namespace std;

template <typename T>
class DataSorter {
private:
    vector<T> data;
public:
    void addData(const vector<T>& newData) {
        data = newData;
    }
    void sort() {
        std::sort(data.begin(), data.end());
    }
    void print() const {
        for (size_t i = 0; i < data.size(); i++) {
            cout << data[i];
            if (i < data.size() - 1) {
                cout << " ";
            }
        }
        cout << endl;
    }
};
template <>
class DataSorter<double> {
private:
    vector<double> data;
public:
    void addData(const vector<double>& newData) {
        data = newData;
    }
    void sort() {
        std::sort(data.begin(), data.end());
    }
    void print() const {
        cout << fixed << setprecision(1);
        for (size_t i = 0; i < data.size(); i++) {
            cout << data[i];
            if (i < data.size() - 1) {
                cout << " ";
            }
        }
        cout << endl;
    }
};

int main() {
    int choice;
    while (cin >> choice && choice != 0) {
        int n;
        cin >> n;
        if (choice == 1) {
            DataSorter<int> sorter;
            vector<int> numbers(n);
            for (int i = 0; i < n; i++) {
                cin >> numbers[i];
            }
            sorter.addData(numbers);
            sorter.sort();
            sorter.print();
        }
        else if (choice == 2) {
            DataSorter<double> sorter;
            vector<double> numbers(n);
            for (int i = 0; i < n; i++) {
                cin >> numbers[i];
            }
            sorter.addData(numbers);
            sorter.sort();
            sorter.print();
        }
        else if (choice == 3) {
            DataSorter<char> sorter;
            vector<char> chars(n);
            for (int i = 0; i < n; i++) {
                cin >> chars[i];
            }
            sorter.addData(chars);
            sorter.sort();
            sorter.print();
        }
    }
    return 0;
}
