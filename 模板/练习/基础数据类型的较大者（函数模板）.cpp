#include<bits/stdc++.h>

using namespace std;

//重命名函数以避免与标准库冲突
template <typename T>
T myMax(T a, T b){
    return (a > b) ? a : b;
}

int main() {
    int t;
    cin>>t;
    while(t--){
        string type;
        cin>>type;
        if(type=="int"){
            int a, b;
            cin>>a>>b;
            cout<<myMax(a, b)<<endl;
        }
        else if(type=="double"){
            double a, b;
            cin>>a>>b;
            cout<<myMax(a, b)<<endl;
        }
        else if(type=="float"){
            float a, b;
            cin>>a>>b;
            cout<<myMax(a, b)<<endl;
        }
        else if(type=="char"){
            char a, b;
            cin>>a>>b;
            cout<<myMax(a, b)<<endl;
        }
    }
    return 0;
}
