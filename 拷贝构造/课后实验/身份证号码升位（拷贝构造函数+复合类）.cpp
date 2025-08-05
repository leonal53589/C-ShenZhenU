#include<bits/stdc++.h>

using namespace std;

class CDate
{
private:
    int year, month, day;
public:
    CDate() {};

    CDate(int y,int m,int d)
    {
        year = y;
        month = m;
        day = d;
    }
    bool check() //检验日期是否合法
    {
        int arr[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
        arr[2] += isLeap(); 
        if(month < 1 || month > 12 ) return false;
        if(day > arr[month] || day <= 0) return false;
        return true;
    }
    bool isLeap()    {return (year % 4 == 0 && year % 100) || (year % 400 == 0);}
    void print()    {cout << year << "年" << month << "月" << day << "日 ";}
    int getYear() {return year;}
    int getMonth() {return month;}
    int getDay() {return day;}
};

class CStudentID
{
private:
    char *p_id, *p_name; //身份证号码，姓名
    CDate birthday; //出生日期
    int registered; //登记否
public:
	 //构造函数，若:日期非法;日期与id日期不符;id有非法字符;id不是15位或18位;id是18位但检验码不对,则输出"illegal id"并置registered=0。否则输出对象的属性并置registered=1.
    CStudentID(char *p_idval, char *p_nameval, int year,int month,int day) :birthday(year,month,day)
    {
        p_name = new char[strlen(p_nameval) + 1];
        strcpy(p_name,p_nameval);
        p_id = new char[strlen(p_idval) + 1];
        strcpy(p_id,p_idval);     
        if(!birthday.check()) registered = 0 ;
        else if(strlen(p_id) != 15 && strlen(p_id) != 18) registered = 0;
        else
        {
            int flag = 1;
            int birth1;
            if(strlen(p_id) == 15) birth1 = birthday.getYear() % 100 * 10000 + birthday.getMonth() * 100 + birthday.getDay();
            else birth1 = birthday.getYear() * 10000 + birthday.getMonth() * 100 + birthday.getDay();
            string birth = to_string(birth1);
            for(int i = 0;i < strlen(p_id) - (strlen(p_id) == 18);i ++)
            {
                if(!isdigit(p_id[i]))
                {
                    flag = 0;
                    registered = 0;
                    break;
                }
                if(i >= 6 && i <= strlen(p_id) - 4 - (strlen(p_id) == 18))
                {
                    if(p_id[i] != birth[i - 6])
                    {
                        flag = 0;
                        registered = 0;
                        break;
                    }
                }
            }     
            if(strlen(p_id) == 18 && myget() != p_id[17]) 
            {
                 flag = 0;
                 registered = 0;
            }
            if(flag)    registered = 1;
        }
        cout << p_name << " " ;
        if(registered) birthday.print(), cout << p_id << endl;
        else cout << "illegal id" << endl;
    } 
	//拷贝构造函数，若r.p_id为15位则升到18位(加年份的19和校验位)
    CStudentID(CStudentID &r) : birthday(r.birthday)
    {
         p_name = new char[strlen(r.p_name) + 1];
         strcpy(p_name,r.p_name);
            
         p_id = new char[20];
         for(int i = 0;i < 6;i ++) p_id[i] = r.p_id[i];
         p_id[6] = birthday.getYear() / 1000 + '0';
         p_id[7] = birthday.getYear() / 100 % 10 + '0';
         for(int i = 8;i < 17;i ++) p_id[i] = r.p_id[i - 2];
         p_id[17] = myget();
         p_id[18] = '\0';

         cout << p_name << " " ;
         r.birthday.print();
         cout << p_id << endl;
    }
    bool checked() { return registered; }
    char myget()
    {
        int sum = 0;
        int arr[17] = {7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2};
        char yan[11] = {'1','0','X','9','8','7','6','5','4','3','2'};
        for(int i = 0;i < 17;i ++)	sum += (p_id[i] - '0') * arr[i];
        char op = yan[sum % 11];
        return op;
    }
};

int main()
{
    int t;
    cin >> t;
    while(t --)
    {
        int year, month, day;
        cin >> year >> month >> day; 
        char name[10], id[20];
        cin >> name >> id;
        CStudentID oldid(id,name,year,month,day);
      	if(oldid.checked() && strlen(id) == 15)	CStudentID newid(oldid);
    }
    return 0;
}
