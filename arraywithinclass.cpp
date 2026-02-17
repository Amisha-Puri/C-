#include<iostream>
using namespace std;

class student
{
	int rno;
	int marks[5];   //Array within class;
	int sum=0;
	float per=0.0;
public:
void accept();
void display();
void calc();
};

void student::accept()
{
	cout<<"\nEnter Rollno ";
	cin>>rno;
	cout<<"Enter marks of 5 subjects";
	for(int i=0;i<5;i++)
	{
		cin>>marks[i];
	}
}

void student::display()
{
	cout<<"\n\nRollno "<<rno;
	cout<<"\nMarks of 5 subjects ::::::";
	for(int i=0;i<5;i++)
	{
		cout<<"\nMarks of "<<i+1<<" Subject "<<marks[i];
	}
	cout<<"\nTOTAL MARKS "<<sum;
	cout<<"\nPERCENTAGE "<<per;
}

void student::calc()
{
	for(int i=0;i<5;i++)
	{
	sum=sum+marks[i];	
	}
	per=sum/5.0;
}


int main()
{
student st;
st.accept();
st.calc();
st.display();

}