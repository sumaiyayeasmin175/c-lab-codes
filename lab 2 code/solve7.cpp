#include<bits/stdc++.h>
using namespace std;
class University
{
    public: 
     string name;

    void universityInfo()
    {
        cout << "University Name: " << name << endl;
    }
};
class Depertment: public University
{
    public:
     string nameDep;

     void depertmentInfo()
    {
        cout << "Depertment Name: " << nameDep << endl;
    }

};
class Student: public Depertment
{
    public:
     string nameStu;
     string studentID;

    void studentInfo()
    {
        cout << "Student Name: " << nameStu << endl;
        cout << "Student ID: " << studentID << endl;
    };
};

int main ()
{
    Student obj;
    obj.name= "Bangladesh University Of Business And Technology";
    obj.nameDep= "BSc in CSE";
    obj.nameStu= "Sumaiya Yeasmin Nisa";
    obj.studentID= "20262103175";
    obj.universityInfo();
    obj.depertmentInfo();
    obj.studentInfo();
}