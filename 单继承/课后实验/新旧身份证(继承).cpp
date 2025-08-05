#include <bits/stdc++.h>

using namespace std;

class CDate {
private:
    int year, month, day;
public:
    CDate(int y, int m, int d) : year(y), month(m), day(d) {}
    bool check() {
        if (year < 1900 || month < 1 || month > 12 || day < 1) return false;
        int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if (isLeap()) daysInMonth[1] = 29;
        return day <= daysInMonth[month - 1];
    }
    bool isLeap() {
        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }
    void print() {
        cout << year << "年" << month << "月" << day << "日";
    }
    bool isBefore(CDate other) {
        if (year < other.year) return true;
        if (year > other.year) return false;
        if (month < other.month) return true;
        if (month > other.month) return false;
        return day < other.day;
    }
    int getYear() const {
        return year;
    }
    int getMonth() const {
        return month;
    }
    int getDay() const {
        return day;
    }
};

class COldID {
private:
    char *p_id15, *p_name;
    CDate birthday;
public:
    COldID(char *p_idval, char *p_nameval, CDate &day) : birthday(day) {
        p_id15 = new char[strlen(p_idval) + 1];
        strcpy(p_id15, p_idval);
        p_name = new char[strlen(p_nameval) + 1];
        strcpy(p_name, p_nameval);
    }
    bool check() {
        if (strlen(p_id15) != 15) return false;
        for (int i = 0; i < 15; i++) {
            if (!isdigit(p_id15[i])) return false;
        }
        int byear = 1900 + (p_id15[6] - '0') * 10 + (p_id15[7] - '0');
        int bmonth = (p_id15[8] - '0') * 10 + (p_id15[9] - '0');
        int bday = (p_id15[10] - '0') * 10 + (p_id15[11] - '0');
        CDate temp(byear, bmonth, bday);
        if (!temp.check()) return false;
        if (byear != birthday.getYear() || bmonth != birthday.getMonth() || bday != birthday.getDay()) {
            return false;
        }
        return true;
    }
    void print() {
        cout << p_name << endl;
        cout << "Old ID: " << p_id15 << endl;
    }
    ~COldID() {
        delete[] p_id15;
        delete[] p_name;
    }
    char* getId15() {
        return p_id15;
    }
    char* getName() {
        return p_name;
    }
    CDate getBirthday() {
        return birthday;
    }
};

class CNewID : public COldID {
private:
    char *p_id18;
    CDate issueday;
    int validyear;
public:
    CNewID(char *p_id15val, char *p_nameval, CDate &bday, char *p_id18val, CDate &iday, int vyear) : COldID(p_id15val, p_nameval, bday), issueday(iday), validyear(vyear) {
        p_id18 = new char[strlen(p_id18val) + 1];
        strcpy(p_id18, p_id18val);
    }
    bool check() {
        if (!COldID::check()) return false;
        if (strlen(p_id18) != 18) return false;
        for (int i = 0; i < 17; i++) {
            if (!isdigit(p_id18[i])) return false;
        }
        char id15[16];
        strcpy(id15, COldID::getId15());
        char newId15[18];
        strncpy(newId15, id15, 6);
        newId15[6] = '1';
        newId15[7] = '9';
        strncpy(newId15 + 8, id15 + 6, 9);
        int weights[] = {7, 9, 10, 5, 8, 4, 2, 1, 6, 3, 7, 9, 10, 5, 8, 4, 2};
        int sum = 0;
        for (int i = 0; i < 17; i++) {
            sum += (newId15[i] - '0') * weights[i];
        }
        int remainder = sum % 11;
        char checkCodes[] = {'1', '0', 'X', '9', '8', '7', '6', '5', '4', '3', '2'};
        if (p_id18[17] != checkCodes[remainder]) return false;
        CDate now(2017, 5, 10);
        CDate end(issueday.getYear() + validyear, issueday.getMonth(), issueday.getDay());
        if (validyear != 100 && (now.isBefore(issueday) || end.isBefore(now))) return false;
        // 检查签发日期是否合法
        if (!issueday.check()) return false;
        return COldID::getBirthday().check();
    }

    void print() {
        cout << COldID::getName() << endl;
        cout << p_id18 << " ";
        issueday.print();
        if (validyear == 100) {
            cout << " 长期" << endl;
        } else {
            cout << " " << validyear << "年" << endl;
        }
    }
    ~CNewID() {
        delete[] p_id18;
    }
};

int main() {
    int t;
    cin >> t;
    while (t--) {
        char name[100], id15[20], id18[20];
        int byear, bmonth, bday, iyear, imonth, iday, validyear;
        cin >> name;
        cin >> byear >> bmonth >> bday;
        CDate birthday(byear, bmonth, bday);
        cin >> id15;
        cin >> id18;
        cin >> iyear >> imonth >> iday;
        CDate issueday(iyear, imonth, iday);
        cin >> validyear;
        CNewID newId(id15, name, birthday, id18, issueday, validyear);
        if (!newId.check()) {
            cout << name << endl;
            cout << "illegal id" << endl;
        } else {
            newId.print();
        }
    }
    return 0;
}
