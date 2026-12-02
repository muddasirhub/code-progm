#include <iostream>
using namespace std;

#define SIZE 10

class datastructure
{
    int index = 0;
    int array[SIZE];

public:
    void push(int num)
    {
        if (index < SIZE)
        {
            array[index] = num;
            index++;
        }
        else
            cout << "Stack Overflow !" << endl;
    }
    void pop()
    {
        if (index > 0)
        {
            array[index] = 0;
            index--;
        }
        else
            cout << "Stack Underflow !" << endl;
    }
    void display()
    {
        for (int i = 0; i < index; i++)
        {
            cout << array[i] << endl;
        }
    }
};

class Advance_datastructure : public datastructure
{
    int front = -1;
    int rear = -1;
    int array[SIZE];

public:
    void enque(int num)
    {
        if (rear == SIZE - 1)
        {
            cout << "Queue Is Full !" << endl;
        }
        else
        {
            if (front == -1)
                front = 0;

            rear++;
            array[rear] = num;
        }
    }
    void dequeue()
    {
        if (front == -1 || front > rear)
        {
            cout << "Queue Is Empty !" << endl;
        }
        else
        {
            front++;

            if (front > rear)
            {
                front = -1;
                rear = -1;
            }
        }
    }
    void display()
    {
        if (front == -1)
        {
            cout << "Queue Is Empty !" << endl;
        }

        else
        {
            for (int i = front; i <= rear; i++)
            {
                cout << array[i] << endl;
            }
        }

        cout << endl;
    }
};

int main()
{
    system("cls");

    Advance_datastructure ad;

    ad.enque(10);
    ad.enque(20);
    ad.enque(30);
    ad.enque(40);
    ad.enque(50);
    ad.enque(60);
    ad.enque(70);
    ad.enque(80);
    ad.enque(90);
    ad.enque(100);
    ad.enque(110);
    ad.enque(120);

    ad.display();

    ad.dequeue();
    ad.dequeue();
    ad.dequeue();
    ad.dequeue();
    ad.dequeue();
    ad.dequeue();
    ad.dequeue();
    ad.dequeue();
    ad.dequeue();
    ad.dequeue();
    ad.dequeue();
    
    // ad.enque(10);
    // ad.enque(20);

    ad.display();

    return 0;
}