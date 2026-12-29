#include <iostream>
using namespace std;

class Vector2D
{
private:
    double x;
    double y;

public:
    Vector2D(double a, double b)
    {
        x = a;
        y = b;
    }

    // addition
    Vector2D operator+(Vector2D v)
    {
        return Vector2D(x + v.x, y + v.y);
    }

    // Subtraction
    Vector2D operator-(Vector2D v)
    {
        return Vector2D(x - v.x, y - v.y);
    }

    // Multiplication
    Vector2D operator*(Vector2D v)
    {
        return Vector2D(x * v.x, y * v.y);
    }

    // Division
    Vector2D operator/(Vector2D v)
    {
        return Vector2D(x / v.x, y / v.y);
    }

    // Equality
    bool operator==(Vector2D v)
    {
        return (x == v.x && y == v.y);
    }

    // INEquality
    bool operator!=(Vector2D v)
    {
        return !(x == v.x && y == v.y);
    }

    // && operator
    bool operator&&(Vector2D v)
    {
        return (x >= 1.9 && v.x >= 1.9 && y >= 1.9 && v.y >= 1.9);
    }

    // > operator
    bool operator>(Vector2D v)
    {
        return (x > v.x);
    }

    // > operator
    bool operator<(Vector2D v)
    {
        return (y < v.y);
    }

    // display
    void display()
    {
        cout << x << "  " << y << '\n';
    }
};

int main()
{
    Vector2D a(5, 3), b(2, 4), g(5, 3);

    Vector2D c = a + b;
    Vector2D d = a - b;
    Vector2D e = a * b;
    Vector2D f = a / b;

    cout << " ADDITION: ";
    c.display();

    cout << " SUBSTRACTION: ";
    d.display();

    cout << " MULTIPILATION: ";
    e.display();

    cout << " DIVISION: ";
    f.display();

    cout << " Equality: ";
    if (a == g)
    {
        cout << "BOTH are EQUAL" << '\n';
    }
    else
    {
        cout << "Not equal" << '\n';
    }

    cout << " INEquality :";
    if (a != b)
    {
        cout << "Not equal" << '\n';
    }
    else
    {
        cout << "BOTH are EQUAL" << '\n';
    }

    cout << " && operator : ";
    if (a && g)
    {
        cout << " both have value greater than 1.8 \n";
    }
    else
    {
        cout << " both have value less than 1.8 \n";
    }

    cout << " GREATER than(>): ";
    if (a > b)
    {
        cout << " a's x value is greater than b's x value \n";
    }
    else
    {
        cout << " a's x value is less than b's x value \n";
    }

    cout << " LESSER than(<): ";
    if (a < b)
    {
        cout << " a's y value is less than b's y value \n";
    }
    else
    {
        cout << " a's y value is greater than b's y value \n";
    }
}
