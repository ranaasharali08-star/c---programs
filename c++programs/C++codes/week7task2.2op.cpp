#include <iostream>
#include <cmath>
using namespace std;
int power(int n1,int n2)
{

int ans=pow(n1,n2);
return ans;
}
int main()
{
	int n1,n2,ans;
	cout<<"enter num;";
	cin>>n1;
	cout<<"exponent";
	cin>>n2;
	ans=power(n1,n2);
	cout<<ans;
}
