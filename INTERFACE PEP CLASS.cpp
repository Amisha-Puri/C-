#include<iostream>
using namespace std;
/*class abstract{
	public:
		virtual void display()=0;//pure virtual function
		void print(){
			cout<<"This printd things"<<endl;
		}
};
class interface{
	public:
		virtual void display()=0;
		virtual void print()=0;
};*/
class icarcomponents{
	public:
		virtual void engine()=0;
		virtual void gearBox()=0;
		virtual void steeringwheel ()=0;
};

class hybridcar : public icarcomponents{
	public:
		
			void engine() override{
				cout<<"hybrid engine"<<endl;
			}
			void gearBox() override{
				cout<<" automatic gearbox engine"<<endl;
			}
			void steeringwheel() override{
				cout<<""<<endl;
			}
};
int main(){
	//interface obj;
	hybridcar car;
	
	car.engine();
	car.gearBox();
	car.steeringwheel();
}