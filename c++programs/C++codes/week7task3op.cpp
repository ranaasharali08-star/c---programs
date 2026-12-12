#include <iostream>
#include <cmath>
using namespace std;
float sqroot(int n1)
{
float ans=sqrt(n1);
return ans ;
}
int main()
{
    float n1,ans;
	cout<<"enter num";
	cin>>n1;
	ans=sqroot(n1);
	cout<<ans;
}
