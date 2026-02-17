#include<iostream>
using namespace std;

class A	//base class
{
	int apriv=10;
	public:
	int apub=20;
	
	void display()
	{
		cout<<"\napriv :"<<apriv;
		cout<<"\napub :"<<apub;
	}	
};

class B: protected A  	//B is a derived class
{
	public:
		int bb=100;
		
		void disp()
		{
			display();
			cout<<"\n bb  "<<bb;
		}
};

int main()
{
	B objb;
	objb.disp();
}