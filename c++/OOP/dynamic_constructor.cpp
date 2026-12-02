#include <iostream>

using namespace std;

class normal_class
{
    int x = 10;
    int y = 20;

    friend class friend_class;
};

class friend_class
{
    public:
    void show(normal_class obj)
    {
        cout << obj.x << endl
             << obj.y << endl;
    }
};

int main()
{
    system("cls");

    normal_class f_c1;
    friend_class f_c2;

    f_c2.show(f_c1);

    return 0;
}