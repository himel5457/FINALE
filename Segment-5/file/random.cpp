#include <iostream>
#include <ctime>
#include <fstream>

int main()
{
    /// write and open a file
    std::ofstream fout("Rand.txt");

    srand(time(0));
    for (int i = 0; i < 100; i++)
    {
        int num = rand() % 1000;
        fout << num << " ";
    }

    fout.close();

    /// read a file
    std::ifstream fin("Rand.txt");

    int num;

    std::cout << "Random 100 Numbers: ";

   while(fin >> num){
       std::cout << num << " ";
    }

    fin.close();
    
}