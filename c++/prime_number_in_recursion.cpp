#include <iostream>
using namespace std;

void prime_num();

int i = 2;
int j = 2;

int main()
{
    system("cls");

    prime_num();

    return 0;
}

void prime_num()
{
    int prime = 1;

    if (i < 10)
    {
        if (j < i)
        {
            if (i % j == 0)
                prime = 0;
            else
            {
                j++; // 3
                prime_num();
            }
        }

        if (prime)
            cout << i << " "; // 2 3 5 7

        i++; // 10
        j = 2;

        prime_num();
    }
    else
        exit(0);
}