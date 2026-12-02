#include <iostream>
using namespace std;

class anonymous
{
public:
    void show()
    {
        cout << "Anonymous" << endl;
    }
};

int main()
{
    system("cls");

    anonymous().show();

    return 0;
}