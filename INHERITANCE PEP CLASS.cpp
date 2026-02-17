#include <iostream>
using namespace std;
//Single inheritance
/*class Animal {
public:
    void eat() {
        cout << "Animal eats food" << endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Dog barks" << endl;
    }
};
/*class Cat : public Animal{
	public:
		void sound(){
			cout<<"Cat meows"<<endl;
		}
};*/ 
/*int main() {
    Dog d;
    //Cat c;
    //c.eat();
    //c.sound();
    //c.sound();
    d.eat();   // inherited
    d.bark();  // own function
    return 0;
}*/
//Multiple inheritance
/*#include <iostream>
using namespace std;

class Camera {
public:
    void click() {
        cout << "Photo clicked" << endl;
    }
};

class Phone {
public:
    void call() {
        cout << "Calling..." << endl;
    }
};

class Smartphone : public Camera, public Phone {
};

int main() {
    Smartphone s;
    s.click();
    s.call();
    return 0;
}*/

//Multilevel inhritance 
/*#include <iostream>
using namespace std;

class Person {
public:
    void displayPerson() {
        cout << "I am a person" << endl;
    }
};

class Student : public Person {
public:
    void displayStudent() {
        cout << "I am a student" << endl;
    }
};

class EngineeringStudent : public Student {
public:
    void displayBranch() {
        cout << "I study engineering" << endl;
    }
};

int main() {
    EngineeringStudent e;
    e.displayPerson();
    e.displayStudent();
    e.displayBranch();
    return 0;
}*/
//Heirarichal inheritance 
/*


#include <iostream>
using namespace std;

class Shape {
public:
    void draw() {
        cout << "Drawing shape" << endl;
    }
};

class Circle : public Shape {
	//cout<<"Circles"<<endl;
};

class Rectangle : public Shape {
	//cout<<"Rectangles"<<endl;
};

int main() {
    Circle c;
    Rectangle r;
    c.draw();
    r.draw();
    return 0;
}*/


//Hybrid inheritance 
#include <iostream>
using namespace std;

class A {
public:
    void show() {
        cout << "Class A" << endl;
    }
};

class B : virtual public A {
};

class C : virtual public A {
};

class D : public B, public C {
};

int main() {
    D obj;
    obj.show();   // no ambiguity
    return 0;
}




