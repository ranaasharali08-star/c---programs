#include<iostream>
using namespace std;
int main(){
	float vegpriceperkg , fruitpriceperkg , rps ;
	int fruits,veg;
	cout<<"Enter price of vegetable per kilogram: ";
	cin>>vegpriceperkg;
	cout<<"Enter price of fruit per kilogram: ";
	cin>>fruitpriceperkg;
	cout<<"Enter total kilograms of vegetables: ";
	cin>>veg;
	cout<<"Enter total kilograms of fruits: ";
	cin>>fruits ;
	rps = (float) ((vegpriceperkg * veg) + (fruitpriceperkg * fruits))/ 1.94 ;
	cout<<"Total Earning in Rs : "<<rps;
	return 0;
	
}
