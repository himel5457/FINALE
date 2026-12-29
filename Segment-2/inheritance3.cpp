
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Area of Shape" << endl;
    }
};

class Rectangle : public Shape {
public:
    double length, width;

    void area() override {
        cout << "Enter length and width: ";
        cin >> length >> width;

        cout << "Rectangle Area = "
             << length * width << endl;
    }
};

class Circle : public Shape {
public:
    double radius;

    void area() override {
        cout << "Enter radius: ";
        cin >> radius;

        cout << "Circle Area = "
             << 3.1416 * radius * radius << endl;
    }
};

int main() {
    Rectangle r;
    Circle c;

    r.area();
    c.area();

    return 0;
}
