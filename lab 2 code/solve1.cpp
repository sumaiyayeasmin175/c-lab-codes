#include<bits/stdc++.h>
using namespace std;
class Student
{
    private:
        string studentId;
        string studentName;
        double cgpa;

    public:
    void setStudentID (string studentId)
    {
        this->studentId= studentId;
    }    
    void setStudentName (string studentName)
    {
        this->studentName= studentName;
    }
    void setCgpa (double cgpa)
    {
        this->cgpa= cgpa;
    }

    string getStudentID()
    {
        return studentId;
    }
    string getStudentName()
    {
        return studentName;
    }
    double getCgpa()
    {
        return cgpa;
    }
};
int main()
{
    Student s;
    s.setStudentName("Sumaiya Yeasmin Nisa");
    s.setStudentID("20262103175");
    s.setCgpa(3.99);

    cout << "---Student Information---" << endl;
    cout << endl;
    
    cout << "Student Name: " << s.getStudentName() << endl;
    cout << "Student ID: " << s.getStudentID() << endl;
    cout << "CGPA: " << s.getCgpa() << endl;
}