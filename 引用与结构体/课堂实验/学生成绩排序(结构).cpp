//学生成绩排序(结构)
#include<bits/stdc++.h>

using namespace std;
struct student{
	string name;
	int age;
	int score;
};
bool mysort(student a, student b){
	if(a.score<b.score) return true;
	else if(a.score>b.score) return false;
	else{
		if(a.name[0]<b.name[0]) return true;
		else if(a.name[0]>b.name[0]) return false;
		else{
			if(a.age<b.age) return true;
			else return false;
		}
	}
}

int main(){
	int t;
	cin>>t;
	student a[t];
	for(int i=0;i<t;++i) cin>>a[i].name>>a[i].age>>a[i].score;
	sort(a,a+t,mysort);
	for(int i=0;i<t;++i) cout<<a[i].name<<' '<<a[i].age<<' '<<a[i].score<<endl;
	return 0;
}
