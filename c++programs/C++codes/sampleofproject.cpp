#include <iostream>
#include <windows.h>
using namespace std;
int g1X=17,g1Y=1;
int g2X=10,g2Y=18;
int g3X=50,g3Y=7;
int pX=5,pY=4;
int health=100;
void gotoxy(int X,int Y)
{
    COORD coordinates;
    coordinates.X=X;
    coordinates.Y=Y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coordinates);
}
int checkCollision()
{
    if((pX==g1X&&pY==g1Y)||(pX==g2X&&pY==g2Y)||(pX==g3X&&pY==g3Y))
    {
        health = health - 10;
    }
}
void displayhealth()
{
	gotoxy(85,6);
	cout<<"Health="<<health;
	cout<<"  ";
}
void printmaze2(){

    //37width
	//15height
    cout<<"#####################################"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#             ##                    #"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#                           ##      #"<<endl;
    cout<<"#                             ##    #"<<endl;
    cout<<"#           #                  ##   #"<<endl;
    cout<<"#           #                       #"<<endl;
    cout<<"#           ###                     #"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#####################################"<<endl;
}
void level2()

{
	system("cls");
	printmaze2();
	
	pX=1;
	pY=1;
	printplayer();
	
   
    	while (true)
	{
		Sleep(30);
		if(GetAsyncKeyState(VK_LEFT)&&pX>1)
		{
			movePleft();
		
		}
		if(GetAsyncKeyState(VK_RIGHT)&&pX<37)
		{
			movePright();
		}
		if(GetAsyncKeyState(VK_UP)&&pY>1)
		{
			movePup();
		}
		if(GetAsyncKeyState(VK_DOWN)&&pY<15)
		{
			movePdown();
		}
}
void printmaze()
{
	//81 width
	//26 height
	cout<<"#################################################################################"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#  #########                                                                    #"<<endl;
	cout<<"#  #       #                                                                    #"<<endl;
	cout<<"#  #       #                                                                    #"<<endl;
	cout<<"#  #                                                                            #"<<endl;
	cout<<"#  #       #                                                                    #"<<endl;
	cout<<"#  #       #                                                                    #"<<endl;
	cout<<"#  #########                                                                    #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                               #"<<endl;
	cout<<"#                                                                   ###  ###    #"<<endl;
	cout<<"#                                                                   #      #    #"<<endl;
	cout<<"#                                                                   #      #    #"<<endl;
	cout<<"#                                                                   ########    #"<<endl;
	cout<<"#################################################################################"<<endl;
}
void printGuard1()
{
	gotoxy(g1X,g1Y);
    cout<<"G";
}
void eraseGuard1()
{
	gotoxy(g1X,g1Y);
	cout<<" ";
	
}
void printGuard2()
{
	gotoxy(g2X,g2Y);
	cout<<"G";
}
void eraseGuard2()
{
	gotoxy(g2X,g2Y);
	cout<<" ";
	
}
void printGuard3()
{
	gotoxy(g3X,g3Y);
	cout<<"G";
}
void eraseGuard3()
{
	gotoxy(g3X,g3Y);
	cout<<" ";
	
}
void printDoor()
{
	
	gotoxy(70,23);
	cout<<"D";
}

void printplayer()
{
	gotoxy(pX,pY);
    cout<<"P";
}
void erasePlayer()
{
	gotoxy(pX,pY);
	cout<<" ";

}
void movePleft()
{
	 erasePlayer();
	if(pX>1){
    
    pX--;
   
}
 printplayer();
}
void movePup()
{
	 erasePlayer();
	 if(pY>0)
	 {
	 	pY--;
	 }
	  printplayer();
}
void movePright()
{
    if(pX < 79)
    {
        if(pY == 23 && pX == 47)
        {
            return;
        }

        erasePlayer();
        pX++;
        printplayer();
    }
}
void movePdown()
{
	erasePlayer();
	if(pY<26)
	{
		pY++;
		
		
	}
	printplayer();
}

void moveGuard1()
{
	eraseGuard1();
	g1Y=g1Y+1;
	if(g1Y==18)
	{
		g1Y=1;
	}
	printGuard1();
}
void moveGuard2()
{
	eraseGuard2();
	g2X++;
	if(g2X==59)
	{
		g2X=10;
	}
	printGuard2();
}
void moveGuard3()
{
	eraseGuard3();
	g3X++;
	g3Y++;
	if(g3X==65&&g3Y==22)
	{
		g3X=50;
		g3Y=7;
	}
	printGuard3();
}
void maingame()
{
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO cursorInfo;
	GetConsoleCursorInfo(hConsole, &cursorInfo);
	cursorInfo.bVisible = false;
	SetConsoleCursorInfo(hConsole, &cursorInfo);

	system("cls");

	printmaze();
	printGuard1();
	printGuard2();
	printGuard3();
	printplayer();
	printDoor();
	int key=0;
	gotoxy(45,17);
	cout<<"K";
	gotoxy(79,3);
	cout<<"K";
	gotoxy(3,24);
	cout<<"K";
	if((pX==45&&pY==17)||(pX==79&&pY==3)||(pX==3&&pY==24))
	{
		key=key+1;
	}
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
		if(GetAsyncKeyState(VK_UP))
		{
			movePup();
		}
		if(GetAsyncKeyState(VK_DOWN))
		{
			movePdown();
		}
		moveGuard1();
		moveGuard2();
		moveGuard3();
		checkCollision();
		displayhealth();
		if(health<=0)
		{
			system("cls");
			cout<<"gameover";
			break;
		}
		Sleep(100);
		if((pX==70&&pY==23)&&(key==3))
		{
			system("cls");
			cout<<"Congratulations! You have successfully escaped";
			break;
		}
		
}
}
main()
{
	maingame();
}
