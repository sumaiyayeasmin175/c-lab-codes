#include<bits/stdc++.h>
using namespace std;
 
template < typename T >

T secondLargest( T arr[], int n)
{
    T largest = arr[0];
    T second = arr[0];

    for (int i=0; i<n; i++ )
    {
        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if( arr[i] < largest && arr[i] > second)
        {
            second = arr[i];
        }
    }
    return second;
}

int main ()
{
    int arr[] = {10 , 20, 40, 26 , 100};

    cout << "Second Largest: " << secondLargest( arr, 5) << endl;
}
