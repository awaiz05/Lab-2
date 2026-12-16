#include<iostream>
using namespace std;
int main()
{
	int one,two,three;
	cout <<"enter first number";
	cin>>one;
	cout <<"enter second number";
	cin>>two;
	cout <<"enter third number";
	cin>>three;
	if (one>two&&one>three)
	cout<<one<<endl<<"largest number is one ";
	if (two>one&&two>three)
	cout<<two<<endl<<"largest number is two";
	if (three>two&&three>one)
	cout<<three<<endl<<"largest number is three";
}
