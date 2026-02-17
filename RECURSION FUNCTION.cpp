//SUM OF DIGITS
/*#include <iostream>
/*int sumOfDigits(int number) {
    // Base case: if the number becomes 0, stop recursion and return 0
    if (number == 0) {
        return 0;
    }
    
    // Recursive case: 
    // 1. Extract the last digit (number % 10)
    // 2. Add it to the recursive call with the remaining digits (number / 10)
    return (number % 10) + sumOfDigits(number / 10);
}

int main() {
    int n;
    std::cout << "Input a number: "; // Prompting the user for input
    std::cin >> n; // Reading the input number

    // Calculate the sum of digits using the recursive function
    int sumdigits = sumOfDigits(n);

    // Display the result
    std::cout << "Sum of digits of " << n << " is: " << sumdigits << std::endl;

    return 0;
}*/
#include <iostream>
#include <string>

// Function to solve the Tower of Hanoi puzzle
void towerOfHanoi(int n, std::string source, std::string destination, std::string auxiliary) {
    // Base case: If there are no disks to move, simply return
    if (n == 0) {
        return;
    }

    // Move n-1 disks from source to auxiliary, using destination as the temporary peg
    towerOfHanoi(n - 1, source, auxiliary, destination);

    // Move the largest (nth) disk from source to destination
    std::cout << "Move disk " << n << " from " << source << " to " << destination << std::endl;

    // Move the n-1 disks from auxiliary to destination, using source as the temporary peg
    towerOfHanoi(n - 1, auxiliary, destination, source);
}

int main() {
    //int num_disks = 3; // Number of disks (can be changed)
int num_disks;
std::cout<<"Enter num of disks: ";
std::cin>>num_disks;
 
    std::cout << "Steps to solve Tower of Hanoi with " << num_disks << " disks:" << std::endl;
    // Call the function to solve the puzzle with 'A' as source, 'C' as destination, and 'B' as auxiliary
    towerOfHanoi(num_disks, "Rod A", "Rod C", "Rod B");

    return 0;
}
