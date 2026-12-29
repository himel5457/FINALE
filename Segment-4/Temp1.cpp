#include <iostream>

template <class T>

T min(T a, T b)
{
    return a < b ? a : b;
}

template <class H>
H max(H a, H b)
{
    return a > b ? a : b;
}

int main()
{

    // MINIMUM
    std::cout << min(2, 5) << '\n';
    std::cout << min(2.5, 1.5) << '\n';
    std::cout << min('A', 'B') << '\n';

    // MAXIMUM
    std::cout << max(2, 5) << '\n';
    std::cout << max(2.5, 1.5) << '\n';
    std::cout << max('A', 'B') << '\n';
}