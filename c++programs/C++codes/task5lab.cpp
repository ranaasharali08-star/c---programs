#include <iostream>
using namespace std;
int main()
{
	int n1,n2,sum,dif,mul,div;
	cout<<"Enter two integers:";
	cin>>n1>>n2;
	sum = n1+n2;
	dif =n1-n2;
	mul =n1*n2;
	div =n1/n2;
	cout<<"Sum of two integers is:"<<sum<<"\n";
	cout<<"Difference of two integers is:"<<dif<<"\n";
	cout<<"Product of two integers is:"<<mul<<"\n";
    cout<<"Quotient of two integers is:"<<div<<"\n"; 
    return 0;
 }
