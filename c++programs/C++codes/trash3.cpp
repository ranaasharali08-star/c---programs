#include <iostream>
using namespace std;
float discount(float amount);
int main()
{
    float amount, payable;

    cout << "Enter Purchase Amount: ";
    cin >> amount;

    payable = discount(amount);

    cout << "Payable Amount after discount: " << payable;
}
float discount(float amount)
{
    float payable;

    payable = amount - (amount * 10) / 100;

    return payable;
}
