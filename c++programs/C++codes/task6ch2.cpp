#include <iostream>
using namespace std;
int main()
{
	int bagsize,costofbag,area;
	float costperpound,costpersquarefoot;
	cout<<"Enter bag size in pounds:";
	cin>>bagsize;
	cout<<"Enter cost of bag:";
	cin>>costofbag;
	cout<<"Enter total area in squarefeet:";
	cin>>area;
	costperpound=(float)costofbag/bagsize;
	costpersquarefoot=costofbag/area;
	cout<<"Cost of fertilizer per pound:"<<costperpound;
	cout<<"\ncost of fertilizer per squarefoot:"<<costpersquarefoot;
return 0;
}
