#include <iostream>
using namespace std;
void insertarray(int arr1[],int arr2[],int n1,int n2)
{
	int result[n1+n2];
	result[0]=arr1[0];
	for(int i=0;i<n2;i++){
		result[i+1]=arr2[i];
	}
	result[n2+1]=arr1[1];
	for(int i=0;i<n1+n2;i++){
	
	cout<<result[i]<<" ";
}
}
main()
{
	int n1,n2;
	cout<<"Enter number of elements for array 1 (must be 2):";
	cin>>n1;
	int arr1[n1];
	if(n1>2)
	{
		cout<<"invalid input";
		return 0;
	}
	cout<<"enter "<<n1<<" elements for the first array,one per line";
	
	for(int idx=0;idx<n1;idx++)
	{
		cin>>arr1[idx];
	}
	cout<<"Enter number of elements for array 2:";
	cin>>n2;
	int arr2[n2];
	cout<<"enter "<<n2<<" elements for the first array,one per line";
	
	for(int idx=0;idx<n2;idx++)
	{
		cin>>arr2[idx];
	}
 insertarray(arr1,arr2,n1,n2);
}
