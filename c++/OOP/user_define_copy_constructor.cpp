#include <iostream>
using namespace std;

class student
{
public:
    int x;
    int y;
    student() {}

    student(const student &s)
    {
        x = s.x;
        y = s.y;
    }

    void display()
    {
        cout << x << endl
             << y << endl;
    }
};

int main()
{
    system("cls");

    student s1;

    s1.x = 10;
    s1.y = 20;

    student s2 = s1;

    s2.display();

    return 0;
}