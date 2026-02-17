//# in c++ is preprocessor
// Preprocessing directories are converted into byte code with .out extension.
// Linker - It connects the object code of libraries to the object code of the source code
//after that assembler generates a machine code and create .exl file
// Library code is stored in .lib extension
// Variable - Variable is a named storage location in a memory ans its used to store and manipulate the data
#include<iostream>
using namespace std;
//DATA TYPES
int x = 10; //global variable
void add();
int main (){
	// range -2billion - 2billion
	//std::cout<<"Hello World"<<std::endl;
	int num = 10;
	float decimal_num = 10.5;
	int num1 = decimal_num;
	cout<<num1<<endl; //output is 10  
	double num2 = 10.5; //size = 8 bytes
	unsigned int num3 = 10;
	char c = 'c';// 1 byte
	c= int(70); // or c = 70; 
	cout<<c;//ASCII VALUE 	
	add();
}

void add(){
	int y = 10;//local varibale
	cout<<x+y<<endl;
	cout<<"global definition"<<::x<<endl;
	int x = 20;
	cout<<"local definition"<<x<<endl;
}