#include <bits/stdc++.h>

using namespace std;

class Student {
private:
	static int count;
public:
    Student() {
        count++;
    }
    ~Student() {
        count--;
    }
    static int getCount() {
        return count;
    }
};

int Student::count = 0;
int main() {
	int n,c;
	cin >> n;
	Student* students[n];
	for (int i = 0; i < n; ++i) {
		string op;
		cin >> op;
		if (op == "enter") {
			c = Student::getCount();
			students[c] = new Student;  // 创建对象，count 增加
		}
		else if (op == "leave") {
			c = Student::getCount();
			delete students[c - 1];  // 销毁对象，count 减少
		}
	}
	cout << Student::getCount() << endl;
	return 0;
}
