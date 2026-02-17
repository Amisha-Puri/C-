#include<iostream>
using namespace std;

class A	//base class
{
	public:
	int aa=111;	
};

class B: private A  	//B is a derived class
{
	public:
	int bb=222;
};

int main()
{
	B objb;
	cout<<"\n Derived class data member :"<<objb.bb;
	cout<<"\n base class data member :"<<objb.aa;
}