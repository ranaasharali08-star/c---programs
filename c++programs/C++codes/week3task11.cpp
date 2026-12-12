#include<iostream>
using namespace std;
int main()
{
	int pop_now,birth_rate,total_pop;
	cout<<"Enter current world population:";
	cin>>pop_now;
	cout<<"Enter birth rate per month:";
	cin>>birth_rate;
	total_pop = (pop_now) + (360 * birth_rate);
	cout<<"Total population after 3 decades will be:"<<total_pop;
	return 0;
}
