#include <iostream>
using namespace std;

//Base class 
class shape {
public:
    void draw() {
        cout << "Drawing shape" << endl;
    }
}

// Derived class 1
class Rectangle : public Shape {
public:
    float length; breadth;

    void area() {
        cout << "Area of Rectangle = " << length * breadth <<
    endl;
        // Formula: Area = length * breadth
    }
}
