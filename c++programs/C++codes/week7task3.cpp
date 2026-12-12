#include <iostream>
using namespace std;
void max(int n1,int n2)
{
	if(n1>n2)
	cout<<n1;
	else
	cout<<n2;
}
int main()
{
	int n1,n2;
	cout<<"enter two numbers;";
	cin>>n1>>n2;
	max(n1,n2);
	return 0;
}
