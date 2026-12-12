#include <iostream>
#include <string>
using namespace std;
int main()
{
string name;
cout<<"Enter name = ";
cin>>name;
char word[name.length()];
for(int i=0;i<=name.length()-1;i++)
cout<<name[i]<<"is at "<<i<<"position."<<endl;

}

