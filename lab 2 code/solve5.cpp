#include<bits/stdc++.h>
using namespace std;
class person{
    public:
        string name;
        float age;

    void displayPersonInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};
class Employee: public person
{
    public:
        string employeeID;
        double salary;

    void displayEmployeeInfo()
    {
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: " << salary << endl;
    }
};
int main()
{
    Employee p;
    p.name= "NISA";
    p.age= 19;
    p.employeeID= "20262103175";
    p.salary= 280000;

    p.displayPersonInfo();
    p.displayEmployeeInfo();

    return 0;
}