#include <iostream>
using namespace std;

int main()
{
    system("cls");

    class calculator
    {
    private:
        int n1;
        int n2;
        char operation;

    public:
        int answer;

        calculator(int n1, int n2, char operation)
        {
            this->n1 = n1;
            this->n2 = n2;
            this->operation = operation;
        }

        void calculation()
        {
            if (operation == '+')
                answer = n1 + n2;

            else if (operation == '-')
                answer = n1 - n2;

            else if (operation == '*')
                answer = n1 * n2;

            else if (operation == '/')
            {
                if (n1 == 0 || n2 == 0)
                    throw 0;

                if (n1 >= n2)
                    answer = n1 / n2;
                else
                    answer = n2 / n1;
            }

            else if (operation == '%')
            {
                if (n1 == 0 || n2 == 0)
                    throw 0;

                if (n1 >= n2)
                    answer = n1 % n2;
                else
                    answer = n2 % n1;
            }
        }
    };

    int a;
    int b;
    char sign;

    int exp = 0;

    cout << "Enter Calculation = ";
    cin >> a >> sign >> b;

    calculator c(a, b, sign);

    try
    {
        c.calculation();
    }
    catch (int e)
    {
        exp = 1;
    }

    system("cls");

    if (exp == 0)
        cout << "Answer = " << c.answer;

    else
        cout << "Can Not Be Divisible By 0" << endl;

    return 0;
}