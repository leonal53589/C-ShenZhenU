//字符串比较（指针参数）
#include<iostream>
#include<string>
using namespace std;
int compare(char *p1, char *p2);

int main(){
	int t;
	cin>>t;
    cin.ignore();
	while(t--){
		string s1,s2;
		getline(cin,s1);
		getline(cin,s2);
		char *ps1=&s1[0], *ps2=&s2[0];
		int result=compare(ps1,ps2);
		cout<<result<<endl;
	}
	return 0;
}
int compare(char *p1, char *p2){
	int len1=0,len2=0;
	for(int i=0;*(p1+i)!='\0';++i) len1++;
	for(int i=0;*(p2+i)!='\0';++i) len2++;
	if(len1>len2) return 1;
	else if(len1<len2) return -1;	
	else{
		int flag1=0,flag2=0;
		for(int i=0;i<len1;++i){
			if(*(p1+i)>*(p2+i)) flag1++;
			else if(*(p1+i)<*(p2+i)) flag2++;
		}
		if(flag1>flag2) return 1;
		if(flag1<flag2) return -1;
		if(flag1==flag2) return 0;
	}
}
