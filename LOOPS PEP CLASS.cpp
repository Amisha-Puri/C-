#include<iostream>
using std::cout;
using std::cin;//it considers space at the end of the input IT IS THE LIMITATION OF CIN 
int main(){
	/*while(true){
		
		break;
		continue;//control the statement
	}*/
	/*int i = 5;
	while(i>0){
		cout<<"inside the while loop\n";
		i--;
	}
	
	int age=0;
	//DO WHILE LOOP will run once after checking the statement
	do{
		//this
		cout<<"Enter your age: \n";
		cin>>age ;
		
		
	}while(age<18);*/
	//input 6 digit number extract its digits and sum for the digits use while loop
	int num, sum = 0;
    int remainder;
	cout<<"Enter the 6-digit number: ";
	cin>>num;
	while(num!=0){
    // A while loop continues as long as n is not 0
        // Extract the last digit (e.g., 123456 % 10 = 6)
        remainder = num % 10;

        // Add the extracted digit to the sum
        sum += remainder;

        // Remove the last digit (e.g., 123456 / 10 = 12345)
        num /= 10;
    }

    std::cout << "The sum of the digits is: " << sum << std::endl;

    return 0;
}

