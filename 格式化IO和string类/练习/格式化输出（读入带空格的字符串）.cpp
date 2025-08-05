#include <iostream>
using namespace std;

int main() {
	int t;
	char a[100];
	cin >> t;
  
	cin.ignore();
	while(t--){
		string str=" ";
		getline(cin, str);
		for(int i=0;i<100;++i) a[i]='\0';
		for(int i=0;i<str.length();++i) a[i]=str[i];
		for(int i=0;i<str.length();++i) cout<<a[i];
		cout<<endl;
	}
	return 0;
}
