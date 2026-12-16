#include<iostream>
using namespace std;
int main()
{
	int num;
	cout<<"Enter a Number";
	cin>>num;
	if(num%3==0&&num%5==0)
	{
		cout<<"You Entered a Number Divisible by 3 and 5";
	}
	else
	{
		cout<<"You Didnt Entered a Number Divisible by 3 and 5";
	}
}
