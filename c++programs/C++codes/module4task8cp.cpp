#include <iostream>
using namespace std;
string check(int num)
{
	int num1=num%10;
	int num2=(num/10)%10;
	int num3=(num/100)%10;
	int num4=(num/1000)%10;
	int num5=(num/10000)%10;
	int sum=num1+num2+num3+num4+num5;
	if(sum%2==0)
	return "evenish";
	else
	return "oddish";
}
int main()
{
	int number,num;
	cout<<"Enter a five digit number :";
	cin>>num;
	string result=check(num);
	cout<<num<<" "<<"is"<<" "<<result;
	
}
