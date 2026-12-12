#include <iostream>
using namespace std;
char check(char letter)
{
	
	if(letter=='A')
	cout<<"u have entered capitalA";
	else if(letter=='a')
	cout<<"u have entered small a";
	else if(letter=='B')
	cout<<"u have entered capital B";
	else if(letter=='b')
	cout<<"u have entered small b";
	else if(letter=='C')
	cout<<"u have entered capital C";
	else if(letter=='c')
	cout<<"u have entered small c";
	else if(letter=='D')
	cout<<"u have entered capital D";
	else if(letter=='d')
	cout<<"u have entered small d";
	else if(letter=='E')
	cout<<"u have entered capital E";
	else if(letter=='e')
	cout<<"u have entered small e";
	else if(letter=='F')
	cout<<"u have entered capital F";
	else if(letter=='f')
	cout<<"u have entered small f";
	else if(letter=='G')
	cout<<"u have entered capital G";
	else if(letter=='g')
	cout<<"u have entered small g";
	else if(letter=='H')
	cout<<"u have entered capital H";
	else if(letter=='h')
	cout<<"u have entered small h";
	else if(letter=='I')
	cout<<"u have entered capital I";
	else if(letter=='i')
	cout<<"u have entered small i";
	else if(letter=='K')
	cout<<"u have entered capital K";
	else if(letter=='k')
	cout<<"u have entered small k";
	else if(letter=='L')
	cout<<"u have entered capital L";
	else if(letter=='l')
	cout<<"u have entered small l";
	else if(letter=='M')
	cout<<"u have entered capital M";
	else if(letter=='m')
	cout<<"u have entered small m";
	else if(letter=='N')
	cout<<"u have entered capital N";
	else if(letter=='n')
	cout<<"u have entered small n";
	else if(letter=='O')
	cout<<"u have entered capital O";
	else if(letter=='o')
	cout<<"u have entered small o";
}
int main()
{
	char letter,result;
	cout<<"enter a letter:";
	cin>>letter;
	result=check(letter);
	cout<<result;
}
