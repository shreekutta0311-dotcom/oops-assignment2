/*create a class bankaccount with features like deposit(), withdraw(), and display().
use constructor initialization and show how encapsulation prevents invalid access.
explain why data hiding is essential in banking systems.
*/

#include <iostream>
using namespace std;

class bankaccount {
private:
    int accountNumber;
    double balance;

public:
    // constructor to initialize account number and balance
    bankaccount(int accNum, double bal) {
        accountNumber = accNum;
        balance = bal;
    }

    // function to deposit money
    void deposit(double amount) {
        if(amount > 0) {
            balance += amount;
            cout << "amount deposited: " << amount << endl;
        } else {
            cout << "invalid deposit amount" << endl;
        }
    }

    // function to withdraw money
    void withdraw(double amount) {
        if(amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "amount withdrawn: " << amount << endl;
        } else {
            cout << "invalid or insufficient balance" << endl;
        }
    }

    // function to display account details
    void display() {
        cout << "account number: " << accountNumber << endl;
        cout << "balance: " << balance << endl;
    }
};

int main() {
    bankaccount b(101, 5000); // create account with initial balance

    b.deposit(2000);
    b.withdraw(1500);
    b.display();

    // trying to access balance directly would fail because it's private
    // cout << b.balance; - not allowed due to encapsulation

    return 0;
}

