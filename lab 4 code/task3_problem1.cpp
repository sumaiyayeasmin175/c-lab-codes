#include<bits/stdc++.h>
using namespace std;
class Person
{
    public:
        string id;
        string name;

    virtual void displayInfo()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

class Student: virtual public Person {};
class Employee: virtual public Person {};

class ResearchAssistant: public Student, public Employee
{
    public: 
        void displayInfo()
        {
          cout << "ID: " << id << endl;
          cout << "Name: " << name << endl;
        }
};
int main()
{
    ResearchAssistant r;
    r.id= "20262103175" ;
    r.name= "Tahseen" ;

    Person *ptr = &r;
    ptr-> displayInfo();
}