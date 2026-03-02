class Account {
    protected:
    int accNo;
    float balance;

    public:
        void getAccountDetails() {
            cout << "Enter Account Number: " ;
            cin >> accNo;
            cout << "Enter Balance: " ;
            cin >> balance;
        }

    void showBalance() {
        cout << "Account No: " << accNo << endl;
        cout << "Balance: " << balance << endl;
    }
};

//Derived class 1

class SavingAccount : public Account {
    private:
    float intrestRate;

    void calculateIntrest() {
        cout << "Enter Intrest Rate (%): ";
        cin >> intrestRate;

        float intrest = (balance*intrestRate)/100;
        cout << "Intrest = " << intrest << endl;
    }
};

// class 2

class CurrentAccount : public Account {
    private:
    float overdraftLimit;

    void checkOverdraft() {
        cout << "Enter Overdraft Limit: ";
        cin >> overdraftLimit;

        cout << "Total Available Amount = "<< balance+overdraftLimit << endl;
    }
};

int main() {
    SavingAccount sa;
    CurrentAccount ca;

    cout << "/n--- saving Account ---\n";
    sa.getAccountDetails();
    sa.showBalance();
    sa.calculateIntrest();

    cout << "\n--- Current Account ---\n";
    ca.getAccountDetails();
    ca.showBalance();
    ca.checkOverdraft();

    return 0;
}