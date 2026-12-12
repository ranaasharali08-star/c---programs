#include <iostream>
using namespace std;
int main()
{
	float charge, time, current;
	cout<<"Enter charge in coulombs : ";
	cin>>charge;
	cout<<"Enter time in seconds : ";
	cin>>time;
	current= charge/time;
	cout<<"The Current is:"<<current;
	return 0;
}
