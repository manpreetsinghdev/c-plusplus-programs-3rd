#include <iostream>
using namespace std;

class BankAccount {
protected:
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    virtual void calculateInterest() {
        cout << "Base BankAccount has no specific interest calculation." << endl;
    }

    void displayBalance() {
        cout << "Balance: " << balance << endl;
    }
};

class SavingsAccount : public BankAccount {
private:
    double interestRate;

public:
    SavingsAccount(double b, double rate)
        : BankAccount(b) {
        interestRate = rate;
    }

    void calculateInterest() override {
        double interest = balance * interestRate / 100;
        balance += interest;
        cout << "Interest Added: " << interest << endl;
    }
};

class CurrentAccount : public BankAccount {
public:
    CurrentAccount(double b) : BankAccount(b) {}

    void calculateInterest() override {
        cout << "Current account does not earn interest." << endl;
    }
};

int main() {
    BankAccount* acc1;
    BankAccount* acc2;

    SavingsAccount sAcc(1000, 5); // 5% interest
    CurrentAccount cAcc(2000);

    acc1 = &sAcc;
    acc2 = &cAcc;

    acc1->calculateInterest();
    acc2->calculateInterest();

    cout << "\nUpdated Balances:\n";
    acc1->displayBalance();
    acc2->displayBalance();

    return 0;
}
