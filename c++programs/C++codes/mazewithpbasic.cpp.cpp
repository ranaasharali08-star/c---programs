#include <iostream>
#include <windows.h>
using namespace std;
void gotoxy(int x,int y);
void printMaze();
int main()
{   system("color 1A");
    system("cls");
    printMaze();
    while (true){
    gotoxy(3,4);
    cout<<"P";
    gotoxy(3,4);
    Sleep(200);
    cout<<" ";
    gotoxy(4,4);
    cout<<"P";
    Sleep(200);
     gotoxy(4,4);
    cout<<" ";
    gotoxy(5,4);
    cout<<"P";
    Sleep(200);
    gotoxy(5,4);
    cout<<" ";
    gotoxy(6,4);
    cout<<"P";
    Sleep(200);
    gotoxy(6,4);
    cout<<" ";
    gotoxy(7,4);
    cout<<"P";
    Sleep(200);
    gotoxy(7,4);
    cout<<" ";
    gotoxy(8,4);
    cout<<"P";
    Sleep(200);
    gotoxy(8,4);
    cout<<" ";
    gotoxy(9,4);
    cout<<"P";
    Sleep(200);
    gotoxy(9,4);
    cout<<" ";
    
    gotoxy(14,15);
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
