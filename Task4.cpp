#include <iostream>
using namespace std;

// Base class
class BankAccount {
protected:
    double balance;
public:
    BankAccount() {
        balance = 0.0;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited: " << amount << endl;
    }

    double getBalance() {
        return balance;
    }
};

// Derived class
class SavingsAccount : public BankAccount {
public:
    double interest() {
        return balance * 0.05; // 5% interest
    }
};

int main() {
    SavingsAccount sa;

    sa.deposit(1000); // Deposit some money
    cout << "Current balance: " << sa.getBalance() << endl;
    cout << "Interest on balance (5%): " << sa.interest() << endl;

    return 0;
}

