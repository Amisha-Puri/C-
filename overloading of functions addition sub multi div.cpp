#include <iostream>
using namespace std;
void add()
{
	cout<<"\naddition: "<<0;
	cout<<"\nsquare root: "<<0;
}
void add(float a)	
	cout<<"factorial= "<<result;

{
	cout<<"\naddition: "<<a;
	cout<<"\nsquare of "<<a<<" = "<<a*a;	
}
void add(int a,int b)
{
	cout<<"\naddition: "<<a+b;
	cout<<"square :"<<a*b*a*b;
}

int main()
{
	int a,b;
	cout<<"enter a number: ";
	cin>>a;
	cout<<"enter another number: ";
	cin>>b;
	add();
	add( a);
	add( a, b);
}