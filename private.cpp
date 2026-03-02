#include <iostream>
using namespace std;

class Student {
private:
    int roll;          

public:
    void setRoll(int r) {   
        roll = r;
    }

    void showRoll() {       
        cout << roll << endl;
    }
};

int main() {
    Student s1;          

    s1.setRoll(20);      
    s1.showRoll();

    return 0;
}