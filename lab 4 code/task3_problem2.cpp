#include<bits/stdc++.h>
using namespace std;
class Device
{
    public:
        int deviceCode;
        
        virtual void showDetails()
        {
            cout << "Device Code No: " << deviceCode << endl;
        }
};

class SecurityDevice: virtual public Device {};
class EnvironmentalDevice: virtual public Device {};

class SmartHomeController: public SecurityDevice, public EnvironmentalDevice
{
    public:
        void showDetails()
        {
            cout << " Smart Home Controller" << endl;
            cout << "Device Code Name: " << deviceCode << endl;
        }
};

int main ()
{
    SmartHomeController t;
    t.deviceCode = 262020;
    Device *ptr = &t;
    ptr->showDetails();

    return 0;
}