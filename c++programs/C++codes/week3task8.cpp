#include<iostream>
using namespace std;
int main()
{
	float voltage,current,power;
	cout<<"Enter current in Amperes: ";
	cin>>current;
	cout<<"Enter total voltage in Volts : ";
	cin>>voltage;
	power = voltage * current;
	cout<<"Power = "<<power<<"watts";
	return 0;
}
