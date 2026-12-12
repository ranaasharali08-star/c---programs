#include <iostream>
using namespace std;
int main()
{
	int i,p,chance;
	cout<<"Enter Imposter count:";
	cin>>i;
	cout<<"Enter player count:";
	cin>>p;
	chance = 100 * (i/p);
	cout<<"Chances for being an imposter:"<<chance<<"%";
	return 0;
}
