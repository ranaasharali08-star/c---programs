
#include <iostream>
#include <string>
using namespace std;

float calculateStudioPrice(string month, int nights)
{
    float price;

    if (month == "May" || month == "October")
    {
        price = 50 * nights;

        if (nights > 14)
            price = price - (price * 0.30);
        else if (nights > 7)
            price = price - (price * 0.05);
    }
    else if (month == "June" || month == "September")
    {
        price = 75.20 * nights;

        if (nights > 14)
            price = price - (price * 0.20);
    }
    else if (month == "July" || month == "August")
    {
        price = 76 * nights;
    }
    else
    {
        return -1;
    }

    return price;
}

float calculateApartmentPrice(string month, int nights)
{
    float price;

    if (month == "May" || month == "October")
        price = 65 * nights;

    else if (month == "June" || month == "September")
        price = 68.70 * nights;

    else if (month == "July" || month == "August")
        price = 77 * nights;

    else
        return -1;

    if (nights > 14)
        price = price - (price * 0.10);

    return price;
}

int main()
{
    string month;
    int nights;

    cout << "Enter month: ";
    cin >> month;

    cout << "Enter number of nights: ";
    cin >> nights;

    float studio = calculateStudioPrice(month, nights);
    float apartment = calculateApartmentPrice(month, nights);

    if (nights <= 0)
    {
        cout << "error";
    }
    else
    {
        cout << "Studio: " << studio << "$" << endl;
        cout << "Apartment: " << apartment << "$" << endl;
    }

    return 0;
}

