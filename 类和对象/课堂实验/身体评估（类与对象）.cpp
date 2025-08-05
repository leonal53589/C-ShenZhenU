#include<bits/stdc++.h>

using namespace std;
class Body{
private:
	string name;
	double height;
	double weight;
	double waist;
public:
	void getmen(){
		cin>>name>>height>>weight>>waist;
	}
	string getname(){
		return name;
	}
	int getbmi(){
		double result=weight/(height*height);
		int result1=round(result);
		return result1;
	}
	double getbfr(){
		double a=0.74*waist;
		double b=weight*0.082+34.89;
		double result=(a-b)/weight;
		double result1=100*result;
		double result2=round(result1);
		result2/=100;
		return result2;
	}
};
void inform(Body a){
	cout<<a.getname()<<"'s BMI:"<<' '<<
	a.getbmi()<<"--BFR:"<<' '<<a.getbfr()<<endl;
}

int main(){
	int t;
	cin>>t;
	vector<Body> men(t);
	for(int i=0;i<t;++i) men[i].getmen();
	for(int i=0;i<t;++i) inform(men[i]);
	return 0;
}
