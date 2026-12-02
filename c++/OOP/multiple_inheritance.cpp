#include <iostream>
using namespace std;

class A
{
public:
    void function_A()
    {
        cout << "Hello Class A" << endl;
    }
};

class B
{
public:
    void function_B()
    {
        cout << "Hello Class B" << endl;
    }
};

class C : public B, public A
{
public:
    void function_C()
    {
        cout << "Hello Class C" << endl;
    }
};

class D : public C
{
public:
    void function_D()
    {
        cout << "Hello Class D" << endl;
    }
};

int main()
{
    system("cls");

    D d;

    d.function_A();
    d.function_B();
    d.function_C();
    d.function_D();

    return 0;
}