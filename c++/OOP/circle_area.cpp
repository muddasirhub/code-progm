#include <iostream>
using namespace std;

class circle
{
    const float PIE = 3.14;

public:
    circle() {}

    circle(int a)
    {
        radius = a;
    }

    float radius;

    float area_of_cirle()
    {
        return PIE * (radius * radius);
    }
};

int main()
{
    system("cls");

    circle obj;

    cout << "Enter Radius = ";
    cin >> obj.radius;

    cout << obj.area_of_cirle();

    return 0;
}