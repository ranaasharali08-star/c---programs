#include <iostream>
#include <string>
using namespace std;
string removedvowel(string str)
{
string result = "";
    for(int i = 0; i < str.length(); i++)
    {
    if(str[i] != 'a' && str[i] != 'e' &&
	str[i] != 'i' && str[i] != 'o' &&
	str[i] != 'u' && str[i] != 'A' &&
	str[i] != 'E' && str[i] != 'I' &&
	str[i] != 'O' && str[i] != 'U')
	{
	result = result + str[i];
	}
    }
    return result;
}
int main()
{
	string finalr;
	string str;
	cout<<"Enter a string : ";
	cin>>str;
	finalr=removedvowel(str);
	cout<<finalr;
}
