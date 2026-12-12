#include <iostream>
using namespace std;
int main()
{
	float weightinlbs,weightinkg;
    cout<<"Enter weight in lbs:"; 
    cin>>weightinlbs;
    weightinkg = weightinlbs*0.45;
    cout<<"Weight in kgs:"<<weightinkg;
    return 0;
}
