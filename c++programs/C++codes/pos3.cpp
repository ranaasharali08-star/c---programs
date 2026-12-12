#include<iostream>
#include<conio.h>
using namespace std;
void header();
int menu();
float calculation(int price,int quantity,float tax);
int main(){
	bool x = true;
	string name1="",name2="",name3="";
	float price1=0.0,price2=0.0,price3=0.0;
	int quantity1=0,quantity2=0,quantity3=0;
	float tax1=0.0,tax2=0.0,tax3=0.0,total_1=0.0,total_2=0.0,total_3=0.0;
	while(true)
	{
	header();
	int opt = menu();
	if (opt == 1)
	{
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
	total_1= calculation(price1,quantity1,tax1);
	}
	else if(opt == 2)
	{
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
	total_2= calculation(price2,quantity2,tax2);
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
    total_3= calculation(price3,quantity3,tax3);
	}
	else if(opt == 4){
	float total_amount = total_1 + total_2 + total_3;
	cout<<"Total Payable Amount(with Tax) = "<<total_amount<<endl;	
	}
	else if(opt == 5)
	{
	cout<<"Name \t Price    Quantity \tTax \tTOTAL Price"<<endl;
	cout<<name1<<" \t "<<price1<<"  \t\t"<<quantity1<<" \t"<<tax1<<" \t  "<<total_1<<endl;
	cout<<name2<<" \t "<<price2<<"  \t\t"<<quantity2<<" \t"<<tax2<<" \t  "<<total_2<<endl;
	cout<<name3<<" \t "<<price3<<"  \t\t"<<quantity3<<" \t"<<tax3<<" \t  "<<total_3<<endl;
	}
	else if(opt == 6)
	{
	x = false;
	return 0;
	}
	else
	{
	cout<<"Invalid Input"<<endl;
	}
	cout<<"Press any key to continue."; 
	getch();
	system("cls");
}
}
void header()
{
	cout<<"*********************************************************************"<<endl;
	cout<<"*                    POint Of Sale Software                         *"<<endl;
	cout<<"*********************************************************************"<<endl;
	cout<<endl;
}
int menu()
{
	int opt;
	cout<<"Select one of the following options"<<endl;
	cout<<"1. Add data of 1st product:"<<endl;
	cout<<"2. Add data of 2nd product:"<<endl;
	cout<<"3. Add data of 3rd product:"<<endl;
	cout<<"4. Calculate Total:"<<endl;
	cout<<"5. View all products data:"<<endl;
	cout<<"6. Exit."<<endl;
	cout<<"Your option: ";
	cin>>opt;
	return opt;
}
float calculation(int price,int quantity,float tax)
{
	float	total = price * quantity;
	total = total + (total * (tax/100));
	return total;
}


