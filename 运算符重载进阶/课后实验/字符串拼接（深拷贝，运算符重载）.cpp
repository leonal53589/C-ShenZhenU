#include <cstring>
#include <iostream>
using namespace std;

class CString
{
    char *s;
    int n;
public:
    CString(char *const _s = nullptr) : s(nullptr), n(0)
    {
        if (!_s)
            return;
        n = strlen(_s);
        s = new char[n + 1]{};
        strncpy(s, _s, n); // 记得 #include <cstring>
    }
    ~CString()
    {
        delete []s;
    }

    // 1. 要求重载 '+' 运算符, 实现两个CString对象相加的结果
    //   （不能改变原来的两个CString对象）
    // ...可以补充其它成员函数...
   

	CString(const CString& ot): n(ot.n){
		if(ot.s){
			s=new char[n+1];
			strcpy(s, ot.s);
		}
		else s=nullptr;
	} 
	CString& operator =(const CString& ot){
		if(this!=&ot){
			delete[] s;
			n=ot.n;
			if(ot.s){
				s=new char[n+1];
				strcpy(s, ot.s);				
			}
			else s=nullptr;
		}
		return *this;
	}
	CString operator +(const CString& ot){
		int len=n+ot.n;
		char* str=new char[len+1];
		if(s) strcpy(str, s);
		if(ot.s){
			for(int i=0;i<ot.n;++i) str[n+i]=ot.s[i];
		}
		str[len]='\0';
		CString ans(str);
		delete[] str;
		return ans;
	}
	friend ostream& operator <<(ostream& os, const CString& Str){
		if(Str.s) os<<Str.s;
		return os;
	}
};

int main()
{
    int n;
    char input[64 + 1]{}; // ! strlen(s) + 1
    cin >> n;
    while (n--)
    {
        cin >> input;
        CString s1(input);
        cin >> input;
        CString s2(input);

        CString sEmpty;                   // !
        delete new CString(s1 = s1 + s2); // !

        cout << s1 + sEmpty << endl
             << sEmpty + s2 << endl
             << s1 + s2 << endl
             << endl;
    }
    return 0;
}
