#include<iostream>
using namespace std;
int main()
{
	int num1,num2;
	cout<<"Enter first Number";
	cin>>num1;
	cout<<"Enter second Number";
	cin>>num2;
	cout<<"sum="<<num1+num2<<endl;
	cout<<"multiplication="<<num1*num2<<endl;
	if(num1>num2)
	{
		cout<<"minus="<<num1-num2<<endl;
		cout<<"division="<<num1*num2<<endl;
	}
	else
	{
		cout<<"cannot subtract"<<endl;
		cout<<"cannot divide"<<endl;
	}
	if(num2==0)
	{
		cout<<"cannot divide with 0";
	}
}
