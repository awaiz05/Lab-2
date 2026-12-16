#include<iostream>
using namespace std;
int main()
{
	int salary,age;
	char gender;
	cout<<"Enter your gender";
	cin>>gender;
	cout<<"Enter your age";
	cin>>age;
	cout<<"Enter your salary";
	cin>>salary;
	if(gender=='m')
	{
		if(age>25)
		{
			if(salary>25000)
			{
				cout<<"You are eligible for loan";
			}
		}
		else
	{
		cout<<"you are not eligible for loan";
	}
	}
	else if(gender=='f')
	{
		if(age>30)
		{
			if(salary>20000)
			{
				cout<<"you are eligible for loan";
			}
		}
		else
	{
		cout<<"you are not eligible for loan";
	}
	}
	
}
