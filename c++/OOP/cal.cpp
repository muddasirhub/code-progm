#include <iostream>

using namespace std;

int main()
{
    system("cls");

    int number1, number2;
    char o;

    cout << "Enter Expression = ";

    cin >> number1 >> o >> number2;

    class calculator
    {
    public:
        int r = 0;

        int result(int n1, char a, int n2)
        {
            if (n1 != 0 && n2 != 0)
            {
                switch (a)
                {
                case '+':
                    r = n1 + n2;
                    break;

                case '-':
                    r = n1 - n2;
                    break;

                case '*':
                    r = n1 * n2;
                    break;

                case '/':
                    r = n1 / n2;
                    break;

                case '%':
                    r = n1 % n2;
                    break;
                }
            }

            else
                cout << "INVALID EXPRESSION VALUE" << endl;

            return r;
        }
    };

    calculator c;

    if (c.result(number1, o, number2) != 0)
        cout << c.result(number1, o, number2) << endl;

    return 0;
}