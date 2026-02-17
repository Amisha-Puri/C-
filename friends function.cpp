#include <iostream>
using namespace std;
class sum
{
	public:
	int a;
    int b;
    
	void accept()
	{
	cout<<"enter a number: ";
	cin>>a;
	cout<<"enter another name: ";
	cin>>b;
	cout<<"addition: "<<a+b;
    }
    void display()
    {
    	cout<<"addition"<<a+b;
	}
	friend void add();
};
 
void add(sum aa)
{
	cout<<"addition: "<<aa.a+aa.b;
}

 int main()
 {
 	sum s1;
 	s1.accept();
 	s1.display();
 	add(s1);
}