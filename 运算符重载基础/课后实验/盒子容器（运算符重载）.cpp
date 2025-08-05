#include<bits/stdc++.h>

using namespace std;

class box {
private:
    string num;
    int len;
    int wid;
    int hei;
public:
	box(string s, int l, int w, int h): num(s), len(l), wid(w), hei(h) {}
	int getV(){ return len*wid*hei; }
	string getN(){ return num; }
    int operator-(box& other){
        // 检查当前盒子能否放入另一个盒子
        if (canFin(other)) { return getV(); }
        // 检查另一个盒子能否放入当前盒子
        else if (other.canFin(*this)) { return other.getV(); }
        // 都不能放入，返回0
        else return 0;
    }
    // 判断当前盒子能否放入另一个盒子
    bool canFin(box& other){
        // 尝试所有可能的旋转方式
        vector<pair<int, int>> d1={
            {len, wid},
            {wid, len}
        };
        vector<pair<int, int>> d2={
            {other.len, other.wid},
            {other.wid, other.len}
        };
        for(auto& dim1: d1){
            for(auto& dim2: d2){
                if(dim1.first<=dim2.first&&dim1.second<=dim2.second&&hei<=other.hei){
                    return true;
                }
            }
        }
        return false;
    }
};

int main() {
    int n;
    cin>>n;
    vector<box> boxes;
    for(int i=0;i<n;++i){
        string num;
        int l, w, h;
        cin>>num>>l>>w>>h;
        boxes.emplace_back(num, l, w, h);
    }
    int maxo=0;
    string b1, b2;
    for(int i=0;i<n;++i){
        for(int j=i+1;j<n;++j){
            int o1=boxes[i]-boxes[j];
            int o2=boxes[j]-boxes[i];
            int nowo=max(o1,o2);
            if (nowo>maxo){
                maxo=nowo;
                if(o1>o2){
                    b1=boxes[i].getN();
                    b2=boxes[j].getN();
                }
				else{
                    b1=boxes[j].getN();
                    b2=boxes[i].getN();
                }
            }
        }
    }
    cout<<b2<<"盒子放入"<<b1<<"盒子溢出的水最多，为"<<maxo<<"。"<<endl;
    return 0;
}
