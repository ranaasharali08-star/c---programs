#include<iostream>
using namespace std;
void checkmarks(int marks);
int main()
{
	int marks;
	cout<<"enter marks (-1 to stop):";
	cin>>marks;
	cout<<"enter marks (-1 to stop):";
	cin>>marks;
	cout<<"enter marks (-1 to stop):";
	cin>>marks;
	cout<<"enter marks (-1 to stop):";
	cin>>marks;
	cout<<"enter marks (-1 to stop):";
	cin>>marks;
	checkmarks(marks);
}
void checkmarks(int marks)
{
	if(marks>=90)
	cout<<"A";
	else if(marks>=80||marks<90)
	cout<<"B";
	else if(marks>=70||marks<80)
	cout<<"C";
	else if(marks>=60||marks<70)
	cout<<"D";
	else
	cout<<"fail";
}

