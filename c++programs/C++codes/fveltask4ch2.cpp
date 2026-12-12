#include <iostream>
using namespace std;
int main()
{
	float i_vel,acc,time,f_vel;
	cout<<"Enter Initial velocity:";
	cin>>i_vel;
	cout<<"Enter acceleration:";
	cin>>acc;
	cout<<"Enter Time:";
	cin>>time;
	f_vel= (acc*time)+i_vel;
	cout<<"Final velocity:"<<f_vel;
	return 0;
	
}
