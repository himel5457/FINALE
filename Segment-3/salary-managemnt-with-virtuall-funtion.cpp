#include <iostream>
using namespace std;

// Base class
class Employee {
protected:
    string name;
    int id;

public:
    void input() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter ID: ";
        cin >> id;
    }

    virtual float calculateSalary() {
        return 0;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << calculateSalary() << endl;
    }
};

// Derived class 1
class Faculty : public Employee {
private:
    float basicSalary;
    float allowance;

public:
    void inputFaculty() {
        input();

        cout << "Enter basic salary: ";
        cin >> basicSalary;

        cout << "Enter allowance: ";
        cin >> allowance;
    }

    float calculateSalary() override {
        return basicSalary + allowance;
    }
};

// Derived class 2
class Staff : public Employee {
private:
    float basicSalary;
    float overtime;

public:
    void inputStaff() {
        input();

        cout << "Enter basic salary: ";
        cin >> basicSalary;

        cout << "Enter overtime: ";
        cin >> overtime;
    }

    float calculateSalary() override {
        return basicSalary + overtime;
    }
};

int main() {
    Faculty f;
    Staff s;

    Employee *ptr;

    cout << "Faculty Information:" << endl;
    f.inputFaculty();

    ptr = &f;
    ptr->display();

    cout << "\nStaff Information:" << endl;
    s.inputStaff();

    ptr = &s;
    ptr->display();

    return 0;
}