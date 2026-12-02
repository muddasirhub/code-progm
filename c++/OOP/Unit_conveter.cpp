#include <iostream>
using namespace std;

class unit_converter
{
public:
    float kilo = 0;
    long gram = 0;

    int feet = 0;
    int inches = 0;

    float centigrade = 0;
    float faurenhite = 0;

    float dollar = 0;
    float PKR = 0;

    float centimeter = 0;
    float meter = 0;

    float kilometer = 0;
    float miles = 0;

    int kilo_to_gram()
    {
        cout << "Enter Kilograms = ";
        cin >> kilo;

        gram = kilo * 1000;

        return gram;
    }
    float gram_to_kilo()
    {
        cout << "Enter Gram = ";
        cin >> gram;

        kilo = gram / 1000;

        return kilo;
    }

    int feet_to_inches()
    {
        inches = feet * 12;

        return inches;
    }
    int inches_to_feet()
    {
        feet = inches / 12;

        return feet;
    }

    float centigrade_to_faurenhite()
    {
        cout << "Enter Centigrade = ";
        cin >> centigrade;

        faurenhite = (centigrade * 1.8) + 32;

        return faurenhite;
    }
    float faurenhite_to_centigrade()
    {
        cout << "Enter Faurenhite = ";
        cin >> faurenhite;

        centigrade = (faurenhite - 32) * 5 / 9;

        return centigrade;
    }

    float dollar_to_pkr()
    {
        PKR = dollar * 276.3032;

        return PKR;
    }
    float pkr_to_dollar()
    {
        dollar = PKR / 276.3032;

        return dollar;
    }

    float centimeter_to_meter()
    {
        cout << "Enter Centimeter = ";
        cin >> centimeter;

        meter = centimeter / 100;

        return meter;
    }
    float meter_to_centimeter()
    {
        cout << "Enter Meter = ";
        cin >> meter;

        centimeter = meter * 100;

        return centimeter;
    }

    float kilometer_to_miles()
    {
        miles = kilometer * 0.6214;

        return miles;
    }
    float miles_to_kilometer()
    {
        kilometer = miles / 1.609344;

        return kilometer;
    }
};

int main()
{
    system("cls");

    unit_converter u_c;

    int gram_ = u_c.kilo_to_gram();
    cout << "Gram = " << gram_ << endl;
    float kilogram_ = u_c.gram_to_kilo();
    cout << "Kilogram = " << kilogram_ << endl;
    cout << endl;

    cout << "Enter Feets = ";
    cin >> u_c.feet;
    int inches_ = u_c.feet_to_inches();
    cout << "Inches = " << inches_ << endl;
    cout << "Enter Inches = ";
    cin >> u_c.inches;
    int feets_ = u_c.inches_to_feet();
    cout << "Feets = " << feets_ << endl;
    cout << endl;

    float faurenhite_ = u_c.centigrade_to_faurenhite();
    cout << "Faurenhite = " << faurenhite_ << endl;
    float centigrade_ = u_c.faurenhite_to_centigrade();
    cout << "Centigrade = " << centigrade_ << endl;
    cout << endl;

    cout << "Enter Dollar = ";
    cin >> u_c.dollar;
    int pkr_ = u_c.dollar_to_pkr();
    cout << "PKR = " << pkr_ << endl;
    cout << "Enter PKR = ";
    cin >> u_c.PKR;
    float dollar_ = u_c.pkr_to_dollar();
    cout << "Dollars = " << dollar_ << endl;
    cout << endl;

    float meter_ = u_c.centimeter_to_meter();
    cout << "Meter = " << meter_ << endl;
    float centimeter_ = u_c.meter_to_centimeter();
    cout << "Centimeter = " << centimeter_ << endl;
    cout << endl;

    cout << "Enter Kilometer = ";
    cin >> u_c.kilometer;
    int miles_ = u_c.kilometer_to_miles();
    cout << "Miles = " << miles_ << endl;
    cout << "Enter Miles = ";
    cin >> u_c.miles;
    float kilometer_ = u_c.miles_to_kilometer();
    cout << "Kilometer = " << kilometer_ << endl;
    cout << endl;

    return 0;
}