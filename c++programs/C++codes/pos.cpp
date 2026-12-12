#include <iostream>
#include <conio.h>
using namespace std;

void header() {
    cout<<"*************************************************************************"<<endl;
    cout<<"*                   Console Based Menu System                           *"<<endl;
    cout<<"*************************************************************************"<<endl;
    cout<<endl;}
 
 float option4(float price, float quantity, float tax){
 	float total;
 	total = price * quantity;
 	total = total + total*((tax/100));
 	return total; 	
}
 void option5(string name, float price, float quantity, float tax, float total){
    cout<<name <<"\t"<<price <<"\t"<<quantity<<"\t"<<tax<<"\t" <<total <<endl;
}
int menu()
{
	int option;
	cout<<endl<<"Select one of the Following Options:"<<endl;
    cout<<"1. Add 1st Product Data: "<<endl;
    cout<<"2. Add 2nd Product Data: "<<endl;
    cout<<"3. Add 3rd Product Data: "<<endl;
    cout<<"4. Calculate Total: "<<endl;
    cout<<"5. View All Product Data: "<<endl;
    cout<<"6. Exit "<<endl;
    cout<<"Your option is: ";
    cin>> option;
 return option;
}

int main(){
	string name1, name2, name3;
	float tax1,tax2,tax3;
    float price1,price2,price3;
    float total1,total2,total3;
    int quantity1,quantity2,quantity3;
    header();				
while(true){
int option = menu();
if (option== 1) {
	cout<<"Enter the 1st Product Name: ";
	cin>>name1;
	cout<<"Enter the 1st Product Quantity: ";
	cin>>quantity1;
	cout<<"Enter the 1st Product Price: ";
	cin>>price1;
	cout<<"Enter the 1st Product Tax rate in %: ";
	cin>>tax1;}
if (option==2){
	cout<<"Enter the 2nd Product Name: ";
	cin>>name2;
	cout<<"Enter the 2nd Product Quantity: ";
	cin>>quantity2;
	cout<<"Enter the 2nd Product Price: ";
	cin>>price2;
	cout<<"Enter the 2nd Product Tax rate in %: ";
	cin>>tax2;
}
if (option==3){
	cout<<"Enter the 3rd Product Name: ";
	cin>>name3;
	cout<<"Enter the 3rd Product Quantity: ";
	cin>>quantity3;
	cout<<"Enter the 3rd Product Price: ";
	cin>>price3;
	cout<<"Enter the 3rd Product Tax rate in %: ";
	cin>>tax3;
	}	
if (option == 4) {
    total1 = option4(price1, quantity1, tax1);
    total2 = option4(price2, quantity2, tax2);
    total3 = option4(price3, quantity3, tax3);

    float total = total1 + total2 + total3;

    cout << "Total Payable Amount (Including Tax): "
         << total << endl;
}
if (option==5){
	cout<<"\t All Products Data"<<endl;
	cout<<"Name"<<"\t"<<"Price"<<"\t"<<"Quantity" <<"\t"<<"Tax"<<"\t"<<"Total"<<endl;
    option5(name1, price1, quantity1, tax1, total1);
    option5(name2, price2, quantity2, tax2, total2);
    option5(name3, price3, quantity3, tax3, total3);
		
}
if (option == 6){
return 0;
}	
cout<<"Press any key to continue..."; 
getch();
}
system ("cls");
}
