#include <iostream>
using namespace std;

int main()
{

    //(i)
    cout.width(22);
    cout.fill('*');
    cout << "Introduction to C++ \n";

     //(ii)
    cout.width(12);
    cout.fill('*');
    cout.setf(ios::fixed);
    cout.precision(6);
    cout << 3.141593 << '\n';

    //(iii)
    cout.width(12);
    cout.fill('*');
    cout.setf(ios::fixed);
    cout.precision(6);
    cout << left << 78.9 << '\n';

    //(iv)
    cout.setf(ios::showpos);
    cout << 9 << "H\n";

    /// (v)
    cout.width(6);
    cout.fill('0');
    cout << 123 ;
}