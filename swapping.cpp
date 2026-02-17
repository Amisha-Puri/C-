#include<iostream>
using namespace std;

void swap(int *a,int *b)
{
int temp=*a;
*a=*b;
*b=temp;
cout<<"\na in swap function ="<<*a;	
cout<<"\nb in swap function ="<<*b;
}


int main()
{
int a=100,b=200;
swap(&a,&b);
cout<<"\na in main function ="<<a;	
cout<<"\nb in main function ="<<b;
}