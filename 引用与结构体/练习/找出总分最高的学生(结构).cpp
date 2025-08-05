//找出总分最高的学生(结构)
#include<iostream>
#include<algorithm>
using namespace std;
struct student{
	string num;
	string name;
	int chi;
	int math;
	int eng;
	int sum;
};
bool mysort(student a,student b){
	return a.sum>b.sum; 
}
int main(){
	int n;
	cin>>n;
	student a[n];
	for(int i=0;i<n;++i){
		cin>>a[i].num>>a[i].name>>a[i].chi>>a[i].math>>a[i].eng;
		a[i].sum=a[i].chi+a[i].math+a[i].eng;
	}
	sort(a,a+n,mysort);
	cout<<a[0].name<<' '<<a[0].num<<' '<<a[0].sum;
	return 0;
}
