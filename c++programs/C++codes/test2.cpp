# include <iostream>
using namespace std;
int main()
{
	int eng,urdu,maths,phy,comp;
	cout <<" Enter marks of 5 subjects\n"<<endl;
	cout <<"eng\n"<<endl;
	cin >>eng;
	cout <<"urdu\n"<<endl;
	cin >>urdu;
	cout<<"maths\n"<<endl;
	cin>>maths;
	cout<<"phy\n"<<endl;
	cin>>phy;
	cout<<"comp\n"<<endl;
	cin>>comp;
	int total=eng+urdu+maths+phy+comp;
	cout <<"total="<<total<<endl;
   float p=total/5;
	cout<<"percentage ="<<p;
	if(p<100&&p>90)
	{
	cout<<"grade=A+"<<endl;
	cout<<"status=pass"<<endl;
}
	else if(p>80&&p<89)
	{
	cout<<"grade=A"<<endl;
	cout<<"status=pass"<<endl;
}
	else if(p>70&&p<79)
	{
	cout<<"grade=B"<<endl;
	cout<<"status=pass"<<endl;
}
	else if(p>60&&p<69)
	{
	cout<<"grade=C"<<endl;
	cout<<"status=pass"<<endl;
}
	else if(p>50&&p<59)
	{ 
	cout<<"grade=D"<<endl;
	cout<<"status=pass"<<endl;

}
    else
    {
    	cout<<"grade=f"<<endl;
    	cout<<"status=fail"<<endl;
	}
}
