#include<iostream>
using namespace std;

int main()
{
	int a,b,sum;
	char ch,c;
	do
	{

	cout<<"enter a number:";
	cin>>a;
	cout<<"enter another number: ";
	cin>>b;
	cout<<"+ addition \n - subtraction \n * multiplication \n / division";
	cout<<"\nenter a choice: ";
	cin>>c;

	if(c=='+')
	{
	cout<<"sum of numbers: "<<a+b;
    }
    else if(c=='-')
    {
    cout<<"subtraction of numbers: "<<a-b;
 }
 else if(c=='*')
 {
 	cout<<"multiplication of numbers: "<<a*b;
 }
 else if(c=='/')
 {
 	cout<<"division of numbers: "<<a/b;
 }
 else
 {
 	cout<<"not choosed";
 }
cout<<"\ndo u want to continue: (y/n) ";
 cin>>ch;
}while(ch=='y');
}