#include<bits/stdc++.h>
using namespace std;
class Employee
{
    public:
        virtual void displayResponsibilities()
        {
            cout << "Employee Responsiblities" << endl;
        }
}; 

class Teacher: virtual public Employee
 {
    public:
        void displayResponsibilities() override
        {
            cout << "Teacher Responsiblities" << endl;
        }
 };
class AdministrativeOfficer: virtual public Employee 
 {
    public:
        void displayResponsibilities() override
        {
            cout << "Administratrive Responsiblities" << endl;
        }
 };

 int main()
 {
    Teacher t1;
    AdministrativeOfficer a1;

    Employee *ptr;

    ptr = &t1;
    ptr->displayResponsibilities();

    ptr = &a1;
    ptr->displayResponsibilities();
 }