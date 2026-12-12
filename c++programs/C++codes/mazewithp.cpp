#include <iostream>
#include <windows.h>
using namespace std;
void gotoxy(int x,int y);
void printMaze();
int main()
{
	int x,y;
	cout<<"Enter x and y:";
	cin>>x;
	cin>>y;
	int z=0;
	while(z<=5)
	{
    system("cls");
    printMaze();
    gotoxy(x,y);
    cout<<"P";
    gotoxy(x,y);
    Sleep(200);
    cout<<" ";
    x++;
    z++;
    gotoxy(x,y);
    cout<<"P";
    Sleep(200);
     gotoxy(x,y);
    cout<<" ";
    x++;
    z++;
    gotoxy(x,y);
    cout<<"P";
    Sleep(200);
    gotoxy(x,y);
    cout<<" ";
    x++;
    z++;
    gotoxy(x,y);
    cout<<"P";
    Sleep(200);
     gotoxy(x,y);
    cout<<" ";
    x++;
    z++;
    gotoxy(x,y);
    cout<<"P";
    Sleep(200);
    cout<<" ";
    x++;
    z++;
    gotoxy(50,50);
}

}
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

