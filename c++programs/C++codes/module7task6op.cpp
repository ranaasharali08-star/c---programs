#include <iostream>
using namespace std;
int findlargestnumber(int array[],int num)
{
	int largest=array[0];
	for(int i=1;i<num;i++){
	
	if (array[i]>largest)
	{
	largest=array[i];
}
}

    return largest;
}

main()
{
	int num;
	cout<<"Enter number of elements:";
	cin>>num;
	int array[num];
	cout<<"Enter" <<num<< "numbers , one per line:"<<endl;
	for(int i=0;i<num;i++)
	{
		cin>>array[i];
	}
    int result=findlargestnumber(array,num);
    cout<<"largest is;"<<result;
    

}
