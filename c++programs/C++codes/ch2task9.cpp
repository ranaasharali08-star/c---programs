#include<iostream>
using namespace std;
int main()
 {
	int number, sum;
	sum = 0;
	cout<<"Enter a four digit number : ";
	cin>>number;
	sum += number % 10;
	number /= 10;
	sum += number % 10;
	number /= 10;
	 sum += number % 10;
	number /= 10;
	sum += number % 10;
	number /= 10;
	cout<<"Sum of 4 digits are : "<<sum;
	return 0;
}
