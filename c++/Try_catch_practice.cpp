#include <iostream>
using namespace std;

int Eligble_For_Addmision(int age)
{
    if (age >= 5)
        return 1;
    else
        throw invalid_argument("Not Eligble For Addmision."); //ananymouse
}

int main()
{
    system("cls");

    
    try
    {
        int x = Eligble_For_Addmision(1);
    }
    catch (const exception &e)
    {
        cerr << "Catch Block ..... " << e.what() << endl;
    }


    return 0;
}