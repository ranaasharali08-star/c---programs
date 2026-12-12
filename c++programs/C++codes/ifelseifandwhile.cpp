# include <iostream>
using namespace std;
int main()
{
	int currentvalue=0,value=0;
	if(cin>>currentvalue)
	{ int cnt=1;
	while (cin>>value)
	if(value==currentvalue)
	++cnt;
	else{
		cout <<currentvalue<<"occurs"<<cnt<<"times"<<endl;
	currentvalue=value	;
	cnt=1;
	}
		cout << currentvalue<<"occurs"<< cnt <<"times"<<endl;
	}
	return 0;
}
