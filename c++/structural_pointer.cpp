#include <iostream>
using namespace std;

struct structural_pointer
{
    string name;
    int roll_no;
    float percentage;
    char grade;
};

int main()
{
    system("cls");

    structural_pointer s_p =
        {.name = "Muddasir",
         .roll_no = 23,
         .percentage = 99.89,
         .grade = 'A'};
    
    structural_pointer *ptr = &s_p;

    cout << ptr->name << endl;
    cout << ptr->roll_no << endl;
    cout << ptr->percentage << endl;
    cout << ptr->grade << endl;

    return 0;
}