#include<iostream>
using namespace std;

class customer
{
public:
	int cno;
	char cname[20];
	int contactno;	

void accept()
{
	cout<<"\nEnter Customer Number ";
	cin>>cno;
	cout<<"\nEnter Customer Name";
	cin>>cname;
	cout<<"\nEnter Customer Contact No.";
	cin>>contactno;
}

void display()
{
	cout<<"\n\nCustomer Number "<<cno;
	cout<<"\n Customer Name "<<cname;
	cout<<"\n Customer Contact No "<<contactno;
}
};

int main()
{
	customer c[5];
	for(int i=0;i<5;i++)
	{
		c[i].accept();
	}
	for(int i=0;i<5;i++)
	{	
		c[i].display();
	}
	 
}
