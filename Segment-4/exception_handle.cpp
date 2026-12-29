#include<iostream>
int main(){

    double a,b;
    std::cout << "ENTER THE VALUE: ";
    std::cin >> a >> b;

    try{
        if(b==0){
            throw b;
        }
        std::cout << "Quatient: " << a/b;
    }

    catch(double x){
        std::cout << "ERROR! a is not divided by b\n";
    }

}