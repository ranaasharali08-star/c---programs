#include <iostream>
using namespace std;
int main()
{
	string movie;
	int c_t_p,a_t_p,na_t_s,nc_t_s,t_m,rem_a;
	float per,donation;
	cout<<"Enter movie name:";
	cin>>movie;
	cout<<"\nEnter adult ticket price:$";
	cin>>a_t_p;
	cout<<"\nEnter child ticket price:$";
	cin>>c_t_p;
	cout<<"\nEnter number of adult tickets sold:";
	cin>>na_t_s;
    cout<<"\nEnter number of child tickets sold:";
    cin>>nc_t_s;
    cout<<"\nEnter percantage of amount to be donated to charity:";
    cin>>per;
    t_m = (a_t_p*na_t_s)+(c_t_p*nc_t_s);
    donation = t_m *per/100;
	rem_a= t_m-donation;
	cout<<"Total amount generated from ticket sales:"<<t_m<<"\n";
	cout<<"Donation to charity("<<per<<"%):"<<donation<<"\n";
	cout<<"Remaining amount after donation:"<<rem_a;
	return 0;
}
