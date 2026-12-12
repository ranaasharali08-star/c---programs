#include <iostream>
using namespace std;
void add(int n1,int n2)
{
	cout<<"Sum:"<<n1+n2;
}
int main()
{
	int n1,n2;
	cout<<"Enter first number:";
	cin>>n1;
	cout<<"Enter second number:";
	cin>>n2;
	add(n1,n2);
}
