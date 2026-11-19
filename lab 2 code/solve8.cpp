#include<bits/stdc++.h>
using namespace std;
class Vehicle
{
    public:

    void displayVehicleInfo()
    {
        cout << "---This is Vehicle---" << endl;
        cout << endl;
    }
};
class Car: public Vehicle
{
    public:
    string carBrand;
    int numberOfDoors;

    void carInfo()
    {
        cout << "Car's Brand Name: " << carBrand << endl;
        cout << "Number Of Doors: " << numberOfDoors << endl;
    }
};
class Bus: public Vehicle
{
    public:
    int busRote;
    double passengerCap;

    void busInfo()
    {
        cout << "Bus's Route Number: " << busRote << endl;
        cout << "Passenger Capacity: " << passengerCap << endl;
    }
};
int main ()
{
    Vehicle obj;
    obj.displayVehicleInfo();

    Car obj1;
    obj1.carBrand= "TOYOTA";
    obj1.numberOfDoors= 4;
    obj1.carInfo();

    cout << endl;
    
    Bus obj2;
    obj2.busRote= 8;
    obj2.passengerCap= 40;
    obj2.busInfo();
}