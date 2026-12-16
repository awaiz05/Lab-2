#include<iostream>
using namespace std;
int main()
{
	int age;
	cout<<"Enter Your Age";
	cin>>age;
	if (age<18)
	{
		cout<<"You are not eligible to vote";
	}
	else if (age>=18&&age<=60)
	{
		cout<<"You are eligible to vote";
	}
	else 
	{
		cout<<"You are senior citizen";
	}
}
