#include <iostream>
using namespace std;

class table
{
    int table_limit;
    int skip_table;
    int table_v;

public:
    table()
    {
        cout << "Enter Table = ";
        cin >> table_v;

        cout << "Enter Table Limit = ";
        cin >> table_limit;

        cout << "Enter Table To Skip = ";
        cin >> skip_table;
    }

    void table_()
    {
        for (int i = 2; i <= table_v; i++)
        {
            if (Skip(i))
                continue;

            Loop(i);
        }
    }

    int Skip(int i)
    {
        if (i == skip_table)
            return 1;

        return 0;
    }

    void Loop(int i)
    {
        for (int j = 1; j <= table_limit; j++)
        {
            cout << i << " X " << j << " = " << i * j << endl;
        }
        cout << "============" << endl;
    }
};

int main()
{
    system("cls");

    table cp;

    cp.table_();

    return 0;
}