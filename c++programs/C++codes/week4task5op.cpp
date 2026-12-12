#include <iostream>
using namespace std;
void check(int num)
{
	if(num%2==0)
	cout<<"even";
	else
	cout<<"odd";
}
int main()
{
	int num;
	cout<<"Enter num: ";
	cin>>num;
	check(num);
}
