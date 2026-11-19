#include<bits/stdc++.h>
using namespace std;
class Vehicle
{
    public:
        void vehicleInfo()
        { 
            cout << "----This is Vehicle----" << endl;
            cout << endl;
        }
};
class Fare
{
    public:
        void fareInfo()
        {
            cout << "This is Fare Vehicle" << endl;
        }
};
class Car: public Vehicle
{
    public:
        string carType;

        void carInfo()
        { 
            cout << "Car Type: " << carType << endl;
            cout << "This is Car Vehicle" << endl;
        }
};

class Bus: public Vehicle, public Fare
{
    public:
        double busNo;

        void busInfo()
        {
            cout << "Total Bus NO: " << busNo << endl;
            cout << "This is our Versity Bus" << endl;
        }
};

int main()
{
    Car obj;
     obj.vehicleInfo();
     obj.carType= "AC CAR";
     obj.carInfo();

     cout << endl;

    Bus obj1;
    obj1.busNo= 5;
     obj1.vehicleInfo();
     obj1.busInfo();
}