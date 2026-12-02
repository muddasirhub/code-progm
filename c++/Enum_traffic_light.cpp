#include <iostream>
using namespace std;

enum traffic_light
{
    RED = 1,
    YELLOW,
    GREEN
};

int main()
{
    system("cls");

    int light;

    cout << "Enter Colour = ";
    cin >> light;
    
    system("cls");

    if (light == RED)
        cout << "\033[30;41m Stop ! \033[0m" << endl;

    else if (light == YELLOW)
        cout << "\033[30;43m Pass ! \033[0m" << endl;

    else if (light == GREEN)
        cout << "\033[30;42m Go! \033[0m" << endl;

    else
        cout << "Invalid Colour !" << endl;

    return 0;
}