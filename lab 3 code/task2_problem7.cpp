#include<bits/stdc++.h>
using namespace std;
class Student
{
    private:
        string studentName;
        float cgpa;
    public:
        Student (string studentName, float cgpa) 
        {
            this->studentName = studentName;
            this->cgpa = cgpa;
        }   
    bool operator > (Student &obj)
    {
        return cgpa > obj.cgpa;
    }    

    void showResult()
    {
        cout << "Name: " << studentName << endl;
        cout << "Cgpa: " << cgpa << endl;
    }
};

int main()
{
    Student s1("Nisa", 3.75);
    Student s2("Eti", 3.77);

    if( s1 > s2)
    {
        cout << "Hight CGPA" << endl;
        s1.showResult();
    }
    else
    {
        cout << "Hight CGPA" << endl;
        s2.showResult();
    }
}