#include<iostream>
#include<string>
using namespace std;
//在此处补充Student（学生）、Athlete（运动员）、StudentAthlete（学生运动员）三个类的定义和实现
class Student {
protected:
    string name;
    int age;
    char sex;
public:
    Student(string n, int a, char s) : name(n), age(a), sex(s) {}
    void displayStudent() {
        cout << "Student Info: " << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Sex: " << sex << endl;
    }
};

class Athlete {
protected:
    string sport;
    int hours;
public:
    Athlete(string s, int h) : sport(s), hours(h) {}
    void displayAthlete() {
        cout << "Athlete Info: " << endl;
        cout << "Sport: " << sport << endl;
        cout << "Training Hours: " << hours << endl;
    }
};

class StudentAthlete : public Student, public Athlete {
private:
    string school;
public:
    StudentAthlete(string n, int a, char s, string sp, int h, string sch) : Student(n, a, s), Athlete(sp, h), school(sch) {}
    void display() {
        displayStudent();
        displayAthlete();
        cout << "School: " << school << endl;
    }
};
int main() {
	string name, sports,school;
	int age, hours;
	char sex;
	cin >> name >> age >> sex;
	cin >> sports >> hours;
	cin.ignore();
	getline(cin,school, '\n');
	StudentAthlete obj(name, age, sex, sports, hours, school);
	obj.display();
	return 0;
}
