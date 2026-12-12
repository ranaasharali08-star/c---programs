#include <iostream>
using namespace std;
void addition(int a,int b)
{
    cout<<"Result: "<<a+b<<endl;
}
void subtraction(int a,int b)
{
    cout<<"Result: "<<a-b<<endl;
}
void multiplication(int a,int b)
{
    cout<<"Result: "<<a*b<<endl;
}
void division(int a,int b)
{
    cout<<"Result: "<<a/b<<endl;
}
int main()
{
    int num1, num2;
    char op;
    cout<<"Enter first number: ";
    cin>>num1;
    cout<<"Enter operator (+, -, *, /): ";
    cin>>op;
    cout<<"Enter second number: ";
    cin>>num2;
    if(op == '+')
    {
        addition(num1, num2);
    }
    if(op == '-')
    {
        subtraction(num1, num2);
    }
    if(op == '*')
    {
        multiplication(num1, num2);
    }
    if(op == '/')
    {
        division(num1, num2);
    }
    return 0;
}
