#include<iostream>
using namespace std;
int main()
{
	int marks;
	cout<<"Enter Your Marks";
	cin>>marks;
	if(marks>=85&&marks<=100)
	{
	cout<<"A grade";
    }
    else if(marks>=70&&marks<=84)
	{
	cout<<"B grade";
    }
    else if(marks>=50&&marks<=69)
	{
	cout<<"C grade";
    }
    else
	{
	cout<<"Fail";
    }
    
}
