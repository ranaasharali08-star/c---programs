#include <iostream>
using namespace std;
void result(int score)
{
	if(score>50)
	cout<<"Pass";
	else
	cout<<"fail";
}
int main()
{
	int score;
	cout<<"Enter marks: ";
	cin>>score;
	result(score);
}
