#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
using namespace std;
string calculatePoolState(double V, double P1, double P2, double H)
{
    double totalWater = (P1 + P2) * H;

    if (totalWater < V)
    {
    double percentage = (totalWater / V) * 100;
    stringstream ss;
    ss << fixed << setprecision(2) << percentage;
    return "The pool is " + ss.str() + "% full";
    }
    else if (totalWater == V)
    {
    return "The pool is full";
    }
    else
    {
    double overflow = totalWater-V;
    stringstream ss;
    ss << fixed << setprecision(2) << overflow;
	return "The pool overflows by " + ss.str() + " liters";
    }
}
int main()
{
    double V,P1,P2,H;
    cout<<"Enter pool volume:";
    cin>>V;
    cout<<"Enter first pipe rate:";
    cin>>P1;
    cout<<"Enter second pipe rate:";
    cin>>P2;
    cout<<"Enter hours:";
    cin>>H;
    cout<<calculatePoolState(V,P1,P2,H);
    return 0;
}
