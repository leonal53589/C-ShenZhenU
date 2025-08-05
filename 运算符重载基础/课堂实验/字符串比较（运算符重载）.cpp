#include<bits/stdc++.h>

using namespace std;

class str {
private:
    char* data;
    int length;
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
    bool operator==(const str& other) const {
        return strcmp(data, other.data) == 0;
    }
    bool operator<(const str& other) const {
        return strcmp(data, other.data) < 0;
    }
    bool operator>(const str& other) const {
        return strcmp(data, other.data) > 0;
    }
    const char* c_str() const {
        return data;
    }
};

int main() {
    char buffer[1000];
    cin.getline(buffer, 1000);
    str A(buffer);
    cin.getline(buffer, 1000);
    str B(buffer);
    cin.getline(buffer, 1000);
    str C(buffer);
    cout << (A > B ? A.c_str() : B.c_str()) << endl;
    cout << (A < C ? A.c_str() : C.c_str()) << endl;
    cout << (B == C ? B.c_str() : C.c_str()) << endl;
    return 0;
}
