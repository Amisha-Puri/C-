#include<iostream>
using namespace std;
//Encapsulation
//class bank{
//	private:
//		int balance;
//	public:
//		void setbalance(int b){
//			balance = b;
//		}
//		int getbalance(){
//			return balance;
//		}
//		
//};
//int main(){
//	bank b;
//	b.setbalance(1000);
//	cout<<b.getbalance();
//	return 0;
//}

//Abstraction
//class shape{
//	public:
//	virtual void draw()=0;
//};
//class circle: public shape{
//	void draw() override{
//		cout<<"circle drawing"<<endl;
//	}
//};
//int main(){
//	circle c;
//	shape* s;
//	s = &c;
//	s->draw();
//	return 0;
//}

//int main(){
//	cout<<"File: "<<__FILE__<<endl;
//}
//namespace first{
//	int x = 10;
//}
//namespace second{
//	int x = 20;
//}
//int main(){
//	cout<<first::x<<endl;
//	cout<<second::x<<endl;
//}

//int main(){
//	int arr[3]={0,1,2};
//	for(int i = 0; i<3; i++){
//	cout<<arr[i]<<endl;}
//	return 0;
//}
//
//class counter{
//	public:
//	static int count;
//	void increment(){
//		count++;
//	}};
//	int counter::count;
//int main(){
//	counter c1,c2;
//	c1.increment();
//	c2.increment();
//	cout<<counter::count;
//}
/*class demo{
	public:
		int x;
		demo(int a){
			x=a;
		}
		demo operator+ (demo obj){
			demo temp(0);
			temp.x = x+obj.x;
			return temp;
		}
};
int main(){
	demo d1(10);
	demo d2(20);
	demo d3 = d1+d2;
	cout<<d3.x;
}*/

//class demo{
//	public:
//		int x;
//		demo(int a){
//			x = a;
//		}
//		demo operator +( demo obj){
//			demo temp(0);
//			temp.x = x+obj.x;
//			return temp;
//		}
//};
//int main(){
//	demo d1(10);
//	demo d2(20);
//	demo d3= d1+d2;
//	cout<<d3.x;
//}

//int main(){
//	int *p = new int;
//	*p = 10;
//	cout<<*p;
//	delete p;
//}
class bank{
	private:
		int balance;
	public:
		void setbalance(int b){
			balance = b;
		}
		int getbalance(){
			return balance;
		}
		
};
int main(){
	bank b;
	b.setbalance(1000);
	cout<<b.getbalance();
	return 0 ;
}