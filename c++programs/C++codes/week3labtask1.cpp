#include <iostream>
using namespace std;
int main()
{
	string name;
	int rollnum;
	char section;
	float aggregate;
	cout<<"Enter your name:";
	cin>>name; 
	cout<<"Enter your roll number:";
	cin>>rollnum;
	cout<<"Enter your aggregate:";
	cin>>aggregate;
	cout<<"Enter your section:";
	cin>>section;
	cout<<"Student information:";
	cout<<"\nName:"<<name;
	cout<<"\nRoll no:"<<rollnum;
	cout<<"\nAggregate:"<<aggregate;
	cout<<"\Section:"<<section;
	return 0;
}
