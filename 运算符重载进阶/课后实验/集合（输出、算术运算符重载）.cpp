#include<bits/stdc++.h>

using namespace std;

class CSet {
private:
    int n;
    int* data;
public:
    CSet(int s=0, int* ele=nullptr): n(s){
        if(n>0&&ele){
            data=new int[n];
            //去重 
            int c=0;
            for(int i=0;i<n;++i){
                bool isD=false;
                for (int j = 0; j <c; ++j){
                    if (ele[i] == data[j]){
                        isD=true;
                        break;
                    }
                }
                if (!isD) data[c++]=ele[i];
            }
            n=c;
        } 
		else{
            n=0;
            data=nullptr;
        }
    }
    CSet(const CSet& ot): n(ot.n){
        if(n>0){
            data=new int[n];
            for(int i=0;i<n;++i) data[i]=ot.data[i];
        } else data=nullptr;
    }
    ~CSet(){ if(data) delete[] data; }
    CSet& operator=(const CSet& ot){
        if(this!=&ot){
            if(data) delete[] data;
            n=ot.n;
            if(n>0){
                data=new int[n];
                for(int i=0;i<n;++i)
                    data[i]=ot.data[i];
            }
			else data=nullptr;
        }
        return *this;
    }
    //检查存在与否 
    bool cz(int ele) const{
        for(int i=0;i<n;++i)
            if(data[i]==ele) return true;
        return false;
    }
    friend ostream& operator<<(ostream& os, const CSet& set){
        if(set.n==0){
            os<<"Empty set";
            return os;
        }
        for(int i=0;i<set.n;++i){
            os<<set.data[i];
            if(i<set.n-1) os<<" ";
        }
        return os;
    }
    CSet operator+(const CSet& ot){
        vector<int> temp;
        for(int i=0;i<n;++i) temp.push_back(data[i]);
        for(int i=0;i<ot.n;++i){
            if(!cz(ot.data[i])) temp.push_back(ot.data[i]);
        }
        int size=temp.size();
        int* eles=new int[size];
        for(int i=0;i<size;++i){
            eles[i]=temp[i];
        }
        CSet result(size, eles);
        delete[] eles;
        return result;
    }
    CSet operator-(const CSet& other){
        vector<int> temp;
        for(int i=0;i< n;++i)
            if(!other.cz(data[i])) temp.push_back(data[i]);
        int size=temp.size();
        int* eles=new int[size];
        for(int i=0;i<size;++i) eles[i]=temp[i];
        CSet result(size, eles);
        delete[] eles;
        return result;
    }
    CSet operator*(const CSet& ot){
        vector<int> temp;
        for(int i=0;i<n;++i)
            if(ot.cz(data[i])) temp.push_back(data[i]);
        int size=temp.size();
        int* eles=new int[size];
        for(int i=0;i<size;++i) eles[i]=temp[i];
        CSet result(size, eles);
        delete[] eles;
        return result;
    }
};
int main() {
    int t;
    cin>>t;
    while(t--){
        int nA;
        cin>>nA;
        int* elesA=new int[nA];
        for(int i=0;i<nA;++i) cin>>elesA[i];
        CSet A(nA, elesA);
        delete[] elesA;
        int nB;
        cin>>nB;
        int* elesB=new int[nB];
        for(int i=0;i<nB;++i) cin>>elesB[i];
        CSet B(nB, elesB);
        delete[] elesB;
        cout<<"A:"<<A<<endl;
        cout<<"B:"<<B<<endl;
        CSet ans1=A+B;
        cout<<"A+B:"<<ans1<<endl;
        CSet ans2=A*B;
        cout<<"A*B:"<<ans2<<endl;
        CSet dif1=A-B;
        CSet dif2=B-A;
        CSet ans3=dif1+dif2;
        cout<<"(A-B)+(B-A):"<<ans3<<endl;
        if(t>0) cout<<endl;
    }
    return 0;
}
