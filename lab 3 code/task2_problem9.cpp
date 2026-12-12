#include<bits/stdc++.h>
using namespace std;

class Product
{
    private:
        string productName;
        float price;
    public:
        Product (string productName,float price)
        {
            this-> productName = productName;
            this-> price = price;
        }

        Product operator - (Product obj)
        {
            Product temp("N/W", 0);
            temp.price = price - obj.price;
            return temp;
        }

        void showResult ()
        {
            cout << "New Price: " << price << endl;
        }
};

int main()
{
    Product p1("Ice-Cream", 160);
    Product p2("Cake", 100);
    Product p3 = p1 - p2;

    p3.showResult();
}