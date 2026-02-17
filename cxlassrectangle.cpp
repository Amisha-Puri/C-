#include<iostream>
using namespace std;
class rectangle
{
	public:
		int length,breadth,p,a;
	
	void perimeter()
	{
		p=2*(length+breadth);
		cout<<"\nperimeter of rectangle:"<<p;
		
		}	
		void area()
		{
			a=length*breadth;
			cout<<"\narea of rectangle:"<<a;
		}
}rec1,rec2;
int main()
{
	int length, breadth;
	cout<<"enter length of rectangle: ";
	cin>>length;
	cout<<"enter breadth of rectangle: ";
    cin>>breadth;
    rec1.length=length;
    rec1.breadth=breadth;
	rec1.perimeter();
	rec1.area();

	rec2.length=10;
    rec2.breadth=20;
	rec2.perimeter();
	rec2.area();
}
