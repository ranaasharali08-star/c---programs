# include <iostream>
using namespace std;
string checksign(string month,int date)
{
	if ((month=="march"&&date>=21)||(month=="april"&&date<=19))
	return "Arise";
	else if ((month=="april"&&date>=20)||(month=="may"&&date<=20))
	return "Taurus";
	else if ((month=="may"&&date>=21)||(month=="june"&&date<=20))
	return "Gemini";
	else if ((month=="june"&&date>=21)||(month=="july"&&date<=22))
	return "Cancer";
	else if ((month=="july"&&date>=23)||(month=="august"&&date<=22))
	return "leo";
	else if ((month=="august"&&date>=23)||(month=="september"&&date<=22))
	return "virgo";
	else if ((month=="september"&&date>=23)||(month=="october"&&date<=22))
	return "libra";
	else if ((month=="october"&&date>=23)||(month=="november"&&date<=21))
	return "scorpio";
	else if ((month=="november"&&date>=22)||(month=="december"&&date<=21))
	return "sagittarius";
	else if ((month=="december"&&date>=22)||(month=="january"&&date<=19))
	return "capricorn";
	else if ((month=="january"&&date>=20)||(month=="february"&&date<=18))
	return "aquarius";
	else if ((month=="february"&&date>=19)||(month=="march"&&date<=20))
	return "pisces";
}
int main()
{
	int date;
	string month,result;
	cout<<"Enter your birth month:";
	cin>>month;
	cout<<"Enter your birth date:";
	cin>>date;
	checksign(month,date);
	result=checksign(month,date);
	cout<<"Zodiac sign:"<<result;
}

