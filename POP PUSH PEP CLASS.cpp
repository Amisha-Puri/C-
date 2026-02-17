#include <iostream>
#include <stack>
#include <string>

int main() {
    // Declare a stack of integers
    std::stack<int> myStack;

    // --- PUSH Operation ---
    // Add elements to the top of the stack
    myStack.push(10);
    myStack.push(20);
    myStack.push(30);
    
    std::cout << "Stack size after pushes: " << myStack.size() << std::endl;
    std::cout << "Top element is: " << myStack.top() << std::endl; // The last one pushed (30)

    // --- POP Operation ---
    // Remove the top element
    myStack.pop();
    
    std::cout << "After one pop, top element is: " << myStack.top() << std::endl; // Now 20

    // Popping remaining elements in a loop
    std::cout << "Popping all elements:" << std::endl;
    while (!myStack.empty()) {
        std::cout << "Popped: " << myStack.top() << std::endl;
        myStack.pop();
    }

    std::cout << "Stack size after all pops: " << myStack.size() << std::endl;
    
    return 0;
}
