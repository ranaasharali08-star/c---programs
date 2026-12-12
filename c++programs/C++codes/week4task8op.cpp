#include <iostream>
using namespace std;
void weekday(string day,float price)
{
	float discount;
	if(day=="Sunday")
	{
	discount=price-(price*0.10);
	cout<<"Payable amount="<<discount;
	}
	else
	cout<<"payable amount="<<price;
}
int main()
{
	float price;
	string day;
	cout<<"Enter day: ";
	cin>>day;
	cout<<"Enter actual price: ";
	cin>>price;
	weekday(day,price);
}
