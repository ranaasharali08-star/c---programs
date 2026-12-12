#include <iostream>
#include <cmath>
using namespace std;
void quadf(double a,double b,double c)
{
	double dis=b*b-4*a*c;
	double root1,root2,cal;
	cal=-b/2*a;
	if(dis==0)
	{
	cout<<"Realroot"<<cal;
	}
	else if(dis>0)
	{
	cout<<"Real and distinct";
	root1=(-b+sqrt(dis))/2*a;
    cout<<root1;
    root2=(-b-sqrt(dis))/2*a;
	cout<<root2;
	}
	else if(dis<0)
	{
    double real=-b/2*a;
    double img=sqrt(-dis)/2*a;
    cout<<"Complex roots"<<endl;
    cout<<"x"<<real<<"+"<<img<<"i"<<endl;
	cout<<"x"<<real<<"-"<<img<<"i";
	}
	
}
int main()
{
	int a,b,c;
	
	cout<<"enter a,b and c(respectively):";
	cin>>a>>b>>c;
	quadf(a,b,c);
}
