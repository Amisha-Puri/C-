#include<iostream>
using namespace std;
class complex
{
	float real;
	float imag;
	public: 
	complex(): real(0), imag(0){}
    void input()
    {
    	cout<<"enter real and imaginary parts respectively: ";
    	cin>> real;
    	cin>> imag;
	}
	complex operator+ (const complex& obj)
	{
		complex temp;
		temp.real= real+ obj.real;
		temp.imag=imag + obj.imag;
		return temp;
	}
	void output()
	{
		if(imag<0)
		cout<<"output complex number: "<<real<<imag<<"i";
		else
		{
			cout<<"output complex number: "<<real<<"i"<<imag<<"i";
		}
	}
};

int main()
{
	complex complex1, complex2,result;
cout<<"enter first:";
complex1.input();
cout<<"enter second";
complex2.input();
result=complex1-complex2;
result.output();
}