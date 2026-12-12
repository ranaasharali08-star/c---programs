#include <iostream>
using namespace std;
float calculateFruitPrice(string fruit, string dayOfWeek,int quantity)
{
	float price;
	if (fruit=="banana")
	{
	if (dayOfWeek == "monday" || dayOfWeek == "tuesday" ||
        dayOfWeek == "wednesday" || dayOfWeek == "thursday" ||
        dayOfWeek == "friday")
	{
    price=quantity*2.50;
	return price;
}
}
    if (fruit=="apple")
    {
	if (dayOfWeek == "monday" || dayOfWeek == "tuesday" ||
        dayOfWeek == "wednesday" || dayOfWeek == "thursday" ||
        dayOfWeek == "friday")
	{
	price=quantity*1.20;
	return price;
}
}
    if (fruit=="orange")
    {
	if (dayOfWeek == "monday" || dayOfWeek == "tuesday" ||
        dayOfWeek == "wednesday" || dayOfWeek == "thursday" ||
        dayOfWeek == "friday")
	{
	price=quantity*0.85;
	return price;
}
}
   if (fruit=="grape")
    {
	if (dayOfWeek == "monday" || dayOfWeek == "tuesday" ||
        dayOfWeek == "wednesday" || dayOfWeek == "thursday" ||
        dayOfWeek == "friday")
	{
	price=quantity*1.45;
	return price;
}
}
   if (fruit=="kiwi")
    {
	if (dayOfWeek == "monday" || dayOfWeek == "tuesday" ||
        dayOfWeek == "wednesday" || dayOfWeek == "thursday" ||
        dayOfWeek == "friday")
	{
	price=quantity*2.70;
	return price;
}
}
   if (fruit=="pineapple")
    {
	if (dayOfWeek == "monday" || dayOfWeek == "tuesday" ||
        dayOfWeek == "wednesday" || dayOfWeek == "thursday" ||
        dayOfWeek == "friday")
	{
	price=quantity*5.50;
	return price;
}
}
   if (fruit=="grapes")
    {
	if (dayOfWeek == "monday" || dayOfWeek == "tuesday" ||
        dayOfWeek == "wednesday" || dayOfWeek == "thursday" ||
        dayOfWeek == "friday")
	{
	price=quantity*3.85;
	return price;
}
}
  else if(dayOfWeek=="saturday"||dayOfWeek=="sunday")
    {
    if (fruit == "banana")
    
    price = 2.70;
    else if (fruit == "apple")
    price = 1.25;
    else if (fruit == "orange")
    price = 0.90;
    else if (fruit == "grapefruit")
    price = 1.60;
    else if (fruit == "kiwi")
    price = 3.00;
    else if (fruit == "pineapple")
    price = 5.60;
    else if (fruit == "grapes")
    {
    price = 4.20;
}
  return price*quantity;
}
}
int main()
{
	int quantity;
	string fruit,dayOfWeek;
	cout<<"enter fruit, day and quantity respectively:";
	cin>>fruit>>dayOfWeek>>quantity;
	float result;
	result=calculateFruitPrice(fruit,dayOfWeek,quantity);
	cout<<result;
}
