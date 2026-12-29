#include <iostream>

class Time
{
private:
    int h;
    int m;
    int s;

public:
    Time(int x = 0, int y = 0, int z = 0)
    {
        h = x;
        m = y;
        s = z;
    }

    // Addition
    Time operator+(Time v)
    {

        int total = ((h * 3600) + (m * 60) + s) + ((v.h * 3600) + (v.m * 60) + v.s);

        return Time((total / 3600), ((total % 3600) / 60), (total % 60));
    }

    // Subtraction
    Time operator-(Time v)
    {

        int total = ((h * 3600) + (m * 60) + s) - ((v.h * 3600) + (v.m * 60) + v.s);
        if (total < 0)
        {
            total = -total;
        }

        return Time((total / 3600), ((total % 3600) / 60), (total % 60));
    }

    // pre increment
    Time &operator++()
    {
        m++;
        if (m >= 60)
        {
            m = 0;
            h++;
        }
        return *this;
    }

    // post increment
    Time operator++(int)
    {
        Time temp = *this;
        m++;
        if (m >= 60)
        {
            m = 0;
            h++;
        }
        return temp;
    }

    //Pre Decrement
     Time &operator--()
    {
        m--;
        if (m < 0)
        {
            m = 60 - m;
            h--;
        }
        return *this;
    }

      //Post Decrement
     Time operator--(int)
    {
        Time temp = *this;
        m--;
        if (m < 0)
        {
            m = 60 - m;
            h--;
        }
        return  temp;
    }
    void display()
    {
        std::cout << h << ":" << m << ":" << s << '\n';
    }
};
int main()
{
    Time t1(2, 32, 45);
    Time t2(5, 55, 12);
    Time t5(1, 59, 45);

    Time t3 = t1 + t2;
    std::cout << " Addition: ";
    t3.display();

    Time t4 = t1 - t2;
    std::cout << " subtraction: ";
    t4.display();

    // Pre increment of minute
    std::cout << " Pre increment of minute ";
    ++t1;
    t1.display();
    
    std::cout << " Pre increment of (60)minute ";
    ++t5;
    t5.display();

    // Post increment
    std::cout << " Post increment ";
    t1++;
    t1.display();

    // Pre Degrement 
    std::cout << " Pre Degreement ";
    --t1;
    t1.display();

    std::cout << " Post Degreement ";
    t2--;
    t2.display();
}
