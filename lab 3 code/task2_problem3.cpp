#include<bits/stdc++.h>
using namespace std;
class SmartDevice
{
    public:
        virtual void turnOn()
        {
            cout << "Smart Device Turn On !!" << endl;
        }
};
class SmartLight: virtual public SmartDevice
{
    public:
        void turnOn()override
        {
            cout << "Smart Light Turn On !!" << endl;
        }
};
class SmartFan: virtual public SmartDevice
{
    public:
         void turnOn()override
        {
            cout << "Smart Fan Turn On" << endl;
        }
};

int main()
{
    SmartLight light;
    SmartFan fan;

    SmartDevice *ptr;
    ptr = &light;
    ptr->turnOn();

    ptr = &fan;
    ptr->turnOn();

}