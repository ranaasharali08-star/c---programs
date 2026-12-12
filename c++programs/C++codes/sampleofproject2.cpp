#include <iostream>
#include <windows.h>
#include <conio.h>
using namespace std;
void logo()
{
	system("color 0C");
	cout << "$$$$$   $$$$$   $$$   $$$$$  $$$$$   $   $" << endl;
    cout << "$   $   $   $    $    $      $   $   $$  $" << endl;
    cout << "$$$$$   $$$$$    $    $$$$$  $   $   $ $ $" << endl;
    cout << "$       $  $     $        $  $   $   $  $$" << endl;
    cout << "$       $   $   $$$   $$$$$  $$$$$   $   $" << endl;
    
    cout<<endl;
    
    cout << "$$$$    $$$$$   $$$$$    $$$    $   $" << endl;
    cout << "$   $   $   $   $       $   $   $  $" << endl;
    cout << "$$$$    $$$$$   $$$$    $$$$$   $$$" << endl;
    cout << "$   $   $  $    $       $   $   $  $" << endl;
    cout << "$$$$    $   $   $$$$$   $   $   $   $" << endl;

    cout << endl;
    cout << "          THE LAST ESCAPE          " << endl;
}
int g1X=17,g1Y=1;
int g2X=10,g2Y=18;
int g3X=50,g3Y=7;
int pX=5,pY=4;
int health=100;
int key=0;
bool key1=false;
bool key2=false;
bool key3=false;
void gotoxy(int X,int Y)
{
    COORD coordinates;
    coordinates.X=X;
    coordinates.Y=Y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coordinates);
}


void printmaze1()
{
 //37width
	//15height
    cout<<"#####################################"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#             ####                  #"<<endl;
    cout<<"#                #                  #"<<endl;
    cout<<"#  #######       #                  #"<<endl;
    cout<<"#                #         ###      #"<<endl;
    cout<<"#                            #      #"<<endl;
    cout<<"#           #                #      #"<<endl;
    cout<<"#           #                       #"<<endl;
    cout<<"#           ###                     #"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#                                   #"<<endl;
    cout<<"#####################################"<<endl;
}
void printmaze2(){
//71 width
	//26 height
    
  	cout<<"#######################################################################"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#  #########                                                          #"<<endl;
	cout<<"#  #       #                                                          #"<<endl;
	cout<<"#  #       #                                                          #"<<endl;
	cout<<"#  #                                                                  #"<<endl;
	cout<<"#  #       #                                                          #"<<endl;
	cout<<"#  #       #                                                          #"<<endl;
	cout<<"#  #########                                                          #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                                     #"<<endl;
	cout<<"#                                                         ###  ###    #"<<endl;
	cout<<"#                                                         #      #    #"<<endl;
	cout<<"#                                                         #      #    #"<<endl;
	cout<<"#                                                         ########    #"<<endl;
	cout<<"#######################################################################"<<endl;
}
void printGuard1()
{
	gotoxy(g1X,g1Y);
    cout<<"G";
}
void printGuard2()
{
	gotoxy(g2X,g2Y);
	cout<<"G";
}
void printGuard3()
{
	gotoxy(g3X,g3Y);
	cout<<"G";
}
void eraseGuard1()
{
	gotoxy(g1X,g1Y);
	cout<<" ";
	
}

void eraseGuard2()
{
	gotoxy(g2X,g2Y);
	cout<<" ";
	
}

void eraseGuard3()
{
	gotoxy(g3X,g3Y);
	cout<<" ";
	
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
void printDoor()
{
	
	gotoxy(30,9);
	cout<<"D";
}

void movePup()
{
	 erasePlayer();
	 if(pY>1)
	 {
	 	pY--;
	 }
	  printplayer();
}
void movePdown()
{
	erasePlayer();
	if(pY<13)
	{
		pY++;
		
		
	}
	printplayer();
}

void movePleft()
{
	 erasePlayer();
	if(pX>1){
    
    pX--;
   
}
 printplayer();
}

void movePright()
{
    if(pX < 35)
    {
        erasePlayer();
        pX++;
        printplayer();
    }
}
void movePright2()
{
    if(pX<69)
    {
        erasePlayer();
        pX++;
        printplayer();
    }
}

void movePdown2()
{
    if(pY<24)
    {
        erasePlayer();
        pY++;
        printplayer();
    }
}

void printkeys()
{
    gotoxy(15,7);
	cout<<"K";
	gotoxy(25,3);
	cout<<"K";
	gotoxy(3,13);
	cout<<"K";
}
void keycheck()
{
	int dig1=1,dig2=3,dig3=7;
	if(pX==15&&pY==7 && key1==false)
	{
		key1=true;
		key=key+1;
		gotoxy(85,9);
		cout<<"Secret digit is"<<dig2;
	}
	if(pX==25&&pY==3&&key2==false)
	{
		key2=true;
		key=key+1;
		gotoxy(85,8);
		cout<<"Secret digit is"<<dig1;
	}
	if(pX==3&&pY==13&& key3==false)
	{
		key3=true;
		key=key+1;
		gotoxy(85,10);
		cout<<"Secret digit is"<<dig3;
	}
}
void displaykey()
{
	gotoxy(85,7);
	cout<<"Keys collected: "<<key<<"/3";
	cout<<"   ";
}
void checkCollision()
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
void finallock()
{
	gotoxy(65,23);
	cout<<"L";
}
void winningmessage()
{
	system("cls");
	system("color 4A");
	cout<<"======================================================================"<<endl;
	cout<<"=                        Congratulations!                            ="<<endl;
	cout<<"=                You have successfully broke the prison              ="<<endl;
	cout<<"=                       You are FREE now!!                           ="<<endl;
	cout<<"=                       Enjoy your FREEDOM                           ="<<endl;
	cout<<"======================================================================"<<endl;
	cout<<endl;
	cout<<endl;
	cout<<endl;
	cout<<endl;
	cout<<endl;
	cout<<endl;
	cout<<"Developed by Rana Ashar Ali (CS-26-A)";
	
}
void level2()

{
	system("cls");
	printmaze2();
	printGuard1();
    printGuard2();
    printGuard3();
	pX=1;
	pY=1;
	printplayer();
	finallock();
   int pass,attempts=0;
    	while (true)
	{
		Sleep(30);
		if(GetAsyncKeyState(VK_LEFT)&&pX>=1)
		{
			movePleft();
		
		}
		if(GetAsyncKeyState(VK_RIGHT))
		{
			movePright2();
		}
		if(GetAsyncKeyState(VK_UP)&&pY>=1)
		{
			movePup();
		}
		if(GetAsyncKeyState(VK_DOWN))
		{
			movePdown2();
		}
		displayhealth();
		moveGuard1();
		moveGuard2();
		moveGuard3();
		checkCollision();
		if(pX==65&&pY==23)
		{
			system ("cls");
			system("color 0B");
		
			break;
		}
}
FlushConsoleInputBuffer(GetStdHandle(STD_INPUT_HANDLE));
while (attempts<3)
{
		cout<<"Enter password to unlock the door:"<<endl;
			cin>>pass;
			if(pass==137)
			{
			winningmessage();
				return;
			}
			else
			{
                attempts++;
				cout<<"wrong password"<<endl;
				
				
			}
		
			
}
}

void level1()
{
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO cursorInfo;
	GetConsoleCursorInfo(hConsole, &cursorInfo);
	cursorInfo.bVisible = false;
	SetConsoleCursorInfo(hConsole, &cursorInfo);

	system("cls");
int pass,attempts=0;
	printmaze1();
//	printGuard1();
//	printGuard2();
//	printGuard3();
	printplayer();
	printDoor();
	printkeys();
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
		printDoor();
	//	moveGuard1();
	//	moveGuard2();
	//	moveGuard3();
	//	checkCollision();
		displayhealth();
		displaykey();
		keycheck();
		if(health<=0)
		{
			system("cls");
			cout<<"gameover";
			break;
		}
		if((pX==30&&pY==9)&&(key==3))
		{
			
    system("cls");
    cout << "Congratulations!" << endl;
    cout << "Level 1 Completed!" << endl;
    cout << "Press any key to start Level 2.";

    getch();
    
    level2();

    break;
    
}
Sleep(30);
		
		}
        
		
		 	
}
int main()
{
	logo();
	int option;
	while(true)
	{
	cout<<"1. Start game."<<endl;
	cout<<"2. How to play?"<<endl;
	cout<<"3. Exit."<<endl;
	cout<<"Select one option: ";
	cin>>option;
	if(option==1)
	{
	level1();
    break;
		
	}
	else if(option ==2)
	{
		cout<<"Use arrow keys to move player."<<endl;
		
		cout<<"Collect required items, avoid guards and traps, and reach the exit before your health reaches zero.";
	}
	else if(option ==3)
	{
		return 0;
	}
	
	getch();
	system("cls");
	logo();
}
}
