#include<bits/stdc++.h>
using namespace std;
class BankAccount
{
    private:
        string accountNumber;
        string accountHolder;
        double balance;
    public:
        void setAccountNumber (string accountNumber)
        {
            this->accountNumber= accountNumber;
        }   
        void setAccountHolder (string accountHolder)
        {
            this->accountHolder= accountHolder;
        }
        void setBalance (double balance)
        {
            if (balance >= 0)
                {
                    this->balance= balance;
                }
        }
    string getAccountNumber()
    {
        return accountNumber;
    }    
    string getAccountHolder()
    {
        return accountHolder;
    }
    double getBalance()
    {
        return balance;
    }
};

int main()
{
    BankAccount ac1;
    cout << "---Account Holder Information---" << endl;
    cout << endl;

    ac1.setAccountNumber("2050 21 0175 202026");
    ac1.setAccountHolder("Rubab Hasan");
    ac1.setBalance(87000);

    cout << "Account Number: " << ac1.getAccountNumber() << endl;
    cout << "Account Holder Name: " << ac1.getAccountHolder() << endl;
    cout << "Total Balance: " << ac1.getBalance() << endl; 
}