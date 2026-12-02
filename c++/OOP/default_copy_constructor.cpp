#include <iostream>
using namespace std;

class default_copy_constructor
{
public:
    int x;
    int y;

    void display()
    {
        cout << x << endl
             << y << endl;
    }
};

int main()
{
    system("cls");

    default_copy_constructor c1, c2;

    c1.x=10;
    c1.y=20;

    c2=c1;

    c2.display();

    return 0;
}