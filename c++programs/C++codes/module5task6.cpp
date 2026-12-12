#include <iostream>
#include <string>
using namespace std;
void calculateHotelPrices(string month, int numberOfStays) {
	double studioPrice = 0;
	double apartmentPrice = 0;
	if (month == "May" || month == "October") {
		studioPrice = 50;
		apartmentPrice = 65;
		if (numberOfStays > 14) {
			studioPrice = studioPrice * 0.70;
		} else if (numberOfStays > 7) 
		{
			studioPrice = studioPrice * 0.95;
		}
	}
	else if (month == "June" || month == "September")
	{
		studioPrice = 75.20;
		apartmentPrice = 68.70;
		if (numberOfStays > 14) {
			studioPrice = studioPrice * 0.80;
		}
	}
	else if (month == "July" || month == "August") {
		studioPrice = 76;
		apartmentPrice = 77;
	}
	if (numberOfStays > 14) {
	apartmentPrice = apartmentPrice * 0.90;
	}
	double totalStudio = studioPrice * numberOfStays;
	double totalApartment = apartmentPrice * numberOfStays;
	cout<<"Apartment: "<<totalApartment<<"$.\nStudio: "<<totalStudio<<"$.";
}
int main() {
	string month;
	int numberOfStays;
	cout << "Enter month: ";
	cin >> month;
	cout << "Enter number of stays: ";
	cin >> numberOfStays;
	calculateHotelPrices(month, numberOfStays);
}
