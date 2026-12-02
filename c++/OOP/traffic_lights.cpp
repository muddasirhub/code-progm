#include <iostream>
using namespace std;

class traffic_light
{
    int selection;

    enum traffic
    {
        RED = 1,
        YELLOW,
        GREEN
    };

public:
    traffic_light()
    {
        cout << "[1] RED" << endl;
        cout << "[2] YELLOW" << endl;
        cout << "[3] GREEN" << endl;

        cout << "Enter Selection = ";

        cin >> selection;
    }

    void lights()
    {
        system("cls");
        switch (selection)
        {
        case RED:
            cout << "\033[30;41m Stop ! \033[0m";
            break;

        case YELLOW:
            cout << "\033[30;43m READY ! \033[0m" << endl;
            break;

        case GREEN:
            cout << "\033[30;42m GO ! \033[0m" << endl;
            break;
        }
    }
};

int main()
{
    system("cls");

    traffic_light tl;

    tl.lights();

    return 0;
}