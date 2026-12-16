#include<iostream>
using namespace std;
int main()
{
	int one,two;
	cout<<"Enter First Number";
	cin>>one;
	cout<<"Enter Second Number";
	cin>>two;
	if(one>two)
	{
		cout<<"First number is Big";
	}
	else if (two>one)
	{
		cout<<"Second numbre is Big";

	}
	else
	{
		cout<<"Numbers are equal";
	}
	
}
