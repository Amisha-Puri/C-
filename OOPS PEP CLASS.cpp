#include<iostream>
using namespace std;
class Box{
	private:
	int x;
	//constructor initializes and object;
	public:
		Box(int newx)//parameterized constructor
		{
			x = newx;
		}
		void print(){
			cout<<"x: "<<x<<endl;
		}
		void display(){
			//public;
			
		}
};

int main(){
	Box box1(11);//instantiating this object using the class, =>calling a constructor
	box1.print();
	//box1.x= 11;
	Box* box2 = new Box(12);
	box2->print();//->arrow operator
	return 0;
}