#include<iostream>
using namespace std;
bool isalreadyentered(int arr[], int size, int n)
{
    for(int i=0; i<size; i++)
    {
    if(arr[i]==n)
    {
    return true;
    }
    }
    return false;
}
main()
{
	int n;
	cout<<"Enter number of elements:";
	cin>>n;
	if(n<=0)
	{
		cout<<"invalid";
		return 0;
	}
	int arr[n];
	cout<<"Enter" <<n<< "numbers , one per line:"<<endl;
	for(int i=0;i<n;i++)
	{
	cin>>arr[i];
  if(isalreadyentered(arr,i,arr[i]))
  {
  cout<<"Already entered! Enter again."<<endl;
  i--;
  }
}
return 0;
}
