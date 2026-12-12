#include<iostream>
using namespace std;
int main(){ 
    string studentname;
	int mrk1 ,mrk2 ,mrk3 ,mrk4 ,mrk5,t_mrks;
	float percentage;
	cout<<"Enter Your Name : ";
	cin>>studentname;
	cout<<"Enter Marks of 1st subject: ";
	cin>>mrk1;
	cout<<"\nEnter Marks of 2nd subject: ";
	cin>>mrk2;
	cout<<"\nEnter Marks of 3rd subject: ";
	cin>>mrk3;
	cout<<"\nEnter Marks of 4th subject: ";
	cin>>mrk4;
	cout<<"\nEnter Marks of 5th subject: ";
	cin>>mrk5;
	percentage =(float) (mrk1 + mrk2 + mrk3 + mrk4 + mrk5)/(500) * 100;
	cout<<"\nPercentage = ";
	cout<<percentage;
	return 0;
}
