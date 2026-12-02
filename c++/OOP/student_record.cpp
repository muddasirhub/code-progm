#include <iostream>
using namespace std;

#define SIZE 10

class student
{

private:
    string name;
    int rollNo;
    char grade;
    static string school;

public:
    void inputStudentInfo()
    {
        cout << "Enter Name : ";
        cin >> name;

        cout << "Enter Rollno = ";
        cin >> rollNo;

        cout << "Enter Grade : ";
        cin >> grade;

        cout << endl;
    }

    void showStudentInfo()
    {
        cout << "SCHOOL NAME : " << school << endl;
        cout << "STUDENT NAME : " << name << endl;
        cout << "STUDENT ROLLNO : " << rollNo << endl;
        cout << "STUDENT GRADE : " << grade << endl
             << endl;
    }
};

string student::school = "KPS";

int main()
{
    system("cls");

    student sObj[SIZE];

    string input;
    int i;

    for (i = 0; i < SIZE; i++)
    {
        system("cls");

        sObj[i].inputStudentInfo();

        cout << "Do You Want To Continue......(yes/no) ";
        cin >> input;
        cout << endl;

        if (input == "no")
            break;
    }

    if (i == 10)
        cout << "LIMIT EXCEEDED" << endl;

    system("cls");

    for (int j = 0; j <= i; j++)
    {
        sObj[j].showStudentInfo();

        cout << "=============================" << endl
             << endl;
    }

    return 0;
}