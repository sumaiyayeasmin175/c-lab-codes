 #include<bits/stdc++.h>
using namespace std;
template < typename T >
class Result
{
    private:
        T value;
    public:
        Result ( T value )
        {
            this->value = value;
        }    
    void setValue( T value)
    {
        this-> value = value;
    }    

    T getValue()
    {
        return value;
    }
};

int main()
{
    Result  <int> person1(175);
    Result <double> person2(175.99);
    Result <string> person3("Nisa");

    cout << "Int Result: " << person1.getValue() << endl;
    cout << "Double Result: " << person2.getValue() << endl;
    cout << "String Result: " << person3.getValue() << endl;

    person1.setValue(191);
    person2.setValue(191.99);
    person3.setValue("Eti");

    cout << endl;
    cout << "----Update Data----" << endl;
    cout << "Int Result: " << person1.getValue() << endl;
    cout << "Double Result: " << person2.getValue() << endl;
    cout << "String Result: " << person3.getValue() << endl;

    return 0;
    
}