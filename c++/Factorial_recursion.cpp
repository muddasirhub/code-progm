#include <iostream>
using namespace std;

int factorial(int x);

int main()
{
    system("cls");

    int f;

    cout << "Enter Number = ";
    cin >> f;

    cout << factorial(f);

    return 0;
}

int factorial(int x)
{
    if (x <= 1)
        return 1;

    return x * factorial(x - 1);
}