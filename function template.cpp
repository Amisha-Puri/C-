#include<iostream>
using namespace std;
template<class t>t add(t&a,t&b)
{
	t result=a+b;
	return result;
}
int main()
{
	int i=2;
	int j= 3;
	float c=5.6;
	float d=7.6;
	double e=8.44;
	double f= 4.55;
	cout<<"addition of i and j= "<<add(i,j);
	cout<<"addition of c and d= "<<add(c,d);
	cout<<"addition of e and f= "<<add(e,f);
}