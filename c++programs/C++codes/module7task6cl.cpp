#include<iostream>
using namespace std;
int main()
{
	int sum;
	float average;
	int numbers[5]={1,2,3,4,5};
	for(int i=0;i<5;i++)
	{
		sum =sum +numbers[i];
	}
	average=sum/5;
	cout<<"sum="<<sum<<endl;
	cout<<"average="<<average<<endl;
}
