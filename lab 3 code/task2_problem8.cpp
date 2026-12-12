#include<bits/stdc++.h>
using namespace std;

class Temperature
{
    private:
        float value;

    public:
        Temperature (float value)
        {
            this-> value = value;
        }

        Temperature operator - ()
        {
            Temperature temp( -value );
            return temp;
        }

        void showResult()
        {
            cout << "New Temperature is : " << value << endl;
        }
};

int main()
{
    Temperature t1(12);
    Temperature t2 = -t1;

    t2.showResult();
}