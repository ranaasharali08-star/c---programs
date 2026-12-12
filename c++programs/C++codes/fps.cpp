#include <iostream>
using namespace std;
int main()
{
	int mints,fps;
	cout<<"Number of MInutes:";
	cin>>mints;
	cout<<"Frames per second:";
	cin>>fps;
	fps= mints*60*fps;
	cout<<"Total number of frames:"<<fps;
	return 0;
}
