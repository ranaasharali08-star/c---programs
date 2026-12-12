#include <iostream>
using namespace std;
string decideactivity(string temp,string humidity)
{
	if(temp=="warm"&&humidity=="dry")
	return "Playtennis";
	else if(temp=="warm"&&humidity=="humid")
	return "Swim";
	else if(temp=="cold"&&humidity=="dry")
	return "Play basket ball";
	else if(temp=="cold"&&humidity=="humid")
	return "Watch TV";
}
int main()
{
	string temp,humidity,result;
	cout<<"Enter temp(warm or cold):";
	cin>>temp;
	cout<<"Enter humidity(dry or humid):";
	cin>>humidity;
	result=decideactivity(temp,humidity);
	cout<<result;
	
}
