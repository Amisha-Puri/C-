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
	void display()
	{
		cout<<"\n a = "<<a;
		cout<<"\n b = "<<b;
	}
	
};

int main()
{
	add ad1, ad2(12), ad1(44,55);	
	ad1.display();
	ad2.display();
	ad3.display();
}; 