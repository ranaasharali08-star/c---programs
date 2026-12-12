#include <iostream>
#include <cmath>
using namespace std;
int calculateVolleyballGames(string yearType,int holidays,int hometownWeekends)
{
    double total;
    total = (48-hometownWeekends)*3/4+hometownWeekends+holidays*2/3;
    if(yearType=="leap")
    {
    total = total * 1.15;
    }
    return floor(total);
}
int main()
{
   string yearType;
   int holidays,hometownWeekends;
    cout<<"Enter year type (normal,leap): ";
    cin>>yearType;
    cout<<"Enter holidays: ";
    cin>>holidays;
    cout<<"Enter hometown trips: ";
    cin>>hometownWeekends;
    cout<<"Volleyball games: "<<calculateVolleyballGames(yearType,holidays,hometownWeekends);
    return 0;
}
