#include<iostream>
using namespace std;
int main()
{
	float  salary,allowence,net;
	cout<<"Enter Your salary";
	cin>>salary;
	if(salary<50000)
	{
		allowence=salary*0.20;
	}
	else
	{
		allowence=salary*0.10;
	}
	net=salary+allowence;
	cout<<"your allowence is"<<allowence<<endl;
	cout<<"your net salary is "<<net;
}
