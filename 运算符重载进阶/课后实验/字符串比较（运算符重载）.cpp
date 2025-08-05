#include <iostream>
#include<cstring>
using namespace std;

class Str{
   char *p;
public:
    Str(){p=0;}
    Str(char* s){
      p=new char[strlen(s)+1];
      strcpy(p,s);
    }
    friend bool operator>(Str&,Str&);
    friend bool operator<(Str&,Str&);
    friend bool operator==(Str&,Str&);
    void show(){
       cout<<p<<endl;
    }
};
bool operator >(Str &a, Str &b){ return strcmp(a.p, b.p)>0; }
bool operator <(Str &a, Str &b){ return strcmp(a.p, b.p)<0; }
bool operator ==(Str &a, Str &b){ return strcmp(a.p, b.p)==0; }

int main(){
	char str1[100];
	char str2[100];
	char str3[100];
	cin.getline(str1, 100);
	Str A(str1);
	cin.getline(str2, 100);
	Str B(str2);
	cin.getline(str3, 100);
	Str C(str3);
	if(A>B){ A.show(); }
	else B.show();
	if(A<C){ A.show(); }
	else C.show();
	if(B==C){ B.show(); }
	else C.show();	
	return 0;
}
