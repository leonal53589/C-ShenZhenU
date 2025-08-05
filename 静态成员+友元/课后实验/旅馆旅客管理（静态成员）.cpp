#include<bits/stdc++.h>

using namespace std;

class Customer{
private:
	static int TotalCustNum;	//酒店现已入住总人数，初始值为0
	static int Rent;	//酒店每位客人的租金，初始为150
	static int year;	//当前年份，初始值为2014
	int CustID;		//客人ID，即上一位客人的ID+1
	char* CustName;	
public:
	Customer(char* name);
	~Customer();
	static void changeyear(int r);
	void Display();		
};
int Customer::TotalCustNum = 0;
int Customer::Rent = 150;
int Customer::year = 2014;

Customer::Customer(char* name) {
    TotalCustNum++;
    CustID = TotalCustNum;
    CustName = new char[strlen(name) + 1];
    strcpy(CustName, name);
}
Customer::~Customer() {
    delete[] CustName;
}
void Customer::changeyear(int r) {
    year = r;
}
void Customer::Display() {
    cout << CustName << " " << year << setfill('0') << setw(4) << CustID 
         << " " << TotalCustNum 
         << " " << TotalCustNum * Rent << endl;
}

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        int currentYear;
        cin >> currentYear;
        Customer::changeyear(currentYear);
        char name[100];
        while (cin >> name && strcmp(name, "0") != 0) {
            Customer customer(name);
            customer.Display();
        }
    }
    return 0;
}
