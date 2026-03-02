#include <iostream>
using namespace std;

class Student {
public:
    int roll;
    float marks;

    void display() {
        cout << roll << endl;
        cout << marks << endl;
    }
};

int main() {
    Student s1;      
    s1.roll = 1;
    s1.marks = 85.5;

    s1.display();
    return 0;
}