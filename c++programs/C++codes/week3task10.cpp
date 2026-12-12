#include<iostream>
using namespace std;
int main()
{
	string name;
	int win,lose,draw,points;
	cout<<"Enter name of the cricket team: ";
	cin>>name;
	cout<<"Enter number of wins: ";
	cin>>win;
	cout<<"Enter nunmber of loses: ";
	cin>>lose;
	cout<<"Enter number of draws: ";
	cin>>draw;
	points = (win*3)+draw;
	cout<<"Total points of "<<name<<" are : "<<points;
	return 0;
}
