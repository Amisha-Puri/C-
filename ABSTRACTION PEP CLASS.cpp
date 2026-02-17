/*class ->Payment - >abstract
class - > googlepay inherit - > payment
class-> apple pay inherit - > payment
pay()-> virtual in pay class
pay()-> override in google pay and over ride in apple pay  
google pay will charge(no platform fee)*/
#include <iostream>
#include <string>

// 1. Abstract class - > Payment
class Payment {
public:
    // Virtual destructor is important for base classes to handle derived destruction
    virtual ~Payment() {}

    // pay()-> virtual in pay class (Pure virtual makes it abstract)
    virtual void pay(double amount) const = 0; 
};

// 2. GooglePay inherit - > payment class
class GooglePay : public Payment {
public:
    // Pay() -> override in google pay
    void pay(double amount) const override {
        // google pay will charge(no platform fee)
        std::cout << "Google Pay: Charging $" << amount 
                  << " (No Platform Fee)" << std::endl;
    }
};

// 3. Apple Pay inherit - > payment class
class ApplePay : public Payment {
private:
    const double PLATFORM_FEE = 0.05; // 5% fee example

public:
    // Pay() -> override in apple pay
    void pay(double amount) const override {
        // Apple Pay charging a platform fee
        double total = amount + (amount * PLATFORM_FEE);
        std::cout << "Apple Pay: Charging $" << total 
                  << " ($" << amount << " + " << (PLATFORM_FEE*100) 
                  << "% Platform Fee)" << std::endl;
    }
};

int main() {
    // Cannot instantiate abstract class Payment
    // Payment myPay; // Error

    Payment* gpay = new GooglePay();
    Payment* applePay = new ApplePay();

    // Polymorphic behavior
    gpay->pay(100.0);      // Output: Google Pay: Charging $100 (No Platform Fee)
    applePay->pay(100.0);  // Output: Apple Pay: Charging $105 ($100 + 5% Platform Fee)

    delete gpay;
    delete applePay;

    return 0;
}
