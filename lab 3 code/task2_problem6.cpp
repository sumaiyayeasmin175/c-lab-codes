#include<bits/stdc++.h>
using namespace std;
class BankAccount
{
    private:
        double balance;

    public:
        BankAccount (double balance)
        {
            this-> balance = balance;
        }    

        BankAccount operator + (BankAccount &obj)
        {
            BankAccount temp(0);
            temp.balance = balance + obj.balance;
            return temp;
        }

        void showResult ()
        {
            cout << "New Balance: " << balance << endl;
        }
};

int main()
{
    BankAccount ac1(75000);
    BankAccount ac2(91000);

    BankAccount ac3 = ac1 + ac2;

    ac3.showResult();
}