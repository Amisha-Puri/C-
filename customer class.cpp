#include<iostream>
using namespace std;
class customer
 {
	public:
	int cno;
	char cname[20]
	char cdesignation[20];
	int ctotal;
	public:
	

void accept()
{
	cout<<"enter cno: ";
	cin>>cno;
	cout<<"enter customer name: ";
	cin>>cname;
	cout<<"enter c designation: ";
	cin>>cdesignation;
}

void display()
{
	cout<< "customer number";
	cout<<"customer name ";
	cout<<"customer designation";
}

void total()
{
	int i;
	total=total+c[i];
}
};

int main()
{
	int cust;
	for(i=0;i<5;i++)
	{
		cust.accept();
		cust.display();
		cust.total();
	}
}