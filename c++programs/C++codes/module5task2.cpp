#include <iostream>
using namespace std;
void grade(float percentage)
{
	if(percentage>=90)
	cout<<"Grade: A+";
	else if(percentage>=80)
	cout<<"Grade: A";
	else if(percentage>=70)
	cout<<"Grade: B+";
	else if(percentage>=60)
	cout<<"Grade: B";
	else if(percentage>=50)
	cout<<"Grade: C";
	else if(percentage>=40)
	cout<<"Grade: D";
	else if(percentage<40)
	cout<<"Grade: F";
	
}
int main()
{
	float sum,eng,urdu,math,phy,comp;
	float percentage;
	cout<<"Enter english marks";
	cin>>eng;
	cout<<"Enter urdu marks";
	cin>>urdu;
	cout<<"Enter math marks";
	cin>>math;
	cout<<"Enter phy marks";
	cin>>phy;
	cout<<"Enter comp marks";
	cin>>comp;
	sum=eng+urdu+math+phy+comp;
	percentage=(sum*100)/500;
	cout<<"Percentage:"<<percentage<<endl;
	grade(percentage);
}
