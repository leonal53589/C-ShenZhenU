#include<bits/stdc++.h>
using namespace std;

class Student{
  string name;
  double price;
public:
    Student() : name(""), price(0.0) {}
    Student(const string& s){
        int pos=s.find(',');
        if (pos!=string::npos&&pos<s.length()-1){
            name=s.substr(0, pos);
            string priceStr=s.substr(pos + 1);
            try{
                price=stod(priceStr);
            }
            catch(const invalid_argument&){
                price=0.0;
            }
        }
        else {
            name="";
            price=0.0;
        }
    }
    double getp(){ return price; }
    void print(){
        cout<<"name="<<name<<",price="<<fixed<<setprecision(0)<<price;
    }
};
int main(){
   int n,maxi; //maxi记录最贵的书在数组中的下标
   cin>>n;
   Student *s=new Student[n];
    for(int i=0;i<n;i++){
        string l;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, l);
        s[i]=Student(l);
    }
    maxi=0;
    for(int i = 1; i < n; i++){
        if(s[i].getp()>s[maxi].getp()) maxi=i;
    }
    s[maxi].print();
   delete[] s;
   return 0;
}
