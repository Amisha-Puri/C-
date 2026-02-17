#include<iostream>
using namespace std;

int main()
{

int num, den,result;
cout<<"Enter numerator : ";
cin>>num;
cout<<"\nEnter denominator ";
cin>>den;
try
{
if (den==0)
{
	throw("Cannot divide by ZERO "); 
}
cout<<"\nRESULT "<<num/den;
}
catch(const char *c)
{
	cout<<*c;
}
}