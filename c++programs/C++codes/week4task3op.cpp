#include <iostream>
using namespace std;
void howManyStickers(int n)
{
    int stickers=6*n*n;
    cout<<"Number of stickers: "<<stickers;
}
int main()
{
    int n;
    cout<<"Enter side length of Rubik's Cube: ";
    cin>>n;
    howManyStickers(n);
}
