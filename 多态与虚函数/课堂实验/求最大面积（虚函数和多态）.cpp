#include<bits/stdc++.h>
#define PI 3.14

using namespace std;

class Geometry{
	public:
		Geometry() {}
		virtual double getArea()=0;
};

class Rect:public Geometry{
	protected:
		double length;
		double width;		
	public:
		Rect(double length1,double width1){
			length=length1;
			width=width1;
		}
		virtual double getArea(){
			double area;
			area=length*width;
			return area;
		}
};

class Circle:public Geometry{
	protected:
		double radius;	
	public:
		Circle(double radius1){
			radius=radius1;
		}
		virtual double getArea(){
			double area;
			area=PI*radius*radius;
			return area;
		}
};

class TotalArea{
	public:
		TotalArea() {}
		static void computerMaxArea(Geometry **t,int n){
			int i;
			for(i=0;i<n;i++){
				if(t[i]->getArea()>max)
				max=t[i]->getArea();
			}
		}
		void show(){
			cout<<"最大面积="<<fixed<<setprecision(2)<<max<<endl;
		}
	protected:
		static double max;
};

double TotalArea::max=0;

int main()
{
	int i,t;
	cin>>t;
	int type;
	double length1,width1;
	double radius1;
	Geometry **Geometry1=new Geometry*[t];
	for(i=0;i<t;i++){
		cin>>type;
		if(type==1){
			cin>>length1>>width1;
			Geometry1[i]=new Rect(length1,width1);	
		}
		else if(type==2){
			cin>>radius1;
			Geometry1[i]=new Circle(radius1);
		}
	}
	TotalArea TotalArea1;
	TotalArea1.computerMaxArea(Geometry1,t);
	TotalArea1.show();
	for(i=0;i<t;i++)
	delete Geometry1[i];
	delete []Geometry1;
	return 0;
}
