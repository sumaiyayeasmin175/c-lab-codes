#include<bits/stdc++.h>
using namespace std;
class UniversityMember
{
    public:
        string id;
        string name;
        int intake;

        UniversityMember (string id, string name, int intake)
        {
            this-> id = id;
            this-> name = name;
            this-> intake = intake;
        }

        virtual void displayDetails ()
        {
            cout << "Student ID: " << id << endl;
            cout << "Student Name: " << name << endl;
            cout << "Intake: " << intake << endl;
        }
};

class ResearchStudent: virtual public UniversityMember {};
class FacultySupervisor: virtual public UniversityMember {};

class ProjectCoordinator: public ResearchStudent, public FacultySupervisor
{
    public:
        void displayDetails () override
        {
            cout << "Student ID: " << id << endl;
            cout << "Student Name: " << name << endl;
            cout << "Intake: " << intake << endl;
        }
};
int main()
{
    UniversityMember r("20262103175","Nisa",58);

    UniversityMember *ptr = &r;
    ptr-> displayDetails ();
}