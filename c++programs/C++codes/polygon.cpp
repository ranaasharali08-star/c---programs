#include <iostream>
using namespace std;
int main()
{
	int polygon,n;
	cout<<"Enter the number of sides of polygon; ";
	cin>>n;
	polygon = (n-2)*180;
	cout<<"The sum of internal sides of polygon is:"<<polygon<<" degrees";
	return 0;
	
}
