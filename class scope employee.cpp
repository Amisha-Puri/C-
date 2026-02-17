#include<iostream>
using namespace std;

class employee
{
	int eno;
	char ename[20];
	int eta;
	int esalary;
	int eda;
	int total=0;
	public:
		void getdata();
		void display();
		int totalsalary();
};

void employee::getdata()
{
	cout<<"enter employee number: ";
	cin>>eno;
	cout<<"enter employee name: ";
	cin>>ename;
	cout<<"enter employee salary: ";
	cin>>esalary;
	cout<<"enter employee ta: ";
	cin>>eta;
	cout<<"enter employee da: ";
	cin>>eda;
	
}
void employee::display()
{
	cout<<"employee number: \n";
	cout<<"employee name: \n";
	cout<<"employee salary: \n";
	cout<<"employee ta: \n";
	cout<<"employee da: ";
}
int employee::totalsalary()
{

	total=esalary+eta+eda;
	return total;
}
int main()
{
	int i;
	employee e[5];
	for(i=0;i<5;i++)
	{
		e[i].getdata();
	}
	for(i=0;i<5;i++)
	{
		e[i].display();
			cout<<"\nTotal Salary of "<<i<<"= "<<e[i].totalsalary();
	
	}
	
}