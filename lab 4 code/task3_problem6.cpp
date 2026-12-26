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

        void withdraw (double amount)
        {
            if ( amount <= 0)
            {
                throw invalid_argument ("The amount must be positive or greater than zero !");
            }
            if (amount > balance)
            {
                throw runtime_error ("Insufficient Balance! ");
            }

            balance = balance - amount;
                cout << "Withdrow Successfully! " << endl;
                cout << "New Balance: " << balance << endl;
        }
};

int main ()
{
    BankAccount ac(175000);

    try
    {
        ac.withdraw(17500);
    }
    catch (invalid_argument & massage)
    {
        cout << "Error: " << massage.what() << endl;
    }
    catch (runtime_error & massage)
    {
        cout << "Error: " << massage.what() << endl;
    }
    catch (...)
    {
        cout << "This is an unknown exception" << endl; 
    }
}