//扑克牌排序（结构体）
#include<bits/stdc++.h>

using namespace std;
struct card{
	string cname;
	int color;		//黑桃4，红桃3，梅花2，方块1 
	int num;		//AKQ...432，降序得到14、13、12、11... 
};
bool mysort(card a, card b){
	if(a.color>b.color) return true;
	else if(a.color==b.color){
		if(a.num>b.num) return true;
	}
	return false;
}
void prepare(card &a){		//&不能漏掉，否则是值传递，不改变 
	if(a.cname=="大王") a.color=6;
	else if(a.cname=="小王") a.color=5;
	else{
		string suit,value;
		for(int i=0;i<a.cname.length();++i){
			if((isdigit(a.cname[i]))||(a.cname[i]>='A'&&a.cname[i]<='Q')){
				suit=a.cname.substr(0,i);
				value=a.cname.substr(i);
				break;
			}
		}
		if(suit=="黑桃") a.color=4;
		else if(suit=="红桃") a.color=3;
		else if(suit=="梅花") a.color=2;
		else a.color=1;
		if(value=="A") a.num=14;
		else if(value=="K") a.num=13;
		else if(value=="Q") a.num=12;
		else if(value=="J") a.num=11;
		else{
			a.num=stoi(value);
		}
	}
}
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		card a[n];
		for(int i=0;i<n;++i){
			cin>>a[i].cname;
			prepare(a[i]);
		}
		sort(a,a+n,mysort);
		for(int i=0;i<n;++i){
			cout<<a[i].cname;
			if(i<n-1) cout<<' ';
		}
		cout<<endl;
	}
	return 0;
}
