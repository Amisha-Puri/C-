#include<iostream>
using namespace std;

void abcd(int a,int b=200,int c, int d=400)
{
cout<<"\na = "<<a;
cout<<"\nb = "<<b;
cout<<"\nc = "<<c;
cout<<"\nd = "<<d;
}


int main()
{
abcd(11,22,33);
}