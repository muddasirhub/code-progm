#include <iostream>
using namespace std;

#define SIZE 10

class stack
{
    int index = 0;
    int arr[SIZE];

public:
    void push(int num)
    {
        if (index < SIZE)
        {
            arr[index] = num;
            index++;
        }

        else
            cout << "Stack Overflow !" << endl;
    }

    void pop()
    {
        if (index > 0)
        {
            arr[index] = 0;
            index--;
        }

        else
            cout << "Stack Underflow !" << endl;
    }

    void display()
    {
        for (int i = 0; i < index; i++)
            cout << arr[i] << endl;
        cout << endl;
    }
};

int main()
{
    system("cls");

    stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    s.push(70);
    s.push(80);
    s.push(90);
    s.push(100);
    s.push(110);
    s.push(120);

    s.display();

    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();

    s.display();

    return 0;
}