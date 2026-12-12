#include <iostream>
using namespace std;
bool isSpecialArray(int arr[],int n)
{
	for(int i=0;i<n;i++)
	{
		if(arr[i]%2==0)
		return true;
		else
		return false;
	}
	
}
int main()
{
	int n;
	cout<<"Enter size of array: ";
	cin>>n;
	int arr[n];
	cout<<"Enter "<<n<<" elements of array:";
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	bool result=isSpecialArray(arr,n);
	if(result==true)
	{
		cout<<"The array is special";
	}
	else
	cout<<"not special";
}
