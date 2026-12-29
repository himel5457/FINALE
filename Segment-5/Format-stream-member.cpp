#include<iostream>
using namespace std;
int main(){
    cout.setf(ios::showpoint);
    cout.unsetf(ios::fixed);
    cout.precision(2);
    cout << 12.004;
}