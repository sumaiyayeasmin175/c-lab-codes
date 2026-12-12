#include<bits/stdc++.h>
using namespace std;

template <typename T>
T swapValues ( T &a, T &b)
{
    T temp;
    temp = a;
    a = b;
    b = temp;
}

void swapValues (int &a, int &b)
{
     int temp;
    temp = a;
    a = b;
    b = temp;
}

void swapValues (double &a, double &b)
{
     double temp;
    temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x,y;
    x = 11;
    y = 22;
    swapValues(x,y);
    cout << "Swap Values: " << x << " " << y << endl; 

    double s,t;
    s = 20.26;
    t = 22.18;
    swapValues(s,t);
    cout << "Swap Values: " << s << " " << t << endl; 


}