#include <iostream>
using namespace std;
void printtable(int num)
{
	for(int i=1;i<=10;i++)
	{
		cout<<num<<"X"<<i<<"="<<num*i<<endl;
	}
}
int main()
{
	int num;
	cout<<"enter a number:";
	cin>>num;
	printtable(num);
}
