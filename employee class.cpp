#include<iostream>
using namespace std;
class employee
{
	public:
	
	char name[20];
	int employeenumber; 	
	int salary;


void getdata()
{
	cout<<"enter the name of employee: ";
	cin>>name;
	cout<<"enter the employee number: ";
	cin>>employeenumber;
	cout<<"enter the salary of employee: ";
	cin>>salary;
}

void displaydata()
{
	cout<<"\nname of employee: "<<name;
	cout<<"\nemployee number: "<<employeenumber;
	cout<<"\nsalary of employee "<<salary;
}
};
int main()
{
	employee e1,e2;
	e1.getdata();
	e1.displaydata();
}