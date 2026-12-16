#include<iostream>
using namespace std;
int main()
{
	int age;
	cout<<"Enter Your Age";
	cin>>age;
	if (age<13)
	{
		cout<<"Child";
	}
	else if (age>=13&&age<=19)
	{
		cout<<"Teenager";
	}
	else 
	{
		cout<<"Adult";
	}
}
