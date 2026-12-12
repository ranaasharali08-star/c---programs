#include <iostream>
using namespace std;
int main()
{
	int age;
	bool id;
	bool member;
	cout<<"Enter age";
	cin>>age;
	cout <<"do u have id?";
	cin>>id;
	cout<<"are u a member?";
	cin>>member;
	if((age>=18&&id)||(id&&member))
	cout<< "access granted";
	else 
	cout<<"access denied";
}
