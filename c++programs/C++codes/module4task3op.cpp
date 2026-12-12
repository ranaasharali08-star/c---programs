#include <iostream>
#include <cmath>
using namespace std;
float result(float num)
{
	float ans=sqrt(num);
}
int main()
{
	float num,finalans;
	cout<<"enter number:";
	cin>>num;
	finalans =result(num);
	cout<<"The sqroot of "<<num<<" is "<<finalans;
}
