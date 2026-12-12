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
    while (true)
	{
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
    else if(op == '-')
    {
        subtraction(num1, num2);
    }
    else if(op == '*')
    {
        multiplication(num1, num2);
    }
    else if(op == '/')
    {
        division(num1, num2);
    }
    else
    cout<<"INVALID INPUT!!!!"<<endl<<endl;
	}
    return 0;
}
