#include<iostream>
using namespace std;
int main(){
	//takes three arguements from user 1st 2 operands then operator and then result result should be enter the operands
	//10 30
	//+
	//your result is 10, 20, + result 
	int num1,num2,result;
	char op;
	cout<<"Enter two numbers: "<<endl;
	cin>>num1>>num2;
	cout<<"Enter an operand: "<<endl;
	cin>>op;
	cout<<"num1: "<<num1<<endl<<"num2: "<<num2<<endl;
	switch (op) {
		case '+':
			result = num1+num2;
			cout<<"Your result is "<<num1<<" + "<<num2<<" is "<<result<<endl;
			break;
		case '-':
			result = num1 - num2;
			cout<<"Your result is "<<num1<<" - "<<num2<<" is "<<result<<endl;
			break;
		case '*':
			result = num1*num2;
			cout<<"Your result is "<<num1<<" * "<<num2<<" is 2"<<result<<endl;
			break;
		default:
			cout<<"ERROR";
			break;
	return 0;
}
int i=10 ; 
cout<<"i++ :"<<i++<<endl;//10
cout<<i;
cout<<"i++: "<<++i<<endl;//11
}

//+-/%* arithmetic operators
//unary operators ++ -- 
