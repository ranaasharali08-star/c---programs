#include<iostream>
using namespace std;
int function(int x,int y)
{
	int followers;
	cout<<"enter ur insta followers";
	cin>>followers;
	if(followers>=10)
	return x+y;
	else 
	return x*y;
	while(true);
}
int main()
{
	int x,y;
	cout<<"enter ur two fav nums";
	cin>>x>>y;
	while(x>y)
	{
		cout<<"good";
		x--;
	}
	function(x,y);
	return 0;
}
