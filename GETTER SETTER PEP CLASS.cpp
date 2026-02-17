#include<iostream>
using namespace std;
class Student{
	private:
		int marks;
	public:
		void setmarks(int m){
			if(m>0 && m<=100){
				marks = m;
			}
			else{
				marks = 0;
			}
		}
		bool getmarks(){
			return marks>=40;
		}
};
int main(){
	Student s;
	s.setmarks(55);
	if(s.getmarks()){
		cout<<"Student passed";
	}
	return 0;
}