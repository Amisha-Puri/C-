#include <iostream>
using namespace std;
class employees
{
	char employeename[20];
	int employeeno;
	int employeesalary;
	public:
		void accept();
		void display();
};

void employees::accept()
{
	cout<<"enter employee name: ";
	cin>>employeename;
	cout<<"enter employee no.: ";
	cin>>employeeno;
	cout<<"enter employee salary: ";
	cin>>employeesalary;
}
void employees::display()
{
	cout<<"employee name: "<<employeename;
	cout<<"employee no.: "<<employeeno;
	cout<<"employee salary: "<<employeesalary;
}
int main()
{
	employees e1,e2;
	e1.accept();
	e1.display();
	e2.accept();
	e2.display();
}
