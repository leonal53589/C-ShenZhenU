#include<bits/stdc++.h>

using namespace std;

template <typename T>
class BoundArray {
private:
    T* data;
    int size;
    //快排 
    int partition(int low, int high) {
        T pivot = data[high];
        int i = low - 1;

        for (int j = low; j < high; j++) {
            if (data[j] <= pivot) {
                i++;
                swap(data[i], data[j]);
            }
        }
        swap(data[i + 1], data[high]);
        return i + 1;
    }
    void quickSort(int low, int high) {
        if (low < high) {
            int pi = partition(low, high);
            quickSort(low, pi - 1);
            quickSort(pi + 1, high);
        }
    }
public:
    BoundArray(int n) : size(n) {
        data = new T[size];
    }
    ~BoundArray() {
        delete[] data;
    }
    //下标访问运算符 
    T& operator[](int index) {
        if (index < 0 || index >= size) {
            throw out_of_range("Index out of range");
        }
        return data[index];
    }
    int getSize() const {
        return size;
    }
    void sort() {
        quickSort(0, size - 1);
    }
    //线性查找 
    int search(const T& target) const {
        for (int i = 0; i < size; i++) {
            if (data[i] == target) {
                return i;
            }
        }
        return -1;
    }
    void print() const {
        for (int i = 0; i < size; i++) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    int t;
    cin >> t;
    while (t--) {
        char type;
        int n;
        cin >> type >> n;
        if (type == 'I') {
            BoundArray<int> arr(n);
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            arr.sort();
            arr.print();
            int target;
            cin >> target;
            cout << arr.search(target) << endl;
        }
        else if (type == 'D') {
            BoundArray<double> arr(n);
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            arr.sort();
            arr.print();
            double target;
            cin >> target;
            cout << arr.search(target) << endl;
        }
        else if (type == 'C') {
            BoundArray<char> arr(n);
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            arr.sort();
            arr.print();
            char target;
            cin >> target;
            cout << arr.search(target) << endl;
        }
    }
    return 0;
}
