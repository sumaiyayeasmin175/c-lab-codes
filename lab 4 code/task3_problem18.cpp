#include<bits/stdc++.h>
using namespace std;
class Person
{
    private:
        string id;
        string name;

    public:
        Person (string id, string name) 
        {
            this->id = id;
            this->name = name;
        }   
    virtual void displayRole()
    {
        cout << "ID No: " << id << endl;
        cout << "Name: " << name << endl;
    }    
          
};
class AcademicStaff: virtual public Person
{
    public:
     AcademicStaff(string id, string name) : Person ( id,name) {}
};
class AdministrativeStaff:virtual public Person
{
    public:
    AdministrativeStaff(string id, string name) : Person ( id,name) {}
};

class DepartmentHead: public AcademicStaff, public AdministrativeStaff
{
    public:

     DepartmentHead(string id, string name) : Person ( id,name), AcademicStaff( id,name), AdministrativeStaff( id,name){}

    void displayRole() override
    {
        Person::displayRole();
    }    
};

template <typename T>
T displayValue (T value)
{
    cout << "Value: " << value << endl;
}

int main ()
{
    DepartmentHead p1 ("20262103175", "Nisa");
    Person *ptr = &p1;
    ptr->displayRole();

    displayValue("20262103191");

    return 0;
}