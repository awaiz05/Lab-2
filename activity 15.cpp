#include<iostream>
using namespace std;
int main()
{
	int num1,num2,num3;
	cout<<"Enter Length of First Side of a Triangle";
	cin>>num1;
	cout<<"Enter Length of Second Side of a Triangle";
	cin>>num2;
	cout<<"Enter Length of 3rd Side of a Triangle";
	cin>>num3;
	if (num1==num2==num3)
	{
		cout<<"The Triangle is equilateral Triangle";
	}
	else if (num1==num2||num1==num3||num2==num3)
	{
		cout<<"The Triangle is Isosceles Triangle";
	}
	else 
	{
		cout<<"The Triangle is Scalene Triangle";
	}
}
