
#include <iostream>
using namespace std;

int main()
{
    int num, original, digit;
    int sum = 0;
    int reverse = 0;
    int count = 0;

    cout << "Enter a positive number: ";
    cin >> num;

    original = num;

    while (num > 0)
    {
        digit = num % 10;

        sum = sum + digit;

        reverse = reverse * 10 + digit;

        count++;

        num = num / 10;
    }

    cout << "Sum of digits: " << sum << endl;
    cout << "Reverse number: " << reverse << endl;
    cout << "Total digits: " << count << endl;

    if (original % 2 == 0)
    {
        cout << "Number is Even" << endl;
    }
    else
    {
        cout << "Number is Odd" << endl;
    }

    if (original == reverse)
    {
        cout << "Number is Palindrome" << endl;
    }
    else
    {
        cout << "Number is Not Palindrome" << endl;
    }

    return 0;
}

