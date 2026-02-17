#include<iostream>
using namespace std;
int main()
{
	int i,j=0,number;
	cout<<"enter a number: ";
	cin>>number;
	for(i=2;i<=(number/2);i++)
	{
		if(number%i==0)
		{		
		cout<<"\nnumber is Not Prime";
		j=1;
		break;
		}
	}

	if(j==0)
	{
		cout<<"\nnumber is Prime";
	}
	
}