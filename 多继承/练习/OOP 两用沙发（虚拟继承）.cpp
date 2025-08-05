#include<bits/stdc++.h>

using namespace std;

class furniture{
protected:
	double mass;
public:
	furniture(double m): mass(m) {}
	 
};

class bed: public furniture{
public:
	bed(double m): furniture(m) {}
	void sleep(){ cout<<"Sleeping..."<<endl; }
};

class sofa: public furniture{
public:
	sofa(double m): furniture(m) {}
	void watch(){ cout<<"Watching TV."<<endl; } 
};

class sleepersofa: public bed, public sofa{
public:
	sleepersofa(double m): bed(m), sofa(m) {}
	void foldout(){ cout<<"Fold out the sofa."<<endl; }
};

int main(){
    string obj;
    while(cin>>obj){
        if(obj=="Bed"){
            bed bed1(1);
            bed1.sleep();
        } 
		else if (obj=="Sofa"){
            sofa sofa1(2);
            sofa1.watch();
        } 
		else if(obj=="SleeperSofa"){
            sleepersofa sleepersofa1(3);
            sleepersofa1.foldout();
        }
    }
	return 0;
}
