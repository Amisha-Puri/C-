#include<iostream>
using namespace std;
static int count;

class student
{
	int rno;
	int marks[5];   //Array within class;
	int sum=0.0;
	float per=0.0;
public:
void calc();
void accept();
void display();
static void nos(void)
{
	cout<<"\n\nNUMBER of STUDENTS "<<count;
}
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
	count++;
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
st.nos();
st.accept();
st.calc();
st.display();
st.nos();
}