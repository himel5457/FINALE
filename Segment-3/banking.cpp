#include <iostream>
using namespace std;

// Base class
class Account {
protected:
    int accountNumber;
    float balance;

public:
    void input() {
        cout << "Enter account number: ";
        cin >> accountNumber;

        cout << "Enter balance: ";
        cin >> balance;
    }

    virtual void transaction() {
        cout << "Account transaction" << endl;
    }

    void display() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
        transaction();
    }
};

// Derived class 1
class Savings : public Account {
public:
    void transaction() override {
        float amount;

        cout << "Enter deposit amount: ";
        cin >> amount;

        balance += amount;

        cout << "Savings Balance: " << balance << endl;
    }
};

// Derived class 2
class Checking : public Account {
public:
    void transaction() override {
        float amount;

        cout << "Enter withdraw amount: ";
        cin >> amount;

        if (amount <= balance) {
            balance -= amount;
            cout << "Checking Balance: " << balance << endl;
        }
        else {
            cout << "Insufficient balance!" << endl;
        }
    }
};

int main() {
    Savings s;
    Checking c;

    Account *ptr;

    cout << "Savings Account:" << endl;
    s.input();

    ptr = &s;
    ptr->display();

    cout << "\nChecking Account:" << endl;
    c.input();

    ptr = &c;
    ptr->display();

    return 0;
}