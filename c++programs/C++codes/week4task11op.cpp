#include<iostream>
using namespace std;
void print(string name){
	while (true)
	cout<<name<<endl;
}
int main(){
	string name;
	cout<<"Enter your name : ";
	cin>>name;
	print(name);
}
