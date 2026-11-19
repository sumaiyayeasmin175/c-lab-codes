#include<bits/stdc++.h>
using namespace std;
class LandVehicle
{
    public:
     void landInfo()
    {
        cout << "This is Land Vehicle" << endl;
    }
};
class WaterVehicle
{
    public: 
     void waterInfo()
    {
        cout << "This is Water Vehicle" << endl;
    }
};
class AmphibiousVehicle: public LandVehicle, public WaterVehicle
{
    public: 
     void displayVehicleType()
    {
        cout << "This is Amphibious Vehicle" << endl;
    }
};

int main()
{
    AmphibiousVehicle obj;
    obj.landInfo();
    obj.waterInfo();
    obj.displayVehicleType();

    return 0;
}