#include<iostream>
using namespace std;
int main()
{
	double mbs,bits;
	cout<<"Enter size of Megabites(MB): ";
	cin>>mbs;
	bits = mbs * 1024 * 1024 * 8;
	cout<<mbs<<" in Bits = "<<bits;
	return 0;
}
