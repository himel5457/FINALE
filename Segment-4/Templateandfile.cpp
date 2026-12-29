#include <iostream>
#include <fstream>

template <class T>

T max(T a, T b, T c)
{
    T max = a;
    if (max < b)
    {
        max = b;
    }
    if (max < c)
    {
        max = c;
    }
    return max;
}

int main()
{
    // MAXIMUM
    int a = max(2, 5, 7);
    double b = max(2.5, 1.5, 0.5);
    char c = max('A', 'B', 'M');

    /// write and open
    std::ofstream fout("Template and file.txt");

    fout << a << '\n'
         << b << '\n'
         << c << '\n';

    fout.close();

    // read
    std::ifstream fin("Template and file.txt");

    std::string line;

    while (fin >> line)
    {
        std::cout << line << '\n';
    }
    fin.close();
}