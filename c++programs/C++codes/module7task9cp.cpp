#include <iostream>
using namespace std;
bool canPayWithChange(double change[], double due)
{
	double total=change[0]*0.25+change[1]*0.10+change[2]*0.05+change[3]*0.01;
	if(total>=due)
	{
		return true;
	}
	else
	{
		return false;
	}
}
main()
{
	double change[3];
	double due;
	cout<<"Enter quaters:";
	cin>>change[0];
	cout<<"Enter dimes:";
	cin>>change[1];
	cout<<"Enter nickels:";
	cin>>change[2];
	cout<<"Enter pennies:";
	cin>>change[3];
	cout<<"Enter total amount due:";
	cin>>due;
    bool result=canPayWithChange(change,due);
    if(result)
    {
    	cout<<"Can u pay the amount?Yes";
	}
	else
	{
		cout<<"Can u pay the amount?No";
	}
	
}
