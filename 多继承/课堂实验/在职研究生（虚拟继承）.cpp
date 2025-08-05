#include<bits/stdc++.h>

using namespace std;

class CPeople {
protected:
    string name;
    string sex;
    int age;
public:
    CPeople(const string& n, const string& s, int a) : name(n), sex(s), age(a) {}
    void print() {
        cout << "People:" << endl;
        cout << "Name: " << name << endl;
        cout << "Sex: " << sex << endl;
        cout << "Age: " << age << endl << endl;
    }
};

class CStudent : virtual public CPeople {
protected:
    string studentID;
    double score;
public:
    CStudent(const string& n, const string& s, int a, const string& id, double sc) 
        : CPeople(n, s, a), studentID(id), score(sc) {}
    void print() {
        cout << "Student:" << endl;
        cout << "Name: " << name << endl;
        cout << "Sex: " << sex << endl;
        cout << "Age: " << age << endl;
        cout << "No.: " << studentID << endl;
        cout << "Score: " << score << endl << endl;
    }
};

class CTeacher : virtual public CPeople {
protected:
    string position;
    string department;
public:
    CTeacher(const string& n, const string& s, int a, const string& pos, const string& dep) 
        : CPeople(n, s, a), position(pos), department(dep) {}
    void print() {
        cout << "Teacher:" << endl;
        cout << "Name: " << name << endl;
        cout << "Sex: " << sex << endl;
        cout << "Age: " << age << endl;
        cout << "Position: " << position << endl;
        cout << "Department: " << department << endl << endl;
    }
};

class CGradOnWork : public CStudent, public CTeacher {
protected:
    string direction;
    string tutor;
public:
    CGradOnWork(const string& n, const string& s, int a, const string& id, double sc, 
                const string& pos, const string& dep, const string& dir, const string& t) 
        : CPeople(n, s, a), CStudent(n, s, a, id, sc), CTeacher(n, s, a, pos, dep), direction(dir), tutor(t) {}
    void print() {
        cout << "GradOnWork:" << endl;
        cout << "Name: " << name << endl;
        cout << "Sex: " << sex << endl;
        cout << "Age: " << age << endl;
        cout << "No.: " << studentID << endl;
        cout << "Score: " << score << endl;
        cout << "Position: " << position << endl;
        cout << "Department: " << department << endl;
        cout << "Direction: " << direction << endl;
        cout << "Tutor: " << tutor << endl;
    }
};

int main() {
    string name, sex, studentID, position, department, direction, tutor;
    int age;
    double score;
    cin >> name >> sex >> age;
    cin >> studentID >> score;
    cin >> position >> department;
    cin >> direction >> tutor;
    CPeople people(name, sex, age);
    CStudent student(name, sex, age, studentID, score);
    CTeacher teacher(name, sex, age, position, department);
    CGradOnWork gradOnWork(name, sex, age, studentID, score, position, department, direction, tutor);
    people.print();
    student.print();
    teacher.print();
    gradOnWork.print();
    return 0;
}
