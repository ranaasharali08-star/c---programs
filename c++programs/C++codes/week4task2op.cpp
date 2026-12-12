#include <iostream>
using namespace std;
void measurement(float inch)
{
	float feet=inch/12;
	cout<<"Measurement in feet= "<<feet;
	
}
int main()
{
	float inch;
	cout<<"Enter measurement in inches= ";
	cin>>inch;
	measurement(inch);
}
