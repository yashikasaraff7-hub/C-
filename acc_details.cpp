#include <iostream>
using namespace std;

//Baisc class 
class Account {
    protected:
    int accNo;
    float balance;

    public:
    void getAccountDetails() {
        cout << "Enter Account Number : ";
        cin >> accNo;
        cout << "Enter Balance: ";
        cin >> balance;
    }

    void showBalance() {
        cout << "Account No: " << accNo << endl;
        cout << "Balance: " << balance << endl;
    }
};

// Derived class 1
class SavingsAccount : public Account {
    public:
    float interestRate;

    void calculateInterest() {
        cout << "Enter Interest Rate (%): ";
        cin >> interestRate;
        // Formula: Interest = (balance * rate)/100
        float interest = (balance * interestRate)/100;
        cout << "Interest = " << 
    }
}