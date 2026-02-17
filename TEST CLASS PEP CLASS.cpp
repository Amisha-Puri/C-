#include<iostream>
using namespace std;
class A{
	public:
		A(){
			cout<<"Base class constructor"<<endl;
		}
	//cout<<"Base Class"<<endl;
	~A(){
	cout<<"Derived class destructor called"<<endl;
}
};

class B:public A{
	public:
		B(){
			cout<<"Base class constructor"<<endl;
		}
		//cout<<"Base Class"<<endl;
		~B(){
	cout<<"Derived class destructor called"<<endl;
}
};
int main(){
	A* obj_ptr = new B();//heap memory allocated(used new)
	delete obj_ptr;//delete frees the heat memory
	return 0;
	
}

