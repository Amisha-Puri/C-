#include<iostream>
using namespace std;

void sum()
{
	cout<<"\nAddition = 0";
}

void sum(int a)
{
	cout<<"\nAddition = "<<a+a;
}


void sum(int a,int b)
{
	cout<<"\nAddition = "<<a+b;
}

int main()
{
int a,b;
cout<<"Enter a number ";
cin>>a;
cout<<"Enter another number";
cin>>b;
sum(a);
sum();
}