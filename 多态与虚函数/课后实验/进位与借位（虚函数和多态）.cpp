#include<bits/stdc++.h>

using namespace std;

class Group {
public:
    virtual int add(int x, int y)=0;
    virtual int sub(int x, int y)=0;
};

class GroupA: public Group{
public:
    int add(int x, int y) override { return x+y; }
    int sub(int x, int y) override { return x-y; }
};

class GroupB : public Group{
    int incorrectSub(int x, int y){
        int result=0, power=1;
        while(x>0||y>0){
            int dx=x%10;
            int dy=y%10;
            int d=(dx>=dy)?(dx-dy):(dx+10-dy);
            result+=d*power;
            power*=10;
            x/=10;
            y/=10;
        }
        return result;
    }
public:
    int add(int x, int y) override { return x + y; }
    int sub(int x, int y) override { return incorrectSub(x, y); }
};

class GroupC : public Group {
    int incorrectAdd(int x, int y){
        int result=0, power=1;
        while(x>0||y>0){
            int dx=x%10;
            int dy=y%10;
            int d=(dx+dy)%10;
            result+=d*power;
            power*=10;
            x/=10;
            y/=10;
        }
        return result;
    }
    int incorrectSub(int x, int y){
        int result=0, power=1;
        while(x>0||y>0){
            int dx=x%10;
            int dy=y%10;
            int d=(dx>=dy)?(dx-dy):(dx+10-dy);
            result+=d*power;
            power*=10;
            x/=10;
            y/=10;
        }
        return result;
    }
public:
    int add(int x, int y) override { return incorrectAdd(x, y); }
    int sub(int x, int y) override { return incorrectSub(x, y); }
};

int main() {
    int t;
    cin>>t;
    while (t--){
        int type, x, y;
        char op;
        cin>>type>>x>>op>>y;
        Group* ptr;
        if(type==1) ptr=new GroupA();
        else if(type==2) ptr=new GroupB();
        else ptr=new GroupC();
        int result=(op=='+')?(ptr->add(x, y)):(ptr->sub(x, y));
        cout<<result<<endl;
        delete ptr;
    }
}
