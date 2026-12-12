#include <iostream>
using namespace std;
int main()
{
	int age,id;
	cout <<"Enter your age"<<endl;
	cin>>age;
	cout <<"Do u have a id\n";
	cout<<"press 1 if u have it or press 2 if u dont have";
	cin>>id;
	if (id=1)
	cout<<"access granted";
	else if(id=2)
	cout <<"access denied";
	else 
	cout<<"no entry";
	
}
