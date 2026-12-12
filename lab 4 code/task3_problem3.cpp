#include<bits/stdc++.h>
using namespace std;
class HospitalMember
{
    public:
        int memberNo;
        string name;

        virtual void displayRole()
        {
            cout << "Member No: " << memberNo << endl;
            cout << "Member Name: " << name << endl; 
        }
};

class Doctor: virtual public HospitalMember {};
class AdministrativeOfficer: virtual public HospitalMember {};

class MedicalDirector: public Doctor,  public AdministrativeOfficer
{
    public:
        void displayRole() override
        {
            cout << "Medical Director Info" << endl;
            cout << "Member No: " << memberNo << endl;
            cout << "Member Name: " << name << endl; 
        }
};
int main()
{
    MedicalDirector t;

    t.memberNo = 26;
    t.name = "Tahseen";

    HospitalMember *ptr = &t;

    ptr->displayRole();

    return 0;
}