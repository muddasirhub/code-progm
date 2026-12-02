#include <iostream>

using namespace std;

void table(int x, int i = 1);

int main()
{
    system("cls");

    int t; // declaration

    cout << "Enter Table = ";

    cin >> t; // 3

    table(t);

    return 0;
}

void table(int t, int i)
{
    if (i <= 10)
    {
        cout << t << " X " << i << " = " << t * i << endl;

        i++;

        table(t, i); // 3 ,11
    }
}