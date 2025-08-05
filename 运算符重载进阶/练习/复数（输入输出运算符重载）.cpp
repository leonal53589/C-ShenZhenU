#include<bits/stdc++.h>
 
using namespace std;

class CComplex {
private:
    double real;
    double imag;
public:
    CComplex(): real(0), imag(0) {}
    friend istream& operator>>(istream& in, CComplex& c){
        in >> c.real >> c.imag;
        return in;
    }
    friend ostream& operator<<(ostream& out, const CComplex& c){
        if(c.real==0&&c.imag==0){
			out<<"0";
			return out;
		}
        if(c.real!=0){
            out<<c.real;
        }
        if(c.imag!=0){
            if(c.real!=0){
                if(c.imag>0){
                    out<<"+";
                }
            }
            if(c.imag!=1&&c.imag!=-1) out<<c.imag;
			else if (c.imag == -1) out<<"-";
            out << "i";
        }
        return out;
    }
};

int main(){
    int n;
    double r, i;
    CComplex x;
    cin>>n;
    while(n--){
        cin>>x;
        cout<<x<<endl;
    }
    return 0;
}
