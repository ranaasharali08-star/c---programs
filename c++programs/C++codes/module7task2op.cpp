#include <iostream>
#include <string>
using namespace std;
int main()
{
string name;
cout<<"Enter name = ";
cin>>name;
for(int i =name.length();i>=0;i--)
{
	cout<<name[i];
	
}
}

