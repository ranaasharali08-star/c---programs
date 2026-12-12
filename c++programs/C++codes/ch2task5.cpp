#include<iostream>
using namespace std;
int main() 
{
	int calorieseatperday = 4000;
	int walkdaily = 1;
	int daystoloose1kg = 15;
	int targetweightlose = 12;
	int calburnedperday = walkdaily * 300;
	int totaldays;
	totaldays = (calorieseatperday*daystoloose1kg*targetweightlose)/calburnedperday;
	cout<<"Totaldays required to lose target weight:"<<totaldays;
	return 0;
}
