#include <iostream>
#include <string>
using namespace std;

// ---------------- Part 1: Base Class ----------------
class Hero {
protected:
    string name;
    int health;

public:
    // Constructor
    Hero(string n, int h) : name(n), health(h) {
        cout << "Base Hero " << name << " has entered the world." << endl;
    }

    // Method
    virtual void takeDamage(int amount) {
        health -= amount;
    }

    // Display method
    void display() {
        cout << name << " has " << health << " health left." << endl;
    }
};

// ---------------- Part 2: Derived Class (Warrior) ----------------
class Warrior : public Hero {
private:
    int armor;

public:
    // Constructor using Initialization List
    Warrior(string n, int h, int a) : Hero(n, h), armor(a) {
        cout << "Warrior " << name << " is ready for battle!" << endl;
    }

    // Method Overriding
    void takeDamage(int amount) override {
        int actualDamage = amount - (armor / 2);
        if (actualDamage < 0)
            actualDamage = 0;

        health -= actualDamage;
    }
};

// ---------------- Part 3: Derived Class (Mage) ----------------
class Mage : public Hero {
private:
    int mana;

public:
    // Constructor
    Mage(string n, int h, int m) : Hero(n, h), mana(m) {}

    // Mage-specific method
    void castSpell() {
        if (mana >= 10) {
            cout << "Casting Fireball!" << endl;
            mana -= 10;
        } else {
            cout << "Not enough mana!" << endl;
        }
    }
};

// ---------------- Boss Battle (Main Function) ----------------
int main() {
    // 1. Create Warrior Thor
    Warrior thor("Thor", 100, 20);

    // 2. Create Mage Loki
    Mage loki("Loki", 60, 50);

    // 3. Test Method Overriding
    thor.takeDamage(30);

    // Calculation: 30 - (20/2) = 20
    thor.display();   // Thor should have 80 health

    return 0;
}
