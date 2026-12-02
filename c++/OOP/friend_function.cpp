#include <iostream>
using namespace std;

class student
{
    int x = 10;
    int y = 20;

public:
    friend void show(student s);
};

void show(student s)
{
    cout << s.x << endl;
    cout << s.y << endl;
}

int main()
{
    system("cls");

    student s;

    show(s);

    return 0;
}