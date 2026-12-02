#include <iostream>
using namespace std;

class calculator
{
public:
    int x;
    int y;

    int Addition()
    {
        return x + y;
    }

    int Subtraction()
    {
        return x - y;
    }

    int Multiplication()
    {
        return x * y;
    }

    int Division()
    {
        return x / y;
    }

    int Reminder()
    {
        return x % y;
    }
};

int main()
{
    system("cls");

    calculator c;

    cout << "Enter 1st value = ";
    cin >> c.x;

    cout << "Enter 2nd value = ";
    cin >> c.y;

    cout << c.Addition();

    return 0;
}