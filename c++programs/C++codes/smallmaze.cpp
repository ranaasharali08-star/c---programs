#include <iostream>
#include <windows.h>
using namespace std;
void gotoxy(int x,int y);
void maze()
{
	cout<<"######################\n";
	cout<<"#                    #\n";
	cout<<"#                    #\n";
	cout<<"#                    #\n";
	cout<<"#                    #\n";
	cout<<"#                    #\n";
	cout<<"#                    #\n";
	cout<<"#                    #\n";
	cout<<"#                    #\n";
	cout<<"#                    #\n";
	cout<<"#                    #\n";
	cout<<"#                    #\n";
	cout<<"######################\n";
}
main()
{
	maze();
	gotoxy(5,7);
	cout<<"T";
}
