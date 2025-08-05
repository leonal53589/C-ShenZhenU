#include<bits/stdc++.h>

using namespace std;

template <typename T>
class List{
private:
    T data[100];
    int length;
public:
    List(): length(0){
        //初始化整个数组为-1
        for(int i=0; i<100; i++){
            data[i]=static_cast<T>(-1);
        }
    }
    void initialize(int n, T values[]){
        length=n;
        for(int i=0; i<n; i++){
            data[i]=values[i];
        }
        //将剩余位置初始化为-1
        for (int i = n; i < 100; i++) {
            data[i] = static_cast<T>(-1);
        }
    }
    bool insert(int pos, T value){
        //检查位置是否有效且列表未满
        if(pos<0||pos>length||length>=100) return false;
        //从插入位置开始，所有数据后移一位
        for(int i=length; i>pos; i--) data[i] = data[i-1];
        //在指定位置插入新值
        data[pos]=value;
        length++;
        return true;
    }
    bool remove(int pos){
        //检查位置是否有效
        if(pos<0||pos>=length) return false;
        //从删除位置后一位开始，所有数据前移一位
        for(int i=pos; i<length-1; i++) data[i] = data[i+1];
        //最后一个有效位置设为-1
        data[length-1]=static_cast<T>(-1);
        length--;
        return true;
    }
    void print(){
        for(int i=0; i<length; i++){
            cout<<data[i];
            if(i<length-1) cout << " ";
        }
        cout << endl;
    }
};

int main() {
    int n;
    cin>>n;
    int intValues[100];
    for(int i=0; i<n; i++) cin>>intValues[i];
    List<int> intList;
    intList.initialize(n, intValues);
    int insertPos, insertValue;
    cin>>insertPos>>insertValue;
    intList.insert(insertPos, insertValue);
    int removePos;
    cin>>removePos;
    intList.remove(removePos);
    intList.print();
    cin>>n;
    double doubleValues[100];
    for(int i=0; i<n; i++) cin >> doubleValues[i];
    List<double> doubleList;
    doubleList.initialize(n, doubleValues);
    double insertValueD;
    cin>>insertPos>>insertValueD;
    doubleList.insert(insertPos, insertValueD);
    cin>>removePos;
    doubleList.remove(removePos);
    doubleList.print();
    return 0;
}
