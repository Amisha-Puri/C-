#include<iostream>
using namespace std;

class time
{
int hrs,mins;
public:
	time()
	{
		hrs=0;
		mins=0;
	}
	time(int t)
	{
		hrs=t/60;
		mins=t%60;
	}
void display()
{
	cout<<"\nTIME = "<<hrs<<" : "<<mins;
}
};

int main()
{
time T1;
int duration;
cout<<"enter duration: ";
cin>>duration;
T1=duration;
T1.display();
}