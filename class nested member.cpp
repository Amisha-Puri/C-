#include<iostream>
using namespace std;

class circle
{
	int r;
	public:
		float pi()
		{
			return 3.14;
		}
		float area(int r)
		{
			return (pi()*r*r);
		}
		float perimeter(int r)
		{
			return (2*pi()*r);
		}
};

int main()
{
	circle c;
	cout<<"\n\nAREA = "<<c.area(3);
	cout<<"\n\nPERIMETER = "<<c.perimeter(3);
}