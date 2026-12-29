#include <iostream>
using namespace std;

// base class
class vehicle
{
protected:
    string make, model;
    int year;

public:
    void inputvehicle()
    {
        cout << "Enter how it make: ";
        cin >> make;

        cout << "Enter Model: ";
        cin >> model;

        cout << "Enter year: ";
        cin >> year;
    }
    void display1()
    {
        cout << "Make " << make << '\n';
        cout << "Model: " << model << '\n';
        cout << "year: " << year << '\n';
    }
};

// derived class  1
class car : public vehicle
{
protected:
    int seatingCapacity;
    string fuelType;

public:
    void inputcar()
    {
        inputvehicle();
        cout << "Enter seatingCapacity: ";
        cin >> seatingCapacity;

        cout << "Enter fuelType: ";
        cin >> fuelType;
    }
    void display2()
    {
        display1();
        cout << "seatingCapacity: " << seatingCapacity << '\n';

        cout << "fuelType: " << fuelType << '\n';
    }
};

// derived class 2
class truck : public vehicle
{
protected:
    int payloadCapacity;

public:
    void inputtruck()
    {
        inputvehicle();
        cout << "Enter payloadCapacity: ";
        cin >> payloadCapacity;
    }
    void display3()
    {
        display1();
        cout << "PayloadCapacity: " << payloadCapacity << '\n';
    }
};

// derived class from car
class Electriccar : public car
{
protected:
    int batteryCapacity;
    int chargingtime;

public:
    void inputelecticcar()
    {
        inputcar();
        cout << "Enter batteryCapacity: ";
        cin >> batteryCapacity;

        cout << "Enter chargingtime: ";
        cin >> chargingtime;
    }
    void display4()
    {
        display2();
        cout << "batteryCapacity: " << batteryCapacity << '\n';

        cout << "chargingtime: " << chargingtime << '\n';
    }
};

// derived class from truck
class Semitruck : public truck
{
protected:
    int trailerLength;
    int numberofAxles;

public:
    void inputsemitruck()
    {
        inputtruck();
        cout << "Enter trailerLength: ";
        cin >> trailerLength;

        cout << "Enter numberofAxles: ";
        cin >> numberofAxles;
    }
    void display5()
    {
        display3();
        cout << "trailerLength: " << trailerLength << '\n';

        cout << "numberofAxles: " << numberofAxles << '\n';
    }
};
int main()
{
    Electriccar e;
    Semitruck s;

    cout << "Electricar details: \n";
    e.inputelecticcar();

    cout << "Electriccar information: \n";
    e.display4();

    cout << "Semitruck details: \n";
    s.inputsemitruck();

    cout << "Semitruck information: \n";
    s.display5();
}