#include <iostream>
#include <cmath>
using namespace std;
int power(int number1,int number2)
{
	int num3;
	num3=pow(number1,number2);
	}
int main()
{
	int number1,number2,ans;
	cout<<"enter number";
	cin>>number1;
	cout<<"enter exponent";
	cin>>number2;
	ans=pow(number1,number2);
	cout<<ans;
}
