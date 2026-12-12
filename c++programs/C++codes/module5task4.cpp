#include <iostream>
using namespace std;
float check(char sc,float nom,char time);
int main()
{
	char sc,time;
	float nom;
	cout<<"Enter service code r/R for regular,p/P for premium:";
	cin>>sc;
	cout<<"Enter time d/D for day ,n/N for night:";
	cin>>time;
	cout<<"Enter minutes:";
	cin>>nom;
	if (sc=='r'||sc=='R'||sc=='p'||sc=='P')
	{
	float fresult=check(sc,nom,time);
	cout<<"Service type:"<<sc<<endl;
	cout<<"Total mints Used:"<<nom<<endl;
	cout<<"Amount Due:$"<<fresult;
}
    else
    cout<<"Incorrect input";
}
float check(char sc,float nom,char time)
{
	float daycharges,nightcharges;
	float bill=0;
	if(sc=='r'||sc=='R')
	{
	bill=10+(nom-50)*0.20;
	if(nom<=50)
	bill=10;
	return bill;
	}
	else if(sc=='p'||sc=='P')
	{
	if (nom>=75&&time=='d'||time=='D')
	{
	float daycharges=(nom-75)*0.10;
	}
	if(nom>=100&&time=='n'||time=='N')
	{
	float nightcharges=(nom-100)*0.05;
	}
	bill=25+daycharges+nightcharges;
	return bill;
	}
}
