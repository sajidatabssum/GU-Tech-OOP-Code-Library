#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    double balance;

public:
    BankAccount(string name, double initialBalance) {
        accountHolder = name;
        balance = initialBalance >= 0 ? initialBalance : 0;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Amount deposited successfully." << endl;
        } else {
            cout << "Invalid deposit amount." << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Amount withdrawn successfully." << endl;
        } else {
            cout << "Insufficient balance or invalid amount." << endl;
        }
    }

    double getBalance() {
        return balance;
    }

    string getAccountHolder() {
        return accountHolder;
    }

    void displayDetails() {
        cout << "\nAccount Holder: " << accountHolder << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account("Muhammad Abdul Latif", 5000);

    account.displayDetails();

    account.deposit(2000);
    account.withdraw(1500);

    account.displayDetails();

    return 0;
}
