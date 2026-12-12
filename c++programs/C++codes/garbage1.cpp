#include <iostream>
#include <cmath>
using namespace std;

void quadf(double a, double b, double c)
{
    double dis = b * b - 4 * a * c;
    double realPart = -b / (2 * a);

    if (dis > 0)
    {
        double root1 = (-b + sqrt(dis)) / (2 * a);
        double root2 = (-b - sqrt(dis)) / (2 * a);
        cout << "Real Solutions: x = " << root1 << " and x = " << root2 << endl;
    }
    else if (dis == 0)
    {
        cout << "Real Solution: x = " << realPart << endl;
    }
    else
    {
        double imagPart = sqrt(-dis) / (2 * a);
        cout << "Complex Solutions: x = " << realPart << " + " << imagPart << "i"
             << " and x = " << realPart << " - " << imagPart << "i" << endl;
    }
}

int main()
{
    double a, b, c;

    cout << "Enter the value of a: ";
    cin >> a;
    cout << "Enter the value of b: ";
    cin >> b;
    cout << "Enter the value of c: ";
    cin >> c;

    if (a == 0)
    {
        cout << "Not a quadratic equation (a cannot be 0)." << endl;
        return 0;
    }

    quadf(a, b, c);

    return 0;
}
