#include <iostream>
#include <conio.h>
using namespace std;

#define PASSWORD 5268

class ATM
{
public:
    int password;
    int count = 1;

    int Allow = 0;
    size_t amount = 1000;
    int choice;

    ATM()
    {
        do
        {
            cout << "Enter Password = ";
            cin >> password;

            if (password == PASSWORD)
            {
                Allow = 1;
                break;
            }

            else
            {
                if (count != 3)
                {
                    system("cls");
                    cout << "Wrong Password !" << endl;
                    cout << "Try Again !" << endl;
                }

                else
                {
                    system("cls");
                    cout << "Your Card Is Blocked !" << endl;
                    break;
                }
            }
            count++;
        } while (1);
    }

    void deposit_amount(int amount_)
    {
        cout << "Enter Amount To Deposit = ";
        cin >> amount_;

        amount = amount + amount_;

        cout << "Amount Is Successfully Deposited !" << endl;
    }

    void Withdraw_amount(int amount_)
    {
        cout << "Enter Amount To Withdraw = ";
        cin >> amount_;

        if (amount >= amount_)
        {
            amount = amount - amount_;
            cout << "Amount Is Successfully Withdrawn !" << endl;
        }
        else
            cout << "Not Have Enough Money !" << endl;
    }

    void Display_amount()
    {
        cout << amount << endl;
    }

    void Pay_bill(int amount_)
    {
        cout << "Enter Amount To Pay Bill = ";
        cin >> amount_;

        if (amount >= amount_)
        {
            amount = amount - amount_;
            cout << "Bill Is Successfully Paid !" << endl;
        }
        else
            cout << "Not Have Enough Money !" << endl;
    }

    ~ATM()
    {
        amount = 0;
    }
};

int main()
{
    system("cls");

    ATM a;

    if (a.Allow)
    {
        do
        {
            system("cls");
            cout << "[1] Deposit Amount" << endl;
            cout << "[2] Withdraw Amount" << endl;
            cout << "[3] Display Amount" << endl;
            cout << "[4] Pay Bill" << endl;
            cout << "[5] Exit" << endl;

            cout << "Enter Choice = ";
            cin >> a.choice;

            system("cls");

            int amount_ = 0;

            if (a.choice == 1)
                a.deposit_amount(amount_);

            if (a.choice == 2)
                a.Withdraw_amount(amount_);

            if (a.choice == 3)
                a.Display_amount();

            if (a.choice == 4)
            {
                a.Pay_bill(amount_);
            }

            if (a.choice != 5)
            {
                cout << "Press Any Key To Continue......";
                getch();
            }

        } while (a.choice != 5);
    }

    return 0;
}