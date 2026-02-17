#include<iostream>
using namespace std;

class student
{
	int english;
	int hindi;
	int maths;
			
	void getdata()
	{
		cout<<"Enter marks of English ";
		cin>>english;
		cout<<"Enter marks of hindi";
		cin>>hindi;
		cout<<"Enter marks of maths";
		cin>>maths;	
	}
	
	void total()
	{
		cout<<"Total Marks = "<<english+hindi+maths;
	}
}s2;

int main()
{
	student s1;	//here s1 are the objects
	s1.getdata();
	s1.total();
	
	s2.english=70;
	s2.maths=80;
	s2.hindi=60;
	s2.total();	

}