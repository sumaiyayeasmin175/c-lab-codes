#include<bits/stdc++.h>
using namespace std;

class Inventory
{
    private:
        string name;
        int quantity;
    public:
        Inventory (string name, int quantity)
        {
            this-> name = name;
            this-> quantity = quantity;
        }
        void purchase (int amount)
        {
            if ( amount <= 0)
            {
                throw invalid_argument("Must be positive purchase quantity !");
            }
            if(amount > quantity)
            {
                throw runtime_error ("Invalid Argument !");
            }
            quantity -= amount;

            cout << "Purchase Successfully!" << endl;
        }
};

int main()
{
    Inventory product ("Note Book", 6);
    try
    {
        product.purchase(8);
    }
    catch (invalid_argument & massage)
    {
        cout << "Error: " << massage.what() << endl;
    }
    catch (runtime_error & massage)
    {
        cout << "Error:" << massage.what() << endl;
    }
}