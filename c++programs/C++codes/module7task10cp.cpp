#include <iostream>
#include <string>
using namespace std;

string giveSomething(string a)
{
    return "something " + a;
}

int main()
{
    string a;

    cout<<"Enter the argument 'a': ";
   cin>>a;

    string result=giveSomething(a);

    cout<<"Result: "<<result;

    return 0;
}
