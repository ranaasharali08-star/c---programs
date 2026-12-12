#include<iostream>
#include<conio.h>
using namespace std;
void header()
{
	cout<<"*********************************************************************"<<endl;
	cout<<"*                    Point Of Sale Software                         *"<<endl;
	cout<<"*********************************************************************"<<endl;
	cout<<endl;
}
int menu()
{
	int opt;
	cout<<"Select one of the following options:"<<endl;
	cout<<"1. Add 1st product data"<<endl;
	cout<<"2. Add 2nd product data"<<endl;
	cout<<"3. Add 3rd product data"<<endl;
	cout<<"4. Calculate Total"<<endl;
	cout<<"5. View all products data"<<endl;
	cout<<"6. Exit"<<endl;
	cout<<"Enter your option: ";
	cin>>opt;
	return opt;
}
int main()
{
	bool x = true;
	string name1,name2,name3;
	float price1,price2,price3;
	int quantity1,quantity2,quantity3;
	float tax1,tax2,tax3,total_1,total_2,total_3;
	while(x == true)
	{
	header();
	int opt;
	menu();
	if (opt == 1){
		cout<<"Enter name of 1st item : ";
		cin>>name1;
		cout<<endl;
		cout<<"Enter price of 1st item : ";
		cin>>price1;
		cout<<endl;
		cout<<"Enter quantity of 1st item : ";
		cin>>quantity1;
		cout<<endl;
		cout<<"Enter total percentage tax of 1st item : ";
		cin>>tax1;
		cout<<endl;
		
		
	}
	else if(opt == 2){
		cout<<"Enter name of 2nd item : ";
		cin>>name2;
		cout<<endl;
		cout<<"Enter price of 2nd item : ";
		cin>>price2;
		cout<<endl;
		cout<<"Enter quantity of 2nd item : ";
		cin>>quantity2;
		cout<<endl;
		cout<<"Enter total percentage tax of 2nd item : ";
		cin>>tax2;
		cout<<endl;
		
	}
	else if(opt == 3){
		cout<<"Enter name of 3rd item : ";
		cin>>name3;
		cout<<endl;
		cout<<"Enter price of 3rd item : ";
		cin>>price3;
		cout<<endl;
		cout<<"Enter quantity of 3rd item : ";
		cin>>quantity3;
		cout<<endl;
		cout<<"Enter total percentage tax of 3rd item : ";
		cin>>tax3;
		cout<<endl;
		
	}
	else if(opt == 4){
		total_1 = price1 * quantity1;
		total_1 = total_1 + (total_1 * (tax1 * 0.01));
		total_2 = price2 * quantity2;
		total_2 = total_2 + (total_2 * (tax2 * 0.01));
		total_3 = price3 * quantity3;
		total_3 = total_3 + (total_3 * (tax3 * 0.01));
		float total_amount = total_1 + total_2 + total_3;
		cout<<"Total Payable Amount(Including Tax) = "<<total_amount<<endl;
		
	}
	else if(opt == 5){
		cout<<"NAME \tPRICE \t   QUANTITY \tTAX \tTOTAL_per_product "<<endl;
		cout<<name1<<" \t "<<price1<<"  \t\t"<<quantity1<<" \t"<<tax1<<" \t  "<<total_1<<endl;
		cout<<name2<<" \t "<<price2<<"  \t\t"<<quantity2<<" \t"<<tax2<<" \t  "<<total_2<<endl;
		cout<<name3<<" \t "<<price3<<"  \t\t"<<quantity3<<" \t"<<tax3<<" \t  "<<total_3<<endl;
	}
	else if(opt == 6){
		return 0;
		x = false;
	}
	else{
	
	cout<<"INVALID INPUT!!!";
	x = false;
	}
	cout<<"Press any key to continue...";
	getch();
	system("cls");
}
}
