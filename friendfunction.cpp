#include<iostream>
using namespace std;

class add
{
	public:

	int a,b;
	friend void sum();
	
	add()	//default constructor
	{
		a=100;
		b=200;
	}
	
	void display()
	{
		cout<<"\n a = "<<a;
		cout<<"\n b = "<<b;
	}
	~add()
	{
		cout<<"\n DESTRUCTOR : ";
	}
};

 void sum(add aa)
{
	cout<<"\n ADDITION : "<<aa.a+aa.b;
}

int main()
{
	 add ad1;	
	ad1.display();
	sum(ad1);
}; 