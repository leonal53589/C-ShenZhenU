#include<bits/stdc++.h>

using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    Person(const string& n, int a) : name(n), age(a) {}
    virtual void display() const {
        cout<< name << " " << age<<" ";
    }
};

class Student : public Person {
private:
    double usualScore;
    double examScore;
    double totalScore;
public:
    Student(const string& n, int a, double us, double es) : Person(n, a), usualScore(us), examScore(es) {
        calculateTotalScore();
    }
    void calculateTotalScore() {
        totalScore = usualScore * 0.4 + examScore * 0.6;
    }
    double getTotalScore() const {
        return totalScore;
    }
    void display() const override {
        Person::display();
        cout<<fixed<<setprecision(2)<< totalScore << endl;
    }
};

class Teacher : public Person {
private:
    vector<Student> students;
    int studentCount;
    double classAverage;
public:
    Teacher(const string& n, int a) : Person(n, a), studentCount(0), classAverage(0) {}
    void addStudent(const Student& s) {
        students.push_back(s);
        studentCount++;
        calculateClassAverage();
    }
    void calculateClassAverage() {
        if (studentCount == 0) {
            classAverage = 0;
            return;
        }
        double total = 0;
        for (const auto& s : students) {
            total += s.getTotalScore();
        }
        classAverage = total / studentCount;
    }
    void display() const override {
        Person::display();
        cout << studentCount << " " << fixed<<setprecision(2)<<classAverage << endl;
        for (const auto& s : students) {
            s.display();
        }
    }
};

int main() {
    string teacherName;
    int teacherAge;
    cin >> teacherName >> teacherAge;
    Teacher teacher(teacherName, teacherAge);

    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        string studentName;
        int studentAge;
        double usualScore, examScore;
        cin >> studentName >> studentAge >> usualScore >> examScore;
        Student student(studentName, studentAge, usualScore, examScore);
        teacher.addStudent(student);
    }

    teacher.display();

    return 0;
}
