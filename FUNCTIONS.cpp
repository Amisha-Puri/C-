#include<iostream>
using namespace std;
void modify(int num) {
    num = num * 2; // Modifies the local copy
}
void increment(int& num) {
  num = num + 1; // Changes the original variable
}

int main() {
    int number;
    cout<<"Enter the number: ";
    cin>>number;
    std::cout << "Before function call: " << number << std::endl;
    modify(number);
    std::cout << "After function call: " << number << std::endl; // Output: 5
    return 0;
}

	/*function pass by value
	duplcation
	reduce in complexity
	how pass by value wroks how pass by value works*/
	
