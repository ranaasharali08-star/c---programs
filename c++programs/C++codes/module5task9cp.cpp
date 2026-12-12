#include <iostream>
using namespace std;
string checkPoint(int h,int x,int y)
{
	if ((x > 0 && x < h && y > 0 && y < 2*h) ||(x > h && x < 2*h && y > 0 && y < 4*h)) {
	return "inside";
	} else if (
	    (x >= 0 && x <= h && y == 0) ||(x >= 0 && x <= h && y == 2*h) ||(x == 0 && y >= 0 && y <= 2*h) ||
	    (x == h && y >= 2*h && y <= 4*h) ||
	    (x >= h && x <= 2*h && y == 4*h) ||
	    (x == 2*h && y >= 0 && y <= 4*h) ||
	    (x >= h && x <= 2*h && y == 0) )
		{
		return "border";
	} else 
	{
	return "outside";
}
}
int main() {
	int h,x,y;
	cout<<"Enter height: ";
	cin>>h;
	cout<<"Enter x coordinate: ";
	cin>>x;
	cout<<"Enter y coordinate: ";
	cin>>y;
	cout<<"Point is: "<<checkPoint(h, x, y);
}
