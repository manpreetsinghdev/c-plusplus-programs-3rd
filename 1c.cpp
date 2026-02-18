#include <iostream>
using namespace std;

class BankAccount {
protected:
    int accountNumber;
    double balance;

public:
    BankAccount(int accNo, double bal) {
        accountNumber = accNo;
        balance = bal;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited: " << amount << endl;
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }

    void displayBalance() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
    }
};

class SavingsAccount : public BankAccount {
public:
    SavingsAccount(int accNo, double bal)
        : BankAccount(accNo, bal) {}

    void calculateInterest(double rate) {
        double interest = balance * rate / 100;
        balance += interest;
        cout << "Interest Added: " << interest << endl;
    }
};

int main() {
    SavingsAccount acc1(12345, 1000);

    acc1.displayBalance();
    acc1.deposit(500);
    acc1.withdraw(300);
    acc1.calculateInterest(5);
    acc1.displayBalance();

    return 0;
}
