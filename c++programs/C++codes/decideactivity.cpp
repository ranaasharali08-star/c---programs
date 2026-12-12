#include <iostream>
using namespace std;
int decideactivity()
{
	string temp="",humidity="";
	cout<<"Enter Temperature(cold or warm)";
	cin>>temp;
	cout<<"Enter Humidity(humid or dry)";
	cin>>humidity;
	if (temp=="warm"&&humidity=="dry")
	cout<<"Play tennis";
	else if(temp=="cold"&&humidity=="humid")
	cout<<"Watch tv";
	else if(temp=="warm"&&humidity=="humid")
	cout<<"Swim";
	else if(temp=="cold"&&humidity=="dry")
	cout<<"Play basketball";
	else
	cout<<"invalid temp";
}
int main()
{
	decideactivity();
}
