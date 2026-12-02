#include <iostream>

using namespace std;

#define NAME 5

enum Days
{
    Monday = 1,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday,
    Sunday
};

int main()
{
    system("cls");

    Days day; // declaration

    day = Friday; // initialization or defination

    if (day == Friday)
        cout << "monday";

    return 0;
}