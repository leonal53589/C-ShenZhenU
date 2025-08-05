//密钥加密法（指针应用）
#include<iostream>
#include<string>
#include<vector>

using namespace std;
char strshift(char c, int turn){
	char base=isupper(c)? 'A':'a';		//确定基准字符，大写A小写a
	//计算偏移后位置
	int newplace=(c-base+turn)%26;		//循环偏移量
	return base+newplace; 
}
int main(){
	int t;
	cin>>t;
	while(t--){
		string w,k;
		vector<char> ans;
		cin>>w>>k;
		ans.resize(w.length());		//调整ans的大小，确保其能够容纳加密后的字符
		char *pw=&w[0], *pk=&k[0], *pa=ans.data();
		for(int i=0;i<w.length();i++){
			int kindex=i%k.length();		//循环使用密钥 
			int turn=*(pk+kindex)-'0';
			*(pa+i)=strshift(*(pw+i),turn);
		}
		for(int i=0;i<ans.size();i++) cout<<ans[i];
		cout<<endl;
	}
	return 0;
}
