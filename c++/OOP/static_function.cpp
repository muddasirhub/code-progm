#include <iostream>

using namespace std;

class static_function
{
public:
    static void st_function()
    {
        // normal_function(); // Not Allowed
        cout<<"Static Function !"<<endl;
    }

    void normal_function()
    {
        st_function();
    }
};

int main()
{
    system("cls");

    static_function s_f;

    s_f.normal_function();

    return 0;
}