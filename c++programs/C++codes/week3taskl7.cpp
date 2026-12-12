#include<iostream>
using namespace std;
int main()
{
	int hrs,sec;
	cout<<"Enter number of Hours: ";
	cin>>hrs;
	sec = hrs * 60 * 60;
	cout<<hrs<<" hours in seconds = "<<sec;
	return 0;
}
