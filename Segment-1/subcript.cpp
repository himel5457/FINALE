#include <iostream>

class Array
{
private:
    int arr[10];

public:
    Array()
    {
        for (int i = 0; i < 10; i++)
        {
            arr[i] = i + 1;
        }
    }

    int &operator[](int index)
    {
        return arr[index];
    }
};

int main()
{

    Array ob1;
    for (int i = 9; i >= 0; i--)
    {
        std::cout << ob1[i] << ' ';
    }
    std::cout << '\n';
    for (int i = 0; i < 10; i++)
    {
        std::cout << ob1[i] << ' ';
    }
}