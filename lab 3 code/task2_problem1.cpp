#include<bits/stdc++.h>
using namespace std;
class ResultCalculator
{
    public:
        int calculateTotal (int a, int b)
        {
            return a + b;
        }

        int calculateTotal (int a, int b, int c)
        {
            return a + b + c;
        }
        double calculateTatal (double a, double b)
        {
            return a + b;
        }
};
int main()
{
    ResultCalculator student1;

    cout << "Two Subjects: " << student1.calculateTotal(80, 75) << endl;
    cout << "Three Subjects: " << student1.calculateTotal(80, 75, 91) << endl;
    cout << "Two Subjects Double Marks: " << student1.calculateTotal(80.77, 75.91) << endl;
}