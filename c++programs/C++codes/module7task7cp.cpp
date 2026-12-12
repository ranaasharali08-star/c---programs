#include <iostream>
using namespace std;
double cal(double res[],int num)
{
	double tres=0;
	for(int i=0;i<num;i++)
	{
		tres=tres+res[i];
	}
	return tres;
}
main()
{
	int num;
	cout<<"Enter number of elements:";
	cin>>num;
	double res[num];
	cout<<"Enter" <<num<< "numbers , one per line:"<<endl;
	for(int i=0;i<num;i++)
	{
		cin>>res[i];
	}
	double result=cal(res,num);
	cout<<"Resistance= "<<result;
	}
