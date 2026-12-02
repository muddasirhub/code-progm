#include <iostream>
using namespace std;

class student
{
    int x = 10;
    int y = 20;

public:
    friend class friend_student;
};

class friend_student
{
public:
    void show(student s)
    {
        cout << s.x << endl;
        cout << s.y << endl;
    }
};

int main()
{
    system("cls");

    student s1;
    friend_student s2;

    s2.show(s1);

    return 0;
}