#include <iostream>
#include <string>
#include <cctype>  
using namespace std;

long long change(const string& hexStr) {
    long decimal = 0;
    int base = 1;
    for (int i = hexStr.length() - 1; i >= 0; --i) {
        char ch = hexStr[i];
        if (isdigit(ch)) {
            decimal += (ch - '0') * base;
        } else if (isalpha(ch)) {
            if (isupper(ch)) {
                decimal += (ch - 'A' + 10) * base;
            } else {
                decimal += (ch - 'a' + 10) * base;
            }
        }
        base *= 16;
    }
    return decimal;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		long m=change(s);
		cout<<m<<endl;		
	}
	
	return 0;
}
