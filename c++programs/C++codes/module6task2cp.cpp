#include <iostream>
using namespace std;
void series(int num)
{
	int next;
	int first=0,second=1;
	for(int i=0;i<=num-1;i++)
	{
		
		cout<<first;
	    next=first+second;
	    first=second;
	    second=next;
	    if(i<num-1)
	    cout<<",";
	}
	//cout<<next;
}
int main()
{
	int num;
	cout<<"enter a number:";
	cin>>num;
	series(num);
	return 0;
}
