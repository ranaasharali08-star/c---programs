#include <iostream>
using namespace std;

char checkGrade(int marks)
{
    if (marks >= 90)
        return 'A';
    else if (marks >= 80)
        return 'B';
    else if (marks >= 70)
        return 'C';
    else if (marks >= 60)
        return 'D';
    else
        return 'F';
}

int main()
{
    int marks;

    cout << "Enter marks (-1 to stop): ";
    cin >> marks;

    while (marks != -1)
    {
    if (marks < 0 || marks > 100)
{
    cout << "Invalid marks" << endl;
        }
        else
        {
            cout << "Grade: " << checkGrade(marks) << endl;
        }

        cout << "\nEnter marks (-1 to stop): ";
        cin >> marks;
    }

    cout << "Program Ended";

    return 0;
}

