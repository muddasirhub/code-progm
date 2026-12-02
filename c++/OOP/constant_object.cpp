#include <iostream>
using namespace std;

class const_obj
{

public:
    int digit = 10;

    const_obj() : digit(100) {}

    void task() const
    {
        cout << "Digit = " << digit << endl;
    }
};

int main()
{
    system("cls");

    const const_obj obj;

    // obj.digit = 100; // Not Possible
    obj.task();

    return 0;
}