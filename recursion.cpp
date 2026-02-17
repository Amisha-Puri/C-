#include<iostream>
using namespace std;

int fact(int a)
{
	if (a==1)
	{
		return 1;
	}
	else
	{
	return (a*fact(a-1));
	}
}

int main()
{
int a,result;
cout<<"Enter a number ";
cin>>a;
cout<<"factorial = "<<fact(a);

}