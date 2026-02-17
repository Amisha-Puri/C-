#include <iostream>
using namespace std;
class person
{
	public:
	char name[20];
	int age;
	int contactno;
	void accept();
	void display();
	
};
void person::accept()
{
	cout<<"enter name of person: ";
	cin>>name;
	cout<<"emter age of person: ";
	cin>>age;
	cout<<"enter contact number of person :";
	cin>>contactno;
}
void person::display()
{
	cout<<"name of person:"<<name;
	cout<<"age of persom:"<<age;
	cout<<"contact number of person:"<<contactno;
	
}
class student:public person
{
	public:
	int marks;
	int grade;
	
	void accept();
	void display();
	
};
void student::accept()
{
	person::accept();
	cout<<"enter marks of student";
	cin>>marks;
	cout<<"enter grade of student";
	cin>>grade;
	
}
void student::display()
 {
 	person::display();
 	cout<<"marks of student"<<marks;
 	cout<<"grade of student"<<grade;
 	
 }
 class employee:public student
 {
 	public:
 	int salary;
 	char designation[20];
 	void accept();
 	void display();
 };
 void employee::accept()
 {
 	person::accept();
 	
	 cout<<"enter salary of employee: ";
 	cin>>salary;
 	cout<<"enter designation of employee: ";
 	cin>>designation;
 }
 void employee::display()
 {
 	person::display();
 	
	 cout<<"salary of employee: "<<salary;
 	cout<<"designation of employee: "<<designation;
 }
 int main()
 {
 	employee e1;
 	e1.accept();
 	e1.display();
 	student s1;
 	s1.accept();
 	s1.display();
 
 }