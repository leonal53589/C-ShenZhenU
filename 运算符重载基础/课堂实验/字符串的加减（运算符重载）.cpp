#include <bits/stdc++.h>

using namespace std;

class str {
private:
    int length;
    char* data;
public:
    str(const char* s = "") {
        if (s == nullptr) {
            length = 0;
            data = new char[1];
            data[0] = '\0';
        } else {
            length = strlen(s);
            data = new char[length + 1];
            strcpy(data, s);
        }
    }
    str(const str& other) {
        length = other.length;
        data = new char[length + 1];
        strcpy(data, other.data);
    }
    ~str() {
        delete[] data;
    }
    str& operator=(const str& other) {
        if (this != &other) {
            delete[] data;
            length = other.length;
            data = new char[length + 1];
            strcpy(data, other.data);
        }
        return *this;
    }
    str operator+(const str& other) const {
        char* newData = new char[length + other.length + 1];
        strcpy(newData, data);
        strcat(newData, other.data);
        str result(newData);
        delete[] newData;
        return result;
    }
    str operator-(const str& other) const {
        if (other.length == 0) return *this;
        char* newData = new char[length + 1];
        char* src = data;
        char* dest = newData;
        char* pos;
        while ((pos = strstr(src, other.data)) != nullptr) {
            strncpy(dest, src, pos - src);
            dest += pos - src;
            src = pos + other.length;
        }
        strcpy(dest, src);
        str result(newData);
        delete[] newData;
        return result;
    }
    int getLength() const {
        return length;
    }
    const char* c_str() const {
        return data;
    }
};

int main() {
    char buffer1[1000], buffer2[1000];
    cin.getline(buffer1, 1000);
    str A(buffer1);
    cin.getline(buffer2, 1000);
    str B(buffer2);
    str C = A + B;
    cout << "length=" << C.getLength() << " " << C.c_str() << endl;
    str D = C - B;
    cout << "length=" << D.getLength() << " " << D.c_str() << endl;
    return 0;
}
