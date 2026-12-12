#include<iostream>
using namespace std;
int main() 
{
    float matric,inter,ecat;
	string name;
	float matric_percent,inter_percent,ecat_percent,aggregate;
	cout<<"Enter Your Name:";
	cin>>name;
	cout<<"Enter your Matriculation marks:";
	cin>>matric;
	cout<<"Enter your Inter marks:";
	cin>>inter;
	cout<<"Enter your ECAT marks:";
	cin>>ecat;
	matric_percent = (matric/1100)* 100;
	inter_percent = (inter/550)* 100;
	ecat_percent = (ecat/400)*100;
	aggregate = (matric_percent * 10/100) + (inter_percent * 40/100) + (ecat_percent * 50/100);
	cout<<"Name: "<<name;
	cout<<"\nAggregate = "<<aggregate;
	return 0;	
}
