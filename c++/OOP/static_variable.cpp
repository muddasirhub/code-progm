#include <iostream>

using namespace std;

class static_variable
{
    static int var;

public:
    void increament()
    {
        var++;
    }

    void show_var()
    {
        cout << var << endl;
    }
};

int static_variable::var = 10;

int main()
{
    system("cls");

    static_variable s_v1, s_v2;

    s_v1.increament();
    s_v2.increament();
    s_v2.show_var();

    return 0;
}