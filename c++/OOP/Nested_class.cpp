#include <iostream>

using namespace std;

class Car
{
private:
    string car_name = "Ferrari";
public:
    void start_car()
    {
        cout << "Car Is Started...." << endl;
        cout << "\033[30;41m" << car_name << "\033[0m" << endl;
    }

    class Engine
    {
    public:
        void start_engine(Car c)
        {
            cout << "Engine Is Started...." << endl;
            c.start_car();
        }
    };
};

int main()
{
    system("cls");

    Car c;
    Car::Engine e;

    e.start_engine(c);

    return 0;
}