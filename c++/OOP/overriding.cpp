#include <iostream>
using namespace std;

class operation
{
protected:
    int n1, n2;

public:
    void addition()
    {
        cout << "Enter Two Numbers = ";
        cin >> n1 >> n2;

        cout << "Addition = " << n1 + n2 << endl;
    }

    void subtraction()
    {
        cout << "Enter Two Numbers = ";
        cin >> n1 >> n2;

        cout << "Subtraction = " << n1 - n2 << endl;
    }

    void multiplication()
    {
        cout << "Enter Two Numbers = ";
        cin >> n1 >> n2;

        cout << "Multiplication = " << n1 * n2 << endl;
    }
};

class advance_operation : public operation
{
public:
    void division()
    {
        cout << "Enter Two Numbers = ";
        cin >> n1 >> n2;

        cout << "Division = " << n1 / n2 << endl;
    }

    void reminder()
    {
        cout << "Enter Two Numbers = ";
        cin >> n1 >> n2;

        cout << "Reminder = " << n1 % n2 << endl;
    }

    void addition()
    {
        cout << "Enter Two Numbers = ";

        cin >> n1 >> n2;
        cout << "Addition [ " << n1 + n2 << " ]" << endl;
    }
};

int main()
{
    system("cls");

    cout << "[1] Addition" << endl;
    cout << "[2] Subtraction" << endl;
    cout << "[3] Multiplication" << endl;
    cout << "[4] Division" << endl;
    cout << "[5] Reminder" << endl;

    int selection;

    cout << "Enter Selection = ";

    cin >> selection;

    advance_operation a;

    switch (selection)
    {
    case 1:
        a.addition();
        break;

    case 2:
        a.subtraction();
        break;

    case 3:
        a.multiplication();
        break;

    case 4:
        a.division();
        break;

    case 5:
        a.reminder();
        break;

    default:
        cout << "invalid input" << endl;
    }

    return 0;
}