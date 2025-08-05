#include<bits/stdc++.h>

using namespace std;

char jiam(char c){
    if(isupper(c)){
        return ((c-'A'+4)%26)+'A';
    } 
	else if(islower(c)){
        return ((c-'a'+4)%26)+'a';
    }
    return c;
}

int main() {
    int T;
    cin>>T;
    cin.ignore();
    while (T--) {
        string line;
        getline(cin, line);
        for(char& c : line){
            c=jiam(c);
        }
        cout<<line<<endl;
    }
    return 0;
}
