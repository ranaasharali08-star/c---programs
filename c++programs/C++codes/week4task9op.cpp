#include <iostream>
using namespace std;
void total(float dis)
{
	int fuel=dis*10;
	if(fuel<100)
	{
	fuel=100;
	cout<<fuel;
	}
	else
	cout<<fuel;
}
int main()
{
	float dis;
	cout <<"enter distance: ";
	cin>>dis;
	total(dis);
}
