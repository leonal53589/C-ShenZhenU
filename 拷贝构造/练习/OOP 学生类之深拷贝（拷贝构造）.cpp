#include<bits/stdc++.h>

using namespace std;

class Student
{
public:
    Student(char *pname)
    {
        cout << "Constructing " << pname << endl;
        name = new char[strlen(pname) + 1];
        if (name != NULL)
            strcpy(name, pname);
    }
    Student(Student &s){		//Éî¿½±´ 
		cout<<"Copying of "<<s.name<<endl;
        name = new char[strlen(s.name) + 1];
        if (name != NULL)
            strcpy(name, s.name);		
	}
    ~Student(){
		cout<<"Destructing "<<string(name)<<endl;
		delete[] name;
	}
 
protected:
    char *name;
};
int main()
{
    char name[10];
    cin>>name;
    Student s1(name);
    Student s2 = s1;
	return 0;
}
