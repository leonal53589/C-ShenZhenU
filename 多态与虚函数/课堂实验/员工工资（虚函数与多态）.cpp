#include <bits/stdc++.h>

using namespace std;

class Employee {
protected:
	string Name;
	int level, year;
public:
	Employee(string s, int l, int y): Name(s), level(l), year(y) {}
	int salary() {
		return 1000 + 500 * level + 50 * year;
	}
	void print() {
		cout << Name << ":Employee,Salary:" << salary() << endl; 
	}
};

class Teamleader : public Employee {
	
public:
	Teamleader(string s, int l, int y): Employee(s, l, y) {}
	int salary() {
		return 3000 + 800 * level + 100 * year;
	}
	void print() {
		cout << Name << ":Teamleader,Salary:" << salary() << endl; 
	}
};

class Manager : public Employee {
	
public:
	Manager(string s, int l, int y): Employee(s, l, y) {}
	int salary() {
		return 5000 + 1000 * (level + year);
	}
	void print() {
		cout << Name << ":Manager,Salary:" << salary() << endl; 
	}
};

int main() {
	int t;
	cin >> t;
	cin.ignore();
	while(t--) {
		string name, pos;
		int level, year;
		cin >> name >> pos >> level >> year;
		if(year >= 0 && level >= 0){
			if(pos == "Employee") {
				Employee emp(name, level, year);
				emp.print();
			}
			else if(pos == "Teamleader") {
				Teamleader tld(name, level, year);
				tld.print();
			}
			else if(pos == "Manager") {
				Manager mng(name, level, year);
				mng.print();
			}
			else cout << "error position." << endl;
		}
		if(year < 0) cout << "error grade or year." << endl;
		if(level < 0) cout << "error grade or year." << endl;
	}
	return 0;
}
