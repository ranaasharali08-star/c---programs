#include <iostream>
#include <cmath>
using namespace std;
float result(float distance,float deg)
{
	float height;
	deg=deg/57.2958;
	height=distance*tan(deg);
	return height;
}
int main()
{
	float distance,deg,final;
	cout<<"Enter distance(in feet):";
	cin>>distance;
	cout<<"Enter angle of elevation(in degrees):";
	cin>>deg;
	final=result(distance,deg);
	cout<<"The height of tree is:"<<final;
}
