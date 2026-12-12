#include<bits/stdc++.h>
using namespace std;

template < typename T >

void swapValues ( T &x, T &y )
{
    T temp;
    temp = x;
    x = y;
    y = temp;
}

int main ()
{
    float a,b;
    a = 10.21, b = 20.12;
     cout << "Before Swap Values: " << a << " , " << b << endl;
    swapValues (a,b);
     cout << "After Swap Values: " << a << " , " << b << endl;

     cout << endl;

     int c,d;
     c = 21, d = 26;
      cout << "Before Swap Values: " << c << " , " << d << endl;
     swapValues (c,d);
       cout << "After Swap Values: " << c << " , " << d << endl;

     cout << endl;

     char t,s;
     t = 'T', s = 'S';
     cout << "Before Swap Values: " << t << " , " << s << endl;
     swapValues (t,s);
       cout << "After Swap Values: " << t << " , " << s << endl;

    return 0;  
}