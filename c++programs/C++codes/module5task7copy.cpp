#include <iostream>
#include <iomanip>
using namespace std;

void checkStudentStatus(int examHour, int examMin, int arrivalHour, int arrivalMin)
{
    int examTime = examHour * 60 + examMin;
    int arrivalTime = arrivalHour * 60 + arrivalMin;

    int difference = examTime - arrivalTime;

    if (difference < 0)
    {
        cout << "Late" << endl;

        difference = -difference;

        if (difference < 60)
            cout << difference << " minutes after the start";
        else
            cout << difference / 60 << ":"
                 << setw(2) << setfill('0') << difference % 60
                 << " hours after the start";
    }
    else if (difference == 0)
    {
        cout << "On time";
    }
    else if (difference <= 30)
    {
        cout << "On time" << endl;

        cout << difference << " minutes before the start";
    }
    else
    {
        cout << "Early" << endl;

        if (difference < 60)
            cout << difference << " minutes before the start";
        else
            cout << difference / 60 << ":"
                 << setw(2) << setfill('0') << difference % 60
                 << " hours before the start";
    }
}

int main()
{
    int examHour, examMin, arrivalHour, arrivalMin;
    cout<<"Exam Starting Time (hour):"; 
    cin >> examHour;
    cout<<"Exam Starting Time (mints):";
    cin >> examMin;
    cout<<"Student hour of arrival:";
    cin >> arrivalHour;
    cout<<"Student minutes of arrival:";
    cin >> arrivalMin;
    checkStudentStatus(examHour, examMin, arrivalHour, arrivalMin);
    return 0;
}

