#include <iostream>
#include <string>
using namespace std;
string calculatePoolState(int V, int P1, int P2, int H)
{
    int totalWater = (P1 + P2) * H;
    if (totalWater < V)
    {
    int percentage = (totalWater * 100) / V;
    return "The pool is " + to_string(percentage) + "% full";
    }
    else
    {
    int overflow = totalWater - V;
    return "The pool overflows by " + to_string(overflow) + " liters";
    }
}
int main()
{
    int V,P1,P2,H;
    cout<<"Enter pool volume:";
    cin>>V;
    cout<<"Enter flow rate of pipe 1:";
    cin>>P1;
    cout<<"Enter flow rate of pipe 2: ";
    cin>>P2;
    cout<<"Enter number of hours: ";
    cin>>H;
    cout<<calculatePoolState(V,P1,P2,H);
    return 0;
}

