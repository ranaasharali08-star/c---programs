#include <iostream>
#include <windows.h>
using namespace std;
void gotoxy(int x, int y)
{
    COORD coordinates;
    coordinates.X = x;
    coordinates.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coordinates);
}
void printMaze()
{
    cout<<"############################"<<endl;
    cout<<"#                          #"<<endl;
    cout<<"#                          #"<<endl;
    cout<<"#                          #"<<endl;
    cout<<"#                          #"<<endl;
    cout<<"#                          #"<<endl;
    cout<<"#                          #"<<endl;
    cout<<"#                          #"<<endl;
    cout<<"#                          #"<<endl;
    cout<<"#                          #"<<endl;
    cout<<"#                          #"<<endl;
    cout<<"############################"<<endl;
}
void move_player(int x,int y)
{
	gotoxy(x,y);
	cout<<"P";
	gotoxy(x,y);
	Sleep(200);
	gotoxy(x,y);
	cout<<" ";
	gotoxy(0,3);
}
int main()
{
	int x=2,y=2;
	printMaze();
	while(true)
	{
		move_player(x,y);
		y++;
		if(y==10)
		{
			y=2;
		}
	}
}
