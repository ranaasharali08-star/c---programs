#include <iostream>
using namespace std;
void min(int n1,int n2)
{
	if(n1>n2)
	cout<<n2;
	else
	cout<<n1;
}
int main()
{
	int n1,n2;
	cout<<"enter two numbers;";
	cin>>n1>>n2;
	min(n1,n2);
	return 0;
}
