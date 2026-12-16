#include<iostream>
using namespace std;
int main()
{
	char any;
	cout<<"Enter a Chracter";
	cin>>any;
	if(any>='0'&&any<='9')
	{
		cout<<"You Entered a Digit";
	}
	else if (any>='a'&&any<='z'||any>='A'&&any<='Z')
	{
		cout<<"You Entered an Alphabet";
	}
	else
	{
		cout<<"You Entered a Special Chracter";
	}
}
