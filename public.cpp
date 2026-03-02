#include <iostream>
using namespace std;

class Student {
public:
    int roll;          

    void show() {      
        cout << roll << endl;
    }
};

int main() {
    Student s1;        
    s1.roll = 10;      
    s1.show();        

    return 0;
}