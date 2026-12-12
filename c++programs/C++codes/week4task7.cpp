#include <iostream>
using namespace std;
void check(int number)
{
	if(number % 2 == 0)
	cout<<"This is an even number.";
	else
	cout<<"This is an odd number.";
}
int main()
{
	int number;
	cout<<"Enter a number : ";
	cin>>number;
	check(number);
	return 0;
}
