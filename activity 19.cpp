#include<iostream>
using namespace std;
int main()
{
	int num1,num2;
	char op;
	cout<<"Enter First Number";
	cin>>num1;
	cout<<"Enter Second Number";
	cin>>num2;
	cout<<"Enter operator you want to use +,-,*,/";
	cin>>op;
	if(op=='+')
	{
		cout<<"the sum is="<<num1+num2;
	}
	if(op=='-')
	{
		cout<<"the minus is="<<num1-num2;
	}
	if(op=='*')
	{
		cout<<"the multiplication is="<<num1*num2;
	}
	if(op=='/')
	{
		cout<<"the division is="<<num1/num2;
	}
}
