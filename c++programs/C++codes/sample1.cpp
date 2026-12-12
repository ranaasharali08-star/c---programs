#include<iostream>
using namespace std;

void add(int a, int b)
{
   cout<<a+b<<endl;
}
void subtract(int a, int b)
{
    cout<<a - b<<endl;
}
void multiply(int a, int b)
{
    cout<<a * b<<endl;
}

void divide(int a, int b)
{
    cout<<a / b<<endl;
}
int main()
{
    int num1, num2;

    cout <<"Enter numbers: ";
    cin >> num1>> num2;
    add(num1, num2);
    subtract(num1,num2);
    multiply(num1,num2);
    if(num2 != 0)
    {
    divide(num1,num2);
    }
    else
    {
    cout << "Division by zero is not possible." << endl;
    }
    return 0;
}
