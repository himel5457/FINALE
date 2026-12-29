#include <iostream>
int main()
{
    int age;
    std::cout << "ENTER YOUR AGE: ";
    std::cin >> age;

    try
    {
        if (age < 18)
        {
            throw age;
        }
        std::cout << "Eligible to vote\n";
    }
    catch (int throwage)
    {
        std::cout << "NOT Eligible to vote\n";
    }
}