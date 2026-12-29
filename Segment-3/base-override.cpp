#include <iostream>
using namespace std;

class Base {
public:
       virtual void display() {
        cout << "Base class";
    }
};

class Derived : public Base {
public:
    void display() {
        cout << "Derived class";
    }
};

int main() {
    Derived d;

    Base *ptr;
    ptr = &d;  // Allowed

    ptr->display();

    return 0;
}