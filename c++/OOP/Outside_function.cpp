#include <iostream>
using namespace std;

class Outside_function
{
public:
    void task();
};

void Outside_function::task()
{
    cout << "Hello World" << endl;
}

int main()
{
    system("cls");

    Outside_function o_f;

    o_f.task();

    return 0;
}