#include <iostream>
#include <string>
using namespace std;
string calculateExamTime(int examHour, int examMin,int arrivalHour, int arrivalMin) {
	int examTime = examHour * 60 + examMin;
	int arrivalTime = arrivalHour * 60 + arrivalMin;
	int difference = arrivalTime - examTime;
	int hours, minutes;
	if (difference > 0) {
	cout << "Late" << endl;
	if (difference >= 60)
	{
	hours = difference / 60;
	minutes = difference % 60;
	return to_string(hours) + ":" +
       (minutes < 10 ? "0" : "") +
       to_string(minutes) + " hours after the start";
	}
	else
	{
	return to_string(difference) + " minutes after the start";
	}
	}
	else if (difference >= -30)
	{
		cout << "On time" << endl;
		if (difference == 0)
			return "";
		return to_string(-difference) +  " minutes before the start";
	}
	else
	{
		cout<<"Early"<<endl;
		difference=-difference;
		if (difference >= 60) {
			hours = difference / 60;
			minutes = difference % 60;
			return to_string(hours) + ":" + (minutes < 10 ? "0" : "") + to_string(minutes) + " hours before the start";
		}
		else
		{
			return to_string(difference) +" minutes before the start";
		}
	}
}
int main() {
	int examHour, examMin;
	int arrivalHour, arrivalMin;
	cout << "Enter exam starting hour: ";
	cin >> examHour;
	cout << "Enter exam starting minutes: ";
	cin >> examMin;
	cout << "Enter arrival hour: ";
	cin >> arrivalHour;
	cout<< "Enter arrival minutes: ";
	cin>>arrivalMin;
	string result = calculateExamTime(examHour, examMin, arrivalHour, arrivalMin );
	if (result != "")
	cout<<result;
	return 0;
}
