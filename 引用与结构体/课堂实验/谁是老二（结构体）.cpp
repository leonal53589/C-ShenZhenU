//谁是老二（结构体）
#include<bits/stdc++.h>

using namespace std;
struct date{
	int year;
	int mon;
	int day;
	
};
bool mysort(date a, date b){
	if(a.year<b.year) return true;
	else if(a.year==b.year){
		if(a.mon<b.mon) return true;
		else if(a.mon==b.mon){
			if(a.day<b.day) return true;
		}
	} 
	return false;
}
int main(){
	int t;
	cin>>t;
	date a[t];
	for(int i=0;i<t;++i) cin>>a[i].year>>a[i].mon>>a[i].day;
	sort(a,a+t,mysort);
	cout<<a[1].year<<'-'<<a[1].mon<<'-'<<a[1].day<<endl;
	return 0;
}
