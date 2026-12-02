#include <iostream>
using namespace std;

void missing_n(int i, int limit, int arr[])
{
    for (int j = limit; j >= i + 1; j--)
        arr[j + 1] = arr[j];
}

int main()
{
    system("cls");

    int arr[15] = {1, 2, 4, 7, 8, 10};

    int limit = 0;
    int i;

    for (i = 0; arr[i] != 0; i++)
        limit++;

    for (i = 0; i < limit - 1; i++)
    {
        int difference = arr[i] - arr[i + 1];

        if (difference > 1)
        {
            missing_n(i, limit, arr);

            limit++;
            arr[i + 1] = arr[i] - 1;
        }
        else if (difference < -1)
        {
            missing_n(i, limit, arr);

            limit++;
            arr[i + 1] = arr[i] + 1;
        }
    }

    for (i = 0; i < limit; i++)
        cout << arr[i] << " ";

    return 0;
}