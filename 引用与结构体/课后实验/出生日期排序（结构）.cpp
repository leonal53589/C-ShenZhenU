//出生日期排序（结构）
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
	int n;
	cin>>n;
	vector<date> a(n);
	for(int i=0;i<n;++i) cin>>a[i].year>>a[i].mon>>a[i].day;
	sort(a.begin(),a.end(),mysort);
	for(int i=0;i<n;++i){
		cout<<i+1<<':'<<a[i].year<<'-'<<a[i].mon<<'-'<<a[i].day;
		if(i<n-1) cout<<endl;
	}
	return 0;
}
