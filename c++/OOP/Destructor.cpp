#include <iostream>

using namespace std;

class practice
{
public:
    practice()
    {
        cout << "HELLO" << endl;
    }

    void add()
    {
        cout << 10 + 192 << endl;
    }

    ~practice()
    {
        cout << "hello" << endl;
    }
};

int main()
{
    system("cls");

    practice p;

    p.add();

    return 0;
}