#include<bits/stdc++.h>

using namespace std;

class CBook{
protected:
    string category;
    string name;
    double originalPrice;
    char damaged;
public:
    CBook(string cat, string n, double price, char d): category(cat), name(n), originalPrice(price), damaged(d) {}
    virtual double calculatePrice() const=0;
    void display() const{
        double finalPrice = calculatePrice();
        cout<<category<<" "<<name<<" "<<fixed<<setprecision(2)<<finalPrice<<endl;
    }
};

class HistoryBook: public CBook{
public:
    HistoryBook(string n, double price, char d): CBook("History", n, price, d) {}
    double calculatePrice() const override{
        double price = originalPrice * 0.75 - 5;
        if (damaged == 'Y') price *= 0.8;
        if (price < 5 && originalPrice > 5) price = 5;
        if (price > originalPrice || price <= 0) price = originalPrice;
        return price;
    }
};

class ScienceBook : public CBook {
public:
    ScienceBook(string n, double price, char d): CBook("Science", n, price, d) {}
    double calculatePrice() const override {
        double price = originalPrice * 0.8 + 5;
        if (damaged == 'Y') price *= 0.8;
        if (price < 5 && originalPrice > 5) price = 5;
        if (price > originalPrice || price <= 0) price = originalPrice;
        return price;
    }
};

class Textbook : public CBook {
public:
    Textbook(string n, double price, char d): CBook("Textbook", n, price, d) {}
    double calculatePrice() const override {
        double price = originalPrice * 0.5;
        if(damaged == 'Y') price *= 0.8;
        if(price < 5 && originalPrice > 5) price = 5;
        if(price > originalPrice || price <= 0) price = originalPrice;
        return price;
    }
};

int main() {
    int t;
    cin >> t;
    cin.ignore();
    while(t--){
        string category, name;
        double price;
        char damaged;
        cin>>category>>name>>price>>damaged;
        CBook* book=nullptr;
        if(category=="History"){
            book=new HistoryBook(name, price, damaged);
        }
		else if (category=="Science"){
            book=new ScienceBook(name, price, damaged);
        }
		else if (category=="Textbook"){
            book=new Textbook(name, price, damaged);
        }
        if(book){
            book->display();
            delete book;
        }
    }
    return 0;
}
