#include<iostream>
using namespace std;
int main()
{
	char  alp;
	cout<<"enter any alphabet";
	cin>>alp;
	if(alp=='a'||alp=='e'||alp=='i'||alp=='o'||alp=='u'||alp=='A'||alp=='E'||alp=='I'||alp=='O'||alp=='U')
	{
		cout<<"you entered vowel";

	}
	else 
	{
		cout<<"you entered consonesnt";
	}
}
