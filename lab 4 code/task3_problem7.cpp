#include<bits/stdc++.h>
using namespace std;

class ExamResult
{
    private:
        float marks;
    public:
        ExamResult (float marks)
        {
            this-> marks = marks;
        }

    void setMarks ( float marks)
    {
        if ( marks < 0 || marks > 100)
        {
            throw invalid_argument ("The mark must be within the range of 0 to 100 !");
        }

        cout << "Marks Are Valid !" << endl;
    }
};

int main ()
{
    ExamResult student(90);

    try 
    {
        student.setMarks(175);
    }
    catch (invalid_argument & massage)
    {
        cout << "Error: " << massage.what() << endl;
    }
}