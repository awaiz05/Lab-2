#include<iostream>
using namespace std;
int main()
{
	int num1,num2,num3;
	cout<<"Enter First Number";
	cin>>num1;
	cout<<"Enter Second Number";
	cin>>num2;
	cout<<"Enter Third Number";
	cin>>num3;
	if (num1==num2==num3)
	{
		cout<<"All numbers are equal";
	}
	else if (num1==num2||num1==num3||num2==num3)
	{
		cout<<"Two Numbers are equal";
	}
	else 
	{
		cout<<"All Numbers are different";
	}
}
