/*/*Create an interface IDEVICE.
define two pure virtual methods: void turnon() and void turnoff().
create two classes, tv and fan, that inherit from idevice.
the test: in main, create an array of idevice* pointers.
put one tv and one fan inside.
loop through the array and call turnon() for everything.*/
#include<iostream>
using namespace std;
class idevice{
	public:
    virtual void turnon()=0;
	virtual void turnoff()=0;
	virtual ~idevice(){
		cout<<"destructor called"<<endl;
	}
};
class tv : public idevice{
	public:
	void turnon(){
		cout<<"tv turn on"<<endl;
	}
	void turnoff(){
		cout<<"tv turn off"<<endl;
	}
};
class fan: public idevice{
	public:
		void turnon(){
			cout<<"fan turn on"<<endl;
		}
		void turnoff(){
			cout<<"fan turn off"<<endl;
		}
};
int main(){
	idevice* devices[2];
	devices[0] = new tv();
	devices[1] = new fan();
	for(int i = 0; i<2; i++){
		devices[i]->turnon();
	}
	for(int i = 0; i<2; i++){
		delete devices[i];//to delete we have to make destructor virtual 
	}
}