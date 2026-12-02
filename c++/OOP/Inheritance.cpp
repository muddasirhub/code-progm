#include <iostream>
using namespace std;

class ADD
{
public:
    void addition(int n1, int n2)
    {
        cout << "Addition = " << n1 + n2 << endl;
    }
};

class SUBTRACT : public ADD
{
public:
    void subtraction(int n1, int n2)
    {
        cout << "Subtraction = " << n1 - n2 << endl;
    }
};

int main()
{
    system("cls");

    SUBTRACT s;

    s.addition(10, 20);
    s.subtraction(50, 30);

    return 0;
}