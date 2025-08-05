//½ØÈ¡×Ö·û´®
#include<bits/stdc++.h>

using namespace std;
int substr1(string& s1,string& s2,int index){
	if(index>=s1.size()) return 0;
	else{
		s2=s1.substr(index);
		return 1;
	}	
}

int main(){
	int n;
	cin>>n;
	while(n--){
		cin.ignore();
		string s1,s2;
		getline(cin,s1);		
		int sublen;
		cin>>sublen;
		if(substr1(s1,s2,sublen)){
			cout<<s2<<endl;
		}
		else{
			cout<<"IndexError"<<endl;
		}
	}
	return 0;
}
