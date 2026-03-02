#include <iostream>
using namespace std;

class Student {
public:
    int roll;
    string name;

    void display() {
        cout << roll << endl;
        cout << name << endl;
    }
};

int main() {
    Student s1;        
    s1.roll = 100;
    s1.name = "Yashika";

    s1.display();      
    return 0;
}