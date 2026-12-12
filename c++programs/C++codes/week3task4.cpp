#include <iostream>
using namespace std;
int main()
{
	int matricmarks,intermarks,Ecatmarks;
	string name;
	float aggregate;
	cout<<"Enter student name:";
	cin>>name;
	cout<<"Enter matric marks:";
	cin>>matricmarks;
	cout<<"Enter inter marks:";
	cin>>intermarks;
	cout<<"Enter Ecat marks:";
	cin>>Ecatmarks;
	aggregate=(Ecatmarks/400*50)+(intermarks/1200*40)+(matricmarks/1200*10);
	cout<<"Aggregate score is :"<<aggregate;
	return 0;
}
