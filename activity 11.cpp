#include<iostream>
using namespace std;
int main()
{
	int num;
	cout<<"Enter a Number";
	cin>>num;
	if (num%3==0&&num%5==0)
	{
		cout<<"Number is divisible by both 3 and 5";
	}
	else if (num%3==0)
	{
		cout<<"Number is divisible by 3";
	}
	else if (num%5==0)
	{
		cout<<"Number is divisible by 5";
	}
	else
	{
		cout<<"Number is not divisible by 3 or 5";
	}
}
