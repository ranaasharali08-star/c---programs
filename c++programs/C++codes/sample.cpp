#include<iostream>
using namespace std;

int change(int n)
{
    n = n + 3;
    return n;
}

int main()
{
    int x = 4;
    cout << change(x) << " ";
    cout << x;
    return 0;
}
