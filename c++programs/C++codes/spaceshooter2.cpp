#include <iostream>
#include <windows.h>
using namespace std;
int eX=1,eY=1;
int pX=1,pY=19;
void gotoxy(int eX,int eY)
{
    COORD coordinates;
    coordinates.X=eX;
    coordinates.Y=eY;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coordinates);
}
void printmaze()
{
	//81 width
	//26 height
	cout<<"#########################################################################################################"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#                                                                                                       #"<<endl;
	cout<<"#########################################################################################################"<<endl;
}
void printEnemy()
{
	gotoxy(eX,eY);
	cout<<"(~~~) (~~~)\n";
	gotoxy(eX,eY+1);
	cout<<"|=| | | |=|\n";
	gotoxy(eX,eY+2);
	cout<<"|=| | | |=|\n";
	gotoxy(eX,eY+3);
	cout<<"  \\    /  \n";
	gotoxy(eX,eY+4);
	cout<<"   \\  /   \n";
	gotoxy(eX,eY+5);
	cout<<"   (..)   \n";
}
void eraseEnemy()
{
	gotoxy(eX,eY);
	cout<<"           \n";
	gotoxy(eX,eY+1);
	cout<<"           \n";
	gotoxy(eX,eY+2);
	cout<<"           \n";
	gotoxy(eX,eY+3);
	cout<<"           \n";
	gotoxy(eX,eY+4);
	cout<<"           \n";
	gotoxy(eX,eY+5);
	cout<<"           \n";
}

void printplayer()
{
	gotoxy(pX,pY);
	cout<<"   (___)   \n";
	gotoxy(pX,pY+1);
	cout<<"   >|||<   \n";
	gotoxy(pX,pY+2);
	cout<<"  >>|||<<  \n";
	gotoxy(pX,pY+3);
	cout<<" >>>|||<<< \n";
	gotoxy(pX,pY+4);
	cout<<" {~~~~~~~} \n";
	gotoxy(pX,pY+5);
	cout<<" {~~~~~~~} \n";
}
void erasePlayer()
{
	gotoxy(pX,pY);
	cout<<"           \n";
	gotoxy(pX,pY+1);
	cout<<"           \n";
	gotoxy(pX,pY+2);
	cout<<"           \n";
	gotoxy(pX,pY+3);
	cout<<"           \n";
	gotoxy(pX,pY+4);
	cout<<"           \n";
	gotoxy(pX,pY+5);
	cout<<"           \n";
}
void movePleft()
{
	if(pX>1){
    erasePlayer();
    pX--;
    printplayer();
}
}
void movePright()
{
	if (pX<150){
    erasePlayer();
    pX++;
    printplayer();
}
}

void moveEnemy()
{
	eraseEnemy();
	eX=eX+1;
	if(eX==)
	{
		eX=1;
	}
	printEnemy();
}
int main()
{
	system("cls");
	printmaze();
	printEnemy();
	printplayer();
	while (true)
	{
		if(GetAsyncKeyState(VK_LEFT))
		{
			movePleft();
		
		}
		if(GetAsyncKeyState(VK_RIGHT))
		{
			movePright();
		}
		moveEnemy();
		Sleep(200);
	}
}
