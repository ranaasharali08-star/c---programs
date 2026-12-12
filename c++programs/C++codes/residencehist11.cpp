#include <iostream>
using namespace std;
int main()
{
	int age,time,avg;
	cout<<"Enter the person's age:";
	cin>>age;
	cout<<"Enter the number of times they've moved:";
	cin>>time;
	int a = (time+1);
	avg = a/age;
	cout<<"Average number of years lived in same house:"<<avg;
	return 0;
}
