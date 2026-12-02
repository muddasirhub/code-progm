#include <iostream>
using namespace std;

class This
{
public:
    int digit = 10;

    void get_sum(int digit)
    {
        this->digit = digit;
    }
};

int main()
{
    system("cls");

    This t;

    t.get_sum(100);

    cout << t.digit;

    return 0;
}