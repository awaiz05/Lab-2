#include<iostream>
using namespace std;
int main()
{
	float english,urdu,math,computer,physics,total;
	float percentage;
	cout<<"enter your english marks";
	cin>>english;
	cout<<"enter your urdu marks";
	cin>>urdu;
	cout<<"enter your math marks";
	cin>>math;
	cout<<"enter your computer marks";
	cin>>computer;
	cout<<"enter your physics marks";
	cin>>physics;
	total=english+urdu+math+computer+physics;
	percentage=(total/500)*100;
	if(percentage>=90&&percentage<100)
	{
		cout<<"A grade";
	}
	else if(percentage>=80&&percentage<90)
	{
		cout<<"B grade";
	}
	else if(percentage>=70&&percentage<80)
	{
		cout<<"C grade";
	}
	else if(percentage>=60&&percentage<700)
	{
		cout<<"D grade";
	}
	else 
	{
		cout<<"you are fail";
	}
}
