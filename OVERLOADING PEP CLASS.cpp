#include<iostream>
using namespace std;
class Point{
	private:
		int x;
		int y;
	public:
		Point(int point1,  int point2){
			x = point1;
			y = point2;
			cout<<"Constructor called"<<endl;
		}
		void print(){
			cout<<"x: "<<x<<"y: "<<y<<endl;
		}
		Point operator++(){
			++x;
			++y;
			return *this;
		}
		Point operator--(){
			x--;
			--y;
			return *this;
		}
		Point operator+(Point &otherPoint){
			return Point(x+otherPoint.x , y + otherPoint.y);
		}
};
int main(){
	Point p1(2,3);
	Point p2(4,5);
	++p1;
	--p1;
	Point p3 = ++p1;
	Point p4 = --p1;
	Point p5 = p1.operator+(p2);
	
	p1.print();
	p3.print();
	p4.print();
	p5.print();
	
	return 0;
}