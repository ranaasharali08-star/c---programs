#include<iostream>
using namespace std;
int main()
{
	int bag,cost,area;
	float costperpound,costpersqfeet;
	cout<<"Enter bag size in pounds : ";
	cin>>bag;
	cout<<"\nEnter cost of the bag  : ";
	cin>>cost;
	cout<<"\nEnter total area in sq. feet : ";
	cin>>area;
	costperpound = (float)cost/bag;
	costpersqfeet = (float) cost/area;
	cout<<"\nCost of fertilizer per pound = "<<costperpound;
	cout<<"\nCost of fertilizing per Sq. feet = "<<costpersqfeet;
	return 0;
}
