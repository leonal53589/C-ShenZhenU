#include<bits/stdc++.h>

using namespace std;

class Cbook{
	string name;
	string writer;
	double p;
	string pub;
public:
	friend void Find(Cbook *book, int n, int& max1i, int& max2i);
	//输入，分部份储存 
	friend istream& operator >>(istream& is, Cbook& b){
		string l;
		getline(is, l);
		int pos1=l.find(',');
		int pos2=l.find(',', pos1+1);
		int pos3=l.find(',', pos2+1);
		b.name=l.substr(0, pos1);
		b.writer=l.substr(pos1+1, pos2-pos1-1);
		b.p=stod(l.substr(pos2+1, pos3-pos2-1));
		b.pub=l.substr(pos3+1);
		return is; 
	}
	friend ostream& operator <<(ostream& os, Cbook& b){
		os<<b.name<<endl<<b.writer<<endl<<fixed<<setprecision(2)<<b.p<<endl<<b.pub;
		return os;
	}
};
void Find(Cbook *b, int n, int& max1i, int& max2i){
	max1i=-1; max2i=-1;
	double max1=-1, max2=-1;
	for(int i=0;i<n;++i){
		if(b[i].p>max1){
			max2=max1;
			max2i=max1i;
			max1=b[i].p;
			max1i=i;
		}
		else if(b[i].p>max2||(b[i].p==max2&&max2i==-1)){
			max2=b[i].p;
			max2i=i;
		}
	}
}

int main(){
	int t, n;
	cin>>t;
	cin.ignore();
	while(t--){
		cin>>n;
		cin.ignore();
		Cbook* books=new Cbook[n];
		for(int i=0;i<n;++i) cin>>books[i];
		int M1, M2;
		Find(books, n, M1, M2);
		cout<<books[M1]<<endl<<endl;
		cout<<books[M2]<<endl;
		if(t>0) cout<<endl;
		delete[] books;
	} 
	return 0;
}
