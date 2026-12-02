#include <iostream>

using namespace std;

class A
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
};

class B : public A
{
public:
    void subtraction()
    {
        cout << "Enter Two Numbers = ";
        cin >> n1 >> n2;

        cout << "Subtraction = " << n1 - n2 << endl;
    }
};

class C : public B
{
public:
    void multiplication()
    {
        cout << "Enter Two Numbers = ";
        cin >> n1 >> n2;

        cout << "Multiplication = " << n1 * n2 << endl;
    }
};

class D : public C
{
public:
    void division()
    {
        cout << "Enter Two Numbers = ";
        cin >> n1 >> n2;

        cout << "Division = " << n1 / n2 << endl;
    }
};

int main()
{
    system("cls");

    cout << "[1] Addition" << endl;
    cout << "[2] Subtraction" << endl;
    cout << "[3] Multiplication" << endl;
    cout << "[4] Division" << endl;

    int selection;

    cout << "Enter Selection = ";

    cin >> selection;

    D d;

    switch (selection)
    {
    case 1:
        d.addition();
        break;

    case 2:
        d.subtraction();
        break;

    case 3:
        d.multiplication();
        break;

    case 4:
        d.division();
        break;

    default:
        cout << "Invalid Input" << endl;
    }

    return 0;
}