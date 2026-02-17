#include<iostream>
using namespace std;
int main()
{
	int a,i,sum=0;
	cout<<"enter a number: ";
	cin>>a;
	for(i=1;i<=a/2;i++)
	{
		if(a%i==0)
		{
			sum=sum+i;
		}
		
	}
	if(sum==a)
	{
		cout<<"number is a perfect number";
	}
	else
	{
	cout<<"number is not a perfect number";
	}
}