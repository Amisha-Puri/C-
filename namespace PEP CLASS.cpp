/*#include<iostream>
using namespace std;
//namespace std{
// we have namespace inside this this things class cout io
//}
//CONSTANTS - FIXED VALUES WE USE OIT WHEN WE DONT WANT TO CHANGE TYPE

//namespace namespace1{
	//int myspacevariable = 10;
//}
int main()
{
	//cout<<namespace1::myspacevariable<<endl;
	const int num = 10;//10 is literal
	const char c = 'A';//A is literal
	cout<<num<<endl;
	cout<<"Enter your name: "<<endl;
	string name = "";
	cin>>name;
	cout<<"Your name is: "<<name<<endl;
	
}
//IOSTREAM is divided into two parts isstream osstream

*/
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
    int num_disks = 3; // Number of disks (can be changed)

    std::cout << "Steps to solve Tower of Hanoi with " << num_disks << " disks:" << std::endl;
    // Call the function to solve the puzzle with 'A' as source, 'C' as destination, and 'B' as auxiliary
    towerOfHanoi(num_disks, "Rod A", "Rod C", "Rod B");

    return 0;
}

