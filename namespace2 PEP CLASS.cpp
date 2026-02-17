#include<iostream>
using namespace std;
namespace mynamespace{
	int add(int x, int y)
	{
		return x+y;
	}
}
namespace namespace2{
	float add(float x, float y){
		return x+y;
	}
}
int x = 10;
int main()
{
	int x = 10;
	cout<<x<<endl;
	cout<<namespace2::add(x,10)<<endl;//adding 10 in x=10 so the outcome comes 20(10+10)
	cout<<namespace2::add(::x,10);
	cout<<"hello"<<endl;
}