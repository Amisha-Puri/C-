#include<iostream>
using namespace std;

class add
{
	int a,b;
	public:
		
	add()
	{
		a=100;
		b=200;
	}
	
	add(int aa)
	{
		a=aa;
		b=aa;
	}
	
	add(int aa, int bb)
	{
		a=aa;
		b=bb;
	}
	
	add(add &copya)	
	{
		a=copya.a;
		b=copya.b;
	}
	
	void display()
	{
		cout<<"\n a = "<<a;
		cout<<"\n b = "<<b;
	}
	
};

int main()
{
	add ad1(1000), ad2, ad3(44,55),ad4(ad1);	
	ad1.display();
	ad2.display();
	ad3.display();
	ad4.display();
}; 