#include<bits/stdc++.h>

using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore();
    vector<string> strs(t);
    for (int i = 0; i < t; ++i){
        getline(cin, strs[i]);
    }
    int mini=0, maxi=0;
    for(int i=1;i<t;++i){
        if(strs[i].size()<strs[mini].size()){
            mini=i;
        }
        if(strs[i].size()>strs[maxi].size()){
            maxi=i;
        }
    }
    const string& s=strs[mini];
    const string& l=strs[maxi];
    int hs=(s.size()+1)/2; 
    int hl=l.size()/2; 
    cout<<s.substr(0, hs)<<endl;
    cout<<l.substr(hl)<<endl;
    return 0;
}
