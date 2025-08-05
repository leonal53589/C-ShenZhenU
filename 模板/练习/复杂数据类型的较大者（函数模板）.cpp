#include<bits/stdc++.h>

using namespace std;

class CComplex {
private:
    double real;
    double imag;
public:
    CComplex(double r=0, double i=0) : real(r), imag(i) {}
    double getReal() const { return real; }
    double getImag() const { return imag; }
    friend istream& operator >>(istream& is, CComplex& c){
        string s;
        is>>s;
        size_t pos=s.find('+');
        if(pos!=string::npos){
            c.real=stod(s.substr(0, pos));
            c.imag=stod(s.substr(pos+1, s.length()-pos-2));
        } 
		else{
            pos=s.find('-', 1); //跳过可能的负号
            if(pos!=string::npos){
                c.real=stod(s.substr(0, pos));
                c.imag=-stod(s.substr(pos+1, s.length()-pos-2));
            } 
			else{
                c.real=stod(s);
                c.imag=0;
            }
        }
        return is;
    }
    friend ostream& operator <<(ostream& os, const CComplex& c){
        os<<c.real;
        if(c.imag >= 0) os<<"+";
        os<<c.imag<<"i";
        return os;
    }
    bool operator >(const CComplex& other) const{
        if(real!=other.real) return real>other.real;
        return imag>other.imag;
    }
};
template <typename T>
T myMax(T a, T b){
    return (a > b) ? a : b;
}

int main(){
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
        else if(type=="string"){
            string a, b;
            cin>>a>>b;
            cout<<myMax(a, b)<<endl;
        }
        else if(type=="CComplex"){
            CComplex a, b;
            cin>>a>>b;
            cout<<myMax(a, b)<<endl;
        }
    }
    return 0;
}
