#include <iostream>
using namespace std;

//++ increment operator

int main()
{


int a=10;	//post increment
int b=a++;
cout<<"\n a++ = "<<a;
cout<<"\n b = "<<b;


a=10;	//pre increment
b=++a;
cout<<"\n ++a = "<<a;
cout<<"\n b = "<<b;

cout<<"\n a = "<<a++;

}