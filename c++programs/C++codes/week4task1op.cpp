#include <iostream>
using namespace std;
void fuel(int distance)
{
	int fuel = distance*10;
	cout<<"Amount of fuel needed:"<<fuel;
}
int main()
{
	int distance;
	cout<<"Enter distance:";
	cin>>distance;
	fuel(distance);
}
