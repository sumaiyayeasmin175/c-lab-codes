#include<bits/stdc++.h>
using namespace std;

class UserAccount
{
    private:
        string password;

    public:

    UserAccount (string password)
        {
            this-> password = password;
        }

        void setPassword (string password)
        {
            bool upper = false;
            bool lower = false;
            bool digit = digit;
            bool special_character = special_character;

            if (password.length() < 6)
            {
                throw invalid_argument (" The Password must contain at least 6 characters.");
            }

            for ( int i = 0; i < password.length() ; i++)
            {
                if (isupper(password[i]))
                {
                    upper = true;
                }
                else if (islower(password[i]))
                {
                    lower = true;
                }
                else if (isdigit(password[i]))
                {
                    digit = true;
                }
                else 
                {
                    special_character = true;
                }
            }

                if (!upper)
                {
                    throw invalid_argument(" You are missing uppercase latter.");
                }
                 if (!lower)
                {
                    throw invalid_argument (" You are missing lowercase letter.");
                }
                if(!digit)
                {
                    throw invalid_argument (" You are missing at least one digit");
                }
                if(!special_character)
                {
                    throw invalid_argument (" You are missing at least one special character.");
                }

                cout << " Password Create Successfully! " << endl;
        }
};

int main()
{
    UserAccount ac("Nis@175");

    try 
    {
        ac.setPassword("Nisa175");
    }

    catch (invalid_argument & massage)
    {
        cout << "Error: " << massage.what() << endl;
    }
    
}